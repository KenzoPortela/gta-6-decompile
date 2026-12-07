#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dc820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1448dc820(void)
{
    struct class_14669ebd0 *v1;
    uint64_t v2, v3, v6;
    uint128_t v4, v5;

    v1 = (struct class_14669ebd0 *)sub_1407f2880(224);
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
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            v1->f0x62_8 = 0;
        }
        *(uint128_u *)((void *)v1 + 113) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_14669ebd0;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), 0));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        *(v256_u *)((void *)v1 + 144) = v256(0, 0, 0, 0);
        *(uint128_t *)((void *)v1 + 176) = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
        v1->f0xc0_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint64_u *)v2;
        }
        if (v3 == 0) {
            v1->f0xd8_32 = 0;
        }
    }
    return (uint64_t)v1;
}
