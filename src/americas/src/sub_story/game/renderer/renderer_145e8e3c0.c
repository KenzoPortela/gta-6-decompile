#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"

float sub_145e8e3c0(struct class_1466e07f0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_145e8e3c0_32 *v2;
    uint128_t v4, v5;
    float v6, v7, v8;
    uint8_t v9;
    void *v10;
    struct class_14655f2f0 *v11;
    uint8_t local_58[64];

    if ((uint8_t)sub_145acd590((uint16_t)a1->f0x140_32, a1->f0x1b0_64, (a3 & 0xffffffffffffff00) | 1) != 0) {
        v1 = *(uint32_u *)&g_14a954d98;
    } else {
        v2 = (struct s_145e8e3c0_32 *)sub_145acd5d0(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x4c_32;
            if (((uint8_t)v3 & 2) != 0) {
                if ((uint8_t)sub_145acdeb0(a1, local_58) != 0) {
                    v4 = *(uint128_t *)&local_58[48];
                    v5 = v_fmul32x4(v4, v4);
                    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                    v7 = as_f32(rsqrtss(as_u32(v6)));
                    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
                    return v8 + v2->f0x24_f32;
                }
                v9 = v2->f0x4c_32;
            } else {
                v9 = v3;
            }
            if ((v9 & 4) != 0) {
                v10 = (void *)sub_1401503e0(a1->f0x1b0_64);
                if (v10 != NULL) {
                    v11 = (struct class_14655f2f0 *)VCALL(v10, 11)(v10, a1, 1);
                    if (v11 != NULL) {
                        sub_141231190(local_58, v11, 0.0, 1.0f, 1);
                        v4 = *(uint128_t *)local_58;
                        v5 = v_fmul32x4(v4, v4);
                        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                        v7 = as_f32(rsqrtss(as_u32(v6)));
                        v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
                        return v8 + v2->f0x24_f32;
                    }
                }
            }
            if (a2 == 0 || (v2->f0x4c_8 & 1) == 0) {
                v1 = v2->f0x24_32;
            } else {
                v1 = *(uint32_u *)&g_14a954d84;
            }
        }
    }
    return as_f32(v1);
}
