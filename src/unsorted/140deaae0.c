#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140deaae0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14013d760.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140421850.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/1450975b0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145311de0.h"
#include "unsorted/145334830.h"
#include "unsorted/145451d80.h"

void sub_140deaae0(struct class_14665a4f0 *a1)
{
    struct s_140deaae0_32 *v1;
    struct s_140deaae0_33 *v2;
    float v3, v4, v5, v6, v8, v9, v10, v11, v12, v16, v17, v18, v19, v27, v28, v29, v30, v31, v32, v43,
        v44, v46, v47, v48, v49, v51, v52, v53;
    struct s_140deaae0_34 *v7;
    struct s_140deaae0_35 *v13;
    void *v14, *v40;
    uint128_t v15, v20, v21, v22, v23, v24, v25, v26, v36, v38, v42, v45;
    uint64_t v33;
    struct s_140deaae0_36 *v34;
    struct s_140deaae0_37 *v35;
    struct s_1405fda70_0 *v37;
    uint32_t v39;
    struct s_1405fda70_1 *v41;
    struct s_140deaae0_38 *v50;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_70[24];

    v1 = (struct s_140deaae0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140deaae0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1604_f32;
    v4 = v2->f0x160c_f32;
    if (v4 != v3 && v3 > 0.0f) {
        v4 = f32_min_x86(v3, 10.0f);
        v5 = v4 + v3;
        v2->f0x160c_f32 = v4;
        v6 = 2.0f / v5;
        v2->f0x1608_f32 = v5 * 0.5f;
        v2->f0x17e4_f32 = v6;
        v2->f0x17e0_f32 = v6;
    }
    v7 = (struct s_140deaae0_34 *)sub_145451d80(v2);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0xd0_f32;
        if (v8 != 1.0f) {
            v9 = v4 * v8;
            if (v9 > 0.0f) {
                v10 = f32_min_x86(v9, 10.0f);
                v2->f0x160c_f32 = v10;
                v11 = v3 + v10;
                v12 = 2.0f / v11;
                v2->f0x1608_f32 = v11 * 0.5f;
                v2->f0x17e4_f32 = v12;
                v2->f0x17e0_f32 = v12;
            }
        }
    }
    v13 = (struct s_140deaae0_35 *)sub_145311de0(a1);
    sub_144ff9ee0(v13, &local_a8, 0);
    v14 = (void *)v1 + 112;
    local_e8 = *(uint128_t *)v14;
    sub_144dc3790(&local_e8, &local_b8);
    v15 = v_fsub32x4(local_b8, local_a8);
    v16 = as_f32((uint32_t)sub_140deb040(v2->f0x1610_32, v2->f0x1614_32));
    if (__builtin_expect(!!(v16 > 0.0f), 0)) {
        v17 = f32_min_x86(v16, 10.0f);
        v2->f0x160c_f32 = v17;
        v18 = v17 + v2->f0x1604_f32;
        v19 = 2.0f / v18;
        v2->f0x1608_f32 = v18 * 0.5f;
        v2->f0x17e4_f32 = v19;
        v2->f0x17e0_f32 = v19;
    }
    if ((int8_t)v2->f0x15d5_8 <= -1 || (a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        v20 = *(uint32_u *)&g_14a9508e4;
        sub_144ff9ee0(v13, &local_c8, 0);
        local_f8 = *(uint128_t *)v14;
        sub_144dc3790(&local_f8, &local_d8);
        v21 = v_fsub32x4(local_d8, local_c8);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        if ((v_fcmp_uge32x4(v26, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v27 = *(float_u *)&g_14a9508e8;
            v28 = (as_f32((uint32_t)v26) - v27) / (*(float_u *)&g_14a9508e4 - v27);
            v29 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v28 < 1e-6f), 0, 32), u128(0x4974240049742400, 0x4974240049742400), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(1.0f, v28)), 0, 32)));
            if (v29 > v2->f0x160c_f32) {
                if (v29 > 0.0f) {
                    v30 = f32_min_x86(v29, 10.0f);
                    v2->f0x160c_f32 = v30;
                    v31 = v30 + v2->f0x1604_f32;
                    v32 = 2.0f / v31;
                    v2->f0x1608_f32 = v31 * 0.5f;
                    v2->f0x17e4_f32 = v32;
                    v2->f0x17e0_f32 = v32;
                }
            }
        }
    }
    v33 = sub_144f3a1d0(v1->f0x9c_32);
    if (v33 != 0) {
        v34 = (struct s_140deaae0_36 *)sub_1450975b0(v33 + 5136, 0);
        if (v34 != NULL) {
            v35 = (struct s_140deaae0_37 *)v34->f0x28_64;
            v36 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            if (v35 == NULL) {
                v37 = NULL;
            } else {
                v37 = (struct s_1405fda70_0 *)v35->f0x28_64;
            }
            v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v39 = v34->f0x14_32;
            v40 = (void *)v34->f0x348_64;
            if (v40 == NULL) {
                v41 = NULL;
            } else {
                v41 = (struct s_1405fda70_1 *)VCALL(v40, 11)(v40, 0.0);
            }
            v42 = sub_1405fda70(v37, v41, v39);
            sub_1405fd8f0(local_70, 0xd3fa20dc);
            *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
            *(uint8_t *)&local_98[16] = 0;
            *(ptr_u *)local_98 = (void *)&g_1466ceab0;
            *(uint32_u *)&local_98[32] = 0;
            if ((uint8_t)sub_145334830(v34, local_70, local_98) != 0) {
                v43 = *(float_u *)&local_98[32];
            } else {
                v43 = 1.0f;
            }
            v44 = v43 * as_f32((uint32_t)v42);
            v45 = (uint128_t)as_u32(v44 * v44);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v46 = *(float_u *)&g_14a9509d4 * v2->f0x160c_f32;
                if (v46 > 0.0f) {
                    v47 = f32_min_x86(v46, 10.0f);
                    v2->f0x160c_f32 = v47;
                    v48 = v47 + v2->f0x1604_f32;
                    v49 = 2.0f / v48;
                    v2->f0x1608_f32 = v48 * 0.5f;
                    v2->f0x17e4_f32 = v49;
                    v2->f0x17e0_f32 = v49;
                }
            }
        }
    }
    v50 = (struct s_140deaae0_38 *)sub_144f200a0(v13->f0x48_32);
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        if ((uint8_t)sub_144eb1320(v50->f0x9c_32) != 0) {
            v51 = *(float_u *)&g_14a9508e0 * v2->f0x1608_f32;
            if (v51 > 0.0f) {
                v52 = f32_min_x86(v51, 10.0f);
                v2->f0x160c_f32 = v52;
                v2->f0x1608_f32 = v52;
                v53 = 1.0f / v52;
                v2->f0x17e4_f32 = v53;
                v2->f0x17e0_f32 = v53;
            }
        }
    }
    return;
}

uint128_t sub_140deb040(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 >= a2), 0)) {
        a1 = 0xbf800000;
    }
    return a1;
}
