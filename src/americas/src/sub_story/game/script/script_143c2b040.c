#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2b040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f780.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

void sub_143c2b040(struct s_143c2b040_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2, v15;
    struct s_143c2b200_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v16, v17, v18;
    float v11, v12;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2b200_0 *)sub_1407ba630(local_88);
        if (v3 != NULL) {
            local_78 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_78, local_88);
            v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_88);
            v5 = v_fmul32x4(v4, v4);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)) & insert128(v6, as_u32(f32_sqrt(as_f32((uint32_t)v6))), 0, 32);
            if (1.1920929e-7f >= as_f32((uint32_t)v7)) {
                return;
            }
            v8 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -89.0f), 0, 32), u128(0xbfc6d3f3bfc6d3f3, 0xbfc6d3f3bfc6d3f3), insert128(0x42b20000, as_u32(f32_min_x86(89.0f, as_f32((uint32_t)a3)) * 0.017453294f), 0, 32));
            v9 = cosf(v8);
            v10 = sinf(v8);
            v11 = as_f32((uint32_t)v7) * as_f32((uint32_t)v10) / as_f32((uint32_t)v9) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            v12 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7) * 9.8f / (as_f32((uint32_t)v9) * as_f32((uint32_t)v9) * (v11 + v11));
            v13 = v_shuffle32x4(v7, v10, 0, 4, 2, 3);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 5, 4);
            v15 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v12) & insert128(v7, as_u32(f32_sqrt(v12)), 0, 32);
            v16 = v15;
            v17 = (uint128_t)as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v9));
            v18 = v_fmul32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
            local_68 = v_shuffle32x4(v_fdiv32x4(v_shuffle32x4(v18, v18, 0, 1, 6, 4), v14), v_fmul32x4(v_shuffle64x2(v16, v16, 0, 0), v14), 0, 1, 6, 3);
            sub_143c2b200(v3, 1, &local_68, 0, 1, 0);
            return;
        }
    }
    return;
}

void sub_143c2b200(struct s_143c2b200_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_143c2b200_32 *v3;
    struct s_143c2b200_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14, v15;
    struct s_143c2b200_34 *v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];

    v1 = a6;
    v2 = a5;
    if (a1 != NULL) {
        v3 = (struct s_143c2b200_32 *)a1->f0x38_64;
        if (v3 != NULL && v3->f0x10_32 != 0) {
            v4 = (struct s_143c2b200_33 *)sub_1450bb780(a1->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
            v5 = *(uint128_t *)a3;
            if ((uint8_t)a4 != 0) {
                v6 = (uint32_t)v5;
                v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64))));
            }
            if (v2 != 0) {
                if (a2 - 4 < 2) {
                    sub_140577660(v4->f0x8_64);
                    v7 = *(uint32_u *)&local_78[16];
                    v8 = *(uint32_u *)&local_78[20];
                    v9 = *(uint32_u *)&local_78[24];
                    v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64))));
                    v5 = v_fmul32x4(v10, v5);
                } else if (a2 <= 1) {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v11);
                    v12 = (uint32_t)v11;
                    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                    v5 = v_fmul32x4(v13, v5);
                }
            }
            if (a2 <= 5) {
                switch ((uint64_t)a2) {
                case 0:
                    local_88 = v5;
                    sub_14084f010(v4->f0x8_64, &local_88);
                    break;
                case 1:
                    *(uint128_t *)local_78 = v5;
                    sub_1459dbb80(v4->f0x8_64, local_78);
                    break;
                case 2: case 3:
                    break;
                case 4:
                    v14 = v4->f0x8_64;
                    local_a8 = v5;
                    sub_14084f1f0(v14, &local_a8);
                    break;
                case 5:
                    v15 = v4->f0x8_64;
                    local_98 = v5;
                    sub_143be3810(v15, &local_98);
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    v16 = (struct s_143c2b200_34 *)sub_144f99da0(a1->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    for (;;) {
        local_b8 = *(uint128_t *)a3;
        sub_143c2b200(sub_143c2b3e0(v16), a2, &local_b8, a4, v2, 1);
        v16 = (struct s_143c2b200_34 *)sub_144f99dc0(v16->f0x9c_32);
        if (v16 == NULL) {
            return;
        }
    }
}

void *sub_143c2b3e0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 5)(a1);
        if (((v2 == (uint64_t)&g_146dd58c0) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (v2 != 0 && v2 != (uint64_t)&g_146dd58c0);
        }
        v1 = v2 == (uint64_t)&g_146dd58c0 ? a1 : NULL;
    }
    return v1;
}
