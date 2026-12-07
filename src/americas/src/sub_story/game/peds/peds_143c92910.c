#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c92910.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"

uint64_t sub_143c92910(struct s_143c92910_0 *a1)
{
    struct s_143c92910_32 *v1;
    uint32_t v2;
    uint64_t v3, v16;
    uint128_t v4, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_143c92910_33 *v5;
    struct s_143c92910_35 *v6;
    uint16_t v8, v9;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14abbf348;
    local_68 = 0;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[16] = 0x437a0000;
    *(uint16_u *)&local_98[20] = 1;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)&local_98[24] = 0;
    v2 = a1->f0x0_32;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v7 = 0;
            } else if (v6->f0x10_8 != 6) {
                v7 = 0;
            } else {
                v8 = a1->f0x4_16;
                if (v8 == 0xfffe) {
                    v7 = 0;
                } else {
                    v9 = (uint16_t)sub_1403dc2f0(v5, v8);
                    if (v9 == 0xffff || v9 >= v6->f0x9a_16) {
                        v7 = 0;
                    } else {
                        v7 = *(uint128_t *)(v6->f0x78_64 + ((uint32_t)v9 << 6) + 48);
                    }
                }
            }
            v10 = *(uint128_t *)((void *)v5 + 128);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
            v15 = v_fround_rtz32x4(v_fmul32x4(v12, v14));
            v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = ((uint128_t)v16 << 64) | v16;
            v18 = (uint32_t)v7;
            v19 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v17, 0, 1, 2, 4);
            v20 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 112), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v5 + 96), 4, 5, 6, 3), v_shuffle32x4(v7, v7, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 80), v19)));
            v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 4);
            v22 = v_fround_rtz32x4(v_fmul32x4(v21, v14));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v4 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19), 0, 1, 2, 7);
        }
    }
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v4);
    return sub_14159ee60(a1->f0x0_64, &local_58, local_98, &local_78, 0, 0xffffffff00000000, &local_68, 0, 0);
}
