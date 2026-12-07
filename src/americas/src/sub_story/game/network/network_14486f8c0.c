#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14486f8c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_140d47120.h"

float sub_14486f8c0(struct s_14486f8c0_0 *a1, uint8_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint128_t v2, v11, v12, v13, v14;
    void *v3;
    uint64_t v4, v5;
    struct s_14486f8c0_32 *v7;
    float v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    if (((a4 > 5) | ((a2 & 0x10) == 0)) != 0) {
        return 0.0f;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a3;
    v3 = (void *)a1->f0x58_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v3 + v5);
        if (v7 == NULL || v7->f0x20_8 != a4) goto continue_b17;
        v8 = v7->f0xc_f32;
        v9 = v7->f0x18_f32;
        v10 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (!(v10 >= v8 - v9) || !(v9 + v8 >= v10)) goto continue_b17;
        v11 = v7->f0x4_64;
        v12 = v_fsub32x4(v2, v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)as_u32(v8), 0, 1, 4, 3), v11, 0, 1, 2, 4));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = v7->f0x10_f32;
        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
        if (!(v17 > v18)) goto continue_b17;
        v19 = v7->f0x14_f32;
        if (!(v19 > v18)) {
            v20 = v17 - v19;
            if (v20 != 0.0f) {
                v21 = v18 - v19;
                if (v21 != 0.0f) {
                    v22 = v21 / v20;
                    v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
                } else {
                    v23 = 0.0f;
                }
            } else {
                v23 = 0.0f;
            }
            v24 = (1.0f - v23) * v7->f0x1c_f32;
        } else {
            v24 = v7->f0x1c_f32;
        }
        v6 = as_u32(f32_max_x86(v24, as_f32(v6)));
    continue_b17:
        v5 = v5 + 8;
    } while (v4 != v5);
    return as_f32(v6);
}
