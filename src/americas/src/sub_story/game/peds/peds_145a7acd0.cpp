#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7acd0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/script/script_1451d4580.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a80.h"

void sub_145a7acd0(void)
{
    *(uint32_u *)&g_14a9ed810 = 0;
    *(uint16_u *)&g_14a9ed814 = *(uint16_u *)&g_14a9ed814 | 0x7ff;
    *(uint8_t *)&g_14a9ed816 = (*(uint8_t *)&g_14a9ed816 & 0xe0) | 0xf;
    sub_140891d40(((struct s_140223560_0 *)(&g_14a9ed828)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14a9ed83c)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14a9ed84c)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14a9ed85c)));
    sub_140891d40(((struct s_140223560_0 *)(&g_14a9ed86c)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed880)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed8b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed8f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed928)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed960)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed998)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9ed9d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14a9eda08)));
    ((void (*)(FD_ANYARGS))sub_145a7aeb0)(8);
    *(uint64_u *)&g_14a9edad8 = 0;
    *(uint64_u *)&g_14a9edae0 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9edae8 = 0;
    *(uint32_u *)&g_14a9edaf4 = 0;
    *(uint16_u *)&g_14a9edaf8 = *(uint16_u *)&g_14a9edaf8 | 0x7ff;
    *(uint8_t *)&g_14a9edafa = (*(uint8_t *)&g_14a9edafa & 0xe0) | 0xf;
    *(uint64_u *)&g_14a9edb10 = 0;
    *(uint64_u *)&g_14a9edb18 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9edb20 = 0;
    *(uint32_u *)&g_14a9edb2c = 0;
    *(uint16_u *)&g_14a9edb30 = *(uint16_u *)&g_14a9edb30 | 0x7ff;
    *(uint8_t *)&g_14a9edb32 = (*(uint8_t *)&g_14a9edb32 & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9edb40 = 0xfffcffff;
    *(uint64_u *)&g_14a9edb50 = 0xffffffffffffffff;
    *(uint64_u *)&g_14a9edb70 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a9edb78 = 0;
    *(uint16_u *)&g_14a9edb7c = *(uint16_u *)&g_14a9edb7c | 0x7ff;
    *(uint8_t *)&g_14a9edb7e = (*(uint8_t *)&g_14a9edb7e & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9edb94 = 0;
    *(uint16_u *)&g_14a9edb98 = *(uint16_u *)&g_14a9edb98 | 0x7ff;
    *(uint8_t *)&g_14a9edb9a = (*(uint8_t *)&g_14a9edb9a & 0xe0) | 0xf;
    *(uint32_u *)&g_14a9edb9c = 0;
    *(uint16_u *)&g_14a9edba0 = *(uint16_u *)&g_14a9edba0 | 0x7ff;
    *(uint8_t *)&g_14a9edba2 = (*(uint8_t *)&g_14a9edba2 & 0xe0) | 0xf;
    *(uint64_u *)&g_14a9edbd8 = 0;
    *(uint32_u *)&g_14a9eddf4 = 0;
    *(uint32_u *)&g_14a9ee5f8 = 0;
    *(uint32_u *)&g_14a9ee7fc = 0;
    *(uint32_u *)&g_14a9ee7f8 = 0;
    *(uint32_u *)&g_14a9ee7f4 = 0;
    return;
}

void sub_145a7aeb0(void)
{
    ((struct class_146683f40 *)((struct class_146683f40 *)&g_14a9edaa0))->ctor();
    *(ptr_u *)&g_14a9edaa0 = (void *)&g_14631ec80;
    *(uint64_u *)&g_14a9edac8 = 0;
    return;
}
