#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006170.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140271360.h"
#include "unsorted/140353450.h"
#include "unsorted/140388080.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1405cb8f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a170c0.h"
#include "unsorted/140aab060.h"
#include "unsorted/140b19020.h"
#include "unsorted/140b1c260.h"
#include "unsorted/140c91500.h"
#include "unsorted/141090a90.h"
#include "unsorted/14112eff0.h"
#include "unsorted/141fab870.h"
#include "unsorted/141fab8c0.h"
#include "unsorted/141fab8f0.h"
#include "unsorted/141faba30.h"
#include "unsorted/141fabab0.h"
#include "unsorted/141fabb00.h"
#include "unsorted/141fabc50.h"
#include "unsorted/141fabd10.h"
#include "unsorted/14238f470.h"
#include "unsorted/1423c2710.h"
#include "unsorted/1427f23c0.h"
#include "unsorted/1427f36d0.h"
#include "unsorted/1427f3700.h"
#include "unsorted/1427f3800.h"
#include "unsorted/1427f3960.h"
#include "unsorted/1427f3990.h"
#include "unsorted/142a80150.h"
#include "unsorted/142a80190.h"
#include "unsorted/142a811b0.h"
#include "unsorted/1440f7920.h"
#include "unsorted/144da6540.h"
#include "unsorted/144edd090.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/1454739b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14583ef70.h"

void sub_140bbaec0(void *a1)
{
    sub_140bbaf50(a1 + 0x88ab0);
    sub_140bbb140(a1 + 0x888d8);
    sub_140bbaf00(a1 + 0x8cc50);
    sub_140bbb080(a1 + 0x8cd18); return;
}

void sub_140bbaf00(struct s_140bbaf00_0 *a1)
{
    if ((uint8_t)sub_140bbaf40(a1->f0x50_32, a1->f0x54_32) == 0) {
        if ((uint8_t)sub_140006170(a1->f0x58_32) == 0) {
            return;
        }
    }
    sub_1423c2b90(a1); return;
}

int8_t sub_140bbaf40(uint32_t a1, uint32_t a2)
{
    return (a1 != 0) & (a2 != 0);
}

uint64_t sub_140bbaf50(struct s_140bbaf50_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v7;
    uint32_t v3;
    uint8_t v5;
    float v8;
    uint8_t local_30[24];

    v1 = *(ptr_u *)&g_14999abb0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (void *)a1 + 16;
    memcpy(v6, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    if (a1->f0x6ec_f32 > 0.0f) {
        sub_144fa0510(v6, 0.0, 0.0);
    }
    v7 = VCALL(v1, 5)(v1);
    v8 = (float)(int32_t)VCALL(v1, 4)(v1);
    *(uint64_u *)local_30 = 0;
    *(float_u *)&local_30[8] = v8;
    *(float_u *)&local_30[12] = (float)(int32_t)v7;
    *(uint64_u *)&local_30[16] = 0x3f80000000000000;
    return sub_1451d1b40(v6, local_30);
}

void sub_140bbb080(struct s_140bbb080_0 *a1)
{
    struct s_142a80150_0 *v1;
    struct s_142a80190_0 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((uint8_t)VCALL(a1, 2)(a1)   == 0), 1)) {
        return;
    }
    if (a1->f0x1410_32 == 8 && a1->f0x1400_64 == 0) {
        return;
    }
    v1 = (struct s_142a80150_0 *)sub_142a811b0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint64_t)v1 == a1->f0x1400_64 && a1->f0x1408_64 != 0) {
        v2 = (struct s_142a80190_0 *)sub_142a811b0(a1, 1);
        if (v2 != NULL) {
            sub_142a80190(v2);
        }
    }
    v3 = a1->f0x1410_32;
    if (__builtin_expect(!!(v3 != 8), 0)) {
        sub_14583f7b0(v1, v3, 1);
        a1->f0x1410_32 = 8;
    }
    if ((uint64_t)v1 == a1->f0x1400_64) {
        if ((uint8_t)sub_142a80150(v1) == 0) {
            a1->f0x1400_64 = 0;
        }
    }
    return;
}

int8_t sub_140bbb130(struct s_140bbb130_0 *a1)
{
    return a1->f0xc_32 != 0;
}

uint128_t sub_140bbb140(struct s_140bbb140_0 *a1)
{
    struct s_1454739b0_0 *r12;
    struct s_140bbb140_32 *v1;
    struct s_140bbb140_33 *v2, *v14;
    struct s_140bbb140_34 *v3;
    uint64_t v4, v8, v9, v11, v12, v15, v21, v27, v29, v30, v42, v45, v53, v54, v55;
    struct s_140bbb140_35 *v5;
    struct s_1405cb8f0_2 *v6;
    uint32_t v7, v10, v17, v18, v20, v31, v43, v46, v47, v56, v57, v70, v72, v73;
    struct s_140bbb140_36 *v13, *v34;
    struct s_140bbb140_37 *v16;
    struct s_140bbb140_38 *v19;
    struct s_1440f7920_0 *v22;
    struct s_140bbb140_39 *v23;
    uint8_t v24, v26, v28, v32, v39, v44, v48, v49, v74, v75, v76, v77, v80;
    struct s_140bbb140_40 *v25;
    bool v33, v36, v58, v71;
    uint128_t v35, v37, v38, v40, v41, v51, v52;
    void *v50;
    float v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v78, v79;
    uint8_t local_1e4;
    uint8_t local_1e3;
    uint8_t local_1e2[2];
    uint8_t local_1e0[32];
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[212];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_14238f470((void *)a1 + 288);
    }
    a1->f0x1c8_8 = a1->f0x1c9_8;
    a1->f0x1c9_8 = 0;
    sub_140a170c0(a1, v1);
    v2 = (struct s_140bbb140_33 *)sub_140b19180(v1);
    if (v2 == NULL) {
        *(uint64_u *)local_1b8 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_140bbb140_34 *)v2->f0x78_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x28_64;
        }
        *(uint64_u *)local_1b8 = v4;
    }
    local_1c0 = (uint64_t)v3;
    v5 = (struct s_140bbb140_35 *)sub_144f3e7f0(v1, 0);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1405cb8f0_2 *)v5->f0x28_64;
    }
    v7 = v1->f0x9c_32;
    v8 = sub_144f3a1d0(v7);
    if (v8 == 0) {
        v9 = 0;
        v10 = v7;
        v11 = 0;
    } else {
        r12 = (struct s_1454739b0_0 *)(v8 + 5136);
        v9 = sub_1454739b0(r12, 0);
        v11 = sub_1454739b0(r12, 1);
        v10 = v1->f0x9c_32;
    }
    *(uint64_u *)&local_1b8[8] = v9 != 0 ? v9 : v11;
    v12 = sub_140b19100(v10, v2, local_1b8, &local_1c0);
    v13 = *(ptr_u *)local_1b8;
    *(uint32_u *)local_1e0 = 0;
    v14 = (uint8_t)v12 != 0 ? NULL : v2;
    *(uint8_t *)local_1e2 = 0;
    v15 = sub_1427f23c0(a1, v1, v13, local_1e2);
    v16 = *(ptr_u *)&g_14a02d008;
    *(uint32_u *)&local_1e0[28] = v15;
    v17 = *(uint32_u *)(v16->f0x8_64 + ((uint64_t)a1->f0x19c_32 << 3) + 4);
    v18 = v1->f0x9c_32;
    *(uint32_u *)&local_1e0[4] = v17;
    v19 = (struct s_140bbb140_38 *)sub_144da6540(v18);
    if (v19 == NULL) {
        v20 = v18;
        v21 = 0;
    } else {
        v22 = (struct s_1440f7920_0 *)v19->f0x10b0_64;
        if (v22 == NULL) {
            v20 = v18;
            v21 = 0;
        } else {
            v21 = (uint32_t)sub_1440f7920(v22, a1->f0x180_64);
            v20 = v1->f0x9c_32;
        }
    }
    v23 = (struct s_140bbb140_39 *)sub_14520f7a0(v20);
    *(uint64_u *)&local_1e0[8] = v21;
    if (v23 == NULL || (v23->f0x10_8 & 1) == 0) {
        v24 = 0;
    } else {
        v24 = (int32_t)v23->f0x1c4_32 > 1;
    }
    v25 = *(ptr_u *)&g_14ab760c8;
    local_1e4 = v17 == 0;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = sub_140c92020(v25->f0x9c_32, v1) != 0;
    }
    v27 = sub_141fab870(a1, v20, local_1e4);
    v28 = v24 | (uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    v29 = sub_1450aa5d0(v1->f0x9c_32, 1);
    local_1e3 = v27;
    if (__builtin_expect(!!((v26 != 0 || (((uint8_t)v27 ^ 1) & v28) != 0) && *(uint8_t *)local_1e2 == 0), 0)) {
        v30 = *(uint64_u *)&local_1e0[8];
        *(uint64_u *)&local_1e0[8] = (v30 & 0xffffffffffffff00) | (((uint8_t)v30 | (uint8_t)v29) ^ 1);
    } else {
        *(uint64_u *)&local_1e0[8] = 0;
    }
    if (*(uint32_u *)&local_1e0[4] != 0) {
        v31 = 0xc2a42e95;
    } else {
        v32 = local_1e4;
        *(ptr_u *)&local_1e0[16] = v13;
        v31 = (uint32_t)sub_1405cb8f0(a1, v1, v13, v14, v32);
        if (((v6 == NULL) | v28 | (v14 == NULL)) == 0) {
            v31 = (uint32_t)sub_1405cb8f0(a1, v1, v6, 0, v32);
        }
        v13 = *(ptr_u *)&local_1e0[16];
    }
    a1->f0x174_32 = (uint32_t)sub_1427f36d0(v31);
    v33 = v13 == NULL;
    if (v33) {
        v26 = v26 | v28;
        v34 = NULL;
    } else {
        if ((*(uint8_t *)(v13->f0x10_64 + 871) & 4) != 0) {
            v35 = 0x3f800000;
            goto L_b38;
        }
        v26 = v26 | v28;
        v34 = v13;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140b1c260)(a1, v1, v34, local_1e0, v26,   &v35);
L_b38:
    v36 = *(uint32_u *)&local_1e0[4] != 0;
    ((int8_t (*)(FD_ANYARGS))sub_141fab8c0)(a1,   &v37);
    v38 = sub_141090a90(a1, v14);
    v39 = *(uint64_u *)&local_1e0[8];
    v40 = sub_140aab060(a1, v1, v39, v36);
    v41 = sub_141fab8f0(a1, v1, v39, v36);
    *(uint8_t *)&local_1e0[16] = (uint8_t)sub_14112eff0(a1, v1);
    *(uint32_u *)&local_1e0[24] = (uint32_t)sub_141faba30(a1);
    v42 = sub_141fabab0(a1, v13);
    v43 = v1->f0x9c_32;
    v44 = local_1e4;
    *(uint8_t *)&local_1e0[4] = v42;
    *(uint8_t *)&local_1e2[1] = (uint8_t)sub_141fabb00(a1, v43, v44);
    v45 = sub_140271360(a1);
    v46 = a1->f0x174_32;
    local_1e4 = v45;
    if (__builtin_expect(!!(((v46 != 1) | (v39 ^ 1)) != 0), 0)) {
        v47 = v43;
        v48 = 0;
    } else if ((uint8_t)sub_140b1c5d0(a1, 7, local_1e0) != 0) {
        v47 = v43;
        v48 = 1;
    } else {
        if (v33) {
            v49 = 0;
        } else {
            v50 = (void *)v13->f0x10_64;
            v49 = (*(uint8_t *)(v50 + 859) & 0x20) >> 5;
        }
        if (!(as_f32((uint32_t)v35) >= 0.0f) || v49 != 0) {
            v47 = v43;
            v48 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1427f3700)(*(uint64_u *)&local_1b8[8], __noarg, v1,   &v51);
            v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v1->f0x9c_32;
            v35 = ~insert128(v52, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v51)) < 0.0001f), 0, 32) & v51;
            v48 = 0;
        }
    }
    v53 = sub_141fabc50(a1, v47, local_1c0);
    v54 = sub_1427f3800(a1);
    v55 = sub_141fabd10(a1);
    a1->f0x1ca_8 = 0;
    *(v256_u *)&local_1a8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    v56 = *(uint32_u *)(a1->f0x78_64 + 1192);
    if (v56 != 0) {
        *(uint32_u *)&local_1a8[208] = 1;
        *(uint32_u *)&local_1a8[16] = v56;
        *(ptr_u *)local_1a8 = &local_1a8[16];
        *(uint64_u *)&local_1a8[8] = 1;
    }
    v57 = a1->f0x38_32;
    v58 = v57 == v31;
    if (v58) {
        if (a1->f0x64_32 == (uint32_t)v54) goto L_140bbb69b;
    } else {
        sub_1427f3960((void *)a1 + 56, v31, local_1a8, 0xc896a308);
    }
    sub_1427f3960((void *)a1 + 100, (uint32_t)v54, local_1a8, 0xfcdf7249);
    if ((uint32_t)v54 != 0) {
        a1->f0x1c4_32 = *(uint32_u *)&g_14a943768;
    }
L_140bbb69b:
    if (__builtin_expect(!!((uint8_t)sub_1403534a0(a1->f0x1c4_32) != 0 && 1e-6f > f32_max_x86(as_f32((uint32_t)v40 ^ 0x80000000), as_f32((uint32_t)v40))), 0)) {
        v40 = 0x42c80000;
    }
    if (__builtin_expect(!!(v58), 0)) {
        v59 = a1->f0x44_f32;
        v60 = *(float_u *)local_1e0;
        v61 = v59 - as_f32((uint32_t)v35);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59)), f32_max_x86(as_f32((uint32_t)v35 ^ 0x80000000), as_f32((uint32_t)v35))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61))) {
            sub_1427f3990((void *)a1 + 68, v35, local_1a8, 0x78d8b39e);
        }
        v62 = a1->f0x4c_f32;
        v63 = v62 - v60;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62)), f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63))) {
            sub_1427f3990((void *)a1 + 76, v60, local_1a8, 0xb030e85a);
        }
        v64 = a1->f0x50_f32;
        v65 = v64 - as_f32((uint32_t)v38);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64)), f32_max_x86(as_f32((uint32_t)v38 ^ 0x80000000), as_f32((uint32_t)v38))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65))) {
            sub_1427f3990((void *)a1 + 80, v38, local_1a8, 0xb1d33bd1);
        }
        v66 = a1->f0x54_f32;
        v67 = v66 - as_f32((uint32_t)v40);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66)), f32_max_x86(as_f32((uint32_t)v40 ^ 0x80000000), as_f32((uint32_t)v40))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67))) {
            sub_1427f3990((void *)a1 + 84, v40, local_1a8, 0xbe14289f);
        }
        v68 = a1->f0x58_f32;
        v69 = v68 - as_f32((uint32_t)v41);
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68)), f32_max_x86(as_f32((uint32_t)v41 ^ 0x80000000), as_f32((uint32_t)v41))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69))) {
            sub_1427f3990((void *)a1 + 88, v41, local_1a8, 0x391baa52);
        }
    } else {
        v70 = *(uint32_u *)local_1e0;
        sub_1427f3990((void *)a1 + 68, v35, local_1a8, 0x78d8b39e);
        sub_1427f3990((void *)a1 + 76, v70, local_1a8, 0xb030e85a);
        sub_1427f3990((void *)a1 + 80, v38, local_1a8, 0xb1d33bd1);
        sub_1427f3990((void *)a1 + 84, v40, local_1a8, 0xbe14289f);
        sub_1427f3990((void *)a1 + 88, v41, local_1a8, 0x391baa52);
    }
    v71 = v57 != v31;
    if (v71 || a1->f0x60_32 != (uint32_t)v55) {
        sub_1427f3960((void *)a1 + 96, (uint32_t)v55, local_1a8, 0xcc86f708);
    }
    v72 = *(uint32_u *)&local_1e0[24];
    if (v71 || a1->f0x5c_32 != v72) {
        sub_1427f3960((void *)a1 + 92, v72, local_1a8, 0xe8abc762);
    }
    if (v71 || a1->f0x68_32 != (uint32_t)v53) {
        sub_1427f3960((void *)a1 + 104, (uint32_t)v53, local_1a8, 0xe052785f);
    }
    v73 = *(uint32_u *)&local_1e0[28];
    if (v71 || a1->f0x6c_32 != v73) {
        sub_1427f3960((void *)a1 + 108, v73, local_1a8, 0xdafe58f9);
    }
    if (v71) {
        sub_1427f39c0((void *)a1 + 112, v48, local_1a8, 0xba3ceb08);
    } else if (((a1->f0x70_8 ^ v48) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 112, v48, local_1a8, 0xba3ceb08);
    }
    if (v71) {
        sub_1427f39c0((void *)a1 + 113, v39, local_1a8, 0x60258d24);
    } else if (((a1->f0x71_8 ^ v39) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 113, v39, local_1a8, 0x60258d24);
    }
    v74 = *(uint8_t *)&local_1e2[1];
    if (v71) {
        sub_1427f39c0((void *)a1 + 114, v74, local_1a8, 0x7aa8775a);
    } else if (((a1->f0x72_8 ^ v74) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 114, v74, local_1a8, 0x7aa8775a);
    }
    v75 = *(uint8_t *)local_1e2;
    if (v71 || a1->f0x73_8 != v75) {
        sub_1427f39c0((void *)a1 + 115, v75, local_1a8, 0x89eba74c);
    }
    v76 = *(uint8_t *)&local_1e0[16];
    if (v71) {
        sub_1427f39c0((void *)a1 + 116, v76, local_1a8, 0x519eef5e);
    } else if (((a1->f0x74_8 ^ v76) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 116, v76, local_1a8, 0x519eef5e);
    }
    v77 = *(uint8_t *)&local_1e0[4];
    if (v71) {
        sub_1427f39c0((void *)a1 + 117, v77, local_1a8, 0xfd39cf1a);
    } else if (((a1->f0x75_8 ^ v77) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 117, v77, local_1a8, 0xfd39cf1a);
    }
    if (v71) {
        sub_1427f39c0((void *)a1 + 118, local_1e3, local_1a8, 0x3b8d5bf1);
    } else if (((a1->f0x76_8 ^ local_1e3) & 1) != 0) {
        sub_1427f39c0((void *)a1 + 118, local_1e3, local_1a8, 0x3b8d5bf1);
    }
    if (v71 || (v78 = a1->f0x48_f32, v79 = v78 - as_f32((uint32_t)v37), !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78)), f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37))) * 1e-12f >= f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79)))) {
        sub_1427f3990((void *)a1 + 72, v37, local_1a8, 0xd64e5020);
    }
    v80 = local_1e4;
    if (!v71) {
        if (((a1->f0x77_8 ^ v80) & 1) == 0) {
            return sub_14238f470((void *)a1 + 288);
        }
    }
    sub_1427f39c0((void *)a1 + 119, v80, local_1a8, 0x7f00005d);
    return sub_14238f470((void *)a1 + 288);
}
