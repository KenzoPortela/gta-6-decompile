#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae0d90.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_145412610.h"

void sub_144ae0d90(struct s_144ae0d90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    int32_t v11, v12, v14, v16, v18, v20, v21, v22;
    uint32_t v13, v24;
    uint64_t v15, v17;
    void *v19, *v23;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 64), v1);
    v6 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v7 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v_shuffle32x4(v4, v5, 0, 4, 2, 3)), v_shuffle32x4(v4, v2, 0, 4, -1, -1), v_shuffle32x4(v3, v5, 0, 4, 2, 3)), v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    if ((int32_t)v7 > (int32_t)(uint32_t)(v7 >> 32)) {
        return;
    }
    v8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v1, 1, 2, 6, 7));
    v9 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v_shuffle32x4(v3, v3, 1, 2, 6, 7)), v8)));
    v10 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 1, 2, 6, 7), v_shuffle32x4(v5, v5, 1, 2, 6, 7)), v8)));
    if ((v_sext32to64x2((uint64_t)v_sgt32x4(v9, v10)) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return;
    }
    v11 = f32_to_i32_trunc(a1->f0x10_f32);
    v12 = f32_to_i32_trunc(a1->f0x18_f32);
    v13 = (uint32_t)(v10 >> 32) + 1;
    v14 = f32_to_i32_trunc(a1->f0x14_f32);
    v15 = (uint32_t)v7;
    for (;;) {
        v16 = ((int32_t)v15 % v11 + v11) % v11;
        v17 = (uint32_t)v9;
        for (;;) {
            v18 = ((int32_t)v17 % v14 + v14) % v11;
            v19 = (void *)a1->f0x50_64;
            v20 = (uint32_t)(v9 >> 32);
            do {
                v21 = (v20 % v12 + v12) % v12;
                v22 = (uint32_t)sub_145412610(a1, (uint32_t)v16, (uint32_t)v18, (uint32_t)v21, 0);
                if (v22 >= 0) {
                    v23 = v19 + (uint64_t)(uint32_t)v22 * 24;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x80;
                }
                v24 = v20 + 1;
                v20 = v24;
            } while (v13 != (uint32_t)v20);
            if (__builtin_expect(!!((uint32_t)v17 != (uint32_t)v10), 0)) {
                v17 = (uint32_t)(v17 + 1);
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((uint32_t)v15 != (uint32_t)(v7 >> 32)), 1)) {
            v15 = (uint32_t)(v15 + 1);
        } else {
            break;
        }
    }
    return;
}
