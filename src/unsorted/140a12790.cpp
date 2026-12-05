#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a12790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008a30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140077680.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14038b590.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14047b2c0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140602480.h"
#include "unsorted/140654c80.h"
#include "unsorted/140844220.h"
#include "unsorted/1408830e0.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140a152a0.h"
#include "unsorted/14144db20.h"
#include "unsorted/1414dc350.h"
#include "unsorted/141631780.h"
#include "unsorted/142673d10.h"
#include "unsorted/142674610.h"
#include "unsorted/144997250.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ed2800.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144faf080.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145148c90.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/14521f250.h"
#include "unsorted/145299740.h"
#include "unsorted/145299790.h"
#include "unsorted/145299840.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299a80.h"
#include "unsorted/145299b00.h"
#include "unsorted/145299b70.h"
#include "unsorted/1452d4760.h"
#include "unsorted/1452fe170.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/145334d00.h"
#include "unsorted/1453d2170.h"
#include "unsorted/145415720.h"
#include "unsorted/14544d0b0.h"
#include "unsorted/14544d0c0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1456c2a20.h"

int32_t class_1466ab240::vf27(int32_t a2, uint32_t a3)
{
    struct s_140a12790_32 *v1;

    v1 = (struct s_140a12790_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return 1;
    }
    if (__builtin_expect(!!(a2 < 0), 1)) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 != 1), 1)) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_14499ef80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        }
        if (a3 == 1) {
            sub_140a12820(this, ((struct class_1461f7650 *)(v1)));
            return 0;
        }
        if (a3 == 0) {
            sub_140a13be0(this, ((struct s_1400016d0_33 *)(v1)));
            return 0;
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_140a12820(struct class_1466ab240 *a1, struct s_140a12820_1 *a2)
{
    void *r12;
    uint128_t v1, v9, v11, v12, v14, v15, v24, v26, v27, v28, v29, v30, v31, v36, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61;
    uint32_t v2, v8, v13, v16, v21, v25, v33, v37, v38, v43, v44, v45, v63;
    struct s_140a12820_32 *v3;
    struct s_140a12820_33 *v4;
    uint8_t v5, v20, v23, v49;
    float v6, v32;
    void *v7, *v17;
    struct s_140a12820_34 *v10;
    struct s_140a12820_35 *v18;
    uint16_t v19, v46, v47, v62, v66;
    struct s_140a12820_42 *v22;
    int32_t v34, v39, v40;
    uint64_t v35;
    struct s_140a12820_38 *v41;
    struct s_140a12820_39 *v42;
    struct s_140a12820_36 *v48;
    struct s_140a12820_40 *v64;
    struct s_140a12820_41 *v65;
    struct s_140a12820_37 *v67;
    uint8_t local_4d8[88];
    uint32_t local_480;
    uint32_t local_47c;
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[39];
    uint8_t local_358[140];
    uint8_t local_2c8[560];

    sub_145299790(((struct class_1466c1a00 *)(a1)), 0);
    if (a1->f0x4e1_8 == 1) {
        sub_14499e820(a1, local_2c8);
        v1 = *(uint128_t *)local_2c8;
    } else {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140a12820_32 *)sub_145299740(v2);
    if (v3 == NULL) {
        v4 = (struct s_140a12820_33 *)sub_144fe39f0(v2);
    } else {
        v5 = v3->f0x10_8;
        v4 = (struct s_140a12820_33 *)sub_144fe39f0(v2);
        if ((v5 & 1) == 0) {
            VCALL(a2, 138)(a2, local_2c8, 0);
            v6 = *(float_u *)&local_2c8[8];
            VCALL(a2, 138)(a2, &local_398, 0);
            v7 = ((char *)((void *)a1)) + 1152;
            v8 = a1->f0x140_32;
            v9 = v_fsub32x4(*(uint128_t *)v7, local_398);
            v10 = (struct s_140a12820_34 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v4->f0x78_64)));
            if (__builtin_expect(!!((v8 >> 24) & 1 || (v10->f0xd0_32 & 0x7ff) == 528 || !(450.0f > v6)), 1)) {
                sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_2c8);
                a1->f0x490_32 = *(uint32_u *)&local_2c8[8];
            } else {
                v11 = v_fmul32x4(v9, v9);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 64.0f) {
                    sub_144faf080(((struct s_1400016d0_33 *)(a2)), local_2c8, 0);
                    sub_1452d4d40(a2, local_388, &local_468);
                    v12 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)a1->f0x260_32), 0, 32);
                    v13 = *(uint32_u *)local_388;
                    v14 = *(uint128_t *)local_2c8;
                    local_3a8 = v1;
                    VCALL(a2, 138)(a2, local_3b8, 0);
                    local_428 = v14;
                    a1->f0x490_32 = (uint32_t)sub_140a131d0(((struct s_140847270_0 *)(local_3b8)), &local_428, ((struct s_140847270_0 *)(&local_3a8)), v12, v13, ((uint64_t)(((char *)((void *)a1)) + 1120)), 1, 0, 1, 0);
                    VCALL(a2, 138)(a2, local_358, 0);
                    *(uint128_t *)v7 = *(uint128_t *)local_358;
                    r12 = v7;
                }
            }
            v15 = v_shuffle32x4(v1, (uint128_t)a1->f0x490_32, 0, 1, 4, 3);
            goto L_b9;
        }
    }
    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_2c8);
    v16 = *(uint32_u *)&local_2c8[8];
    v15 = v_shuffle32x4(v1, (uint128_t)v16, 0, 1, 4, 3);
    a1->f0x490_32 = v16;
    if (v4 == NULL) {
        v17 = ((char *)((void *)a1)) + 1012;
        goto L_b11;
    }
L_b9:
    v18 = (struct s_140a12820_35 *)sub_144eb7510(((struct s_14019bd30_0 *)(v4->f0x78_64)), 528);
    if (v18 != NULL) {
        v19 = a1->f0x3f4_16;
        v20 = (v18->f0xd0_32 & 0x1fc0000) != 0xc0000;
        if (__builtin_expect(!!(((uint8_t)(((uint32_t)v19 & 0x10) >> 4) | v20) == 0), 0)) {
            if (__builtin_expect(!!((a1->f0x143_8 & 1) != 0), 1)) {
                v17 = ((char *)((void *)a1)) + 1012;
            } else {
                v21 = a2->f0x9c_32;
                v22 = (struct s_140a12820_42 *)sub_144e24670(v21);
                if (v22 == NULL) {
                    v17 = ((char *)((void *)a1)) + 1012;
                } else {
                    v4 = (struct s_140a12820_33 *)v22->f0x700_64;
                    if ((int32_t)v4->f0x15f0_32 < 1) {
                        v23 = 1;
                    } else {
                        v23 = (~(uint8_t)movemask32x4(v_fcmp_une32x4(v1, *(uint128_u *)(((char *)((void *)v4)) + 5456))) & 3) == 0;
                    }
                    local_438 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_438, &local_468);
                    v24 = local_468;
                    *(uint128_t *)local_478 = v15;
                    local_480 = 0;
                    *(uint32_u *)&local_478[8] = (uint32_t)(v24 >> 64);
                    if (v23 == 0) {
                        v25 = a1->f0x1d4_32;
                        *(uint128_t *)local_2c8 = v24;
                        *(ptr_u *)&local_2c8[16] = local_478;
                        *(ptr_u *)&local_2c8[24] = &local_480;
                        *(uint32_u *)&local_2c8[32] = v25;
                        *(uint8_t *)&local_2c8[38] = 0;
                        *(uint16_u *)&local_2c8[36] = 256;
                        VCALL(v4, 14)(v4, a2, local_2c8);
                        v17 = ((char *)((void *)a1)) + 1012;
                    } else {
                        v26 = v_fsub32x4(*(uint128_t *)local_478, v24);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = rsqrtps(v29);
                        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                        *(uint128_t *)&local_2c8[544] = *(uint128_t *)local_478;
                        v32 = a1->f0x1d4_f32;
                        *(float_u *)&local_358[136] = v32;
                        v33 = *(uint32_u *)(sub_144e24670(v21) + 4260);
                        *(uint128_t *)local_2c8 = local_468;
                        *(uint32_u *)local_358 = v33;
                        v34 = 2;
                        v35 = 4;
                        do {
                            *(float_u *)(local_4d8 + v35 + 384) = f32_min_x86(v32, 3.4028235e38f);
                            v36 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)) & as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v29))) * 0.028571429f * (float)v34);
                            *(uint128_t *)(local_4d8 + (v35 << 2) + 528) = v_fmuladd32x4(v_fcmp_olt32x4(0, v29) & v_fmul32x4(v31, v26), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v24);
                            v34 = v34 + 1;
                            v35 = v35 + 4;
                        } while (v35 != 136);
                        VCALL(v4, 10)(v4, a2, local_2c8, local_358, 35, 1, 0, 0, 0);
                        v37 = a1->f0x1d4_32;
                        *(uint128_t *)local_388 = v24;
                        *(ptr_u *)&local_388[16] = local_478;
                        *(ptr_u *)&local_388[24] = &local_480;
                        *(uint32_u *)&local_388[32] = v37;
                        *(uint8_t *)&local_388[38] = 0;
                        *(uint16_u *)&local_388[36] = 256;
                        VCALL(v4, 14)(v4, a2, local_388);
                        sub_140a131b0(((void *)(a1->f0x10_64)), a1->f0x140_32, ((uint64_t)(&local_3d8)));
                        v38 = v4->f0x15f4_32;
                        local_3e8 = local_3d8;
                        if ((uint8_t)sub_1451b06a0(((struct s_1400016d0_33 *)(v4)), &local_3e8, local_3c8, &local_47c, 0, 1, v38 - 1, v38 + 7, 1) == 0) {
                            v17 = ((char *)((void *)a1)) + 1012;
                        } else {
                            v39 = v4->f0x15f0_32 - 1;
                            v40 = local_47c + 1;
                            sub_144ed2800(v4, (uint16_t)(v40 >= v39 ? v39 : v40));
                            v17 = ((char *)((void *)a1)) + 1012;
                        }
                    }
                }
            }
        } else if (((((uint8_t)v19 & 0x10) == 0) | v20) != 0) {
            v17 = ((char *)((void *)a1)) + 1012;
        } else {
            v41 = (struct s_140a12820_38 *)sub_144e24670(a2->f0x9c_32);
            if (v41 == NULL) {
                v17 = ((char *)((void *)a1)) + 1012;
            } else {
                v42 = (struct s_140a12820_39 *)v41->f0x700_64;
                if ((int32_t)v42->f0x15f0_32 < 1) {
                    v17 = ((char *)((void *)a1)) + 1012;
                } else {
                    sub_14038b5b0(v42);
                    v17 = ((char *)((void *)a1)) + 1012;
                }
            }
        }
    } else {
        v17 = ((char *)((void *)a1)) + 1012;
    }
L_b11:
    v43 = *(uint16_u *)v17;
    v44 = v43 & 0x10;
    v45 = (v44 >> 4) | v43;
    if (__builtin_expect(!!((uint16_t)(v45 & 0x11) == 1), 0)) {
        v46 = v45 | 2;
        *(uint16_u *)v17 = v46;
    } else if ((uint16_t)v44 != 0) {
        v47 = v45;
        *(uint16_u *)v17 = v47;
    }
    v48 = (struct s_140a12820_36 *)sub_144da0df0(a2->f0x9c_32);
    if (v48 == NULL) {
        v49 = 0;
    } else {
        v49 = (v48->f0x28_8 & 4) >> 2;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = v15;
    local_3f8 = v15;
    if (__builtin_expect(!!((uint8_t)sub_140a13110(a1, &local_3f8) != 0), 0)) {
        if ((a1->f0x298_8 & 0x10) != 0) {
            v50 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v51 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_448 = v51;
            v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            sub_144dc3790(&local_448, local_2c8);
            v61 = v_fadd32x4(v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmul32x4(v56, u128(0x457a0000457a0000, 0x457a0000457a0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), *(uint128_u *)local_2c8);
            local_458 = v51;
            sub_144dc3790(&local_458, local_2c8);
            local_408 = v_shuffle32x4(v_shuffle32x4(v61, v_select32x4(v_fcmp_olt32x4(v61, u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000)), u128(0xc6e0c000c6e0c000, 0xc6e0c000c6e0c000), v_select32x4(v_fcmp_olt32x4(u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v61), u128(0x46e0c00046e0c000, 0x46e0c00046e0c000), v61)), 4, 5, 2, 3), *(uint128_u *)local_2c8, 0, 1, 6, 3);
            sub_1452fe170(a1, &local_408);
        } else {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            if (__builtin_expect(!!(v49 == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)VCALL(a2, 144)(a2, 0)   == 0), 1)) {
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
                    return;
                }
                v62 = a1->f0x298_16;
                if (((uint8_t)v62 & 4) == 0) {
                    if (((uint8_t)v62 & 0x10) != 0) {
                        return;
                    }
                    if (a1->f0x18_64 == 0) {
                        v63 = v62;
                        a1->f0x298_16 = v63 | 0x10;
                        return;
                    }
                    return;
                }
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 1);
                return;
            }
            v64 = (struct s_140a12820_40 *)sub_144e24670(a2->f0x9c_32);
            if (v64 != NULL) {
                v65 = (struct s_140a12820_41 *)v64->f0x700_64;
                if (__builtin_expect(!!((int32_t)v65->f0x15f0_32 > 0), 0)) {
                    sub_14038b5b0(v65);
                }
            }
            if (a1->f0x18_64 != 0) {
                return;
            }
            v66 = a1->f0x298_16;
            if (((uint8_t)v66 & 0x10) != 0) {
                return;
            }
            v63 = v66;
            a1->f0x298_16 = v63 | 0x10;
        }
    } else {
        v67 = (struct s_140a12820_37 *)sub_144e24670(a2->f0x9c_32);
        if (v67 != NULL) {
            v67->f0x10b4_32 = a1->f0x1d4_32;
            v67->f0x10b9_8 = 1;
        }
        if (__builtin_expect(!!(v49 == 0 || (a1->f0x143_8 & 1) != 0), 0)) {
            local_418 = v15;
            sub_140a13a50(a1, a2, ((struct s_140008a30_3 *)(&local_418)));
        }
    }
    return;
}

int8_t sub_140a13110(struct class_1466ab240 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    float v4, v7;
    uint128_t local_28;

    if (__builtin_expect(!!(0.0f >= a1->f0x15c_f32), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x4e1_8 != 0), 0)) {
        return 0;
    }
    sub_140a131b0(((void *)(a1->f0x10_64)), a1->f0x140_32, ((uint64_t)(&local_28)));
    v1 = v_fsub32x4(*(uint128_t *)a2, local_28);
    if ((a1->f0x3f4_8 & 0x10) == 0 || (a1->f0x298_8 & 0x20) != 0) {
        v2 = v_fmul32x4(v1, v1);
        v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    v7 = a1->f0x15c_f32;
    return v7 * v7 > v4;
}

void sub_140a131b0(void *a1, uint32_t a2, uint64_t a3)
{
    VCALL(a1, 138)(a1, a3, (a2 >> 10) & 1); return;
}

float sub_140a131d0(struct s_140a131d0_0 *a1, void *a2, struct s_140a131d0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1, v2, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v18, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v52, v53, v54;
    float v3, v7, v10, v17, v19, v20, v23, v35, v55, v56;
    uint8_t v4, v21, v47;
    bool v22;
    void *v48;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_f32;
    v4 = a7;
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v2, __noarg, a4,   &v5);
    v6 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v7 = as_f32((uint32_t)v5) + as_f32((uint32_t)a4);
        if (v7 > v3) {
            return v7;
        }
    }
    local_f4 = as_u32(v3);
    v8 = *(uint128_t *)a3;
    v9 = a3->f0x4_32;
    v10 = a3->f0x8_f32;
    v11 = v_fsub32x4(v8, v1);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v16, v14)));
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v8, v9, __noarg, v16,   &v18);
    if (!(v17 > 0.001f)) {
        v19 = f32_max_x86(as_f32((uint32_t)v18) + as_f32((uint32_t)a4), v10);
    } else {
        v20 = as_f32(a5);
        v21 = a9;
        v22 = a10 != 0;
        if (v22) {
            v23 = v20 + 5.0f;
            v24 = sub_140a13a00(v1, v2, v8, v9, v23, local_f4, ((uint64_t)(&local_ec)), ((uint64_t)(&local_f0)));
            if (__builtin_expect(!!(v21 == 0), 1)) {
                v25 = 0x800000;
            } else {
                v26 = *(uint128_t *)a1;
                v27 = v_fmuladd32x4(v6, u128(0x4150000041500000, 0x4150000041500000), v26);
                v25 = sub_140a13a00(v1, v2, v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), v23, (uint32_t)(v26 >> 64), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
            }
        } else {
            v28 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
            sub_14544d0b0(local_d8);
            v29 = v_fsub32x4(*(uint128_t *)local_d8, v28);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            sub_14544d0b0(local_e8);
            v32 = v_fsub32x4(*(uint128_t *)local_e8, v8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v20 + 5.0f;
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                v36 = v8;
                v8 = v1;
            } else {
                v36 = v1;
            }
            v24 = sub_14544d0c0(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3), v35, ((uint64_t)(&local_ec)), ((uint64_t)(&local_f0)));
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v25 = 0x800000;
            } else {
                v37 = v_fmuladd32x4(v6, u128(0x4150000041500000, 0x4150000041500000), *(uint128_u *)a1);
                sub_14544d0b0(local_d8);
                v38 = v_fsub32x4(*(uint128_t *)local_d8, v28);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                sub_14544d0b0(local_e8);
                v41 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
                v42 = v_fsub32x4(*(uint128_t *)local_e8, v37);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
                    local_108 = (uint64_t)local_e8;
                    local_110 = (uint64_t)local_d8;
                    local_118 = as_u32(v35);
                    v45 = v37;
                    v37 = v1;
                    v46 = v2;
                    v2 = v41;
                    v41 = v46;
                } else {
                    local_108 = (uint64_t)local_e8;
                    local_110 = (uint64_t)local_d8;
                    local_118 = as_u32(v35);
                    v45 = v1;
                }
                v25 = sub_14544d0c0(v37, v41, v45, v2, local_118, local_110, local_108);
            }
        }
        v47 = a8;
        v48 = (void *)a6;
        if (__builtin_expect(!!(as_f32((uint32_t)v25) > as_f32((uint32_t)v24)), 1)) {
            v49 = *(uint32_u *)local_d8;
            v50 = v_shuffle32x4(v49, (uint128_t)*(uint32_u *)local_e8, 0, 4, 2, 3);
            v51 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)a4)), 0, 32);
        } else {
            v49 = local_ec;
            v50 = v_shuffle32x4(v49, (uint128_t)local_f0, 0, 4, 2, 3);
            v51 = insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)a4)), 0, 32);
        }
        v52 = v_shuffle32x4(v_shuffle32x4(v50, v51, 0, 1, 4, 3), v49, 0, 1, 2, 4);
        *(uint128_t *)v48 = v_shuffle32x4(v50, v49, 0, 1, 4, 4);
        if (__builtin_expect(!!(v47 != 0 || v22), 0)) {
            v53 = v_fsub32x4(v52, v1);
            v54 = v_fmul32x4(v53, v53);
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            v19 = v17 * as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55)) + as_f32(local_f4);
        } else {
            v19 = as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2));
        }
        v10 = a3->f0x8_f32;
    }
    return f32_max_x86(v19, v10);
}

void sub_140a13670(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v41;
    uint64_t v4, v37, v40, v43;
    void *v5, *v39;
    uint32_t v25, v26, v29, v30, v32, v33, v34, v35, v36, v42, v46, v47;
    uint8_t v27, v28, v31;
    float v38;
    struct s_140a13670_32 *v44;
    struct s_142673d10_0 *v45;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v2 = a5;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint64_u *)&g_1476d5b30;
    v5 = (void *)a7;
    v6 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 4), v_shuffle32x4(v6, a1, 0, 1, 4, 4));
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v12, v7);
    v14 = *(uint128_t *)&g_1476d5af0;
    v15 = v_fmul32x4(v3, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v7), v12, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v13, 0, 1, 5, 5));
    v16 = v_eq32x4(v1, v1);
    v17 = v_add32x4((uint128_t)v4, v16);
    v18 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint64_u *)&g_1476d5b10);
    v19 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v15, v1), v14), v18));
    v20 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v6, v_fadd32x4(v15, v14)), v18));
    v21 = v_ftosi_rtz32x4(v19);
    v22 = v_ftosi_rtz32x4(v20);
    v23 = v21 | (v_ftosi_rtz32x4(v_fsub32x4(v19, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v21, 31));
    v24 = v_umin32x4(v22 | (v_ashr32x4(v22, 31) & v_ftosi_rtz32x4(v_fsub32x4(v20, u128(0x4f0000004f000000, 0x4f0000004f000000)))), v17);
    v25 = (uint32_t)v23 < (uint32_t)v17 ? (uint32_t)v23 : (uint32_t)v17;
    v26 = (uint32_t)(v23 >> 32) < (uint32_t)(v17 >> 32) ? (uint32_t)(v23 >> 32) : (uint32_t)(v17 >> 32);
    v27 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v24, v_umin32x4(v24, v23)) ^ (uint64_t)v16));
    v28 = v27 & 1;
    v29 = v28 != 0 ? (uint32_t)v24 : v25;
    v30 = v28 == 0 ? (uint32_t)v24 : v25;
    v31 = v27 & 2;
    v32 = v31 != 0 ? (uint32_t)(v24 >> 32) : v26;
    v33 = v31 == 0 ? (uint32_t)(v24 >> 32) : v26;
    local_d4 = v32;
    if (v33 <= v32 && v30 <= v29) {
        local_d8 = v30;
        v34 = v30;
        v35 = v4 >> 32;
        v36 = v33;
        v37 = (uint32_t)v4 * v33;
        v38 = 1.1754944e-38f;
        do {
            v39 = *(ptr_u *)&g_1476d5b48;
            v40 = v34;
            do {
                if ((uint32_t)v4 <= (uint32_t)v40 || v35 <= v36) {
                    v41 = 0x800000;
                } else {
                    v42 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)(v37 + v40) << 2));
                    if ((~v42 & 0x3fffff) == 0) {
                        v41 = 0x800000;
                    } else {
                        v43 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_148002788)), v42)));
                        if (__builtin_expect(!!(v43 == 0), 0)) {
                            v41 = 0x800000;
                        } else {
                            v44 = ((struct s_1408aee00_32 *)(*(ptr_u *)v43));
                            if (v44 == NULL) {
                                v41 = 0x800000;
                            } else {
                                v45 = (struct s_142673d10_0 *)v44->f0x10_64;
                                if (v45 == NULL) {
                                    v41 = 0x800000;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_142673d10)(v45, a1, a2, a3, (uint32_t)a4, (uint32_t)v3, &local_cc, &local_d0,   &v41);
                                }
                            }
                        }
                    }
                }
                if (as_f32((uint32_t)v41) > v38) {
                    *(uint32_u *)a6 = local_cc;
                    *(uint32_u *)v5 = local_d0;
                    v35 = *(uint32_u *)&g_1476d5b34;
                    v38 = as_f32((uint32_t)v41);
                }
                v46 = (uint32_t)v40 + 1;
                v40 = v46;
            } while (v46 <= v29);
            v47 = v36 + 1;
            v34 = local_d8;
            v36 = v47;
            v37 = (uint32_t)v37 + (uint32_t)v4;
        } while (v36 <= local_d4);
        if (v38 != 1.1754944e-38f) {
            return;
        }
    }
    if (*(uint64_u *)&g_1476d5918 == 0) {
        return;
    }
    sub_142673d10(((struct s_140109540_0 *)(&g_1476d58d0)), a1, a2, a3, (uint32_t)a4, (uint32_t)v3, a6, ((uint64_t)(v5)));
    return;
}

uint128_t sub_140a13a00(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return insert128(xmm4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32);
    }
    if ((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_142674610)(a1, a2, a3, a4, a5, a6, a7, a8)));
    }
    return 0;
}

void sub_140a13a50(struct class_1466ab240 *a1, struct s_140a13a50_1 *a2, struct s_140a13a50_2 *a3)
{
    uint32_t v1, v5;
    struct s_140a13a50_32 *v2;
    struct s_140a13a50_33 *v3;
    uint8_t v4;
    float v6, v7;
    uint8_t local_88[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_88);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140a13a50_32 *)sub_145299740(v1);
    v3 = (struct s_140a13a50_33 *)sub_145148c90(v1);
    v4 = a1->f0x298_16;
    if (((v3 == NULL) | ((v4 & 4) == 0)) == 0 && v3->f0x310_64 != 0 && v3->f0x344_f32 >= 1.0f) {
        if ((v4 & 8) != 0) {
            v5 = a1->f0x27c_32;
            v2->f0x234_32 = v5;
            local_68 = *(uint128_t *)a3;
            sub_14499efb0(a2, v5, &local_68);
        } else {
            v6 = a3->f0x4_f32 - *(float_u *)&local_88[4];
            v2->f0x234_f32 = as_f32((uint32_t)as_u128(atan2f(v6, a3->f0x0_f32 - *(float_u *)local_88))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v6) & 0x40c90fdb);
            local_78 = *(uint128_t *)a3;
            sub_14499f4c0(a1, a2, &local_78);
        }
    } else {
        v7 = a3->f0x4_f32 - *(float_u *)&local_88[4];
        v2->f0x234_f32 = as_f32((uint32_t)as_u128(atan2f(v7, a3->f0x0_f32 - *(float_u *)local_88))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v7) & 0x40c90fdb);
        local_48 = *(uint128_t *)a3;
        sub_140a13d80(a1, a2, &local_48);
    }
    return;
}

void sub_140a13be0(struct class_1466ab240 *a1, struct s_140a13be0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_144ec2da0_0 *v4;
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_145299740(a2->f0x9c_32)));
    v2 = (void *)(v1 + 104);
    *(v256_u *)(((char *)((void *)a1)) + 1016) = v_add64x4(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0), *(v256_u *)&g_146183180);
    a1->f0x428_64 = (uint64_t)v2;
    a1->f0x418_64 = v1 + 144;
    a1->f0x420_64 = v1 + 344;
    sub_140a13ce0(((struct s_1401013c0_1 *)(v2)), 5.0f, 5.0f, 0.0f);
    if (__builtin_expect(!!((a1->f0x298_8 & 4) != 0), 0)) {
        v3 = (uint32_t)sub_1414dc350(a2->f0x9c_32);
    } else {
        v3 = 0;
    }
    sub_140a13cf0(a2, v3, 0);
    v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    sub_145299b70(v4, 0.0f, 0);
    sub_145299b00(v4, 0);
    sub_14047b1a0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 672)), a2, a1->f0x3f0_32);
    sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_28);
    a1->f0x490_32 = *(uint32_u *)&local_28[8];
    return;
}

void sub_140a13ce0(struct s_140a13ce0_0 *a1, float a2, float a3, float a4)
{
    a1->f0x18_32 = as_u32(a2);
    a1->f0x1c_32 = as_u32(a3);
    a1->f0x20_32 = as_u32(a4);
    return;
}

void sub_140a13cf0(struct s_140a13cf0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_140a13cf0_32 *v2;
    uint8_t local_40[8];
    uint128_t local_38;

    *(uint32_u *)local_40 = 0;
    sub_144ec3e30(((struct s_140005030_32 *)(local_40)), a2);
    v1 = a1->f0x9c_32;
    local_38 = *(uint64_u *)local_40;
    sub_141631990(v1, 0xecf287500000000, &local_38, 0);
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v2 = (struct s_140a13cf0_32 *)sub_145057780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a2 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v2->f0x344_32 = v3;
    return;
}

void sub_140a13d80(struct class_1466ab240 *a1, struct s_140a13d80_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25,
        v26, v27, v28, v29, v31, v33, v34, v35, v36;
    float v6, v21, v22, v23, v24, v30, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_140a13d80_32 *v32;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((char *)((void *)a2)) + 112;
    local_128 = *(uint128_t *)v1;
    sub_144dc3790(&local_128, &local_c8);
    v2 = v_fsub32x4(*(uint128_t *)a3, local_c8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_158);
    v3 = local_158;
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), 0);
    v14 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v15 = a2->f0x48_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v14);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = as_f32((uint32_t)v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18));
    v22 = v21 * v21;
    v23 = v22 * v22;
    v24 = f32_fma(v23 * v23 * v21, f32_fma(v22, f32_fma(v22, f32_fma(v22, f32_fma(v22, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v22 * v21, f32_fma(v22, f32_fma(v22, -0.142089f, 0.19993551f), -0.33333147f), as_f32((((uint32_t)v18 & 0x80000000) | 0x3fc90fdb) & (uint32_t)v20) + v21));
    v25 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v26 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), insert128(v25, as_u32(as_f32((uint32_t)v25) + v24), 0, 32), insert128(0x3b3bd74a, as_u32(v24), 0, 32)));
    ((uint128_t (*)(FD_ANYARGS))sub_140a14430)(a2, __noarg, f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)) * 57.295776f,   &v27);
    a1->f0x3d0_32 = v27;
    local_168 = *(uint128_t *)a3;
    v28 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_148 = *(uint128_t *)v1;
    local_138 = v28;
    sub_140a148e0(a1, &local_168, &local_138, &local_148);
    v29 = local_168;
    local_e8 = v2;
    local_d8 = v29;
    sub_140a142e0(((struct s_1404750c0_0 *)(((char *)((void *)a1)) + 672)), &local_168, &local_e8, &local_d8);
    if ((a1->f0x3f4_8 & 0x10) == 0) {
        if ((a1->f0x143_8 & 1) != 0) goto L_140a140b8;
        v30 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (v30 == 0.0f) goto L_140a140b8;
    }
    local_f8 = local_168;
    sub_14499fae0(a1, a2, ((struct s_140014c20_0 *)(&local_f8)));
    if (__builtin_expect(!!((a1->f0x3f4_8 & 0x10) != 0 && (a1->f0x298_8 & 2) == 0), 1)) {
        sub_1449a0330(a1, &local_168, a2);
        local_108 = local_168;
        sub_1449a0560(a1, a2, &local_108);
        goto L_140a140d3;
    }
L_140a140b8:
    local_118 = local_168;
    sub_140a145d0(a1, a2, &local_118);
L_140a140d3:
    v31 = a1->f0x1d4_32;
    if (a1->f0x4e1_8 != 1 || !(a1->f0x4a0_f32 > 0.0f)) {
        sub_140a14bf0(a1, a2, v31, &local_168);
        return;
    }
    v32 = (struct s_140a13d80_32 *)sub_144dd0bd0(a1->f0x1f0_32);
    if (v32 == NULL) {
        v33 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v32->f0x9c_32))), &local_158);
        v34 = local_158;
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32);
    }
    v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * as_f32((uint32_t)v5), 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32)));
    v40 = v39 - as_f32((uint32_t)v33);
    if (!(0.0f > v40)) {
        v41 = 0.0f;
    } else {
        v41 = as_f32(as_u32(v40 * 0.75f) & 0x7fffffff) * a1->f0x49c_f32;
    }
    v42 = a1->f0x4dc_f32;
    v43 = as_f32((uint32_t)v33) - as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(10.0f, v42)));
    v44 = f32_fma(v40, 0.05882353f, -0.1764706f);
    v31 = insert128(v33, as_u32(f32_fma(v41 + v39 - v43, a1->f0x4a4_f32, v43 + as_f32((uint32_t)v_select32x4(insert128(0x3d70f0f1, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44) * -20.0f), 0, 32))))), 0, 32);
    sub_140a14bf0(a1, a2, v31, &local_168);
    return;
}

void sub_140a142e0(struct s_140a142e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    void *v2;
    uint8_t local_11[1];

    if (*(uint8_t *)(a1->f0x0_64 + 250) == 1) {
        v1 = *(uint128_t *)a4;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v1;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
        v2 = ((char *)((void *)a1)) + 16;
        *(uint128_t *)v2 = v1;
        sub_140a14330(a1, local_11);
        *(uint128_t *)a2 = *(uint128_t *)v2;
    }
    return;
}

void sub_140a14330(struct s_140a14330_0 *a1, void *a2)
{
    struct s_140a14330_32 *v1, *v3;
    uint128_t v2, v5;
    float v4;
    struct s_140a14330_33 *v6;
    int32_t v7;
    uint8_t local_2e;
    uint8_t local_2d[1];
    uint8_t local_2c[4];

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140a14330_32 *)a1->f0x0_64;
    v2 = VCALL(v1, 66)(v1);
    v3 = (struct s_140a14330_32 *)a1->f0x0_64;
    v4 = as_f32((uint32_t)v2) * 4.0f * a1->f0x64_f32;
    v5 = insert128(v2, as_u32(v4 * v4), 0, 32);
    v6 = (struct s_140a14330_33 *)sub_145148c90(v3->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL && v6->f0x310_64 != 0), 0)) {
        if (v6->f0x344_f32 >= 1.0f) {
            sub_145299840(v3, v5, ((char *)((void *)a1)) + 104, 0);
            v7 = (uint32_t)sub_14047a2e0(a1, ((uint64_t)(&local_2e)));
            if (__builtin_expect(!!(v7 > -1), 0)) {
                sub_1456c2a20(a1, ((struct s_140001440_32 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v7 << 4) + 112))), local_2e, a2, ((uint64_t)(local_2c)));
                return;
            }
            sub_140479b60(a1, a2);
            return;
        }
    }
    a1->f0x6c_32 = 0;
    sub_145299840(v3, v5, ((char *)((void *)a1)) + 104, 1);
    if (__builtin_expect(!!((int32_t)sub_14047a2e0(a1, ((uint64_t)(local_2d))) > -1), 0)) {
        sub_140479df0(a1);
    }
    return;
}

uint128_t sub_140a14430(struct s_140a14430_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v19, v20, v21;
    struct s_140a14430_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v22;
    void *v8, *v12;
    uint128_t v9, v13, v23;
    struct s_140a14430_34 *v18;

    v1 = as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(v1 >= 0.01f), 0)) {
        v2 = (struct s_140a14430_32 *)sub_144fe37f0(a1->f0x9c_32);
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v2->f0x38_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140a1451a;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return 0;
                    }
                    v18 = ((struct s_1405cc510_0 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    if (v18 == NULL) {
                        return 0;
                    }
                    v19 = v18->f0xec_f32;
                    v20 = f32_max_x86(f32_sqrt(1.0f / v19), as_f32((uint32_t)a2));
                    v21 = v20 * v20 * (as_f32((uint32_t)as_u128(sinf(v1 * 0.017453292f))) * 9.8f * v19);
                    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v21) & insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) / v21), 0, 32);
                continue_140a1451a:
                    v22 = (v15 - 1) & v15;
                    v15 = v22;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v23 = 0;
                break;
            }
            v10 = v11 + 1;
        }
    } else {
        v23 = 0x4b189680;
    }
    return v23;
}

void sub_140a145d0(struct class_1466ab240 *a1, struct s_140a145d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v15, v17, v18;
    uint64_t v7;
    float v13, v14, v16, v20;
    struct s_144ec2da0_0 *v19;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    ((struct class_1461f7650 *)((struct class_1461f7650 *)a2))->vf137(&local_88, (a1->f0x140_32 >> 10) & 1);
    v7 = *(uint64_u *)atan2f;
    v8 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v9 = v_fsub32x4(*(uint128_t *)a3, local_88);
    v10 = ((fn_t)v7)(v8, v6);
    v11 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v12 = ((fn_t)v7)(v11, v9);
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v10) + (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)) & 0x40c90fdb));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    v18 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), insert128(v12, as_u32(v13), 0, 32), v17), v17);
    v19 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v20 = as_f32((uint32_t)sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x3f8_64)), insert128(v18, as_u32(as_f32((uint32_t)v18) * 5.729578f), 0, 32)));
    sub_140a147c0(v19, v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v20), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32(as_u32(v20) ^ 0x80000000))), 0, 32)), 0);
    sub_145415720(v19, v18);
    sub_140a14850(v19, 0.0f, 0);
    return;
}

uint64_t sub_140a147c0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)), 0)) {
        v1 = ((uint128_t (*)(FD_ANYARGS))sub_1450487e0)(a1,   &v2);
        if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f)) {
            if (!f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
                return v2;
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    v2 = ((uint64_t)(sub_145299a50(a1, 0xfdffbe3000000000, &local_58, a3, 0)));
    return v2;
}

void sub_140a14850(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)), 1)) {
        v1 = as_f32((uint32_t)sub_145334d00(a1));
        if (__builtin_expect(!!(v1 == 0.0f), 1)) {
            return;
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0xcb2448c600000000, &local_58, a3, 0);
    return;
}

uint128_t sub_140a148e0(struct class_1466ab240 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v34, v35, v36, v39;
    float v26, v29, v37, v38;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a4;
    sub_144dc3790(&local_88, &local_b8);
    if (__builtin_expect(!!((a1->f0x298_8 & 8) != 0), 0)) {
        v2 = a1->f0x27c_32;
        v3 = (uint128_t)as_u32(a1->f0x27c_f32 * 0.63661975f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
        v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v18 = v_fadd32x4(v16, v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 6, 5), v_fsub32x4(v17, v16), 5, 1, -1, 3);
    } else {
        v20 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v1);
    }
    v24 = local_b8;
    v25 = *(uint128_t *)a2;
    v26 = a1->f0x15c_f32;
    v27 = v_fsub32x4(v25, v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v26 * 6.0f;
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (__builtin_expect(!!(v29 * v29 > as_f32((uint32_t)v31)), 0)) {
        v32 = (uint32_t)v31;
        v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v19);
        local_78 = v33;
        local_a8 = v25;
        local_98 = v24;
        v31 = sub_1453d28d0(&local_98, &local_78, &local_a8);
        if (as_f32((uint32_t)v31) > 0.0f) {
            v34 = (uint32_t)v31;
            v31 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33, v24), v25);
            v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            if (v37 > 1.1920929e-7f) {
                v38 = as_f32(rsqrtss(as_u32(v37)));
                v39 = (uint128_t)as_u32(f32_min_x86(f32_sqrt(v37) * 0.5f, v26 * 0.5f) * (v38 * -0.5f * f32_fma(v38, v37 * v38, -3.0f)));
                v31 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v31, v25);
                *(uint128_t *)a2 = v31;
            }
        }
    }
    return v31;
}

void sub_140a14bf0(struct class_1466ab240 *a1, struct s_140a14bf0_1 *a2, uint128_t a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v74;
    struct s_140a14bf0_32 *v2;
    void *v8, *v12, *v39;
    uint128_t v9, v13, v22, v23, v24, v27, v32, v33, v36, v37, v40, v41, v42, v43, v44, v46, v47, v48,
        v49, v50, v51, v54, v56, v58, v59, v60, v61, v62, v65, v67, v73;
    struct s_140a14bf0_33 *v18;
    float v19, v25, v28, v34, v35, v45, v52, v53, v55, v57, v63, v64, v68, v69, v70, v71, v72;
    struct s_1449a0f80_1 *v21;
    struct s_145299b70_0 *v26;
    struct s_140a14bf0_34 *v29;
    uint64_t v30;
    struct s_140a14bf0_35 *v31;
    v256_t v38;
    uint8_t v66;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a14bf0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140a14cdc;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = ((struct s_140a14bf0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), local_158);
                v19 = a1->f0x3e4_f32;
                v20 = a2->f0x9c_32;
                v21 = (struct s_1449a0f80_1 *)sub_144ec2d10(v20);
                v22 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                if (__builtin_expect(!!((a1->f0x3f4_8 & 0x10) == 0), 1)) {
                    v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)local_158), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)a3) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = (struct s_145299b70_0 *)sub_144ec2d10(v20);
                    v27 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x428_64)), insert128(a3, as_u32(v25), 0, 32));
                    sub_140a152a0(v26, v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < -10.0f), 0, 32), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v27))), 0, 32)));
                    v28 = f32_fma(v25, -0.5f, -1.0f);
                    sub_145299b70(v26, ~insert128(0xbf000000, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32), 0);
                    return;
                }
                if (__builtin_expect(!!(a1->f0x3b0_32 == 2), 1)) {
                    v29 = (struct s_140a14bf0_34 *)a2->f0x20_64;
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        v30 = v29->f0x60_64;
                    }
                    *(uint64_u *)local_e8 = v30;
                    v31 = (struct s_140a14bf0_35 *)sub_14144db20(local_e8);
                    v32 = *(uint128_t *)local_158;
                    v33 = v_fmul32x4(v32, v32);
                    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                    v35 = as_f32(rsqrtss(as_u32(v34)));
                    v36 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x418_64)), (f32_min_x86(a1->f0x3b4_f32 - v31->f0x120_f32, as_f32((uint32_t)a3)) - *(float_u *)&local_158[8]) * 4.047f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34)));
                    v37 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_1449a0f80(a1, v21, v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < as_f32((uint32_t)v37)), 0, 32), v37, (uint128_t)as_u32(f32_min_x86(v19, as_f32((uint32_t)v36)))));
                    return;
                }
                v38 = *(v256_t *)&g_146172f60;
                *(uint32_u *)&local_e8[32] = 0x3f800000;
                *(uint128_t *)&local_e8[48] = 0;
                *(v256_u *)local_e8 = v38;
                v39 = ((char *)((void *)a2)) + 112;
                local_118 = *(uint128_t *)v39;
                sub_144dc3790(&local_118, local_f8);
                sub_144e8f840(local_148, local_f8, 7, ((struct s_142371a90_2 *)(local_e8)));
                v40 = *(uint128_t *)local_158;
                if (a1->f0x4e1_8 == 0) {
                    v41 = v18->f0x100_32;
                    v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0)), *(uint128_u *)local_148, v40);
                    *(uint128_t *)local_158 = v40;
                }
                v42 = *(uint128_t *)v39;
                v43 = v_shuffle32x4(v_fmul32x4(v40, v22), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                local_128 = v42;
                v45 = as_f32((uint32_t)a3) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                sub_144dc3790(&local_128, &local_108);
                v46 = v_fsub32x4(*(uint128_t *)a4, local_108);
                v47 = v_fsub32x4(v46, v40);
                v48 = v_fmul32x4(v47, v47);
                v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = rsqrtps(v50);
                v52 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50)));
                v53 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2) & 0x7fffffff);
                v54 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v53), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x47c3500047c35000, 0x47c3500047c35000));
                v55 = as_f32((uint32_t)v54) * v53;
                if (v55 == 0.0f) {
                    if (v52 > 0.0f) {
                        v56 = v_shuffle64x2(v47, v47, 1, 2);
                        v57 = v52;
                        goto L_b23;
                    }
                }
                if (!(v52 > 0.0f)) {
                    v58 = 0;
                } else {
                    v56 = v_shuffle64x2(v47, v47, 1, 2);
                    v57 = f32_min_x86(v52, v55);
                L_b23:
                    v58 = insert128(v56, as_u32(as_f32((uint32_t)v56) / v57), 0, 32);
                }
                local_138 = v42;
                v59 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58) * 4.047f, v45)), 0, 32);
                sub_144dc3790(&local_138, local_148);
                if (((uint32_t)a1->f0x298_16 & 0x100) != 0) {
                    v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(*(float_u *)&local_148[8] <= (float)(int32_t)a1->f0x260_32), insert128(a3, as_u32(v45), 0, 32), v59);
                }
                *(uint32_u *)local_148 = v59;
                if (__builtin_expect(!!((uint16_t)_fdtest(local_148, local_148, v58, insert128(v54, as_u32(v55), 0, 32))   == 2), 0)) {
                    v59 = 0;
                }
                v60 = sub_145299a80(((struct s_1408ee440_0 *)(a1->f0x428_64)), v59);
                v61 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < as_f32((uint32_t)v61)), 0, 32), v61, (uint128_t)as_u32(f32_min_x86(v19, as_f32((uint32_t)v60))));
                if (a1->f0x4e1_8 == 1) {
                    v63 = a1->f0x4dc_f32;
                    if (0.0f > v45 || v63 > 0.0f) {
                        v64 = f32_fma(v45 - v63, 0.1f, 1.0f);
                        v65 = ~insert128(a3, (uint32_t)-(int32_t)(v64 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v64)), 0, 32);
                        v62 = insert128(v65, as_u32(as_f32((uint32_t)v65) * as_f32((uint32_t)v62) * a1->f0x4a8_f32), 0, 32);
                    }
                }
                sub_1449a0f80(a1, v21, v62);
                v66 = a1->f0x4e1_8;
                if (v66 != 1) {
                    v67 = insert128(0xbdcccccd, as_u32(f32_fma(v45, -0.1f, -1.0f)), 0, 32);
                } else {
                    v68 = a1->f0x4a8_f32;
                    if (!(1.0f > v68)) {
                        v69 = a1->f0x4a4_f32;
                        v70 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69) * 7.5f));
                        v71 = v70 + 2.5f;
                        v72 = -2.5f - v70;
                    } else {
                        v71 = 0.0f;
                        v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < 0.0f), u128(0xbe19999abe19999a, 0xbe19999abe19999a), insert128(0xbf59999a, as_u32(f32_fma(f32_min_x86(1.0f, v68), -0.85f, -0.15f)), 0, 32)));
                    }
                    v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < 0.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x40a00000, as_u32(f32_fma(-f32_min_x86(1.0f, v68), 5.0f, 5.0f)), 0, 32));
                    v67 = insert128(v73, as_u32(as_f32((uint32_t)v73) + (v45 + v71) / v72), 0, 32);
                }
                sub_1449a1090(a1->f0x4a0_32, v66, v21, ~insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v67))), 0, 32));
                return;
            continue_140a14cdc:
                v74 = (v15 - 1) & v15;
                v15 = v74;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
