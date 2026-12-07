#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1448dc080(void)
{
    struct class_14669d880 *v1;

    v1 = (struct class_14669d880 *)sub_1407f2880(464);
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
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_14669d880;
        sub_144e523e0((void *)v1 + 136, 1);
        *(uint128_t *)((void *)v1 + 144) = 0;
        *(uint64_u *)((void *)v1 + 160) = 0;
        *(uint64_u *)((void *)v1 + 168) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 176) = 0;
        *(uint64_u *)((void *)v1 + 192) = 0;
        *(uint64_u *)((void *)v1 + 200) = 0x3f800000;
        v1->f0xd0_32 = 0x447a0000;
        *(uint128_u *)((void *)v1 + 212) = 0;
        *(uint128_u *)((void *)v1 + 224) = 0;
        *(uint64_u *)((void *)v1 + 240) = 0;
        *(uint64_u *)((void *)v1 + 248) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 256) = 0;
        *(uint64_u *)((void *)v1 + 272) = 0;
        *(uint64_u *)((void *)v1 + 280) = 0x3f800000;
        v1->f0x120_64 = 0x447a0000;
        v1->f0x128_64 = 0;
    }
    return (uint64_t)v1;
}
