#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9abd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140be3690.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/14501ee50.h"
#include "unsorted/145155df0.h"
#include "unsorted/14527f5c0.h"

uint64_t sub_140d9abd0(struct s_140d9abd0_0 *a1, struct s_140d9abd0_1 *a2, float a3, struct s_140d9abd0_3 *a4)
{
    uint32_t v1, v15;
    struct s_140d9abd0_32 *v2;
    struct s_140d9abd0_33 *v3;
    struct s_140d9abd0_34 *v4;
    struct s_140d9abd0_35 *v5;
    struct s_14501ee50_0 *v6;
    struct s_140d9abd0_36 *v7, *v8;
    uint128_t v9, v10, v11, v16, v17, v19, v20, v21, v26, v27, v33;
    float v12, v13, v22, v23, v24, v28, v29, v30, v31, v32, v34, v35;
    uint8_t v14;
    uint64_t v18;
    bool v25;
    uint64_t local_140;
    uint8_t local_138[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d9abd0_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (int8_t)v2->f0x38_8 > -1) {
        v3 = (struct s_140d9abd0_33 *)sub_144dd79f0(v1);
        if (v3 != NULL) {
            v4 = (struct s_140d9abd0_34 *)v3->f0x11e8_64;
            if (v4 != NULL) {
                class_1461bf888__ctor_5((struct class_1461bf888 *)local_138);
                v2 = (struct s_140d9abd0_32 *)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (uint64_t)v2;
                }
            }
        }
        v5 = (struct s_140d9abd0_35 *)sub_144d9f7c0(v1);
        v6 = (struct s_14501ee50_0 *)sub_144da10f0(v1);
        v7 = (struct s_140d9abd0_36 *)sub_14527f5c0(a1, 0, 0, 1);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v8 = v7;
        } else {
            v8 = (struct s_140d9abd0_36 *)sub_144fa1860(v1);
            if ((int8_t)v8->f0xe58_8 >= 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v9);
                sub_1406becf0();
                *(uint64_u *)&local_138[16] = 0x3f00000000000000;
                *(uint128_t *)local_138 = 0;
                *(uint8_t *)&local_138[24] = 2;
                sub_144e2d0f0(local_138, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9) + 3.1415927f), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32)), insert128(v9, as_u32(as_f32((uint32_t)v9) + -6.2831855f), 0, 32)));
                sub_144e2c700(v5, local_138);
                v2 = (struct s_140d9abd0_32 *)sub_14501ee50(v6);
                if (v2 == NULL) {
                    v10 = 0;
                } else {
                    v2 = (struct s_140d9abd0_32 *)VCALL(v2, 138)(v2,   &v11);
                    v10 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 5.0f), 0, 32);
                }
                v12 = as_f32((uint32_t)v10) * *(float_u *)&g_14abbef4c;
                v13 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v12)), 0, 32)));
                if (!f32_unordered(v13, v13)) {
                    v5->f0x1654_f32 = v13;
                }
                if (a4 == NULL) {
                    return (uint64_t)v2;
                }
                a4->f0x14_32 = 0x3f800000;
                return (uint64_t)v2;
            }
        }
        v14 = 0.0f >= a3;
        if (((a2 == NULL) | v14) != 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | v14;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_138, a2->f0x2b58_16, a2->f0x2b5a_8);
        v15 = *(uint32_u *)&g_14a9b3f50;
        v16 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_138), v15) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_140, a2->f0x2b54_16, a2->f0x2b56_8);
        v17 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_140), v15,   &v18);
        v19 = v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), v17, 0, 1, -1, 4);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = f32_min_x86(1.0f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))));
        v25 = !(v24 > 0.01f);
        if (!v25) {
            ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v26);
            v27 = atan2f(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
            v28 = f32_max_x86(as_f32((uint32_t)v27 ^ 0x80000000), as_f32((uint32_t)v27));
            if (!(1.5707964f > v28)) {
                v29 = as_f32((uint32_t)v27);
            } else {
                v30 = f32_fma(v28, 0.76394373f, -0.2f);
                v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))) * as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32) & 0x3fc90fdb));
            }
            v31 = as_f32((uint32_t)v26) + v29;
            *(uint64_u *)&local_138[16] = 0x3f00000000000000;
            *(uint128_t *)local_138 = 0;
            *(uint8_t *)&local_138[24] = 2;
            sub_144e2d0f0(local_138, v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v31 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31 + 3.1415927f), insert128(v26, as_u32(v31), 0, 32), insert128(v26, as_u32(v31 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v31 + -6.2831855f), 0, 32)));
            v18 = sub_144e2c700(v5, local_138);
        }
        if (a4 != NULL) {
            a4->f0x14_f32 = v24;
        }
        if (((uint8_t)(uint64_t)v7 | v25) != 0) {
            return (v18 & 0xffffffffffffff00) | (uint8_t)v25;
        }
        v2 = (struct s_140d9abd0_32 *)sub_14501ee50(v6);
        if (v2 == NULL) {
            v32 = 0.0f;
        } else {
            v2 = (struct s_140d9abd0_32 *)VCALL(v2, 138)(v2,   &v33);
            v32 = as_f32((uint32_t)v33);
        }
        v34 = v24 * a3 * v32 * *(float_u *)&g_14abbef4c;
        v35 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v34 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v34)), 0, 32)));
        if (!f32_unordered(v35, v35)) {
            v5->f0x1654_f32 = v35;
        }
    }
    return (uint64_t)v2;
}
