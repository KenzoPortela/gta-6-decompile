#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int8_t sub_144a25480(struct s_144a25480_0 *a1, struct s_144a25480_1 *a2, void *a3)
{
    struct s_144a25480_32 *v1;
    uint128_t v2, v3, v5, v10, v11, v12;
    uint64_t v4, v9, v13;
    uint8_t v6;
    uint32_t v7;
    void *v8;
    uint8_t local_68[64];

    v1 = (struct s_144a25480_32 *)a1->f0x578_64;
    if (v1 == NULL) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        v6 = 0;
        *(uint128_t *)a3 = v5;
        return v6;
    }
    v7 = a1->f0x5f0_32;
    if ((a1->f0x565_8 & 2) != 0) {
        v8 = (void *)sub_144eb3780(v1->f0x9c_32);
        if (v8 != NULL) {
            v9 = sub_1450e1d70(v8, a2);
            if ((uint32_t)v9 == -1) {
                v9 = a1->f0x5f8_32;
            }
            v7 = (uint32_t)sub_14385a870(v1, a2->f0x9c_32, (uint32_t)v9);
        }
    }
    if ((int32_t)v7 >= 0) {
        sub_14096c770(local_68, v1, v7, 0, 0);
        v10 = *(uint128_t *)&local_68[48];
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v5 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        v6 = 1;
        *(uint128_t *)a3 = v5;
        return v6;
    }
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    v6 = 0;
    *(uint128_t *)a3 = v5;
    return v6;
}
