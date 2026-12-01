#include "common.h"

UnkStruct_78 D_801290D0;
UnkStruct_78 D_80129208;

static void   func_800A0480(void *);
static void   func_800A0494(void *);
static void   func_800A04A8(GUI_Textbox *);
static void   func_800A04F4(GUI_Textbox *);
static void   func_800A06D0(GUI_Textbox *);
static void   func_800A08A0(GUI_Textbox *);
static void   func_800A08EC(GUI_Slider *);
static void   func_800A097C(GUI_Slider *);
static void   func_800A0A08(void);
static void   func_800A0A44(GUI_Textbox *, f32);
static void   func_800A1060(GUI_Textbox *, f32);
static void   func_800A167C(GUI_Textbox *, f32);
static void   func_800A1C98(GUI_Textbox *, f32);
static void   func_800A2148(GUI_Textbox *, f32);
static void   func_800A27BC(GUI_Toggle *, f32);
static void   func_800A286C(GUI_Toggle *);
static void   func_800A287C(GUI_Toggle *);
static void   start_single_player_game(GUI_Textbox *);
static void   func_800A2A94(GUI_Toggle *);
static void   start_multi_player_game(void);

static void func_800A0480(void *arg0) {
  D_800D3CF0 = 2;
}

static void func_800A0494(void *arg0) {
  D_800D3CF0 = 5;
}

static void func_800A04A8(GUI_Textbox *arg0) {
  D_800D3D10[0] = D_800D3D00[0];
  arg0->unk60 = 0xFA;
  arg0->unk5D = 0xFD;
  D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
  D_800D3D00[0] = 8;
}

static void func_800A04F4(GUI_Textbox *arg0) {
  u8 sp1F;

  FUN_001050_8003b5d0_controller_sendrecvmsg(&superThread);
  sp1F = FUN_001050_getControllerStatus(&superThread, 0);

  if (sp1F & 0x1) {
    sp1F = FUN_001050_cpakInit(&superThread, 0);
    if ((((sp1F >> 4) & 0xF) == 0xA) || (((sp1F >> 4) & 0xF) == 0xB) || (((sp1F >> 4) & 0xF) == 1) || (((sp1F >> 4) & 0xF) == 4)) {
      FUN_001050_8003b5d0_controller_sendrecvmsg(&superThread);
      sp1F = FUN_001050_8003b3e4_motor_sendrecvmsg_3(&superThread, 0);
      if (sp1F == 0) {
        arg0->unk5D = 0xF0;
      } else if (FUN_001050_gbpakInit(&superThread, 0) == 0) {
        arg0->unk5D = 0xF0;
      } else {
        arg0->unk5D = 0xED;
      }
      D_800D3D10[0] = D_800D3D00[0];
      arg0->unk60 = 0xFE;
      D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
      D_800D3D00[0] = 8;
    } else {
      D_800D3D10[0] = D_800D3D00[0];
      arg0->unk60 = 0xFE;
      arg0->unk5D = 0xFE;
      D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
      D_800D3D00[0] = 8;
    }
  } else {
    arg0->unk5D = 0xF0;
    arg0->unk60 = 0xFE;
    D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
    D_800D3D00[0] = 8;
  }
}

static void func_800A06D0(GUI_Textbox *arg0) {
  u8 sp1F;

  FUN_001050_8003b5d0_controller_sendrecvmsg(&superThread);
  sp1F = FUN_001050_getControllerStatus(&superThread, 0);

  if (sp1F & 0x1) {
    sp1F = FUN_001050_cpakInit(&superThread, 0);
    if ((((sp1F >> 4) & 0xF) == 0xA) || (((sp1F >> 4) & 0xF) == 0xB) || (((sp1F >> 4) & 0xF) == 1) || (((sp1F >> 4) & 0xF) == 4)) {
      D_800D3D10[0] = D_800D3D00[0];
      arg0->unk60 = 0xFB;
      D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
      D_800D3D00[0] = 8;
      FUN_001050_8003b5d0_controller_sendrecvmsg(&superThread);
      if (FUN_001050_8003b3e4_motor_sendrecvmsg_3(&superThread, 0) == 0) {
        arg0->unk5D = 0xF0;
      } else if (FUN_001050_gbpakInit(&superThread, 0) == 0) {
        arg0->unk5D = 0xF0;
      } else {
        arg0->unk5D = 0xED;
      }
    } else {
      D_800D3D10[0] = D_800D3D00[0];
      arg0->unk60 = 0xFB;
      arg0->unk5D = 0xFE;
      D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
      D_800D3D00[0] = 8;
    }
  } else {
    arg0->unk60 = 0xFB;
    arg0->unk5D = 0xF0;
    D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
    D_800D3D00[0] = 8;
  }
}

static void func_800A08A0(GUI_Textbox *arg0) {
  D_800D3D10[0] = D_800D3D00[0];
  arg0->unk60 = 0xFF;
  arg0->unk5D = 0xFE;
  D_800D42B4[8].unk24 = GUI_TEXTBOX | GUI_TITLE;
  D_800D3D00[0] = 8;
}

static void func_800A08EC(GUI_Slider *arg0) {
  func_800875EC(arg0->cur * 2340, &g_songPlayer);
  g_sram_ptr->music_level = arg0->cur * 2340;
  save_to_sram(g_sram_ptr);
}

static void func_800A097C(GUI_Slider *arg0) {
  Audio2_80087618_fourteenliner_loops_256t(arg0->cur * 2340);
  g_sram_ptr->sfx_level = arg0->cur * 2340;
  save_to_sram(g_sram_ptr);
}

static void func_800A0A08(void) {
  g_sram_ptr->music_mode = D_800D4DC4.cur;
  save_to_sram(g_sram_ptr);
}

u32 D_800D3FB0[18] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_MENU_SHADOW, 0,
  IMG_MENU, IMG_MENU_PAL,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  IMG_A_ACCEPT, 0,
  0, 0
};
UnkStruct_77 D_800D3FF8[9] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 30, 49, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 42, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "ONE!PLAYER" }, NULL, 135, 97, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D5850,
    D_800D5808,
    0x7F000000,
  },
  {
    { { "MULTI!PLAYER" }, NULL, 135, 119, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D5D48,
    D_800D5CE8,
    0x7F000000,
  },
  {
    { { "WONDERS" }, NULL, 130, 141, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A0480,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "OPTIONS" }, NULL, 130, 163, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D53C8,
    D_800D5378,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 256, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 3, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

GUI_Textbox D_800D41F0 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2DE0,  // "CHOOSE"
  190,
  204,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  0xFF,
  0xF6,
  0,
  0,
  0xF8,
  0,
  0,
};
u32 D_800D4254[24] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_DATA_SHADOW, 0,
  IMG_DATA, IMG_DATA_PAL,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  IMG_SELECTION_BOX, 0,
  0, 0,
  IMG_A_ACCEPT_B_BACK, 0,
  0, 0,
};
UnkStruct_77 D_800D42B4[12] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D53C8,
    D_800D5378,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 1, 17, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 20, 24, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 55, 66, 0xFF, 0xFF, 0xFF, 0xFF, 1 },
    GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "TRANSFER FROM GAME BOY" }, NULL, 95, 84, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_NULL,
    (void (*)(void *, ...)) func_800A04A8,
    NULL,
    &D_800D41F0,
    0x7F000000,
  },
  {
    { { "TRANSFER NAME" }, NULL, 97, 92, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A04F4,
    NULL,
    &D_800D41F0,
    0x7F000000,
  },
  {
    { { "DUMP LINES TO GAME PAK" }, NULL, 97, 114, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A06D0,
    NULL,
    &D_800D41F0,
    0x7F000000,
  },
  {
    { { "DELETE NAME" }, NULL, 97, 162, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A08A0,
    NULL,
    &D_800D41F0,
    0x7F000000,
  },
  {
    { { "NAME:" }, NULL, 80, 205, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX | GUI_TITLE,
    NULL,
    NULL,
    &D_800D41F0,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 246, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 265, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 5, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

static u32 D_800D4554[4] = {
  IMG_AUDIO_SLIDER_WOOD_PANEL, 0,
  IMG_AUDIO_SLIDER_FEATHER, 0
};
GUI_Slider D_800D4564 = {
  14,
  { { NULL }, NULL, 184, 88, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
  {
    { { NULL }, NULL, 193, 93, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 203, 94, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 213, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 223, 92, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 233, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 243, 92, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 253, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 263, 92, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 273, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 283, 92, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 293, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 303, 91, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 313, 92, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 323, 93, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  },
  D_800D4554,
  12,
};
static u32 D_800D4918[4] = {
  IMG_AUDIO_SLIDER_WOOD_PANEL, 0,
  IMG_AUDIO_SLIDER_FEATHER, 0
};
GUI_Slider D_800D4928 = {
  14,
  { { NULL }, NULL, 184, 118, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
  {
    { { NULL }, NULL, 193, 123, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 203, 124, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 213, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 223, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 233, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 243, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 253, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 263, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 273, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 283, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 293, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 303, 121, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 313, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 323, 123, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  },
  D_800D4918,
  12,
};
GUI_Textbox D_800D4CDC = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2DC8,  // " "
  185,
  200,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  0xFF,
  0xF7,
  0,
  0,
  0xF9,
  0,
  0,
};
static u32 D_800D4D40[6] = {
  0, 0,
  0, 0,
  0, 0
};
static UnkStruct_80 D_800D4D58[3] = {
  { { "AUTO" }, NULL, 191, 175, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
  { { "CHOOSE" }, NULL, 191, 175, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
  { { "RANDOM" }, NULL, 191, 175, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
};
GUI_Toggle D_800D4DC4 = { 3, D_800D4D58, D_800D4D40, 0 };
u32 D_800D4DD4[18] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_AUDIO_SHADOW, 0,
  IMG_AUDIO, IMG_AUDIO_PAL,
  0, 0,
  0, 0,
  0, 0,
  IMG_SELECTION_BOX, 0,
  IMG_A_ACCEPT_B_BACK, 0,
  0, 0
};
UnkStruct_77 D_800D4E1C[9] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D53C8,
    D_800D5378,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 0, 23, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 15, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "MUSIC LEVEL" }, NULL, 60, 92, 0xFF, 0xFF, 0xFF, 0xFF, 1 },
    GUI_SLIDER | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A08EC,
    NULL,
    &D_800D4564,
    0x7F000000,
  },
  {
    { { "SFX LEVEL" }, NULL, 60, 122, 0xFF, 0xFF, 0xFF, 0xFF, 1 },
    GUI_SLIDER | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A097C,
    NULL,
    &D_800D4928,
    0x7F000000,
  },
  {
    { { "MUSIC MODE:" }, NULL, 60, 175, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TOGGLE | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A0A08,
    NULL,
    &D_800D4DC4,
    0x7F000000,
  },
  {
    { { "SONG:" }, NULL, 60, 207, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TEXTBOX | GUI_TITLE,
    NULL,
    NULL,
    &D_800D4CDC,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 267, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 3, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

// SCORES / MARATHON
static void func_800A0A44(GUI_Textbox *arg0, f32 arg1) {
  char sp48[80];
  GlobalScore *sp44;
  u16 y = 152;
  u16 x = 56;
  s32 i;

  if ((arg0->textList->pack & 0xF) == 9) {
    for (i = 0; i < 5; i++) {
      sp44 = g_sram_ptr->global_marathon + i;
      if ((sp44->unkC > 0) && (sp44->unk10 > 0)) {
        // name
        sprintf(sp48, "%s", sp44->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 80;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(sp44->unk14, sp44->unk16) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", sp44->unkC);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(sp44->unk10 * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }

    return;
  }

  if (arg0->textList->ptr != NULL) {
    for (i = 0; i < 5; i++) {
      if (((((Player *) arg0->textList->ptr)->marathon_scores.unk0[i] + ((Player *) arg0->textList->ptr)->marathon_scores.unk14[i]) > 0) && (((Player *) arg0->textList->ptr)->marathon_scores.unk28[i] > 0)) {
        // name
        sprintf(sp48, "%s", ((Player *) arg0->textList->ptr)->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 80;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(((Player *) arg0->textList->ptr)->marathon_scores.unk28[i], ((Player *) arg0->textList->ptr)->marathon_scores.unk0[i] + ((Player *) arg0->textList->ptr)->marathon_scores.unk14[i]) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", ((Player *) arg0->textList->ptr)->marathon_scores.unk0[i] + ((Player *) arg0->textList->ptr)->marathon_scores.unk14[i]);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(((Player *) arg0->textList->ptr)->marathon_scores.unk28[i] * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }
  }
}

// SCORES / SPRINT
static void func_800A1060(GUI_Textbox *arg0, f32 arg1) {
  char sp48[80];
  GlobalScore *sp44;
  u16 y = 152;
  u16 x = 56;
  s32 i;

  if ((arg0->textList->pack & 0xF) == 9) {
    for (i = 0; i < 5; i++) {
      sp44 = g_sram_ptr->global_sprint + i;
      if ((sp44->unkC > 0) && (sp44->unk10 > 0)) {
        // name
        sprintf(sp48, "%s", sp44->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 80;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(sp44->unk14, sp44->unk16) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", sp44->unkC);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(sp44->unk10 * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }

    return;
  }

  if (arg0->textList->ptr != NULL) {
    for (i = 0; i < 5; i++) {
      if (((((Player *) arg0->textList->ptr)->sprint_scores.unk0[i] + ((Player *) arg0->textList->ptr)->sprint_scores.unk14[i]) > 0) && (((Player *) arg0->textList->ptr)->sprint_scores.unk28[i] > 0)) {
        // name
        sprintf(sp48, "%s", ((Player *) arg0->textList->ptr)->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 80;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(((Player *) arg0->textList->ptr)->sprint_scores.unk28[i], ((Player *) arg0->textList->ptr)->sprint_scores.unk0[i] + ((Player *) arg0->textList->ptr)->sprint_scores.unk14[i]) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", ((Player *) arg0->textList->ptr)->sprint_scores.unk0[i] + ((Player *) arg0->textList->ptr)->sprint_scores.unk14[i]);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(((Player *) arg0->textList->ptr)->sprint_scores.unk28[i] * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }
  }
}

// SCORES / ULTRA
static void func_800A167C(GUI_Textbox *arg0, f32 arg1) {
  char sp48[80];
  GlobalScore *sp44;
  u16 y = 152;
  u16 x = 56;
  s32 i;

  if ((arg0->textList->pack & 0xF) == 9) {
    for (i = 0; i < 5; i++) {
      sp44 = g_sram_ptr->global_ultra + i;
      if ((sp44->unkC > 0) && (sp44->unk10 > 0)) {
        // name
        sprintf(sp48, "%s", sp44->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 90;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(sp44->unk14, sp44->unk16) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", sp44->unkC);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(sp44->unk10 * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }

    return;
  }

  if (arg0->textList->ptr != NULL) {
    for (i = 0; i < 5; i++) {
      if (((((Player *) arg0->textList->ptr)->ultra_scores.unk0[i] + ((Player *) arg0->textList->ptr)->ultra_scores.unk14[i]) > 0) && (((Player *) arg0->textList->ptr)->ultra_scores.unk28[i] > 0)) {
        // name
        sprintf(sp48, "%s", ((Player *) arg0->textList->ptr)->name);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // rank
        x += 90;
        sprintf(sp48, "%d", FUN_SRAM_80078424_twelveliner_div60_loop_30t_b(((Player *) arg0->textList->ptr)->ultra_scores.unk28[i], ((Player *) arg0->textList->ptr)->ultra_scores.unk0[i] + ((Player *) arg0->textList->ptr)->ultra_scores.unk14[i]) + 1);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // lines
        x += 70;
        sprintf(sp48, "%d", ((Player *) arg0->textList->ptr)->ultra_scores.unk0[i] + ((Player *) arg0->textList->ptr)->ultra_scores.unk14[i]);
        displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);

        // time
        x += 80;
        displayTimeFormatted_XY_RGBA(((Player *) arg0->textList->ptr)->ultra_scores.unk28[i] * 60, &D_80128FA0, x + 40, y, 0xFF, 0xFF, 0xFF, 255 * arg1);
        y += 18;

        x = 56;
      }
    }
  }
}

// SCORES / GENERAL
static void func_800A1C98(GUI_Textbox *arg0, f32 arg1) {
  char sp48[80];
  u16 y = 150;
  u16 x = 56;

  if ((arg0->textList->pack & 0xF) == 9) {
    sprintf(sp48, "TOTAL WONDER LINES: %d", get_total_wonder_lines(g_sram_ptr));
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 15;
    return;
  }

  if (arg0->textList->ptr != NULL) {
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, ((Player *) arg0->textList->ptr)->name, 0xFF, 0xFF, 0xFF, 255 * arg1);
    x += 80;
    sprintf(sp48, "%d", FUN_SRAM_80078300_twelveliner_div60_loop_30t_a(arg0->textList->ptr) + 1);
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 19;

    x = 56;
    sprintf(sp48, "LINES TO DUMP: %d", ((Player *) arg0->textList->ptr)->unkC4);
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 15;

    sprintf(sp48, "TOTAL LINES NO BONUS: %d", ((Player *) arg0->textList->ptr)->unkC8);
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 15;

    sprintf(sp48, "TOTAL BONUS LINES: %d", ((Player *) arg0->textList->ptr)->unkCC);
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 15;

    sprintf(sp48, "TOTAL LINES: %d", ((Player *) arg0->textList->ptr)->unkC8 + ((Player *) arg0->textList->ptr)->unkCC);
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, sp48, 0xFF, 0xFF, 0xFF, 255 * arg1);
    y += 15;
  }
}

// SCORES / GUI_Textbox
static void func_800A2148(GUI_Textbox *arg0, f32 arg1) {
  char sp40[80];  // unused
  u16 y = 152;
  u16 x = 60;

  if ((arg0->textList->pack & 0xF) == 9) {
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PRESS ", 0xFF, 0xFF, 0xFF, 0xFF);
    x += get_text_width(&D_80128FA0, "PRESS ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "A ", 0x5A, 0x50, 0xB9, 0xFF);
    x += get_text_width(&D_80128FA0, "A ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "TO ENTER NAME SELECTION.", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    x = 60;
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PRESS UP OR DOWN ON THE CONTROL", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PAD TO FIND A NAME,", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "THEN PRESS ", 0xFF, 0xFF, 0xFF, 0xFF);
    x += get_text_width(&D_80128FA0, "THEN PRESS ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "A ", 0x5A, 0x50, 0xB9, 0xFF);
    x += get_text_width(&D_80128FA0, "A ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "TO CHOOSE THE NAME.", 0xFF, 0xFF, 0xFF, 0xFF);

    return;
  }

  if (arg0->textList->ptr != NULL) {
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PRESS ", 0xFF, 0xFF, 0xFF, 0xFF);
    x += get_text_width(&D_80128FA0, "PRESS ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "A ", 0x5A, 0x50, 0xB9, 0xFF);
    x += get_text_width(&D_80128FA0, "A ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "TO ENTER NAME SELECTION.", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    x = 60;
    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PRESS UP OR DOWN ON THE CONTROL", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "PAD TO FIND A NAME,", 0xFF, 0xFF, 0xFF, 0xFF);
    y += 15;

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "THEN PRESS ", 0xFF, 0xFF, 0xFF, 0xFF);
    x += get_text_width(&D_80128FA0, "THEN PRESS ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "A ", 0x5A, 0x50, 0xB9, 0xFF);
    x += get_text_width(&D_80128FA0, "A ");

    displayText_XY_RGBA_2(&g_gdl, &D_80128FA0, x, y, "TO CHOOSE THE NAME.", 0xFF, 0xFF, 0xFF, 0xFF);
  }
}

// SCORES / GUI_Toggle
static void func_800A27BC(GUI_Toggle *arg0, f32 arg1) {
  switch (arg0->cur) {
  case 0:
    func_800A1C98(&D_800D5014, arg1);  // GENERAL
    break;
  case 1:
    func_800A0A44(&D_800D5014, arg1);  // MARATHON
    break;
  case 2:
    func_800A1060(&D_800D5014, arg1);  // SPRINT
    break;
  case 3:
    func_800A167C(&D_800D5014, arg1);  // ULTRA
    break;
  }
}

static void func_800A286C(GUI_Toggle *arg0) {
  g_game.gameType = arg0->cur;
}

static void func_800A287C(GUI_Toggle *arg0) {
}

static void start_single_player_game(GUI_Textbox *arg0) {
  s32 i;

  if (arg0->textList == &D_800D2D98) {  // "NEW NAME"
    return;
  }

  if ((arg0->textList->pack & 0x10) != 0x10) {
    return;
  }

  for (i = 0; i < 4; i++) {
    g_game.players[i].salt[0] = 0xFF;
    g_game.players[i].salt[1] = 0;
  }

  D_800D2E1C = 0;

  if (arg0->textList == &D_800D2D80) {  // "GUEST"
    arg0->textList->pack = 0xE;
  }

  func_8007A078(arg0->textList, 0);  // Player 0

  if (D_800D5794.cur != 0) {
    func_8007A078(&D_800D2D80, 1);  // "GUEST", Player 1
    aiplayer_gameinit_related(2, D_800D567C.cur, D_800D5794.cur - 1);
    D_800CFED4 = 2;  // num players is 2
    g_game.landfill.type = LANDFILLTYPE_DIRECTED;
    g_game.players[1].unkD0 = 1;
  } else {
    D_800CFED4 = 1;  // num players is 1
    g_game.landfill.type = LANDFILLTYPE_NONE;
  }

  FUN_SRAM_800785e0_sixliner_loop_arg0_t(&D_800D2D80);  // "GUEST"
  D_800D3CF0 = 1;  // game mode
  g_gdl = FUN_80048934_inits_struct_q(g_gdl, 0);
  g_gdl = FUN_80048934_inits_struct_q(g_gdl, 1);
  arg0->unk5D = 0xFE;
  arg0->textList = &D_800D2D80;  // "GUEST"
  D_800D2D98.pack = 0xF;  // "NEW NAME"
  D_800D2D80.pack = 0xE;  // "GUEST"
  g_game.gameType = D_800D567C.cur;
  arg0->unk61 = FALSE;
}

static void func_800A2A94(GUI_Toggle *arg0) {
  g_game.landfill.type = arg0->cur;
}

static void start_multi_player_game(void) {
  if (D_800D3D34 == 0) {
    return;
  }

  D_800CFED4 = 0;
  D_800D2E1C = 0;

  if (((D_800D5AC4.textList->pack & 0xF) == 0xE) || ((D_800D5AC4.textList->pack & 0xF) == 0xF)) {
    if (((D_800D5AC4.textList->pack >> 4) & 0xF) & 0x1) {
      func_8007A078(D_800D5AC4.textList, 0);  // Player 0
      D_800CFED4++;  // increment num players
    }
  } else {
    if (((D_800D5AC4.textList->pack >> 4) & 0xF) & 0x1) {
      func_8007A078(D_800D5AC4.textList, 0);  // Player 0
      D_800CFED4++;  // increment num players
    }
  }

  if (((D_800D5B28.textList->pack & 0xF) == 0xE) || ((D_800D5B28.textList->pack & 0xF) == 0xF)) {
    if (((D_800D5B28.textList->pack >> 4) & 0xF) & 0x2) {
      func_8007A078(D_800D5B28.textList, 1);  // Player 1
      D_800CFED4++;  // increment num players
    }
  } else {
    if (((D_800D5B28.textList->pack >> 4) & 0xF) & 0x2) {
      func_8007A078(D_800D5B28.textList, 1);  // Player 1
      D_800CFED4++;  // increment num players
    }
  }

  if (((D_800D5B8C.textList->pack & 0xF) == 0xE) || ((D_800D5B8C.textList->pack & 0xF) == 0xF)) {
    if (((D_800D5B8C.textList->pack >> 4) & 0xF) & 0x4) {
      func_8007A078(D_800D5B8C.textList, 2);  // Player 2
      D_800CFED4++;  // increment num players
    }
  } else {
    if (((D_800D5B8C.textList->pack >> 4) & 0xF) & 0x4) {
      func_8007A078(D_800D5B8C.textList, 2);  // Player 2
      D_800CFED4++;  // increment num players
    }
  }

  if (((D_800D5BF0.textList->pack & 0xF) == 0xE) || ((D_800D5BF0.textList->pack & 0xF) == 0xF)) {
    if (((D_800D5BF0.textList->pack >> 4) & 0xF) & 0x8) {
      func_8007A078(D_800D5BF0.textList, 3);  // Player 3
      D_800CFED4++;  // increment num players
    }
  } else {
    if (((D_800D5BF0.textList->pack >> 4) & 0xF) & 0x8) {
      func_8007A078(D_800D5BF0.textList, 3);  // Player 3
      D_800CFED4++;  // increment num players
    }
  }

  if (D_800CFED4 < 2) {
    D_800D3D34 = 0;
    D_800CFED4 = 4;
    return;
  }

  D_800D5AC4.unk5D = 0xFE;
  func_800A2E2C();
  g_game.gameType = D_800D5AB4.cur;
  g_game.landfill.type = D_800D5CD8.cur;
  D_800D3CF0 = 1;  // game mode
}

void func_800A2E2C(void) {
  D_800D5AC4.unk5D = 0xFE;
  D_800D5AC4.unk5C = 0xFF;
  D_800D5B28.unk5C = 1;
  D_800D5B8C.unk5C = 2;
  D_800D5BF0.unk5C = 3;
  D_800D5AC4.unk61 = FALSE;
  D_800D5B28.unk61 = FALSE;
  D_800D5B8C.unk61 = FALSE;
  D_800D5BF0.unk61 = FALSE;
  D_800D5AC4.unk62 = 0;
  D_800D5B28.unk62 = 0;
  D_800D5B8C.unk62 = 0;
  D_800D5BF0.unk62 = 0;
  D_800D5AC4.textList = &D_800D2D80;  // "GUEST"
  D_800D5B28.textList = &D_800D2D80;  // "GUEST"
  D_800D5B8C.textList = &D_800D2D80;  // "GUEST"
  D_800D5BF0.textList = &D_800D2D80;  // "GUEST"
  D_800D2D98.pack = 0xF;  // "NEW NAME"
  D_800D2D80.pack = 0xE;  // "GUEST"
  D_800D3DD8 = 0;
}

GUI_Textbox D_800D5014 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2DB0,  // "GLOBAL"
  123,
  96,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  0xFF,
  0xFE,
  0,
  0,
  0xFC,
  0,
  0,
};
static u32 D_800D5078[18] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_SCORES_SHADOW, 0,
  IMG_SCORES, IMG_SCORES_PAL,
  IMG_ARROW_LEFT, IMG_ARROW_LEFT_PAL,
  IMG_ARROW_RIGHT, IMG_ARROW_RIGHT_PAL,
  0, 0,
  IMG_SELECTION_BOX, 0,
  IMG_A_ACCEPT_B_BACK, 0,
  0, 0,
};
static u32 D_800D50C0[8] = {
  0, 0,
  0, 0,
  0, 0,
  0, 0
};
static UnkStruct_80 D_800D50E0[4] = {
  { { "GENERAL" }, NULL, 144, 66, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "MARATHON" }, NULL, 132, 66, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "SPRINT" }, NULL, 157, 66, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "ULTRA" }, NULL, 159, 66, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
};
GUI_Toggle D_800D5170 = { 4, D_800D50E0, D_800D50C0, 0 };
UnkStruct_77 D_800D5180[9] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D53C8,
    D_800D5378,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 0, 20, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 16, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 63, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 300, 63, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 55, 66, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_WINDOW | GUI_TOGGLE | GUI_FUNC,
    (void (*)(void *, ...)) func_800A27BC,
    NULL,
    &D_800D5170,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 211, 175, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_WINDOW | GUI_TEXTBOX,
    (void (*)(void *, ...)) func_800A2148,
    NULL,
    &D_800D5014,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 269, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 5, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

u32 D_800D5378[20] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_OPTIONS_SHADOW, 0,
  IMG_OPTIONS, IMG_OPTIONS_PAL,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  IMG_A_ACCEPT_B_BACK, 0,
  0, 0
};
UnkStruct_77 D_800D53C8[10] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D3FF8,
    D_800D3FB0,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 40, 50, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 40, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "SCORES" }, NULL, 130, 103, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D5180,
    D_800D5078,
    0x7F000000,
  },
  {
    { { "DATA" }, NULL, 130, 126, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D42B4,
    D_800D4254,
    0x7F000000,
  },
  {
    { { "AUDIO" }, NULL, 130, 149, 0xFF, 0xFF, 0xFF, 0x64, 0 },
    GUI_CENTX | GUI_MENU | GUI_TITLE,
    NULL,
    D_800D4E1C,
    D_800D4DD4,
    0x7F000000,
  },
  {
    { { "CREDITS" }, NULL, 130, 172, 0xFF, 0xFF, 0xFF, 0x64, 0 },
    GUI_CENTX | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A0494,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 203, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 252, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 3, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

static u32 D_800D55F8[6] = {
  0, 0,
  0, 0,
  0, 0
};
static UnkStruct_80 D_800D5610[3] = {
  { { "MARATHON" }, NULL, 232, 166, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "SPRINT" }, NULL, 272, 166, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "ULTRA" }, NULL, 276, 166, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
};
GUI_Toggle D_800D567C = { 3, D_800D5610, D_800D55F8, 0 };
static UnkStruct_80 D_800D568C[6] = {
  { { "OFF" }, NULL, 301, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "EASY" }, NULL, 290, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "MEDIUM" }, NULL, 263, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "HARD" }, NULL, 284, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "VERY HARD" }, NULL, 233, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "MASTER" }, NULL, 266, 136, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
};
static u32 D_800D5764[12] = {
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0
};
GUI_Toggle D_800D5794 = { 6, D_800D568C, D_800D5764, 0 };
GUI_Textbox D_800D57A4 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2D80,  // "GUEST"
  176,
  80,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  0xFF,
  0xFE,
  0,
  0,
  0xFD,
  0,
  0,
};
u32 D_800D5808[18] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_SINGLE_SHADOW, 0,
  IMG_SINGLE, IMG_SINGLE_PAL,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  IMG_A_ACCEPT_B_BACK, 0,
  0, 0
};
UnkStruct_77 D_800D5850[9] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D3FF8,
    D_800D3FB0,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 0, 37, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 20, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { "NAME:" }, NULL, 60, 81, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX | GUI_TITLE,
    NULL,
    NULL,
    &D_800D57A4,
    0x7F000000,
  },
  {
    { { "OPPONENT:" }, NULL, 58, 136, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TOGGLE | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A287C,
    NULL,
    &D_800D5794,
    0x7F000000,
  },
  {
    { { "GAME:" }, NULL, 58, 166, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TOGGLE | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A286C,
    NULL,
    &D_800D567C,
    0x7F000000,
  },
  {
    { { "START" }, NULL, 120, 202, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_CENTX | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) start_single_player_game,
    NULL,
    &D_800D57A4,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 260, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 3, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

static UnkStruct_80 D_800D5A48[3] = {
  { { "MARATHON" }, NULL, 228, 160, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "SPRINT" }, NULL, 268, 160, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "ULTRA" }, NULL, 274, 160, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
};
GUI_Toggle D_800D5AB4 = { 3, D_800D5A48, D_800D55F8, 0 };
GUI_Textbox D_800D5AC4 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2D80,  // "GUEST"
  40,
  77,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  0xFF,
  0xFE,
  0,
  0,
  0xFD,
  0,
  0,
};
GUI_Textbox D_800D5B28 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2D80,  // "GUEST"
  40,
  112,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  1,
  0,
  0,
  0,
  0xFD,
  0,
  0,
};
GUI_Textbox D_800D5B8C = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2D80,  // "GUEST"
  204,
  77,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  2,
  0,
  0,
  0,
  0xFD,
  0,
  0,
};
GUI_Textbox D_800D5BF0 = {
  IMG_SELECTION_BOX,
  8,
  0,
  &D_800D2D80,  // "GUEST"
  204,
  112,
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  { { NULL }, NULL, 0, 0, 0, 0, 0, 0, 0 },
  3,
  0,
  0,
  0,
  0xFD,
  0,
  0,
};
static u32 D_800D5C54[6] = {
  0, 0,
  0, 0,
  0, 0
};
static UnkStruct_80 D_800D5C6C[3] = {
  { { "NONE" }, NULL, 280, 183, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "HOT POTATO" }, NULL, 208, 183, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
  { { "DIRECTED" }, NULL, 247, 183, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
};
GUI_Toggle D_800D5CD8 = { 3, D_800D5C6C, D_800D5C54, 0 };
u32 D_800D5CE8[24] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_MULTI_SHADOW, 0,
  IMG_MULTI, IMG_MULTI_PAL,
  IMG_SELECTION_BOX, 0,
  IMG_SELECTION_BOX, 0,
  IMG_SELECTION_BOX, 0,
  IMG_SELECTION_BOX, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
  0, 0,
};
UnkStruct_77 D_800D5D48[12] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    D_800D3FF8,
    D_800D3FB0,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 60, 46, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 60, 30, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 38, 122, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX,
    NULL,
    NULL,
    &D_800D5AC4,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 209, 47, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX,
    NULL,
    NULL,
    &D_800D5B28,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 209, 100, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX,
    NULL,
    NULL,
    &D_800D5B8C,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 209, 155, 0xFF, 0xFF, 0xFF, 0xA0, 0 },
    GUI_TEXTBOX,
    NULL,
    NULL,
    &D_800D5BF0,
    0x7F000000,
  },
  {
    { { "GAME:" }, NULL, 60, 160, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TOGGLE | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A286C,
    NULL,
    &D_800D5AB4,
    0x7F000000,
  },
  {
    { { "GARBAGE:" }, NULL, 60, 183, 0xFF, 0xFF, 0xFF, 0xA0, 1 },
    GUI_TOGGLE | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) func_800A2A94,
    NULL,
    &D_800D5CD8,
    0x7F000000,
  },
  {
    { { "START" }, NULL, 100, 219, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_FUNC | GUI_TITLE,
    (void (*)(void *, ...)) start_multi_player_game,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 252, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 3, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

u32 D_800D5FE8[10] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  IMG_TALLY_SHADOW, 0,
  IMG_TALLY, IMG_TALLY_PAL,
  IMG_A_ACCEPT, 0,
  0, 0
};
UnkStruct_77 D_800D6010[5] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 0, 40, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 50, 20, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { NULL }, NULL, 200, 262, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_CENTX | GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

u32 D_800D6128[4] = {
  IMG_MAIN_BACKGROUND, IMG_MAIN_BACKGROUND_PAL,
  0, 0
};
UnkStruct_77 D_800D6138[2] = {
  {
    { { NULL }, NULL, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0 },
    GUI_NULL | GUI_PIC,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
  {
    { { ":" }, NULL, 0, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};

u32 D_800D61A8[2] = {
  0, 0
};
UnkStruct_77 D_800D61B0[1] = {
  {
    { { ":" }, NULL, 1, 0, 0, 0, 0, 0, 0 },
    GUI_QUIT | GUI_NULL,
    NULL,
    NULL,
    NULL,
    0x7F000000,
  },
};
