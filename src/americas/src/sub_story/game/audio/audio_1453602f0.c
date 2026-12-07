#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453602f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_142988870.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"

float sub_1453602f0(void *a1, void *a2, struct s_144f1d350_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v16, v22, v23, v24;
    uint64_t v7, v13, v19;
    uint32_t v14, v15, v17;
    void *v18, *v20;
    float v21;
    uint8_t local_2e8[32];
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[128];
    uint8_t local_1b8[256];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v2, v1, 4, 1, 2, 3);
    v4 = v_shuffle32x4(v1, v2, 4, 1, 2, 3);
    v5 = v_shuffle32x4(v2, v1, 4, 5, 2, 3);
    v6 = v_shuffle32x4(v1, v2, 4, 5, 2, 3);
    local_248 = v2;
    sub_144f1d2e0(a3, local_2e8, &local_248);
    v7 = *(uint64_u *)local_2e8;
    *(uint32_u *)&local_2e8[28] = *(uint32_u *)&local_2e8[12];
    local_258 = v_shuffle32x4(v3, v1, 0, 1, 2, 4);
    sub_144f1d2e0(a3, local_2e8, &local_258);
    v8 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    local_268 = v_shuffle32x4(v5, v5, 0, 1, 6, 4);
    sub_144f1d2e0(a3, local_2e8, &local_268);
    v9 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    local_278 = v_shuffle32x4(v4, v2, 0, 1, 6, 4);
    sub_144f1d2e0(a3, local_2e8, &local_278);
    v10 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    local_288 = v_shuffle32x4(v6, v6, 0, 1, 6, 4);
    sub_144f1d2e0(a3, local_2e8, &local_288);
    v11 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    local_298 = v_shuffle32x4(v3, v1, 0, 1, 6, 4);
    sub_144f1d2e0(a3, local_2e8, &local_298);
    v12 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    local_2a8 = v1;
    sub_144f1d2e0(a3, local_2e8, &local_2a8);
    v13 = *(uint64_u *)local_2e8;
    v14 = *(uint32_u *)&local_2e8[12];
    local_2b8 = v_shuffle32x4(v4, v2, 0, 1, 2, 4);
    sub_144f1d2e0(a3, local_2e8, &local_2b8);
    v15 = *(uint32_u *)&local_2e8[28];
    v16 = v_shuffle32x4(0, *(uint128_u *)local_2e8, 4, 5, 2, 7);
    *(uint64_u *)local_2e8 = 0x800000008;
    *(ptr_u *)&local_2e8[8] = local_238;
    *(uint64_u *)local_238 = v7;
    *(ptr_u *)&local_2c8[8] = local_1b8;
    *(uint32_u *)&local_238[8] = 0;
    *(uint32_u *)&local_238[12] = v15;
    *(uint128_t *)&local_238[16] = v8;
    *(uint128_t *)&local_238[32] = v9;
    *(uint128_t *)&local_238[48] = v10;
    *(uint128_t *)&local_238[64] = v11;
    *(uint128_t *)&local_238[80] = v12;
    *(uint64_u *)&local_238[96] = v13;
    *(uint32_u *)&local_238[104] = 0;
    *(uint32_u *)&local_238[108] = v14;
    *(uint128_t *)&local_238[112] = v16;
    *(uint64_u *)local_2c8 = 0x1000000010;
    sub_145360620(local_2e8, local_2c8);
    v17 = *(uint32_u *)&local_2c8[4];
    if (__builtin_expect(!!(v17 != 0), 1)) {
        v18 = *(ptr_u *)&local_2c8[8];
        v19 = 1;
        v20 = v18;
        v21 = 0.0f;
        for (;;) {
            v22 = *(uint128_u *)(v18 + ((v19 == v17 ? 0 : v19) << 4));
            v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 2, 3), *(uint128_u *)v20);
            v21 = as_f32((uint32_t)v23) + v21 - as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
            if (v19 == v17) {
                v24 = insert128(v23, as_u32(v21), 0, 32);
                return f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) * 0.5f;
            }
            v19 = v19 + 1;
            v20 = v20 + 16;
        }
    }
    v24 = 0;
    return f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) * 0.5f;
}

void sub_145360620(struct s_145360620_0 *a1, struct s_145360620_1 *a2)
{
    int32_t v1, v13;
    uint64_t v2, v3, v6, v15, v17, v18;
    uint32_t v4, v23;
    void *v5, *v7, *v8, *v16;
    uint128_t v9, v10, v11, v12, v19, v20, v21, v22;
    uint64_t v14;

    v1 = a1->f0x4_32;
    qsort(a1->f0x8_64, (uint32_t)v1, 16, sub_142988870);
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a2->f0x8_64;
            v6 = (v3 << 4) + a1->f0x8_64;
            v2 = (int32_t)v4 < 1 ? v4 : 1;
            v7 = v5 + ((uint64_t)v4 << 4) - 16;
            for (;;) {
                if ((int32_t)v4 < 2) break;
                v8 = v7 - 16;
                v9 = *(uint128_t *)v8;
                v10 = v_fsub32x4(*(uint128_t *)v6, v9);
                v11 = v_fsub32x4(*(uint128_t *)v7, v9);
                v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
                if (!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)))) {
                    v2 = v4;
                    break;
                }
                v4 = v4 - 1;
                v7 = v8;
            }
            v13 = v2 + 1;
            v3 = v3 + 1;
            *(uint128_t *)(v5 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_t *)v6;
            v4 = v13;
        } while (v3 != (uint32_t)v1);
        if (v1 != 1) {
            v14 = (uint32_t)(v1 - 2);
            v15 = (uint32_t)v13;
            for (;;) {
                v17 = (v14 << 4) + a1->f0x8_64;
                v16 = (void *)a2->f0x8_64;
                v2 = (int32_t)v15 < v13 ? (uint32_t)v15 : (uint32_t)v13;
                for (;;) {
                    if ((int32_t)v15 <= v13) break;
                    v18 = (uint32_t)v15 - 1;
                    v19 = *(uint128_t *)(v16 + ((uint64_t)(uint32_t)(v15 - 2) << 4));
                    v20 = v_fsub32x4(*(uint128_t *)v17, v19);
                    v21 = v_fsub32x4(*(uint128_t *)(v16 + (v18 << 4)), v19);
                    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
                    if (!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)))) {
                        v2 = (uint32_t)v15;
                        break;
                    }
                    v15 = v18;
                }
                *(uint128_t *)(v16 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_t *)v17;
                if (v14 > 0) {
                    v14 = v14 - 1;
                    v15 = (uint32_t)(v2 + 1);
                } else {
                    break;
                }
            }
        }
    }
    v23 = a2->f0x4_32;
    if (__builtin_expect(!!(v23 < (uint32_t)v2 && a2->f0x0_32 < (uint32_t)v2), 0)) {
        if (v23 != 0) {
            memcpy(0, a2->f0x8_64, (uint64_t)v23 << 4);
        }
        a2->f0x0_32 = v2;
    }
    a2->f0x4_32 = v2;
    return;
}
