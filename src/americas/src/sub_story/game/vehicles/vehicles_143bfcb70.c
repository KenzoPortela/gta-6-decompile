#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfcb70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_143bfcb70(struct s_143bfcb70_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v6;
    uint8_t v2;
    float v5;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a6;
    v2 = a7;
    local_3c = as_u32(a3);
    local_40 = as_u32(a2);
    if (v2 == 0) {
        v3 = as_u32(a3);
        v4 = as_u32(a2);
    } else {
        sub_144e9ec20(&local_40, &local_3c);
        v3 = local_3c;
        v4 = local_40;
    }
    *(uint128_t *)a1 = 0;
    if (((uint8_t)v1 & 1) == 0) {
        v5 = a4;
    } else {
        v5 = as_f32(as_u32(a4) ^ 0x80000000);
    }
    v6 = a5;
    a1->f0x0_f32 = v5 * 0.5f;
    if (v1 + 1 >= 3) {
        v4 = v3;
    }
    a1->f0x4_32 = v4;
    a1->f0x8_32 = v6;
    return v2;
}

void sub_143bfcc20(struct s_143bfcc20_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    float v2;
    uint8_t v3;
    struct s_1402c5990_1 *v5;
    uint128_t v6, v7, v9, v11, v13, v15, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28, v29, v31, v32,
        v33, v34;
    void *v8, *v10, *v12, *v14, *v16, *v20, *v25, *v30;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[7];
    uint8_t local_180[168];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) == 2) {
        if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) <= 2) {
            if ((uint8_t)sub_143bfc990(a1) == 0) {
                v2 = as_f32(a5);
                v3 = a6;
                sub_140162420(a1);
                v4 = a1->f0x8_64 & 0xfffffffffffffff0;
                v5 = *(ptr_u *)(v4 + 56);
                *(uint32_u *)local_188 = 10;
                *(uint16_u *)&local_188[4] = 257;
                *(uint8_t *)&local_188[6] = 0;
                *(uint64_u *)local_180 = 0xffffffff00000000;
                *(uint64_u *)&local_180[8] = 0xffffffff00000000;
                *(uint8_t *)&local_180[34] = 0;
                *(uint16_u *)&local_180[32] = 256;
                *(uint64_u *)&local_180[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_180[24] = 0x3f80000000000000;
                *(uint64_u *)&local_180[40] = 0x461c4000;
                *(uint8_t *)&local_180[88] = 1;
                sub_1451986d0(v5, local_180);
                *(uint8_t *)&local_180[36] = 0;
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v4 + 156)) + 8),   &v6);
                *(float_u *)&local_180[40] = f32_fma(as_f32((uint32_t)v6), 50.0f, 50.0f);
                v7 = insert128(0x3e800000, as_u32(f32_fma(as_f32((uint32_t)a4), 0.25f, 0.01f)), 0, 32);
                *(uint128_t *)&local_180[152] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, 0x41200000, 0, 4, 2, 3), (uint128_t)as_u32(v2 + 0.1f), 0, 1, 4, 3), v7, 0, 1, 2, 4);
                *(uint8_t *)&local_180[89] = 0;
                v8 = (void *)(v4 + 64);
                v9 = *(uint128_t *)v8;
                v10 = (void *)(v4 + 80);
                v11 = *(uint128_t *)v10;
                v12 = (void *)(v4 + 96);
                v13 = *(uint128_t *)v12;
                *(uint128_t *)&local_180[104] = v9;
                *(uint128_t *)&local_180[120] = v11;
                *(uint128_t *)&local_180[136] = v13;
                sub_143bfcb70(&local_198, a2, a3, a4, as_u32(v2 + a1->f0x48_f32) ^ 0x80000000, 0, v3);
                v14 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint128_t *)&local_180[56] = local_198;
                v15 = v_fmul32x4(u128(0x3f0000003f800000, 0x3f8000003f000000), local_198);
                v16 = (void *)(v4 + 112);
                v17 = *(uint128_t *)v16;
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = (uint32_t)v15;
                *(uint128_t *)&local_180[72] = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17))));
                sub_141236280(v14, &local_19c, local_188);
                a1->f0x28_32 = local_19c;
                a1->f0x38_8 = a1->f0x38_8 | 1;
                sub_143bfcb70(&local_198, a2, a3, a4, as_u32(v2 + a1->f0x64_f32) ^ 0x80000000, 1, v3);
                v20 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint128_t *)&local_180[56] = local_198;
                v21 = v_fmul32x4(u128(0x3f0000003f800000, 0x3f8000003f000000), local_198);
                v22 = *(uint128_t *)v16;
                v23 = (uint32_t)v21;
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_180[72] = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v22))));
                sub_141236280(v20, &local_19c, local_188);
                a1->f0x2c_32 = local_19c;
                a1->f0x38_8 = a1->f0x38_8 | 2;
                sub_143bfcb70(&local_198, a2, a3, a4, as_u32(v2 + a1->f0x80_f32) ^ 0x80000000, 2, v3);
                v25 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint128_t *)&local_180[56] = local_198;
                v26 = v_fmul32x4(u128(0x3f0000003f800000, 0x3f8000003f000000), local_198);
                v27 = *(uint128_t *)v16;
                v28 = (uint32_t)v26;
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_180[72] = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v27))));
                sub_141236280(v25, &local_19c, local_188);
                a1->f0x30_32 = local_19c;
                a1->f0x38_8 = a1->f0x38_8 | 4;
                sub_143bfcb70(&local_198, a2, a3, a4, as_u32(v2 + a1->f0x9c_f32) ^ 0x80000000, 3, v3);
                v30 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
                *(uint128_t *)&local_180[56] = local_198;
                v31 = v_fmul32x4(u128(0x3f0000003f800000, 0x3f8000003f000000), local_198);
                v32 = *(uint128_t *)v16;
                v33 = (uint32_t)v31;
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_180[72] = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v32))));
                sub_141236280(v30, &local_19c, local_188);
                a1->f0x34_32 = local_19c;
                a1->f0x38_8 = a1->f0x38_8 | 8;
            }
        }
    }
    return;
}
