#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143089980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"

void sub_143089980(uint32_t a1, uint32_t a2)
{
    struct s_143089980_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v10;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_e8[64];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        v4 = v3 & 0x7fe0000;
        if (v4 == (a1 & 0xfffe0000)) {
            v5 = (void *)v1->f0x0_64;
            if (((a2 == 3) & (v5 != NULL)) == 1) {
                v6 = *(uint128_t *)&g_14a02cf40;
                v7 = *(uint128_t *)&g_14a02cf50;
                v8 = *(uint128_t *)&g_14a02cf70;
                v9 = *(uint128_t *)&g_14a02cf60;
                v10 = v5 + v2 * v1->f0x8_32;
                v11 = v_fmuladd32x4(v9, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), v_fmuladd32x4(v7, u128(0x3ec000003ec00000, 0x3ec000003ec00000), v_fmuladd32x4(v6, u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), v8)));
                v12 = v_fmuladd32x4(v_fneg32x4(v6), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v7));
                v13 = v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v6));
                v14 = v_fmuladd32x4(u128(0x3d32aa3e3d32aa3e, 0x3d32aa3e3d32aa3e), v12, v_fmul32x4(u128(0x3f7fc1a03f7fc1a0, 0x3f7fc1a03f7fc1a0), v9));
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
                v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
                v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8), 0, 1, 2, 7);
                *(uint128_t *)local_e8 = v_fmuladd32x4(v_fneg32x4(v14), 0, v_fmul32x4(v13, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_fmuladd32x4(v9, u128(0xbd32aa3ebd32aa3e, 0xbd32aa3ebd32aa3e), v_fmul32x4(v12, u128(0x3f7fc1a03f7fc1a0, 0x3f7fc1a03f7fc1a0))), v7, 0, 1, 2, 7);
                *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_fmuladd32x4(0, v13, v_fmul32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000))), v9, 0, 1, 2, 7);
                class_14633e180__vf46_off1((struct class_1462e6510 *)v10, local_e8, ((uint64_t)v1 & 0xffffffffffffff00) | 1, ((uint64_t)v4 & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    return;
}
