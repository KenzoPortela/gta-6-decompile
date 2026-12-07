#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1448dc280(void)
{
    struct class_146698050 *v1;
    uint64_t v2;

    v1 = (struct class_146698050 *)sub_1407f2880(368);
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
        v1->vt = (void *)&g_146698050;
        if (*(int32_u *)&g_149fee600 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149fee600);
            if (*(uint32_u *)&g_149fee600 == -1) {
                sub_1455db934(&g_149fee600);
            }
        }
        v1->f0x90_64 = (uint64_t)&g_146dbf1e8;
        *(uint128_u *)((void *)v1 + 152) = 0;
        v1->f0xa8_64 = 0;
        v1->f0xb0_64 = 80;
        v1->f0xb8_64 = 0;
        v1->f0xc0_8 = 0;
        v1->f0x88_64 = (uint64_t)&g_14618dfd0;
        v1->f0x120_64 = 0xffffffff00000000;
        *(uint128_u *)((void *)v1 + 200) = 0;
        v1->f0x128_64 = 0;
        v1->f0x138_64 = 0;
        sub_144e523e0((void *)v1 + 320, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v2 == 0) {
            v1->f0x16c_32 = 0;
        }
    }
    return (uint64_t)v1;
}
