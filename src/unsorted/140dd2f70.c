#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140049600.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14006a130.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14012ac40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140388080.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140450730.h"
#include "unsorted/140450900.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/140500370.h"
#include "unsorted/1405e8cb0.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/140901c60.h"
#include "unsorted/140cb90e0.h"
#include "unsorted/140d774f0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/140dd4530.h"
#include "unsorted/141039a20.h"
#include "unsorted/141551060.h"
#include "unsorted/142264170.h"
#include "unsorted/143507f80.h"
#include "unsorted/1439884f0.h"
#include "unsorted/143ddd250.h"
#include "unsorted/143ddd2c0.h"
#include "unsorted/1440f3d50.h"
#include "unsorted/1440f5a20.h"
#include "unsorted/1440f7010.h"
#include "unsorted/1440f7080.h"
#include "unsorted/14420f0a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f3e740.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f99170.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2530.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145560970.h"
#include "unsorted/1455db8cc.h"

void sub_140dd2f70(struct s_140dd2f70_0 *a1)
{
    uint32_t v1;
    struct s_140dd2f70_32 *v2;
    float v3;
    struct s_140dd3b80_0 *v4;
    struct s_140dd3010_0 *v5;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140dd2f70_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1630_f32;
        if (__builtin_expect(!!(v3 == 0.0f), 0)) {
            sub_140dd3000(v1, 8);
        }
    }
    v4 = (struct s_140dd3b80_0 *)a1->f0x10b0_64;
    if (v4 != NULL) {
        sub_140dd3b80(v4);
    }
    v5 = (struct s_140dd3010_0 *)a1->f0x10c8_64;
    if (v5 != NULL) {
        sub_140dd3010(v5);
    }
    sub_140dd2ff0((void *)a1 + 160); return;
}

void sub_140dd2ff0(struct s_140dd2ff0_0 *a1)
{
    if (a1->f0x268_64 != 0) {
        sub_140dd3370(a1); return;
    }
    return;
}

void sub_140dd3000(uint32_t a1, uint32_t a2)
{
    sub_140dd3320(a1, a2, *(uint32_u *)&g_14abbef40); return;
}

void sub_140dd3010(struct s_140dd3010_0 *a1)
{
    uint32_t v1;
    struct s_1400d0320_1 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_11[1];

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0xfc0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a1->f0x1010_8) != 0), 0)) {
        if ((uint8_t)sub_14501bbd0(a1->f0x14f0_32, a1->f0x1540_8) == 0 && a1->f0x1674_32 == *(uint32_u *)&g_14abbef44 && a1->f0x12e0_8 == 0) {
            v2 = (struct s_1400d0320_1 *)sub_144de7c70(v1);
            if (v2 != NULL) {
                sub_14351aa00(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | ((a1->f0x106f_8 & 0x10) >> 4), local_11, 0);
            }
        }
    }
    v3 = (void *)sub_144e76200();
    v4 = VCALL(v3, 16)(v3, 1, 0);
    a1->f0x1745_8 = (a1->f0x1745_8 & 0xef) | ((uint8_t)v4 << 4);
    sub_140dd30f0(a1); return;
}

void sub_140dd30f0(struct s_140dd30f0_0 *a1)
{
    int32_t v1, v3, v4, v5;
    uint64_t v2;
    uint8_t local_2d;
    uint32_t local_2c;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)class_1466127d0__vf4() != 0), 0)) {
        local_28 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14352d090(a1, &local_2c, &local_28) == 0), 0)) {
            sub_140dd3270(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
        local_2d = 1;
        if ((uint8_t)sub_14352d630(a1, &local_2c, &local_2d) == 0) {
            if (local_2d == 1) {
                a1->f0x1870_32 = *(uint32_u *)&g_14a943768;
            }
            a1->f0x1840_32 = local_2c;
            sub_140dd3270(a1, 0); return;
        }
        if ((uint8_t)sub_14352d810(a1->f0x1874_8) == 0) {
            sub_140dd3270(a1, 1);
            a1->f0x1840_32 = local_2c;
        } else {
            v1 = a1->f0x1834_32;
            v2 = sub_140dd32c0();
            if (__builtin_expect(!!(v1 != 1), 0)) {
                v3 = local_2c;
                if ((uint8_t)v2 != 0) {
                    if (a1->f0x183c_32 == v3) {
                        return;
                    }
                    sub_140dd3270(a1, 1);
                }
                a1->f0x1870_32 = 0;
                a1->f0x1840_32 = v3;
                a1->f0x183c_32 = v3;
            } else {
                if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                    v4 = local_2c;
                    if (a1->f0x183c_32 == v4) {
                        return;
                    }
                    sub_143ddd250(0x151aa2c3, &local_28, 1);
                    a1->f0x1840_32 = v4;
                    a1->f0x183c_32 = v4;
                    return;
                }
                a1->f0x1870_32 = 0;
                v5 = local_2c;
                a1->f0x1840_32 = v5;
                a1->f0x183c_32 = v5;
            }
            sub_14352d840(&local_28);
        }
        return;
    }
    a1->f0x1848_32 = 0;
    sub_140dd3270(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

int8_t class_1466127d0__vf4(void)
{
    struct s_140dd3250_32 *v1;

    v1 = *(ptr_u *)&g_14a02d008;
    return sub_140450900(v1->f0x8_64, v1->f0x10_16, 0xa69693e6);
}

void sub_140dd3270(struct s_140dd3270_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 1)) {
        a1->f0x183c_64 = 0;
        a1->f0x1870_32 = 0;
        a1->f0x1874_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140dd32c0() != 0), 0)) {
        sub_143ddd2c0(0x39dd20a5, 0x151aa2c3); return;
    }
    return;
}

int32_t sub_140dd32c0(void)
{
    if (sub_145073c10() == 0) {
        return 0;
    }
    return sub_140dd32f0(0x151aa2c3);
}

int8_t sub_140dd32f0(uint32_t a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = insert128(u128(0x39dd20a539dd20a5, 0x39dd20a539dd20a5), a1, 32, 32);
    v1 = sub_1405e8cb0(&local_18) != 0;
    return v1;
}

void sub_140dd3320(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140dd3320_32 *v1;
    void *v2;

    v1 = (struct s_140dd3320_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1088_64;
        if (v2 != NULL) {
            sub_140dd3360(v2 + 16, a2, a3); return;
        }
    }
    return;
}

void sub_140dd3360(void *a1, uint32_t a2, uint32_t a3)
{
    if (a2 <= 70) {
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2)) = a3;
    }
    return;
}

void sub_140dd3370(struct s_140dd3370_0 *a1)
{
    struct s_140dd3370_32 *v1, *v22;
    uint32_t v2, v8, v10, v45;
    void *v3, *v26;
    int32_t v4, v6, v7;
    uint8_t v5, v19, v21;
    struct s_140dd3370_33 *v9;
    struct s_1406b8d70_0 *v11;
    uint64_t v12, v27, v42, v43, v44;
    bool v13;
    uint128_t v14, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_140dd3370_36 *v15;
    struct s_140dd3370_37 *v16;
    struct s_14420f0a0_0 *v17;
    struct s_140dd3370_38 *v18;
    struct s_140dd3370_39 *v20;
    float v23;
    struct s_140cb97b0_0 *v24;
    struct s_140439150_0 *v46;
    struct s_145224ba0_1 *v47;
    uint8_t local_4dc[4];
    uint64_t local_4d8;
    uint32_t local_4cc;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[148];
    uint8_t local_2e0[24];
    uint128_t local_2c8;
    uint8_t local_140[216];

    v1 = (struct s_140dd3370_32 *)a1->f0x268_64;
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f99170(v2);
    v4 = a1->f0xf30_32;
    if (__builtin_expect(!!(((v3 == NULL) | (v4 < 0)) == 0), 0)) {
        v5 = (uint8_t)sub_140d90500(v3, (uint32_t)v4);
    } else {
        v5 = 0;
    }
    v6 = a1->f0xf34_32;
    v7 = v6 == -1 ? (uint32_t)v6 : *(uint32_u *)&g_14abbef40 - v6;
    v8 = (uint32_t)sub_140dd3940(a1);
    if (__builtin_expect(!!(v8 != 2), 0)) {
        v9 = (struct s_140dd3370_33 *)a1->f0xf28_64;
        local_4cc = v8;
        v10 = v9->f0x9c_32;
        local_4d8 = (uint64_t)v9;
        v11 = (struct s_1406b8d70_0 *)sub_144fab120(v10);
        v12 = sub_144da28f0(v2);
        v13 = v11 == NULL;
        if ((v13 | ((uint8_t)v12 ^ 1)) == 0) {
            if (*(float_u *)(sub_1406b8d70(v11) + 436) > 0.0f) {
                v14 = *(uint32_u *)(sub_1406b8d70(v11) + 436);
                v15 = (struct s_140dd3370_36 *)sub_144da10f0(v10);
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    v16 = (struct s_140dd3370_37 *)sub_144f3ea40(v15->f0x650_64, 403);
                    if (v16 != NULL && (uint32_t)(((int32_t)(v16->f0xd0_32 << 7) >> 25) - 1) <= 1) {
                        v17 = (struct s_14420f0a0_0 *)sub_145073c10();
                        sub_14420f0a0(v17, local_4d8, v1, v14);
                    }
                }
            }
        }
        v18 = (struct s_140dd3370_38 *)a1->f0xf18_64;
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            v19 = 0;
        } else {
            v20 = (struct s_140dd3370_39 *)sub_144ed0b20(v18->f0xc_32);
            if (v20 == NULL) {
                v19 = v18->f0x18_8;
            } else {
                v21 = v20->f0x204_8;
                if (__builtin_expect(!!(v21 == 1), 0)) {
                    v22 = (struct s_140dd3370_32 *)a1->f0x268_64;
                    local_4d8 = a1->f0xf28_64;
                    if (v13) {
                        v23 = 20.0f;
                    } else {
                        v24 = (struct s_140cb97b0_0 *)sub_1406b8d70(v11);
                        v25 = sub_140cb97b0(v24, local_4d8, v22);
                        v22 = (struct s_140dd3370_32 *)a1->f0x268_64;
                        local_4d8 = a1->f0xf28_64;
                        v23 = as_f32((uint32_t)v25);
                    }
                    v26 = (void *)v22 + 112;
                    local_498 = *(uint128_t *)v26;
                    sub_144dc3790(&local_498, &local_2c8);
                    v27 = local_4d8;
                    local_4a8 = *(uint128_t *)(v27 + 112);
                    sub_144dc3790(&local_4a8, local_468);
                    v28 = v_fsub32x4(local_2c8, *(uint128_u *)local_468);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (__builtin_expect(!!(local_4cc == 0), 0)) {
                        *(uint32_u *)local_4dc = (v27 & 0xffffffffffffff00) | 1;
                        if (!(as_f32((uint32_t)v31) > v23 * v23)) goto L_140dd3627;
                    } else if (!(225.0f > as_f32((uint32_t)v31))) {
                        *(uint32_u *)local_4dc = 0;
                        goto L_140dd3627;
                    }
                    *(uint32_u *)local_4dc = (uint32_t)sub_144ebbed0(local_4d8);
                L_140dd3627:
                    v32 = *(uint128_t *)((void *)v22 + 80);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    local_4b8 = *(uint128_t *)(local_4d8 + 112);
                    sub_144dc3790(&local_4b8, &local_478);
                    local_4c8 = *(uint128_t *)v26;
                    sub_144dc3790(&local_4c8, &local_488);
                    v36 = v_fsub32x4(local_478, local_488);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v39) & v_fmul32x4(rsqrtps(v39), v36), v_fcmp_olt32x4(0, v35) & v_fmul32x4(rsqrtps(v35), v32)), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    if (__builtin_expect(!!(-0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))), 1)) {
                        if (v7 == -1) {
                            if (!(*(float_u *)(sub_144d9f7c0(v22->f0x9c_32) + 5280) >= 2.0f)) goto L_b32;
                        } else if (!((float)v7 > a1->f0xf38_f32 * 1000.0f)) {
                            v19 = 0;
                            goto L_b46;
                        }
                        v42 = *(uint64_u *)&g_146df5b88;
                        v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
                        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                        a1->f0xf34_32 = *(uint32_u *)&g_14abbef40;
                        *(uint64_u *)&g_146df5b88 = v44;
                        a1->f0xf38_f32 = f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fff), 4.5777764e-5f, 1.5f);
                        v45 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v43 & 0x7fff) * 0.022888184f) + 250;
                        goto L_b33;
                    }
                    if (v7 != -1) {
                        if (*(uint8_t *)local_4dc == 0) {
                            v19 = 0;
                            goto L_b46;
                        }
                        a1->f0xf34_32 = 0xffffffff;
                        v45 = 1500;
                        goto L_b33;
                    }
                L_b32:
                    if (*(uint8_t *)local_4dc == 0) {
                        v19 = 0;
                        goto L_b6;
                    }
                    v45 = 1500;
                L_b33:
                    v46 = (struct s_140439150_0 *)sub_144eda820(v22->f0x9c_32);
                    if (local_4cc == 0 && v46 != NULL) {
                        sub_140439150(v46, 1, 1, 3.0f, 0);
                        local_4d8 = a1->f0xf28_64;
                    }
                    sub_1452a2590(local_468);
                    v47 = (struct s_145224ba0_1 *)local_4d8;
                    *(uint32_u *)&local_468[144] = 0xe4df46d5;
                    sub_145224ba0(local_468, v47, 0);
                    sub_140908a10(&local_2c8, 0, 121, v45, local_468, 1, 1);
                    sub_1452a2530(a1->f0x268_64, (void *)a1 + 3888, &local_2c8, 1);
                    sub_1452a2430(local_140);
                    sub_1452a2430(local_2e0);
                    return;
                }
                v19 = v21 == 2;
            }
        }
    } else if (v5 != 0) {
        a1->f0xf30_32 = 0xffffffff;
        v19 = 0;
    } else {
        v19 = 0;
    }
    if (v7 != -1) {
    L_b46:
        if ((!((float)v7 > a1->f0xf38_f32 * 1000.0f) | v5) == 0) {
            a1->f0xf30_64 = 0xffffffffffffffff;
        }
    }
L_b6:
    if (((v5 | v19) & 1) != 0 || a1->f0xf34_32 != -1) {
        return;
    }
    sub_140dd3a50(a1, 0, 0);
    a1->f0xf30_32 = 0xffffffff;
    return;
}

int32_t sub_140dd3940(struct s_140dd3940_0 *a1)
{
    struct s_140dd3940_32 *v1;
    uint32_t v2, v3;
    struct s_140dd3940_36 *v4;
    struct s_140dd3940_37 *v5;
    uint16_t v6;
    int32_t v7, v9;
    uint64_t v8, v10;

    if (__builtin_expect(!!(a1->f0xf11_8 != 1), 1)) {
        return 2;
    }
    v1 = (struct s_140dd3940_32 *)a1->f0xf28_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = *(uint32_u *)(a1->f0x268_64 + 156);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        return 2;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v2) + 4264) + 3250) & 0x84) != 0) {
        return 2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140dd3940_36 *)sub_144fab120(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_1439884f0(*(uint32_u *)v4->f0x1a0_64) != 0) {
            return 2;
        }
    }
    v5 = (struct s_140dd3940_37 *)sub_144da10f0(v3);
    v6 = v5->f0x3c0_64;
    if (__builtin_expect(!!(((uint8_t)v6 & 8) != 0), 0)) {
        v7 = v5->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v8 << 2) + 850) << 16 == 0x1830000) {
                    return 0;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (!((v6 >> 13) & 1)) {
        return 2;
    }
    v9 = v5->f0x3b8_32;
    if (v9 < 1) {
        return 2;
    }
    v10 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v5 + (v10 << 2) + 850) << 16 != 0xcd0000) {
        v10 = v10 + 1;
        if ((uint64_t)v9 == v10) {
            return 2;
        }
    }
    return 1;
}

void sub_140dd3a50(struct s_140dd3a50_0 *a1, uint8_t a2, struct s_1408b0940_1 *a3)
{
    struct s_140dd3a50_33 *v1, *v4;
    struct s_140dd3a50_35 *v2;
    struct s_140dd3a50_34 *v3;

    a1->f0xf11_8 = a2;
    if (a2 == 0) {
        a1->f0xf12_8 = 0;
    }
    sub_144fdb1c0((void *)a1 + 3872, a3);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = (struct s_140dd3a50_33 *)a1->f0xf18_64;
        if (v1 != NULL) {
            sub_14048aae0(v1);
            v2 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
        a1->f0xf18_64 = 0;
        return;
    }
    v3 = (struct s_140dd3a50_34 *)a1->f0x268_64;
    v4 = (struct s_140dd3a50_33 *)a1->f0xf18_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
    }
    v4 = (struct s_140dd3a50_33 *)sub_141551060();
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        a1->f0xf18_64 = (uint64_t)v4;
        sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
    }
    v4->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v4->f0x8_32 = 0;
    }
    v4->f0xc_64 = 0x1ffff0001ffff;
    v4->f0x14_32 = 0x1ffff;
    v4->f0x18_8 = v4->f0x18_8 & 0xfc;
    a1->f0xf18_64 = (uint64_t)v4;
    sub_14048b180(v4, a3, v3->f0x9c_32, 1); return;
}

void sub_140dd3b80(struct s_140dd3b80_0 *a1)
{
    uint32_t v1, v12, v15, v21, v24, v30, v33, v41;
    void *v2, *v4, *v5, *v11, *v14, *v16, *v17, *v18, *v23, *v25, *v26, *v27, *v32, *v34, *v35, *v36,
        *v42, *v43, *v49;
    uint64_t v3, v9, v44, v50;
    struct s_14103b250_0 *v6, *v10;
    struct s_14103b600_2 *v7;
    struct s_14103b600_1 *v8;
    v256_t v13, v19, v20, v22, v28, v29, v31, v37, v38;
    uint8_t v39;
    struct s_140dd3b80_42 *v40;
    uint128_t v45, v46;
    struct s_145560970_0 *v47;
    struct s_140dd4530_3 *v48;
    struct s_140dd4530_3 *v51;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_36c[4];
    uint8_t local_368[32];
    uint8_t local_348[40];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[88];
    uint8_t local_2a0[544];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x16a4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 5896;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 9);
        for (;;) {
            *(uint32_u *)(v2 - 12) = 0;
            v4 = v2 - 8;
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 1)) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(v2 - 16) = 15;
            *(uint64_u *)v4 = 0;
            if (v3 == 640) break;
            v2 = v2 + 640;
            v3 = v3 - 640;
        }
    }
    a1->f0x16a4_32 = 0;
    if (__builtin_expect(!!((a1->f0x4d0_8 & 4) == 0), 1)) {
        return;
    }
    v6 = (struct s_14103b250_0 *)a1->f0x8_64;
    v7 = (struct s_14103b600_2 *)sub_14103d610(v6);
    local_388 = 0;
    local_398 = 0;
    v8 = (struct s_14103b600_1 *)sub_144f3e740(v6, 0);
    v9 = sub_14103b250(a1->f0x8_64);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    if ((uint32_t)v9 == -1) {
        return;
    }
    sub_14012ac40(a1, 1);
    v10 = (struct s_14103b250_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        sub_1440f5a20(v10, (uint32_t)v9, &local_388, &local_398);
    } else {
        sub_14103b600(v10, v8, v7, &local_388, &local_398);
    }
    v11 = (void *)a1 + 5808;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v12 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v12 + 1;
    v13 = *(v256_u *)local_2f8;
    v14 = v11 + (uint64_t)v12 * 640;
    *(v256_u *)(v14 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v14 = v13;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v15 = *(uint32_u *)&local_2f8[76];
        v16 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v14 + 60) = *(uint64_u *)&local_2f8[60];
        v17 = v14 + 80;
        *(ptr_u *)v17 = v14 + 88;
        v18 = v14 + 72;
        *(uint64_u *)v18 = 15;
        if (v15 != 0) {
            sub_1440f7010(v18, v15);
            memcpy(*(uint64_u *)v17, v16, (uint64_t)v15 << 5);
            *(uint32_u *)(v14 + 76) = v15;
            v16 = *(ptr_u *)&local_2f8[80];
        }
        v19 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v14 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v14 + 568) = v19;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v16 == NULL) | ((void *)local_2a0 == v16)) == 0) {
            sub_144d9c130(v16);
        }
    } else {
        *(uint64_u *)(v14 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v14 + 80) = v14 + 88;
        *(uint64_u *)(v14 + 72) = 15;
        v20 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v14 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v14 + 600) = v20;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    *(uint8_t *)&local_2f8[58] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v21 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v21 + 1;
    v22 = *(v256_u *)local_2f8;
    v23 = v11 + (uint64_t)v21 * 640;
    *(v256_u *)(v23 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v23 = v22;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v24 = *(uint32_u *)&local_2f8[76];
        v25 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v23 + 60) = *(uint64_u *)&local_2f8[60];
        v26 = v23 + 80;
        *(ptr_u *)v26 = v23 + 88;
        v27 = v23 + 72;
        *(uint64_u *)v27 = 15;
        if (v24 != 0) {
            sub_1440f7010(v27, v24);
            memcpy(*(uint64_u *)v26, v25, (uint64_t)v24 << 5);
            *(uint32_u *)(v23 + 76) = v24;
            v25 = *(ptr_u *)&local_2f8[80];
        }
        v28 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v23 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v23 + 568) = v28;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v25 == NULL) | ((void *)local_2a0 == v25)) == 0) {
            sub_144d9c130(v25);
        }
    } else {
        *(uint64_u *)(v23 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v23 + 80) = v23 + 88;
        *(uint64_u *)(v23 + 72) = 15;
        v29 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v23 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v23 + 600) = v29;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    *(uint8_t *)&local_2f8[58] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)&local_2f8[80] = local_2a0;
    *(uint64_u *)&local_2f8[72] = 15;
    *(uint64_u *)&local_2f8[60] = 0;
    *(v256_u *)&local_2a0[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a0[480] = v256(0, 0, 0, 0);
    *(uint128_t *)local_2f8 = local_388;
    *(uint128_u *)&local_2f8[43] = 0;
    *(uint128_t *)&local_2f8[32] = 0;
    *(uint128_t *)&local_2f8[16] = local_398;
    v30 = a1->f0x16a4_32;
    a1->f0x16a4_32 = v30 + 1;
    v31 = *(v256_u *)local_2f8;
    v32 = v11 + (uint64_t)v30 * 640;
    *(v256_u *)(v32 + 27) = *(v256_u *)&local_2f8[27];
    *(v256_u *)v32 = v31;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v33 = *(uint32_u *)&local_2f8[76];
        v34 = *(ptr_u *)&local_2f8[80];
        *(uint64_u *)(v32 + 60) = *(uint64_u *)&local_2f8[60];
        v35 = v32 + 80;
        *(ptr_u *)v35 = v32 + 88;
        v36 = v32 + 72;
        *(uint64_u *)v36 = 15;
        if (v33 != 0) {
            sub_1440f7010(v36, v33);
            memcpy(*(uint64_u *)v35, v34, (uint64_t)v33 << 5);
            *(uint32_u *)(v32 + 76) = v33;
            v34 = *(ptr_u *)&local_2f8[80];
        }
        v37 = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v32 + 600) = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v32 + 568) = v37;
        *(uint32_u *)&local_2f8[76] = 0;
        if (((v34 == NULL) | ((void *)local_2a0 == v34)) == 0) {
            sub_144d9c130(v34);
        }
    } else {
        *(uint64_u *)(v32 + 60) = *(uint64_u *)&local_2f8[60];
        *(ptr_u *)(v32 + 80) = v32 + 88;
        *(uint64_u *)(v32 + 72) = 15;
        v38 = *(v256_u *)&local_2a0[512];
        *(v256_u *)(v32 + 568) = *(v256_u *)&local_2a0[480];
        *(v256_u *)(v32 + 600) = v38;
        *(uint32_u *)&local_2f8[76] = 0;
    }
    v39 = a1->f0x4d0_8;
    if (__builtin_expect(!!((v39 & 1) != 0), 0)) {
        v40 = (struct s_140dd3b80_42 *)sub_1440f3d50(a1);
        v41 = v40->f0x4_32;
        if ((v39 & 8) != 0) {
            if (v41 != 0) {
                v42 = (void *)v40 + 8;
                v43 = (void *)a1 + 7728;
                v44 = 0;
                do {
                    v45 = local_388;
                    v46 = local_398;
                    v47 = *(ptr_u *)&g_14a210cb0;
                    *(uint128_t *)local_348 = 0;
                    *(uint32_u *)&local_348[24] = 4;
                    *(uint64_u *)&local_348[32] = 0;
                    *(ptr_u *)local_2f8 = a1;
                    *(ptr_u *)&local_2f8[8] = v42;
                    *(ptr_u *)&local_2f8[16] = v11;
                    *(ptr_u *)&local_2f8[24] = v43;
                    *(ptr_u *)local_368 = local_2f8;
                    *(ptr_u *)&local_368[8] = (void *)sub_1440f7080;
                    *(uint64_u *)&local_348[16] = 0x400000010;
                    *(uint32_u *)&local_348[8] = 12;
                    *(ptr_u *)&local_368[16] = (void *)sub_14226c570;
                    *(ptr_u *)&local_368[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_2f8[32] = v45;
                    *(uint128_t *)&local_2f8[48] = v46;
                    sub_1400548c0(v47, local_36c, local_368, local_348);
                    v44 = v44 + 1;
                    v42 = v42 + 40;
                    v11 = v11 + 640;
                    v43 = v43 + 128;
                } while (v44 < v40->f0x4_32);
            }
        } else if (v41 != 0) {
            v48 = (void *)v40 + 8;
            v49 = (void *)a1 + 7728;
            v50 = 0;
            do {
                local_308 = *(uint128_t *)(v11 + 16);
                local_318 = *(uint128_t *)v11;
                sub_140dd4530(a1, &local_318, &local_308, v48, v11, v49);
                v50 = v50 + 1;
                v11 = v11 + 640;
                v48 = (void *)v48 + 40;
                v49 = v49 + 128;
            } while (v50 < v40->f0x4_32);
        }
    } else {
        v51 = (struct s_140dd4530_3 *)sub_140d79430(a1);
        local_68 = *(uint128_t *)((void *)a1 + 5824);
        local_78 = *(uint128_t *)v11;
        sub_140dd4530(a1, &local_78, &local_68, v51, v11, (void *)a1 + 7728);
    }
    sub_140dd4510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 16), a1);
    sub_140dd4510(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088), a1);
    return;
}

void sub_140dd4510(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140dd4510_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaa18;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
