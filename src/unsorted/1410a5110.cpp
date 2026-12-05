#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a5110.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140032520.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1404b52b0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404f7610.h"
#include "unsorted/140551300.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140676e10.h"
#include "unsorted/140901c60.h"
#include "unsorted/140be5180.h"
#include "unsorted/140d7c210.h"
#include "unsorted/140d7f7b0.h"
#include "unsorted/142571130.h"
#include "unsorted/1425711d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f7ab60.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144f7ac70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14528cc50.h"
#include "unsorted/1454198d0.h"
#include "unsorted/145491cc0.h"
#include "unsorted/145491cd0.h"

int8_t class_146476120::vf5()
{
    struct s_1410a5110_32 *v1;
    struct s_1410a5110_33 *v2;
    struct s_1410a5110_34 *v3;
    uint64_t v4, v17;
    struct s_1400b25e0_0 *v5;
    struct s_1410a5110_35 *v6;
    struct s_1410a5110_36 *v7;
    struct s_1450a1410_0 *v8;
    void *v9, *v10, *v12;
    float v11, v13, v14, v16;
    struct s_1410a5110_38 *v15;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = (struct s_1410a5110_32 *)this->f0x10_64;
    v2 = (struct s_1410a5110_33 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_1410a5110_34 *)v1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = (struct s_1410a5110_35 *)sub_144db7a60(v1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1410a5110_36 *)sub_1450bd950(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1450a1410_0 *)sub_144d9f7c0(v2->f0x9c_32);
    v9 = ((char *)((void *)v7)) + 672;
    sub_1410a5ac0(this, v5, v2, ((struct s_1410a5ac0_3 *)(((char *)((void *)v7)) + 1840)));
    v10 = ((char *)((void *)v7)) + (uint64_t)*(uint32_u *)(this->f0x8_64 + 104) * 544;
    v11 = *(float_u *)(((char *)(v10)) + 4392);
    v12 = ((char *)(v10)) + 4388;
    v13 = *(float_u *)v12;
    if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v11)) & v_fcmp_olt32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v13))) & 1) == 0) {
        v11 = v13;
    }
    sub_1410a5420(v9, ((struct s_140005a50_0 *)(local_88)));
    v14 = *(float_u *)&local_88[8];
    v15 = (struct s_1410a5110_38 *)sub_144e63cf0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
    if (__builtin_expect(!!(v15 != NULL && (uint8_t)(v15->f0xc_8 - 3) >= 254), 1)) {
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, local_88);
        v14 = *(float_u *)&local_88[8] - v15->f0x28_f32;
    }
    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)(v10)) + 4416)));
    v16 = *(float_u *)(((char *)(v10)) + 4424) - v14;
    sub_140d7c8c0(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)), v5, v16 + v11, v16 + *(float_u *)v12, ((uint64_t)(v8)));
    sub_1410a5390(v5, ((struct s_140032520_53 *)(v9)), v8);
    sub_1410a5350(v5, v7->f0x2dc_32);
    sub_1410a5620(v5, v2, v9);
    v17 = sub_1401ff310(v5, 0xf13a33f3);
    *(uint8_t *)local_88 = (as_f32((uint32_t)sub_1401ff510(v5, 0xf13a33f3)) > 0.0f) & (uint8_t)v17;
    sub_140264ac0(v5, 0xbff67458, local_88, 0x8000);
    return 1;
}

void sub_1410a5350(struct s_1404b8950_0 *a1, uint32_t a2)
{
    sub_1404b8950(a1, 0x579657a, ((void *)(a2 != 2 ? (a2 == 0 ? (uint64_t)&g_14647653c : (uint64_t)&g_146476538) : (uint64_t)&g_146476540)), 0x8000); return;
}

void sub_1410a5390(struct s_140264ac0_0 *a1, struct s_1410a5390_1 *a2, struct s_1450a1410_0 *a3)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint8_t local_1b[1];
    uint8_t local_1a[1];
    uint8_t local_19;

    local_19 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(a1, 0x769eff71, &local_19, 0x8000,   &v1);
    if (a3 != NULL) {
        v1 = sub_1454198d0(a3);
        if ((uint8_t)v1 != 0) {
            if (a2->f0x44_32 == 1) {
                v2 = 1;
            } else {
                v3 = sub_140d7c660(((struct s_140d7c660_0 *)(a2)));
                v2 = (uint8_t)v3 < 3;
            }
            v4 = (uint64_t)local_1a;
            goto L_b8;
        }
    }
    if (a2->f0x44_32 == 1) {
        v2 = 1;
    } else {
        v5 = sub_140d7c660(((struct s_140d7c660_0 *)(a2)));
        v2 = (uint8_t)v5 < 3;
    }
    v4 = (uint64_t)local_1b;
L_b8:
    *(uint8_t *)v4 = v2;
    sub_140264ac0(a1, 0x60256e8f, ((void *)(v4)), 0x8000);
    return;
}

uint64_t sub_1410a5420(void *a1, struct s_142571130_0 *a2)
{
    struct s_1410a54f0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140be5a70_0 *)(((char *)(a1)) + 96));
    sub_1410a54f0(v1, ((struct s_140005a50_0 *)(&local_58)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v1 = ((struct s_140be5a70_0 *)(((char *)(a1)) + 288));
        sub_1410a54f0(v1, ((struct s_140005a50_0 *)(&local_68)));
        v2 = movemask32x4(v_fcmp_olt32x4(local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v3 = ~(uint8_t)v2;
        if ((v3 & 7) != 0) {
            *(uint128_t *)a2 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
    }
    return sub_1410a54f0(v1, a2);
}

uint128_t sub_1410a54f0(struct s_1410a54f0_0 *a1, struct s_142571130_0 *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v11, v12;
    uint32_t v3, v7, v8;
    struct s_1410a54f0_33 *v5;
    struct s_1410a5a80_0 *v6;
    struct s_1410a54f0_32 *v9;
    v256_t v10;
    uint8_t local_58[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_145491cc0)(a1->f0x30_32, a1->f0x34_8,   &v2);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = *(uint32_u *)v1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (struct s_1410a5a80_0 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        } else {
            v6 = NULL;
        }
        if (sub_1410a5a80(v6) != 0) {
            return sub_14057be60(v3, a2);
        }
    }
    v9 = (struct s_1410a54f0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if (__builtin_expect(!!(((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1), 1)) {
            return sub_142571130(a2, v9);
        }
        v10 = *(v256_u *)(((char *)((void *)v9)) + 64);
        *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)v9)) + 80);
        *(v256_u *)local_58 = v10;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        v2 = sub_1425711d0(a2, local_58);
    }
    return v2;
}

void sub_1410a5620(struct s_1400b25e0_0 *a1, struct s_1450718c0_0 *a2, void *a3)
{
    struct s_1410a5620_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v9, v11, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v7, v8, v13, v17;
    struct s_1410a5620_33 *v10;
    uint64_t v14;
    uint8_t local_b0[8];
    uint8_t local_a8[16];

    v1 = (struct s_1410a5620_32 *)sub_1450718b0(a2, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_a8, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_a8))))), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_b0, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(*(uint64_u *)local_b0))))), v2);
    } else {
        v4 = 0;
        v3 = 0;
    }
    v5 = v_shuffle32x4(v4, v3, 0, 4, 2, 3);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    if (!(1e-6f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & v9)))) {
        v10 = (struct s_1410a5620_33 *)sub_145073c10();
        v11 = v10->f0x180_32;
        v12 = v10->f0x1a0_32;
        v13 = v10->f0x198_f32;
        v14 = *(uint64_u *)atan2f;
        v15 = ((fn_t)v14)(*(uint128_u *)(((char *)((void *)v10)) + 400) ^ u128(0x8000000080000000, 0x8000000080000000), v10->f0x194_32, v9, 1e-6f);
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) + -1.0f), ((fn_t)v14)(v12, v11), v15);
        v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)((fn_t)v14)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3));
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v16, as_u32(v17), 0, 32), insert128(v16, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v17 + -6.2831855f), 0, 32));
        v19 = cosf(v18);
        v20 = as_u128(sinf(v18)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v20, v19, 0, 4, -1, -1);
        v22 = v_shuffle32x4(v21, v20, 0, 1, 2, 4);
        sub_140be5a10(a3, local_a8);
        v23 = *(uint128_t *)local_a8;
        v24 = v_fmul32x4(v21, v21);
        v25 = v_fmul32x4(v23, v23);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v21, v23);
        v30 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7))));
        v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fmul32x4(v32, v32);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38));
        *(float_u *)local_b0 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v30, v30, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f;
        sub_14017c310(a1, 0x3946e3eb, local_b0, 0x8000);
        return;
    }
    sub_1400b25e0(a1, 0x3946e3eb); return;
}

void *sub_1410a5a80(struct s_1410a5a80_0 *a1)
{
    struct s_1410a5a80_0 *v1;

    if (a1 != NULL) {
        v1 = a1;
        while (v1->f0x30_8 != 2) {
            v1 = (struct s_1410a5a80_0 *)sub_144de6230(v1->f0x9c_32);
            if (v1 == NULL) {
                a1 = NULL;
                return (void *)a1;
            }
        }
    }
    return (void *)a1;
}

uint64_t sub_1410a5ac0(struct class_146476120 *a1, struct s_14017c310_0 *a2, struct s_1404f7610_1 *a3, struct s_1410a5ac0_3 *a4)
{
    uint8_t v1, v10, v12;
    struct s_1410a5ac0_32 *v2;
    void *v3, *v4, *v89;
    uint128_t v5, v6, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v87, v88, v90, v91,
        v93, v108;
    struct s_144f7ab60_0 *v7;
    uint32_t v9, v11;
    float v29, v30, v41, v86, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120;
    struct s_1410a5ac0_33 *v78;
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[52];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a4->f0x1650_8;
    if (v1 == 255) {
        return v1;
    }
    v2 = (struct s_1410a5ac0_32 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)a4)) + (uint64_t)v1 * 24 + 64)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)a3)) + 112;
    local_128 = *(uint128_t *)v3;
    sub_144dc3790(&local_128, &local_1b8);
    v4 = ((char *)((void *)a3)) + 80;
    v5 = *(uint128_t *)v4;
    sub_1404f7610(local_1d8, a3);
    v6 = *(uint128_t *)local_1d8;
    sub_140be5ba0(local_1d8);
    v7 = (struct s_144f7ab60_0 *)sub_140677150(a4);
    if (v7 == NULL) {
        local_e8 = local_1b8;
        sub_145491cd0(v2->f0x1204_32, ((void *)(v2->f0x1208_64)), local_158, &local_e8);
        *(v256_u *)local_1d8 = *(v256_u *)local_158;
    } else {
        local_138 = local_1b8;
        sub_144f7ac70(v7, local_158, &local_138);
        *(uint128_t *)local_1d8 = *(uint128_t *)local_158;
        sub_144f7ab60(v7, ((struct s_140005a50_0 *)(local_158)));
        *(uint128_t *)&local_1d8[16] = *(uint128_t *)local_158;
    }
    v8 = *(uint128_t *)local_1d8;
    v9 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v10 = ~(uint8_t)v9;
    if ((v10 & 7) != 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    }
    v11 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_1d8[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v12 = ~(uint8_t)v11;
    if (__builtin_expect(!!((v12 & 7) != 0), 0)) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | v12;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v5);
    v18 = *(uint128_t *)v3;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v19, v19, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    *(uint128_t *)local_158 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    sub_1404b52b0(a2, 0x77ddbcff, local_158, 0x8000);
    v26 = local_1b8;
    v27 = v_fsub32x4(v26, *(uint128_u *)local_1d8);
    *(uint128_t *)&local_18c[20] = v26;
    v28 = v_fmul32x4(v27, v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    *(uint32_u *)local_18c = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
    sub_14017c310(a2, 0x682331a3, local_18c, 0x8000);
    v31 = *(uint64_u *)&local_1d8[16];
    *(uint128_t *)&local_18c[36] = v6;
    v32 = v_fmul32x4(v31, v27);
    sub_144f7ac60(&local_f8);
    v33 = *(uint128_t *)&local_1d8[16];
    v34 = local_f8;
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7))), v27);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    sub_1404b52b0(a2, 0xe9284407, &local_1d8[16], 0x8000);
    local_190 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    sub_14017c310(a2, 0xf06c15ce, &local_190, 0x8000);
    local_194 = as_u32(f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36)));
    sub_14017c310(a2, 0x96d1ed7a, &local_194, 0x8000);
    v37 = *(uint128_t *)&local_1d8[16];
    v38 = v_fmul32x4(v17, v17);
    *(uint64_u *)&local_18c[4] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_18c[12] = 0x7fffffff7fffffff;
    v39 = v_fmul32x4(v37, v37);
    v40 = v_fmul32x4(v17, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = (uint128_t)as_u32(v41 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))));
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = rsqrtps(v44);
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_shuffle32x4(v42, v42, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v48 = v_fmul32x4(v46, v46);
    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
    v50 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v51 = rsqrtps(v49);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v49);
    v53 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v54 = v_select32x4(v46, v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v50, v52));
    v55 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v56 = v_fcmp_ole32x4(0, v_fmuladd32x4(v55, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v53, v_shuffle32x4(v37, v37, 2, 0, 5, 7)))));
    v57 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)&local_18c[20]);
    local_198 = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v56, v56, 1, 3), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    sub_14017c310(a2, 0x8c3f631d, &local_198, 0x8000);
    v63 = v_fmul32x4(v62, v62);
    v64 = (uint128_t)as_u32(v41 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))));
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = rsqrtps(v65);
    v67 = v_fmul32x4(v62, v17);
    v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v_shuffle32x4(v68, v68, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v69 & *(uint128_u *)&local_18c[4];
    v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
    v72 = v_fmul32x4(v69, v69);
    v73 = v_fmuladd32x4(v_fmul32x4(v72, v72), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v74 = rsqrtps(v71);
    v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v71);
    v76 = v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v73, v75));
    v77 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v62, v62, 2, 0, 5, 7))));
    local_19c = as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v77, v77, 1, 3), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.295776f);
    sub_14017c310(a2, 0x111e7c1a, &local_19c, 0x8000);
    v78 = (struct s_1410a5ac0_33 *)a1->f0x8_64;
    v79 = sub_140d7f7b0(((struct s_140d7f7b0_0 *)(((char *)((void *)v78)) + 32)), *(uint32_u *)local_18c, __noarg, __noarg);
    v80 = ~insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v79))), 0, 32);
    sub_144f7ac60(&local_108);
    v81 = *(uint128_t *)&local_1d8[16];
    v82 = local_108;
    v83 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
    v84 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
    v85 = v_fmul32x4(v17, v_fmuladd32x4(v84, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v83, v_shuffle32x4(v82, v82, 2, 0, 5, 7)))));
    v86 = as_f32((uint32_t)v80) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    v87 = insert128(v80, as_u32(v86), 0, 32);
    local_1dc = as_u32(v86);
    sub_144f7ac60(&local_118);
    v88 = local_118;
    v89 = ((char *)((void *)a1)) + 96;
    v90 = *(uint128_t *)v89;
    v91 = v_fmul32x4(v_fmuladd32x4(v84, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v83, v_shuffle32x4(v88, v88, 2, 0, 5, 7)))), *(uint128_u *)&local_18c[36]);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v90, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v81) & v_fcmp_ole32x4(v81, v_fadd32x4(v90, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        a1->f0x78_16 = 257;
    } else {
        v92 = a1->f0x70_f32;
        v93 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v92 < 0.0f), v80, (uint128_t)as_u32(v92));
        v94 = as_f32((uint32_t)v93) - as_f32((uint32_t)v80);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v93, as_u32(v94), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v94) > v78->f0x18_f32) {
            a1->f0x78_16 = 257;
        }
    }
    *(uint128_t *)v89 = *(uint128_t *)&local_1d8[16];
    a1->f0x70_32 = v80;
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0x517bd877) != 0), 0)) {
        if (a1->f0x78_8 == 1) {
            a1->f0x40_f32 = v86;
            v95 = a1->f0x30_f32;
            v96 = *(float_u *)&g_14abbef4c;
            v97 = v95 - v86;
            if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95)), f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v97) ^ 0x80000000), v97)) || (v98 = a1->f0x34_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v98) ^ 0x80000000), v98)))), 0)) {
                v99 = a1->f0x38_f32;
                if (__builtin_expect(!!(!(1e-6f > v99)), 0)) {
                    v100 = a1->f0x34_f32;
                    v101 = f32_fma(v96 * (v99 + v99), a1->f0x3c_f32, 1.0f);
                    v102 = v99 * v99 * v96;
                    v103 = v102 * v96;
                    v104 = 1.0f / (v101 + v103);
                    v105 = f32_fma(v95, v101, f32_fma(v100, v96, v86 * v103)) * v104;
                    a1->f0x30_f32 = v105;
                    a1->f0x34_f32 = v104 * f32_fma(v102, v86 - v95, v100);
                    v87 = insert128(v80, as_u32(v105), 0, 32);
                } else {
                    a1->f0x30_f32 = v86;
                    a1->f0x34_32 = 0;
                }
            } else {
                a1->f0x30_f32 = v86;
            }
            v106 = as_f32((uint32_t)v87) - v86;
            if (0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v87, as_u32(v106), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v106)) {
                a1->f0x78_8 = 0;
            }
            v86 = as_f32((uint32_t)v87);
            goto L_b11;
        }
    }
    a1->f0x40_f32 = v86;
    a1->f0x30_f32 = v86;
    a1->f0x34_32 = 0;
L_b11:
    v107 = as_f32((uint32_t)v80) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
    v108 = insert128(v80, as_u32(v107), 0, 32);
    local_1a0 = as_u32(v86);
    sub_14017c310(a2, 0x517bd877, &local_1a0, 0x8000);
    sub_14017c310(a2, 0x2ae0d14b, &local_1dc, 0x8000);
    if (__builtin_expect(!!((uint8_t)sub_1401ff310(a2, 0xc09dede8) != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x79_8 == 1), 0)) {
            a1->f0x58_f32 = v107;
            v109 = a1->f0x48_f32;
            v110 = *(float_u *)&g_14abbef4c;
            v111 = v109 - v107;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v109) ^ 0x80000000), v109)), f32_max_x86(as_f32(as_u32(v107) ^ 0x80000000), v107)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v111) ^ 0x80000000), v111)) || (v112 = a1->f0x4c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v112) ^ 0x80000000), v112)))) {
                v113 = a1->f0x50_f32;
                if (!(1e-6f > v113)) {
                    v114 = a1->f0x4c_f32;
                    v115 = f32_fma(v110 * (v113 + v113), a1->f0x54_f32, 1.0f);
                    v116 = v113 * v113 * v110;
                    v117 = v116 * v110;
                    v118 = 1.0f / (v115 + v117);
                    v119 = f32_fma(v109, v115, f32_fma(v114, v110, v117 * v107)) * v118;
                    a1->f0x48_f32 = v119;
                    a1->f0x4c_f32 = v118 * f32_fma(v116, v107 - v109, v114);
                    v108 = (uint128_t)as_u32(v119);
                } else {
                    a1->f0x48_f32 = v107;
                    a1->f0x4c_32 = 0;
                }
            } else {
                a1->f0x48_f32 = v107;
            }
            v120 = as_f32((uint32_t)v108) - v107;
            if (0.01f > f32_max_x86(as_f32((uint32_t)(insert128(v108, as_u32(v120), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v120)) {
                a1->f0x79_8 = 0;
            }
            v107 = as_f32((uint32_t)v108);
            goto L_b14;
        }
    }
    a1->f0x58_f32 = v107;
    a1->f0x48_f32 = v107;
    a1->f0x4c_32 = 0;
L_b14:
    local_1a4 = as_u32(v107);
    v2 = (struct s_1410a5ac0_32 *)sub_14017c310(a2, 0xc09dede8, &local_1a4, 0x8000);
    return (uint64_t)v2;
}
