#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142129400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142129400(void)
{
    struct class_14669d2f0 *v1;
    uint64_t v2;

    v1 = (struct class_14669d2f0 *)sub_1407f2880(480);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146695010;
        v1->f0x8_64 = 0x10000007f;
        sub_14055fef0((void *)v1 + 16);
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x54_32 = 4;
        v1->f0x58_64 = 0x3f40000000000000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v2 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_14669d2f0;
        sub_144e523e0((void *)v1 + 136, 1);
        *(uint64_u *)((void *)v1 + 176) = 0xffffffff00000000;
        *(uint64_u *)((void *)v1 + 184) = 0xffffffff00000000;
        v1->f0x110_64 = 0xffffffff00000000;
        v1->f0x118_32 = 0;
        v1->f0x11c_64 = 0xbf800000;
        v1->f0x124_64 = 0;
        v1->f0x12c_32 = 0xffffffff;
        v1->f0x130_64 = 0xbf800000bf800000;
        v1->f0x138_8 = 0;
        v1->f0x190_64 = 0xffffffff00000000;
        v1->f0x198_32 = 0;
        v1->f0x19c_64 = 0xbf800000;
        v1->f0x1a4_64 = 0;
        v1->f0x1ac_32 = 0xffffffff;
        v1->f0x1b0_64 = 0xbf800000bf800000;
        v1->f0x1b8_8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        if (*(uint64_u *)v2 == 0) {
            v1->f0x1d0_32 = 0;
        }
    }
    return (uint64_t)v1;
}
