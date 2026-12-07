#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfc640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_143bfc640(struct s_143bfc640_0 *a1)
{
    uint64_t v1, v4, v18, v30;
    struct s_1402c5990_1 *v2;
    uint32_t v3, v32;
    uint128_t v5, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29;
    struct s_143bfc640_33 *v6;
    struct s_143bfc640_35 *v7;
    uint16_t v9, v10;
    void *v27, *v31;
    uint32_t local_154;
    uint8_t local_150[56];
    uint8_t local_118[7];
    uint8_t local_110[160];

    if ((uint8_t)sub_143bfc990(a1) != 0) {
        return;
    }
    sub_140162420(a1);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    *(uint32_u *)local_118 = 11;
    *(uint16_u *)&local_118[4] = 257;
    *(uint8_t *)&local_118[6] = 0;
    *(uint64_u *)local_110 = 0xffffffff00000000;
    *(uint64_u *)&local_110[8] = 0xffffffff00000000;
    *(uint8_t *)&local_110[34] = 0;
    *(uint16_u *)&local_110[32] = 256;
    *(uint64_u *)&local_110[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_110[24] = 0x3f80000000000000;
    *(v256_u *)&local_110[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[56] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_110[120] = 0;
    *(uint8_t *)&local_110[152] = 1;
    *(uint32_u *)&local_110[156] = 0;
    sub_1451986d0(v2, local_110);
    sub_1451986d0(v2, local_150);
    v3 = *(uint32_u *)local_150;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v8 = 0;
            } else if (v7->f0x10_8 != 6) {
                v8 = 0;
            } else {
                v9 = *(uint16_u *)&local_150[4];
                if (v9 == 0xfffe) {
                    v8 = 0;
                } else {
                    v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                    if (v10 == 0xffff || v10 >= v7->f0x9a_16) {
                        v8 = 0;
                    } else {
                        v8 = *(uint128_t *)(v7->f0x78_64 + ((uint32_t)v10 << 6) + 48);
                    }
                }
            }
            v11 = *(uint128_t *)((void *)v6 + 128);
            v12 = (uint32_t)v8;
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
            v17 = v_fround_rtz32x4(v_fmul32x4(v14, v16));
            v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = ((uint128_t)v18 << 64) | v18;
            v20 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v19, 0, 1, 2, 4);
            v21 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 112), 4, 5, 6, 3), v_shuffle32x4(v8, v8, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3), v_shuffle32x4(v8, v8, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 80), v20)));
            v22 = v_shuffle32x4(v21, v19, 0, 1, 2, 4);
            v23 = v_fround_rtz32x4(v_fmul32x4(v22, v16));
            v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v5 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        }
    }
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_110[136] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v5);
    *(uint64_u *)&local_110[48] = 0x41200000c1200000;
    *(uint128_t *)&local_110[88] = *(uint128_t *)(v1 + 80);
    *(uint8_t *)&local_110[104] = 0;
    *(uint8_t *)&local_110[36] = 1;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v1 + 156)) + 8),   &v26);
    v27 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(float_u *)&local_110[40] = f32_fma(as_f32((uint32_t)v26), 10.0f, 10.0f);
    *(uint8_t *)&local_110[105] = 1;
    sub_141236280(v27, local_150, local_118);
    a1->f0x20_32 = *(uint32_u *)local_150;
    *(uint32_u *)local_150 = 8;
    v28 = *(uint128_u *)local_110;
    v29 = *(uint128_u *)&local_110[16];
    v30 = *(uint64_u *)&local_110[40];
    v31 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint8_t *)&local_150[4] = *(uint8_t *)&local_118[4];
    *(uint16_u *)&local_150[5] = *(uint16_u *)&local_118[5];
    v32 = *(uint32_u *)&local_110[32];
    *(uint128_u *)&local_150[8] = v28;
    *(uint128_u *)&local_150[24] = v29;
    *(uint32_u *)&local_150[40] = v32;
    *(uint8_t *)&local_150[44] = 1;
    *(uint64_u *)&local_150[48] = v30;
    sub_141236280(v31, &local_154, local_150);
    a1->f0x24_32 = local_154;
    return;
}
