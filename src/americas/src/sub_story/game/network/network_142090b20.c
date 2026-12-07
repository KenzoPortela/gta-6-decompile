#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142090b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142090b20(struct s_142090b20_0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6;
    uint32_t v3, v4, v10;
    float v7, v8, v9, v12;
    int32_t v11, v13;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    sub_144f2b0e0(&local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x30_32;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    if (__builtin_expect(!!(v4 != 3), 0)) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if (v4 == 1) {
                a1->f0x38_32 = 0x3f800000;
                if (250.0f > v9) {
                    return;
                }
                a1->f0x30_32 = 2;
                v10 = v3;
                a1->f0x34_32 = v10;
                return;
            }
            if (v4 != 2) {
                return;
            }
            if (!(250.0f > v9)) {
                v11 = v3 - a1->f0x34_32;
                if (__builtin_expect(!!(v11 < 4000), 0)) {
                    a1->f0x38_f32 = (float)(4000 - v11) * 0.00025f;
                    return;
                }
                a1->f0x30_32 = 3;
                a1->f0x38_32 = 0;
                return;
            }
            a1->f0x30_32 = 0;
            v12 = a1->f0x38_f32 * 4000.0f;
        } else {
            if (250.0f > v9) {
                v13 = v3 - a1->f0x34_32;
                if (__builtin_expect(!!(v13 > 3999), 0)) {
                    a1->f0x30_32 = 1;
                    a1->f0x38_32 = 0x3f800000;
                    return;
                }
                a1->f0x38_f32 = f32_fma((float)(4000 - v13), -0.00025f, 1.0f);
                return;
            }
            a1->f0x30_32 = 2;
            v12 = f32_fma(-4000.0f, a1->f0x38_f32, 4000.0f);
        }
        v10 = v3 - f32_to_i32_trunc(v12);
    } else {
        a1->f0x38_32 = 0;
        if (__builtin_expect(!!(!(250.0f > v9)), 1)) {
            return;
        }
        a1->f0x30_32 = 0;
        v10 = v3;
    }
    a1->f0x34_32 = v10;
    return;
}
