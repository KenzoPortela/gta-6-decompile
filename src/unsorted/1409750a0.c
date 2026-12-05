#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409750a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051d40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140299090.h"
#include "unsorted/140465670.h"
#include "unsorted/1405902f0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14072fac0.h"
#include "unsorted/1409759f0.h"
#include "unsorted/140982670.h"
#include "unsorted/140a42a50.h"
#include "unsorted/141284260.h"
#include "unsorted/141fd7220.h"
#include "unsorted/142d619b0.h"
#include "unsorted/142d6d790.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/145211700.h"
#include "unsorted/145431080.h"

void sub_1409750a0(void)
{
    uint8_t v1;
    float v2;
    uint64_t v3;
    struct s_1409750a0_32 *v4;
    uint16_t v5;

    sub_140975160();
    if (*(uint16_u *)&g_147c324a8 == 0) {
        v1 = 0;
    } else {
        v2 = *(float_u *)&g_14abbef4c;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_147c324a0 + (v3 << 3));
            sub_1409754c0((void *)v4 + 0x2a020);
            v4->f0x358_f32 = v2 + v4->f0x358_f32;
            v4->f0x79b8_f32 = v2 + v4->f0x79b8_f32;
            v4->f0x29e90_f32 = v2 + v4->f0x29e90_f32;
            v4->f0x2a000_f32 = v2 + v4->f0x2a000_f32;
            if ((v4->f0x2a096_8 & 1) == 0) {
                sub_140a44910(v4);
            }
            v5 = *(uint16_u *)&g_147c324a8;
            v3 = v3 + 1;
        } while (v3 < v5);
        v1 = v5 != 0;
    }
    *(uint8_t *)&g_147c324b2 = v1;
    return;
}

void sub_140975160(void)
{
    uint32_t v1, v3, v7, v10, v20, v21, v23, v24, v25, v30, v32, v34;
    uint64_t v2, v6, v8, v16, v19, v22, v29;
    bool v4, v31, v36, v40;
    struct s_140975160_32 *v5;
    void *v9, *v11, *v14, *v26, *v28;
    struct s_140975160_33 *v12;
    uint16_t v13, v27;
    struct s_140975160_34 *v15;
    int32_t v17;
    uint128_t v18;
    int64_t v33, v35, v37, v38, v39;
    uint64_t local_40;

    sub_140004b40(&g_147c32768);
    v1 = *(uint32_u *)&g_147c32228;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c32228;
            v4 = v1 == v3;
            *(uint32_u *)&g_147c32228 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&g_1499748e8;
            *(uint16_u *)&g_147c324a8 = 0;
            if (v5->f0xc_32 == 0) {
                v6 = 0;
            } else {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = (void *)v5->f0x0_64;
                    v10 = v7 & 0xffffff;
                    if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 1) {
                        v11 = v9 + v10 * v5->f0x8_32;
                        if ((uint8_t)sub_140299090(*(uint64_u *)(v11 + 0x2a070)) == 0) {
                            v12 = *(ptr_u *)&g_14a9b3db0;
                        } else {
                            if (*(uint8_t *)(v11 + 0x2a094) != 0) {
                                sub_142d68380(v11, (uint8_t)v8);
                                v13 = *(uint16_u *)&g_147c324a8;
                                v14 = *(ptr_u *)&g_147c324a0;
                                *(uint16_u *)&g_147c324a8 = v13 + 1;
                                *(ptr_u *)(v14 + ((uint64_t)v13 << 3)) = v11;
                                v15 = *(ptr_u *)&g_14a9b3db0;
                                v16 = v15->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                                if (!((*(uint32_u *)v16 >> (v7 & 0x1f)) & 1)) {
                                    v17 = v15->f0x710_32 + 1;
                                    v15->f0x710_32 = v17;
                                    if (v17 > (int32_t)v15->f0x714_32) {
                                        v15->f0x710_32 = v15->f0x710_32 - 1;
                                    } else {
                                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                                        sub_144e98dd0((void *)v15 + 1776, v7, 0);
                                    }
                                }
                                v8 = (uint32_t)(v8 + 1);
                                goto continue_b34;
                            }
                            v18 = sub_141fd7220(v11);
                            if (!(as_f32((uint32_t)v18) > *(float_u *)&g_147c32280)) {
                                v12 = *(ptr_u *)&g_14a9b3db0;
                                if (v5->f0xc_32 != v5->f0x10_32) goto L_b21;
                            } else {
                                v12 = *(ptr_u *)&g_14a9b3db0;
                            }
                        }
                        v19 = v12->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                        v20 = v7 & 0x1f;
                        if (lshr32(*(uint32_u *)v19, v20) & 1) {
                            v21 = *(uint32_u *)v19;
                            *(uint32_u *)v19 = v21 & ~shl32(1, v20);
                            if (lshr32(v21, v20) & 1) {
                                v12->f0x710_32 = v12->f0x710_32 - 1;
                                sub_144e98dd0((void *)v12 + 1776, v7, 0);
                            }
                        }
                        VCALL(v11, 0)(v11, 1);
                        goto continue_b34;
                    }
                    v12 = *(ptr_u *)&g_14a9b3db0;
                L_b21:
                    v22 = v12->f0x700_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
                    v23 = v7 & 0x1f;
                    if (!(lshr32(*(uint32_u *)v22, v23) & 1)) goto continue_b34;
                    v24 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v24 & ~shl32(1, v23);
                    if (lshr32(v24, v23) & 1) {
                        v12->f0x710_32 = v12->f0x710_32 - 1;
                        sub_144e98dd0((void *)v12 + 1776, v7, 0);
                    }
                continue_b34:
                    v25 = v7 + 1;
                    v7 = v25;
                } while (v7 < v5->f0xc_32);
                v6 = *(uint16_u *)&g_147c324a8;
            }
            v26 = *(ptr_u *)&g_147c324a0;
            sub_141284260(v26, v26 + (v6 << 3), v6);
            v27 = *(uint16_u *)&g_147c324a8;
            if (v27 != 0) {
                v28 = *(ptr_u *)&g_147c324a0;
                v29 = 0;
                do {
                    sub_142d6d790(*(uint64_u *)(*(uint64_u *)(v28 + (v29 << 3)) + 0x2a010), v29 == 0);
                    v29 = v29 + 1;
                } while (v27 != v29);
            }
            sub_140465670(&g_147c32228);
            sub_144d9dab0(&g_147c32768); return;
        }
        v30 = *(uint32_u *)&g_147c32228;
        v31 = v1 == v30;
        *(uint32_u *)&g_147c32228 = v31 ? v1 + 0x10000 : v30;
        if (v1 != v30) {
            v1 = v31 ? v2 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_147c32238 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_147c32238;
        v34 = v32;
        while (v34 != 0) {
            if (v33 < 4294967296) {
                pause();
                v33 = *(uint64_u *)&g_147c32238;
            } else {
                v35 = *(uint64_u *)&g_147c32238;
                v36 = v33 == v35;
                *(uint64_u *)&g_147c32238 = v36 ? v33 + -4294967296 : v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) {
                    v1 = v2;
                    goto continue_b1;
                }
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_147c32238;
        do {
            local_40 = v38;
            for (; v38 <= 4294967295; v38 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c32238, 1, &local_40) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v39 = *(uint64_u *)&g_147c32238;
            v40 = v38 == v39;
            *(uint64_u *)&g_147c32238 = v40 ? v38 + -4294967296 : v39;
            v38 = v40 ? v38 : v39;
        } while (local_40 != (uint64_t)v38);
        v1 = v2;
    }
}

int8_t sub_1409754c0(struct s_1409754c0_0 *a1)
{
    struct s_1409754c0_32 *v1, *v32;
    uint128_t v2, v6, v8, v9, v31, v43, v44, v45, v46, v47, v48, v49;
    void *v3, *v17, *v23, *v25, *v30, *v40, *v51;
    uint64_t v4, v19, v24, v27, v35;
    struct s_1409754c0_33 *v5;
    uint32_t v7, v12, v14, v15, v16, v18, v21, v22, v36, v37, v38, v39, v50, v52, v55;
    float v10, v42;
    struct s_1409754c0_34 *v11;
    struct s_1409754c0_35 *v13;
    struct s_1409754c0_36 *v20;
    struct s_1409754c0_37 *v26;
    struct s_1409754c0_38 *v28;
    struct s_1409754c0_40 *v29;
    int32_t v33;
    struct s_1409754c0_39 *v34;
    struct s_1409759f0_0 *v41;
    uint8_t v53, v56;
    struct s_1409754c0_41 *v54;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1409754c0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((int32_t)v1->f0x1c98_32 < 1) {
            v2 = 0;
        } else {
            sub_145431080(v1, &local_128, 0);
            v1 = (struct s_1409754c0_32 *)a1->f0x50_64;
            v2 = local_128;
        }
        v3 = (void *)v1 + 7600;
        if ((int32_t)sub_145211700(v3) >= 1) {
            local_13c = 0xffffffff;
            v4 = 0;
            v5 = NULL;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0.0f;
            for (;;) {
                if ((int32_t)v4 >= (int32_t)sub_145211700(v3)) break;
                v11 = (struct s_1409754c0_34 *)sub_1451c86c0(v3, (uint32_t)v4);
                v12 = v11->f0x80_32;
                if (v12 == 0x1ffff) goto continue_b34;
                v13 = *(ptr_u *)&g_14a943c70;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((v12 ^ v15) > 0x1ffff) goto continue_b34;
                v16 = v13->f0x30_32;
                if ((v15 & v16) != v16) goto continue_b34;
                v17 = (void *)v13->f0x0_64;
                if (v17 == NULL) goto continue_b34;
                v18 = v11->f0x68_32;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) goto continue_b34;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) goto continue_b34;
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b34;
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) goto continue_b34;
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto continue_b34;
                v24 = v14 * v13->f0x8_32;
                v25 = v23 + (uint32_t)v19 * v20->f0x8_32;
                if (v5 == NULL) {
                    v26 = (struct s_1409754c0_37 *)sub_144e63d10(*(uint32_u *)(v25 + 156));
                    if (v26 == NULL) {
                        v5 = NULL;
                    } else {
                        v27 = v26->f0x688_64;
                        v28 = (struct s_1409754c0_38 *)sub_1450021b0(v27);
                        if (v28 != NULL) {
                            if ((uint8_t)sub_144ff6c80(v28->f0x30_8, v28->f0x9c_32) == 0) {
                                v5 = NULL;
                            } else {
                                v5 = (struct s_1409754c0_33 *)sub_1450021b0(v27);
                                if (v5->f0x30_8 == 2) {
                                    v29 = (struct s_1409754c0_40 *)sub_144ff6d00(v5->f0x9c_32);
                                    if (v29 != NULL) {
                                        local_13c = v29->f0x18_32;
                                    }
                                }
                            }
                        } else {
                            v5 = NULL;
                        }
                    }
                }
                v30 = v17 + v24;
                local_118 = *(uint128_t *)(v25 + 112);
                sub_144dc3790(&local_118, &local_f8);
                v6 = v_fadd32x4(v6, local_f8);
                v7 = as_u32(as_f32(v7) + 1.0f);
                sub_144ffa0a0(v30, &local_128);
                v31 = local_128;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) goto continue_b34;
                v32 = (struct s_1409754c0_32 *)a1->f0x50_64;
                v33 = v32->f0x1c98_32;
                if (v33 < 1) goto continue_b34;
                local_130 = v4;
                v34 = *(ptr_u *)&g_14abb6918;
                local_138 = (uint64_t)v5;
                v35 = 0;
                v36 = 0;
                do {
                    v37 = *(uint32_u *)((void *)v32 + v35 + 5336);
                    if (v37 == 0x1ffff) goto continue_b30;
                    v38 = v37 & 0x1ffff;
                    v39 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v38 << 2));
                    if ((~v39 & v34->f0x30_32) != 0 || (v39 & 0x7fe0000) != (v37 & 0xfffe0000)) goto continue_b30;
                    v40 = (void *)v34->f0x0_64;
                    if (v40 == NULL) goto continue_b30;
                    v41 = (struct s_1409759f0_0 *)sub_144efadf0(*(uint32_u *)(v40 + v38 * v34->f0x8_32 + 156));
                    if (v41 == NULL) goto continue_b30;
                    if (sub_1409759f0(v41) == (uint64_t)v25) {
                        v42 = 1.0f;
                    } else {
                        v42 = 0.0f;
                    }
                    v36 = as_u32(as_f32(v36) + v42);
                continue_b30:
                    v35 = v35 + 40;
                } while ((uint64_t)(((int64_t)v33 << 3) + ((int64_t)v33 << 5)) != v35);
                if (as_f32(v36) > 0.0f) {
                    v43 = v36;
                    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                    sub_140982ce0(v30, &local_108);
                    v8 = v_fmuladd32x4(v44, v31, v8);
                    v9 = v_fmuladd32x4(v44, local_108, v9);
                    v10 = as_f32(v36) + v10;
                }
                v4 = local_130;
                v5 = (struct s_1409754c0_33 *)local_138;
            continue_b34:
                v4 = (uint32_t)v4 + 1;
            }
            if (as_f32(v7) > 0.0f) {
                v45 = v7;
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = rcpps(v46);
                v6 = v_fmul32x4(v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
            }
            if (v10 > 0.0f) {
                v48 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
                v49 = rcpps(v48);
                v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v8);
            }
            v50 = local_13c;
            v51 = (void *)a1 + 32;
            *(uint128_t *)a1 = v2;
            *(uint128_t *)((void *)a1 + 48) = v9;
            *(uint128_t *)v51 = v8;
            *(uint128_t *)((void *)a1 + 16) = v6;
            a1->f0x40_32 = v50;
            if (v5 == NULL) {
                v52 = 0x1ffff;
                goto L_b40;
            }
            v53 = v5->f0x30_8;
            v54 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3));
            v55 = (uint32_t)(((uint64_t)v5 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
            v52 = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
            goto L_b40;
        }
    }
    v51 = (void *)a1 + 32;
    *(uint128_t *)a1 = v2;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v51 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0xffffffff;
    v52 = 0x1ffff;
    v8 = 0;
L_b40:
    a1->f0x44_32 = v52;
    v56 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0));
    if ((v56 & 7) == 0) {
        *(uint128_t *)v51 = *(uint128_t *)a1;
    }
    return v56;
}
