#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140827cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006dfe0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140250850.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1405d0520.h"
#include "unsorted/140606b60.h"
#include "unsorted/140826460.h"
#include "unsorted/143bb9060.h"
#include "unsorted/143bb9090.h"
#include "unsorted/143bdaea0.h"
#include "unsorted/143bdaec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/145316770.h"
#include "unsorted/1453167c0.h"

int32_t sub_140827cb0(uint128_t a1, struct s_140827cb0_1 *a2, struct s_140827cb0_2 *a3, struct s_140827cb0_3 *a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;
    uint8_t v5;

    v1 = sub_140828110(a1, a2, a3, a4);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        a3->f0x10_64 = a2->f0x620_64;
        *(uint128_u *)a3 = *(uint128_u *)((void *)a2 + 1552);
        v1 = sub_140827d40(a3, a4);
        if ((uint8_t)v1 != 0) {
            v2 = (void *)a2->f0x630_64;
            *(uint128_t *)v2 = v_fmin_x86_32x4(*(uint128_t *)v2, *(uint128_u *)((void *)a2 + 1600));
            v3 = (void *)a2->f0x638_64;
            *(uint128_t *)v3 = v_fmax_x86_32x4(*(uint128_t *)v3, *(uint128_u *)((void *)a2 + 1616));
            v4 = a4->f0x4_32;
            v5 = v4 >= a4->f0x0_32;
            a2->f0x674_8 = a2->f0x674_8 | v5;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
    }
    return v1;
}

int32_t sub_140827d40(struct s_140827d40_0 *a1, struct s_140827d40_1 *a2)
{
    struct s_140827d40_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_140827d40_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0x81_8 & 1) != 0), 0)) {
        v2 = a2->f0x11d4_32;
        v3 = v1->f0x92_8;
        a2->f0x11d4_8 = (int8_t)v2 > v3 ? v2 : (uint32_t)(uint8_t)v3;
    }
    v4 = sub_140827dc0(a1, a2);
    if ((uint8_t)v4 != 0) {
        sub_140827db0(a1->f0x0_64);
        sub_140827e40(a1, a2);
    }
    return v4;
}

void sub_140827db0(struct s_140827db0_0 *a1)
{
    a1->f0x86_8 = a1->f0x86_8 | 0x40;
    return;
}

int8_t sub_140827dc0(struct s_1400854e0_1 *a1, struct s_140827dc0_1 *a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v4;
    uint8_t local_50[40];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != v1) {
        sub_144ff6bf0(local_50);
        a2->f0x4_32 = v2 + 1;
        v3 = (void *)a2 + (uint64_t)v2 * 40;
        v4 = v3 + 8;
        *(v256_u *)v4 = *(v256_u *)local_50;
        *(uint64_u *)(v3 + 40) = *(uint64_u *)&local_50[32];
        v5 = a2->f0xfac_32;
        a2->f0xfac_32 = v5 + 1;
        *(uint32_u *)((void *)a2 + ((uint64_t)v5 << 2) + 4016) = 0;
        sub_1400854e0(v4, a1);
    }
    return v2 != v1;
}

void sub_140827e40(struct s_140827e40_0 *a1, struct s_143bdaec0_1 *a2)
{
    struct s_140827e40_32 *v1;
    struct s_140827e40_33 *v2, *v3;
    uint8_t local_30[24];

    v1 = (struct s_140827e40_32 *)a1->f0x0_64;
    if (v1 != NULL && (v1->f0x7a_8 & 0x40) == 0) {
        if (__builtin_expect(!!(v1->f0x18_32 != -1), 0)) {
            if (v1->f0x1c_32 != -1 || v1->f0x10_64 != -1) {
                v2 = (struct s_140827e40_33 *)a1->f0x8_64;
                if (v2 != NULL) {
                    if (v2->f0x8_32 != -1) {
                        if (v2->f0xc_32 != -1 || v2->f0x0_64 != -1) {
                            sub_143bb9060(a1, local_30);
                            sub_143bdaec0(local_30, a2);
                            v1 = (struct s_140827e40_32 *)a1->f0x0_64;
                        }
                    }
                }
            }
        }
    }
    if (v1 == NULL || (v1->f0x8a_8 & 0x40) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x28_32 == -1), 1)) {
        return;
    }
    if (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1) {
        v3 = (struct s_140827e40_33 *)a1->f0x8_64;
        if (v3 == NULL || v3->f0x18_32 == -1) {
            return;
        }
        if (v3->f0x1c_32 != -1 || v3->f0x10_64 != -1) {
            sub_143bb9090(a1, local_30);
            sub_143bdaec0(local_30, a2);
        }
    }
    return;
}

uint64_t sub_140827f40(struct s_140827f40_0 *a1, struct s_140827f40_1 *a2)
{
    struct s_140827f40_32 *v1;
    struct s_140827f40_1 *v2;
    uint64_t v3;
    struct s_140827f40_33 *v4;
    uint64_t local_38;

    v1 = (struct s_140827f40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = a2;
    } else if ((v1->f0x7a_8 & 0x40) != 0) {
        v2 = a2;
    } else if (v1->f0x18_32 == -1 || (v1->f0x1c_32 == -1 && v1->f0x10_64 == -1)) {
        v2 = a2;
    } else {
        sub_145316770(a1, &local_38);
        v1 = (struct s_140827f40_32 *)a1->f0x0_64;
        v2 = (struct s_140827f40_1 *)local_38;
        if ((uint8_t)sub_140828030(v1, v2) != 0) {
            sub_145316770(a1, &local_38);
            v3 = (uint64_t)&local_38;
            goto L_b6;
        }
    }
    v4 = (struct s_140827f40_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!(v4->f0x8_32 == -1), 1)) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    if (v4->f0xc_32 == -1 && v4->f0x0_64 == -1) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    v4 = (struct s_140827f40_33 *)sub_143bdaea0(v1->f0x7a_8, ((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x7d_8);
    if ((uint8_t)(uint64_t)v4 == 0) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    sub_143bb9060(a1, &local_38);
    v4 = (struct s_140827f40_33 *)sub_140828030(a1->f0x0_64, local_38);
    if ((uint8_t)(uint64_t)v4 == 0) {
        sub_144ff6be0(a2);
        return (uint64_t)v4;
    }
    sub_143bb9060(a1, &local_38);
    v3 = (uint64_t)&local_38;
L_b6:
    v4 = *(ptr_u *)(v3 + 16);
    a2->f0x10_64 = (uint64_t)v4;
    *(uint128_u *)a2 = *(uint128_u *)v3;
    return (uint64_t)v4;
}

int8_t sub_140828030(struct s_140828030_0 *a1, struct s_140828030_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = ((a2->f0x94_8 & 8) == 0) ^ ((a1->f0x94_8 & 8) >> 3);
    }
    return v1;
}

uint128_t sub_140828060(struct s_140828060_0 *a1, struct s_140828060_1 *a2)
{
    struct s_140828060_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_140828060_33 *v4;
    uint128_t v5;
    uint8_t local_28[24];

    v1 = (struct s_140828060_32 *)a1->f0x0_64;
    v2 = v1->f0x8a_8;
    if (__builtin_expect(!!(v1 != NULL && (v2 & 0x40) == 0), 0)) {
        if (v1->f0x28_32 != -1 && (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1)) {
            sub_1453167c0(a1, local_28);
            v3 = (uint64_t)local_28;
            goto L_b5;
        }
    }
    v4 = (struct s_140828060_33 *)a1->f0x8_64;
    if (v4 == NULL) {
        return sub_144ff6be0(a2);
    }
    if (v4->f0x18_32 == -1 || (v4->f0x1c_32 == -1 && v4->f0x10_64 == -1)) {
        return sub_144ff6be0(a2);
    }
    if ((uint8_t)sub_143bdaea0(v2, ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x8d_8) == 0) {
        return sub_144ff6be0(a2);
    }
    sub_143bb9090(a1, local_28);
    v3 = (uint64_t)local_28;
L_b5:
    a2->f0x10_64 = *(uint64_u *)(v3 + 16);
    v5 = *(uint128_u *)v3;
    *(uint128_u *)a2 = v5;
    return v5;
}

int8_t sub_140828110(uint128_t a1, struct s_140828110_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4)
{
    struct s_140828110_32 *v1, *v60;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v20, v22, v24, v25, v28, v31, v32, v35, v38, v39, v45, v46,
        v52, v56, v58, v59;
    uint64_t v3, v7, v13, v14, v15, v16, v17, v19, v27, v29, v33, v36, v40, v44, v48, v49, v50, v51, v53,
        v55, v57;
    struct s_140828110_33 *v4;
    struct s_140828110_34 *v8;
    void *v18, *v21, *v23, *v30, *v34, *v37, *v41, *v42, *v43, *v47, *v61, *v62, *v70, *v71;
    struct s_140827d40_0 *v26;
    struct s_140828110_35 *v54;
    uint128_t v63, v64, v65, v66;
    float v67, v68, v69;
    uint8_t v72;
    uint8_t local_80[40];

    v1 = (struct s_140828110_32 *)a2->f0x610_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v2 = a2->f0x620_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
            return 1;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6) || v4->f0x0_64 == 0) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
            return 1;
        }
    }
    v7 = v1->f0x0_64;
    if (v7 == -1) {
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v8 = (struct s_140828110_34 *)a2->f0x0_64;
    v9 = (v1->f0x8_32 << 16) | v1->f0xc_32;
    if (__builtin_expect(!!((v1->f0x86_8 & 0x40) != 0), 1)) {
        v10 = v8->f0x0_32;
        if (v10 == 0) {
            v11 = 0;
        } else if (v9 == -1) {
            v11 = 0;
        } else {
            v12 = v10 - 1;
            v13 = (uint64_t)v9 * 0xff51afd7ed558ccd;
            v14 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v17 = ((uint32_t)v16 ^ (uint32_t)v15 ^ (uint32_t)((v16 ^ v15) >> 33)) & v12;
            v18 = (void *)v8 + (v17 << 4);
            v19 = *(uint64_u *)(v18 + 8);
            if (v19 == -1) {
                v11 = 0;
            } else {
                v20 = *(uint32_u *)(v18 + 16);
                if (__builtin_expect(!!(v20 == -1), 1)) {
                    v11 = 0;
                } else {
                    v21 = (void *)v8 + 8;
                    v22 = v20;
                    for (;;) {
                        if (__builtin_expect(!!(v19 == v7), 1)) {
                            if (v22 == v9) {
                                v11 = 1;
                                break;
                            }
                        }
                        v17 = (uint32_t)(((v17 << 4) + (uint64_t)v8 - (uint64_t)v21 + 24) >> 4) & v12;
                        v23 = v21 + (v17 << 4);
                        v19 = *(uint64_u *)v23;
                        v24 = *(uint32_u *)(v23 + 8);
                        if (((v24 == -1) | (v19 == -1)) == 1) {
                            v11 = 0;
                            break;
                        }
                        v22 = v24;
                    }
                }
            }
        }
        a4->f0x11d8_32 = (a4->f0x11d8_32 & 0xfffffffe) | v11;
        v25 = a2->f0xc_32;
        if (v25 != 0) {
            v26 = (void *)a2 + 16;
            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4) - 24;
            for (;;) {
                if ((uint8_t)sub_140827d40(v26, a4) == 0) break;
                if (v27 == 0) break;
                v26 = (void *)v26 + 24;
                v27 = v27 - 24;
            }
        }
        if ((*(uint8_t *)(a3->f0x0_64 + 134) & 0x40) == 0) {
            sub_140827d40(a3, a4);
        }
        if (__builtin_expect(!!((uint8_t)sub_1408288c0((void *)a2 + 1552, a4) == 0), 0)) {
            sub_140827dc0((void *)a2 + 1552, a4);
            v28 = a4->f0x1144_32;
            if (v28 != a4->f0x1140_32) {
                v29 = v28;
                v30 = (void *)a4->f0x1148_64;
            } else {
                v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                v30 = (void *)sub_144d9c140(8, ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4));
                v32 = a4->f0x1144_32;
                if (v32 != 0) {
                    memcpy(v30, a4->f0x1148_64, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                }
                v33 = a4->f0x1148_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a4->f0x1148_64 = (uint64_t)v30;
                a4->f0x1140_32 = v31;
                v29 = a4->f0x1144_32;
            }
            a4->f0x1144_32 = v29 + 1;
            v34 = v30 + (uint64_t)(uint32_t)v29 * 24;
            *(uint64_u *)(v34 + 16) = a2->f0x620_64;
            *(uint128_u *)v34 = *(uint128_u *)&a2->f0x610_64;
            sub_144ff6bf0(local_80);
            v35 = a4->f0x1154_32;
            if (v35 != a4->f0x1150_32) {
                v36 = v35;
                v37 = (void *)a4->f0x1158_64;
            } else {
                v38 = (v35 > 1 ? v35 >> 1 : 1) + v35;
                v37 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + ((uint64_t)v38 << 5));
                v39 = a4->f0x1154_32;
                if (v39 != 0) {
                    memcpy(v37, a4->f0x1158_64, ((uint64_t)v39 << 3) + ((uint64_t)v39 << 5));
                }
                v40 = a4->f0x1158_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a4->f0x1158_64 = (uint64_t)v37;
                a4->f0x1150_32 = v38;
                v36 = a4->f0x1154_32;
            }
            a4->f0x1154_32 = v36 + 1;
            v41 = v37 + (uint64_t)(uint32_t)v36 * 40;
            *(uint64_u *)(v41 + 32) = *(uint64_u *)&local_80[32];
            *(v256_u *)v41 = *(v256_u *)local_80;
            sub_1400854e0((uint64_t)(a4->f0x1154_32 - 1) * 40 + a4->f0x1158_64, (void *)a2 + 1552);
        }
        v42 = (void *)a2->f0x630_64;
        *(uint128_t *)v42 = v_fmin_x86_32x4(*(uint128_t *)v42, *(uint128_u *)((void *)a2 + 1600));
        v43 = (void *)a2->f0x638_64;
        *(uint128_t *)v43 = v_fmax_x86_32x4(*(uint128_t *)v43, *(uint128_u *)((void *)a2 + 1616));
        a2->f0xc_32 = 0;
        v44 = a2->f0x620_64;
        a3->f0x10_64 = v44;
        *(uint128_u *)a3 = *(uint128_u *)&a2->f0x610_64;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v45 = v8->f0x0_32;
    v46 = v45 * 75 / 100;
    if (v8->f0x4_32 == v46) {
        v1 = (struct s_140828110_32 *)(uint64_t)v45;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    v47 = (void *)v8 + 8;
    v48 = (uint64_t)v9 * 0xff51afd7ed558ccd;
    v49 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v50 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
    v51 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
    if (__builtin_expect(!!(v45 == 0), 1)) {
        __trap("bp");
    }
    v52 = v45 - 1;
    v53 = v52 & ((uint32_t)v51 ^ (uint32_t)v50 ^ (uint32_t)((v50 ^ v51) >> 33));
    v54 = v47 + (v53 << 4);
    v55 = v54->f0x0_64;
    v56 = v54->f0x8_32;
    if (v55 == v7 && v56 == v9) {
        v1 = (struct s_140828110_32 *)(uint64_t)v45;
        a2->f0x674_8 = a2->f0x674_8 | 1;
        return 1;
    }
    if (((v56 != -1) & (v55 != -1)) == 1) {
        for (;;) {
            v53 = (uint32_t)(((v53 << 4) + ((uint64_t)v8 + 24) - (uint64_t)v47) >> 4) & v52;
            v54 = v47 + (v53 << 4);
            v57 = v54->f0x0_64;
            v58 = v54->f0x8_32;
            if (v57 == v7 && v58 == v9) {
                v1 = (struct s_140828110_32 *)(uint64_t)v45;
                a2->f0x674_8 = a2->f0x674_8 | 1;
                return 1;
            }
            if (((v57 != -1) & (v58 != -1)) == 0) break;
        }
    }
    v59 = v8->f0x4_32;
    if (v59 == v46) {
        __trap("bp");
    }
    v54->f0x0_64 = v7;
    v54->f0x8_32 = v9;
    v8->f0x4_32 = v59 + 1;
    v60 = (struct s_140828110_32 *)a2->f0x610_64;
    v61 = (void *)a2 + 1632;
    v62 = (void *)v60 + 56;
    v63 = *(uint128_u *)v62;
    v64 = v_fsub32x4(*(uint128_t *)v61, v63);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v68 = as_f32(rsqrtss(as_u32(v67)));
    v69 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67)) + a2->f0x670_f32;
    a2->f0x670_f32 = v69;
    *(uint128_t *)v61 = v63;
    v70 = (void *)a2 + 1600;
    *(uint128_t *)v70 = v_fmin_x86_32x4(*(uint128_t *)v70, *(uint128_u *)v62);
    v71 = (void *)a2 + 1616;
    *(uint128_t *)v71 = v_fmax_x86_32x4(*(uint128_t *)v71, v_fadd32x4(v_shuffle32x4(a1, (uint128_t)*(uint32_u *)&g_14929bc7c, -1, -1, 4, -1), *(uint128_u *)v62));
    if (v69 > as_f32((uint32_t)a1)) {
        v72 = ~v60->f0x82_8 & 1;
    } else {
        v72 = 0;
    }
    a2->f0x674_8 = (a2->f0x674_8 & 0xfe) | v72;
    return 0;
}

struct s_1408287f0_0 *sub_1408287f0(struct s_1408287f0_0 *a1, struct s_1408287f0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint128_t v4;

    v1 = (void *)a5;
    a1->f0x0_64 = a6;
    a1->f0x8_64 = 64;
    *(uint128_u *)((void *)a1 + 1552) = *(uint128_u *)a2;
    a1->f0x620_64 = a2->f0x10_64;
    a1->f0x628_64 = a3;
    a1->f0x630_64 = (uint64_t)a4;
    a1->f0x638_64 = (uint64_t)v1;
    v2 = (void *)a1 + 1600;
    *(uint128_t *)v2 = *(uint128_t *)a4;
    v3 = (void *)a1 + 1616;
    *(uint128_t *)v3 = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 1632) = *(uint128_t *)a4;
    a1->f0x670_32 = 0;
    a1->f0x674_8 = a1->f0x674_8 & 0xfe;
    *(uint128_t *)v2 = *(uint128_u *)(a2->f0x0_64 + 56);
    v4 = *(uint128_t *)v2;
    *(uint128_t *)a4 = v4;
    *(uint128_t *)v3 = v_fadd32x4(v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&g_14929bc7c, -1, -1, 4, -1), *(uint128_u *)(a2->f0x0_64 + 56));
    *(uint128_t *)a1->f0x638_64 = *(uint128_t *)v3;
    return a1;
}

int8_t sub_1408288c0(void *a1, struct s_1408288c0_1 *a2)
{
    struct s_144eae720_0 *v1;
    uint64_t v2, v3, v4;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    v1 = (void *)a2 + 8;
    v2 = 0;
    do {
        v3 = sub_144eae720(v1);
        if (v3 == 0) goto continue_1408288f1;
        v4 = *(uint64_u *)v3;
        if (v4 == *(uint64_u *)a1) {
            return 1;
        }
    continue_1408288f1:
        v2 = v2 + 1;
        v1 = (void *)v1 + 40;
    } while (v2 < a2->f0x4_32);
    return 0;
}

uint64_t sub_140828910(uint128_t a1, struct s_140828910_1 *a2, struct s_140828110_2 *a3, struct s_140828110_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_140828110(a1, a2, a3, a4);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = a2->f0xc_32;
        if (v2 == a2->f0x8_32) {
            a2->f0x674_8 = a2->f0x674_8 | 1;
            v1 = v2;
        } else {
            a2->f0xc_32 = v2 + 1;
            v3 = (void *)a2 + (uint64_t)v2 * 24;
            *(uint64_u *)(v3 + 32) = a2->f0x620_64;
            *(uint128_u *)(v3 + 16) = *(uint128_u *)((void *)a2 + 1552);
            v1 = (uint64_t)v2 * 3;
        }
    }
    return v1;
}
