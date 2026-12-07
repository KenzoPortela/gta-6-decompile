#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdd850.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b850.h"
#include "americas/src/sub_story/game/peds/peds_141704ab0.h"
#include "americas/src/sub_story/game/audio/audio_141dda8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1020.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1110.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"

int8_t sub_145bdd850(void)
{
    sub_145bdd860();
    return 1;
}

void sub_145bdd860(void)
{
    struct s_145bdd8e0_0 *v1;

    v1 = (struct s_145bdd8e0_0 *)sub_144f97130(728);
    if (v1 == NULL) {
        *(uint64_u *)&g_149aae578 = 0;
        return;
    }
    sub_145bdd8b0(v1);
    *(ptr_u *)&g_149aae578 = v1;
    sub_145bdd8e0(v1); return;
}

void *sub_145bdd8b0(void *a1)
{
    memset(a1 + 416, 0, 312);
    return a1;
}

void sub_145bdd8e0(struct s_145bdd8e0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14615f9c0;
    v2 = *(v256_t *)&g_14615f9e0;
    v3 = *(v256_t *)&g_14615fa00;
    a1->f0x0_64 = (uint64_t)sub_140004380;
    a1->f0x8_64 = (uint64_t)sub_140004380;
    a1->f0x28_64 = (uint64_t)sub_1425e0af0;
    a1->f0x30_64 = (uint64_t)sub_1425e0b00;
    a1->f0x38_64 = (uint64_t)sub_14528ef30;
    a1->f0x40_64 = (uint64_t)sub_14061b850;
    a1->f0x48_64 = (uint64_t)sub_1425e0bb0;
    a1->f0x50_64 = (uint64_t)sub_1425e0bd0;
    a1->f0x58_64 = (uint64_t)sub_1425e0ca0;
    a1->f0x60_64 = (uint64_t)sub_1425e0cb0;
    a1->f0x68_64 = (uint64_t)sub_140463740;
    a1->f0x70_64 = (uint64_t)sub_1425e0d80;
    a1->f0x78_64 = (uint64_t)sub_1425e0d60;
    a1->f0x80_64 = (uint64_t)sub_1425e0d80;
    a1->f0x88_64 = (uint64_t)sub_1425e0e60;
    a1->f0x90_64 = (uint64_t)sub_1425e0e90;
    a1->f0x98_64 = (uint64_t)sub_1425e0ed0;
    a1->f0x10_64 = (uint64_t)sub_1425e0ff0;
    a1->f0x18_64 = (uint64_t)sub_1425e1020;
    a1->f0x20_64 = (uint64_t)sub_1425e1030;
    a1->f0xa0_64 = (uint64_t)sub_1425e1110;
    a1->f0xa8_64 = (uint64_t)sub_1425e1130;
    a1->f0xb0_64 = (uint64_t)sub_1425e1150;
    a1->f0xb8_64 = (uint64_t)sub_141704b00;
    a1->f0xc0_64 = (uint64_t)sub_141704b30;
    a1->f0xc8_64 = (uint64_t)sub_141704ab0;
    a1->f0xd0_64 = (uint64_t)sub_140004380;
    a1->f0xd8_64 = (uint64_t)sub_140004380;
    a1->f0xf8_64 = (uint64_t)sub_1425e0b20;
    a1->f0x100_64 = (uint64_t)sub_1425e0b30;
    a1->f0x108_64 = (uint64_t)sub_1425e0b60;
    a1->f0x110_64 = (uint64_t)sub_1425e0c10;
    a1->f0x118_64 = (uint64_t)sub_1425e0c20;
    a1->f0x120_64 = (uint64_t)sub_1425e0c50;
    a1->f0x128_64 = (uint64_t)sub_1425e0cd0;
    a1->f0x130_64 = (uint64_t)sub_1425e0ce0;
    a1->f0x138_64 = (uint64_t)sub_1425e0d10;
    a1->f0x140_64 = (uint64_t)sub_1425e0e10;
    a1->f0x148_64 = (uint64_t)sub_1425e0de0;
    a1->f0x150_64 = (uint64_t)sub_1425e0e10;
    a1->f0x158_64 = (uint64_t)sub_1425e0f50;
    a1->f0x160_64 = (uint64_t)sub_1425e0f70;
    a1->f0x168_64 = (uint64_t)sub_1425e0fa0;
    a1->f0xe0_64 = (uint64_t)sub_1425e1060;
    a1->f0xe8_64 = (uint64_t)sub_1425e1090;
    a1->f0xf0_64 = (uint64_t)sub_1425e10c0;
    a1->f0x170_64 = (uint64_t)sub_1425e1130;
    a1->f0x178_64 = (uint64_t)sub_1425e11b0;
    a1->f0x180_64 = (uint64_t)sub_1425e11e0;
    a1->f0x188_64 = (uint64_t)sub_140004380;
    a1->f0x190_64 = (uint64_t)sub_140004380;
    a1->f0x198_64 = (uint64_t)sub_140004380;
    *(v256_u *)((void *)a1 + 448) = v1;
    *(v256_u *)((void *)a1 + 416) = v2;
    *(v256_u *)((void *)a1 + 480) = v3;
    a1->f0x200_64 = 0xcef402616189557a;
    sub_141dda8b0(a1); return;
}
