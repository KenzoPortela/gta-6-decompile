#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079b160.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140059f20.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1405241e0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407cc710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3afb0.h"
#include "unsorted/144e95360.h"
#include "unsorted/144ed4520.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f508b0.h"
#include "unsorted/144fd02e0.h"
#include "unsorted/145229600.h"
#include "unsorted/1453599d0.h"
#include "unsorted/14537c400.h"
#include "unsorted/14552b290.h"
#include "unsorted/14552b5a0.h"

void sub_14079b160(struct s_14079b160_0 *a1, struct s_14079b160_1 *a2)
{
    void *v1, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v34, *v36, *v38, *v73, *v74, *v85,
        *v88, *v91, *v100, *v101, *v113;
    uint128_t v2, v6, v7, v8, v9, v10, v12, v15, v41, v44, v47, v50, v53, v56, v59, v62;
    uint32_t v3, v4, v5, v33, v35, v39, v75, v102, v105, v114;
    uint16_t v11, v13, v14;
    struct s_14079b160_32 *v16, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52, *v54, *v55, *v57, *v58,
        *v60, *v61, *v63, *v64;
    struct s_14079b160_33 *v17;
    uint64_t v18, v19, v20, v22, v32, v37, v40, v68, v69, v70, v72, v76, v77, v80, v81, v82, v84, v87,
        v89, v90, v92, v95, v96, v97, v99, v103, v104, v108, v109, v110, v112, v116, v117;
    bool v21, v71, v83, v98, v111;
    uint8_t v65;
    struct s_14079b160_34 *v66, *v78, *v86, *v93;
    struct s_14079b160_37 *v67;
    struct s_14079b160_36 *v79;
    struct s_14079b160_35 *v94;
    struct s_14079b160_39 *v106, *v115;
    struct s_14079b160_40 *v107;
    uint128_t local_58;

    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 300), (uint128_t)a2->f0x148_32, 0, 1, 2, 4);
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 288), *(uint128_u *)v1, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(*(uint128_t *)((void *)a2 + 416), (uint128_t)a2->f0x138_32, 0, 1, 2, 4);
    v2 = v_shuffle32x4((uint128_t)a2->f0x1ac_32, *(uint128_u *)((void *)a2 + 432), 0, 3, 4, 5);
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v2, v2, 0, 2, 7, 5);
    a1->f0x3c_32 = ((uint32_t)a2->f0x28a_8 << 16) | a2->f0x288_16 | 0xff000000;
    a1->f0x94_32 = a2->f0x13c_32;
    a1->f0x98_32 = a2->f0x140_32;
    sub_14552b290(a1, a2->f0x291_8);
    a1->f0x11e_8 = a2->f0x292_8;
    a1->f0x9c_32 = a2->f0x144_32;
    a1->f0x11f_8 = a2->f0x293_8;
    a1->f0x120_8 = a2->f0x294_8;
    a1->f0xe8_32 = a2->f0x150_32;
    a1->f0xc8_64 = a2->f0x154_64;
    a1->f0xd0_32 = (a2->f0x284_32 << 16) | a2->f0x282_16 | 0xff000000;
    a1->f0xd4_32 = a2->f0x15c_32;
    a1->f0x118_8 = a2->f0x28d_8;
    a1->f0x119_8 = a2->f0x28e_8;
    a1->f0x11b_8 = a2->f0x28f_8;
    a1->f0x11c_8 = a2->f0x290_8;
    a1->f0xc0_16 = a2->f0x274_16;
    a1->f0xc2_16 = a2->f0x276_16;
    *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)((void *)a2 + 360);
    a1->f0xb8_32 = a2->f0x178_32;
    a1->f0x58_64 = a2->f0x10_64;
    a1->f0xbc_32 = ((uint32_t)a2->f0x287_8 << 16) | a2->f0x285_16 | 0xff000000;
    a1->f0xd8_64 = a2->f0x160_64;
    a1->f0xe0_16 = a2->f0x270_16;
    a1->f0xe2_16 = a2->f0x272_16;
    v3 = a2->f0x1f4_32;
    v4 = a2->f0x260_32 == 0 ? v3 : v3 & 0xfffe7fff;
    a1->f0xf0_32 = v4;
    a1->f0xf4_64 = a2->f0x1fc_64;
    a1->f0xfc_32 = a2->f0x210_32;
    a1->f0x68_64 = a2->f0x240_64;
    v5 = f32_to_i64_trunc(a2->f0x248_f32);
    a1->f0x11a_8 = v5 < 255 ? v5 : 255;
    a1->f0xa0_32 = a2->f0x24c_32;
    a1->f0x108_64 = a2->f0x250_64;
    a1->f0xa4_32 = a2->f0x258_32;
    a1->f0x110_32 = a2->f0x25c_32;
    a1->f0x114_32 = a2->f0x260_32;
    a1->f0x60_64 = a2->f0x18_64;
    a1->f0xc4_32 = a2->f0x1e8_32;
    a1->f0xe4_16 = a2->f0x278_16;
    a1->f0xe6_16 = a2->f0x27a_16;
    a1->f0x100_64 = a2->f0x264_64;
    if ((uint8_t)sub_144ed92b0(v4) != 0) {
        *(v256_u *)&a1->f0x70_64 = v256(0, 0, 0, 0);
        a1->f0x8e_8 = a2->f0x28c_8;
        __unknown("unlifted vcvtps2ph",   a2->f0x214_32,   &v6);
        a1->f0x78_16 = v6;
        __unknown("unlifted vcvtps2ph",   a2->f0x218_32,   &v7);
        a1->f0x7a_16 = v7;
        __unknown("unlifted vcvtps2ph",   a2->f0x21c_32,   &v8);
        a1->f0x7c_16 = v8;
        __unknown("unlifted vcvtps2ph",   a2->f0x228_32,   &v9);
        a1->f0x8c_16 = v9;
        a1->f0x70_64 = a2->f0x22c_64;
        a1->f0x7e_16 = a2->f0x280_16;
        sub_144e3afb0((void *)a1 + 112, a2->f0x220_32);
        if (a1->f0x8e_8 != 2) {
            __unknown("unlifted vcvtps2ph",   a2->f0x224_32,   &v10);
            a1->f0x80_16 = v10;
        } else {
            v11 = a2->f0x27e_16;
            __unknown("unlifted vcvtps2ph",   0.0,   &v12);
            a1->f0x8a_16 = v11;
            v13 = a2->f0x27c_16;
            if (v13 != (uint16_t)v12) {
                v14 = v13;
            } else {
                __unknown("unlifted vcvtps2ph",   1.0f,   &v15);
                v14 = (uint32_t)v15;
            }
            a1->f0x88_16 = v14;
            a1->f0x80_32 = a2->f0x234_32;
            a1->f0x84_32 = a2->f0x238_32;
        }
        a1->f0x90_32 = a2->f0x23c_32;
    }
    if ((a1->f0x9a_8 & 4) != 0) {
        v16 = (struct s_14079b160_32 *)a1->f0x40_64;
        if (v16 == NULL) {
            v17 = *(ptr_u *)&g_1492e32d0;
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = v17->f0x20_64;
                v21 = v18 == v20;
                v17->f0x20_64 = v21 ? (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000) : v20;
                if (v18 == v20) {
                    v17->f0x10_32 = v17->f0x10_32 + 1;
                    v22 = v17->f0x28_64 + v19;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v17->f0x30_32;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 == NULL) break;
                    v16 = v23 + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v16);
                    }
                    sub_1453599d0(v16);
                    a1->f0x40_64 = (uint64_t)v16;
                    goto L_b17;
                }
                v18 = v21 ? v18 : v20;
            }
            __trap("bp");
        }
    L_b17:
        v16->f0x4_32 = 0;
        v16->f0x14_32 = 0;
        v24 = (void *)a2 + 32;
        v25 = (void *)a2 + 64;
        v26 = (void *)a2 + 96;
        v27 = (void *)a2 + 128;
        v28 = (void *)a2 + 160;
        v29 = (void *)a2 + 192;
        v30 = (void *)a2 + 224;
        v31 = (void *)a2 + 256;
        v32 = v_truncsats16to8x8(v_sgt16x8(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v24)), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v25)), 16, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v26)), 32, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v27)), 48, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v28)), 64, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v29)), 80, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v30)), 96, 16), (uint16_t)movemask32x4(v_fcmp_une32x4(0, *(uint128_u *)v31)), 112, 16), 0));
        v33 = popcnt32((uint32_t)(uint8_t)movemask8x16(((uint128_t)v32 << 64) | v32));
        if (v16->f0x0_32 < v33) {
            v34 = (void *)sub_144d9c140(16, (uint8_t)((uint8_t)v33 << 4));
            v35 = v16->f0x4_32;
            if (v35 != 0) {
                v36 = (void *)v16->f0x8_64;
                if (v35 == 1) {
                    *(uint128_t *)v34 = *(uint128_t *)v36;
                } else if (v35 != 2) {
                    memcpy(v34, v36, (uint64_t)v35 << 4);
                } else {
                    *(v256_u *)v34 = *(v256_u *)v36;
                }
            }
            v37 = v16->f0x8_64;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            v16->f0x8_64 = (uint64_t)v34;
            v16->f0x0_32 = v33;
            v16 = (struct s_14079b160_32 *)a1->f0x40_64;
        }
        if (v16->f0x10_32 < v33) {
            v38 = (void *)sub_144d9c140(4, v33 << 2);
            v39 = v16->f0x14_32;
            if (v39 != 0) {
                memcpy(v38, v16->f0x18_64, (uint64_t)v39 << 2);
            }
            v40 = v16->f0x18_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            v16->f0x18_64 = (uint64_t)v38;
            v16->f0x10_32 = v33;
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v24) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v41 = a2->f0x30_32;
            v42 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v24;
            sub_144fd02e0(v42, &local_58, v41);
            v43 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v43, (uint8_t)(v43->f0x4_32 - 1), a2->f0x34_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v44 = a2->f0x50_32;
            v45 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v25;
            sub_144fd02e0(v45, &local_58, v44);
            v46 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v46, (uint8_t)(v46->f0x4_32 - 1), a2->f0x54_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v47 = a2->f0x70_32;
            v48 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v26;
            sub_144fd02e0(v48, &local_58, v47);
            v49 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v49, (uint8_t)(v49->f0x4_32 - 1), a2->f0x74_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v50 = a2->f0x90_32;
            v51 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v27;
            sub_144fd02e0(v51, &local_58, v50);
            v52 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v52, (uint8_t)(v52->f0x4_32 - 1), a2->f0x94_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v53 = a2->f0xb0_32;
            v54 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v28;
            sub_144fd02e0(v54, &local_58, v53);
            v55 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v55, (uint8_t)(v55->f0x4_32 - 1), a2->f0xb4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v56 = a2->f0xd0_32;
            v57 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v29;
            sub_144fd02e0(v57, &local_58, v56);
            v58 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v58, (uint8_t)(v58->f0x4_32 - 1), a2->f0xd4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v59 = a2->f0xf0_32;
            v60 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v30;
            sub_144fd02e0(v60, &local_58, v59);
            v61 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v61, (uint8_t)(v61->f0x4_32 - 1), a2->f0xf4_8);
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v62 = a2->f0x110_32;
            v63 = (struct s_14079b160_32 *)a1->f0x40_64;
            local_58 = *(uint128_t *)v31;
            sub_144fd02e0(v63, &local_58, v62);
            v64 = (struct s_14079b160_32 *)a1->f0x40_64;
            sub_144f508b0(v64, (uint8_t)(v64->f0x4_32 - 1), a2->f0x114_8);
        }
    }
    v65 = a1->f0x11d_8;
    if ((uint8_t)sub_145229600(v65) == 0) {
        if ((uint8_t)sub_144ed4520(v65) == 0) {
            if ((uint8_t)sub_14537c400(v65) != 0) {
                v66 = (struct s_14079b160_34 *)a1->f0x50_64;
                if (v66 == NULL) {
                    v67 = *(ptr_u *)&g_148fe1068;
                    v68 = v67->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v68 == 0x1fffe) break;
                        v69 = (uint64_t)(uint32_t)v68 << 2;
                        v70 = v67->f0x20_64;
                        v71 = v68 == v70;
                        v67->f0x20_64 = v71 ? (*(uint32_u *)(v67->f0x28_64 + v69) & 0x1ffff) | (v68 & 0xffffffff00000000) : v70;
                        if (v68 == v70) {
                            v67->f0x10_32 = v67->f0x10_32 + 1;
                            v72 = v67->f0x28_64 + v69;
                            *(uint32_u *)v72 = *(uint32_u *)v72 | v67->f0x30_32;
                            v73 = (void *)v67->f0x0_64;
                            if (v73 == NULL) break;
                            v66 = v73 + v67->f0x8_32 * (uint32_t)v68;
                            if (v67->f0x18_64 != 0) {
                                sub_14004c030(v67, v66);
                            }
                            sub_140438820(v66);
                            a1->f0x50_64 = (uint64_t)v66;
                            goto L_b90;
                        }
                        v68 = v71 ? v68 : v70;
                    }
                    __trap("bp");
                }
            L_b90:
                v66->f0x0_32 = a2->f0x1cc_32;
                *(uint32_u *)(a1->f0x50_64 + 4) = a2->f0x1d0_32;
                v74 = (void *)a1 + 80;
                v75 = a2->f0x1d4_32;
                v76 = 472;
                *(uint32_u *)(*(uint64_u *)v74 + 8) = v75;
                v77 = 12;
                *(uint32_u *)(*(uint64_u *)v74 + v77) = *(uint32_u *)((void *)a2 + v76);
            }
        } else {
            v78 = (struct s_14079b160_34 *)a1->f0x50_64;
            if (v78 == NULL) {
                v79 = *(ptr_u *)&g_148fe1060;
                v80 = v79->f0x20_64;
                for (;;) {
                    if ((uint32_t)v80 == 0x1fffe) break;
                    v81 = (uint64_t)(uint32_t)v80 << 2;
                    v82 = v79->f0x20_64;
                    v83 = v80 == v82;
                    v79->f0x20_64 = v83 ? (*(uint32_u *)(v79->f0x28_64 + v81) & 0x1ffff) | (v80 & 0xffffffff00000000) : v82;
                    if (v80 == v82) {
                        v79->f0x10_32 = v79->f0x10_32 + 1;
                        v84 = v79->f0x28_64 + v81;
                        *(uint32_u *)v84 = *(uint32_u *)v84 | v79->f0x30_32;
                        v85 = (void *)v79->f0x0_64;
                        if (v85 == NULL) break;
                        v86 = v85 + v79->f0x8_32 * (uint32_t)v80;
                        if (v79->f0x18_64 != 0) {
                            sub_14004c030(v79, v86);
                        }
                        sub_1407cc710(v86);
                        a1->f0x50_64 = (uint64_t)v86;
                        v86->f0x0_32 = a2->f0x1dc_32;
                        v87 = 496;
                        v88 = (void *)a1 + 80;
                        v89 = 4;
                        *(uint32_u *)(*(uint64_u *)v88 + v89) = *(uint32_u *)((void *)a2 + v87);
                        goto L_b76;
                    }
                    v80 = v83 ? v80 : v82;
                }
                __trap("bp");
            }
            v78->f0x0_32 = a2->f0x1dc_32;
            v90 = 496;
            v91 = (void *)a1 + 80;
            v92 = 4;
            *(uint32_u *)(*(uint64_u *)v91 + v92) = *(uint32_u *)((void *)a2 + v90);
        }
    } else {
        v93 = (struct s_14079b160_34 *)a1->f0x50_64;
        if (v93 == NULL) {
            v94 = *(ptr_u *)&g_148fe1058;
            v95 = v94->f0x20_64;
            for (;;) {
                if ((uint32_t)v95 == 0x1fffe) break;
                v96 = (uint64_t)(uint32_t)v95 << 2;
                v97 = v94->f0x20_64;
                v98 = v95 == v97;
                v94->f0x20_64 = v98 ? (*(uint32_u *)(v94->f0x28_64 + v96) & 0x1ffff) | (v95 & 0xffffffff00000000) : v97;
                if (v95 == v97) {
                    v94->f0x10_32 = v94->f0x10_32 + 1;
                    v99 = v94->f0x28_64 + v96;
                    *(uint32_u *)v99 = *(uint32_u *)v99 | v94->f0x30_32;
                    v100 = (void *)v94->f0x0_64;
                    if (v100 == NULL) break;
                    v93 = v100 + v94->f0x8_32 * (uint32_t)v95;
                    if (v94->f0x18_64 != 0) {
                        sub_14004c030(v94, v93);
                    }
                    sub_144e95ce0(v93);
                    a1->f0x50_64 = (uint64_t)v93;
                    goto L_b71;
                }
                v95 = v98 ? v95 : v97;
            }
            __trap("bp");
        }
    L_b71:
        v93->f0x0_32 = a2->f0x1bc_32;
        *(uint32_u *)(a1->f0x50_64 + 4) = a2->f0x1b8_32;
        *(uint32_u *)(a1->f0x50_64 + 16) = a2->f0x1c0_32;
        *(uint32_u *)(a1->f0x50_64 + 20) = a2->f0x1c4_32;
        v101 = (void *)a1 + 80;
        v102 = a2->f0x1c8_32;
        v103 = 492;
        *(uint32_u *)(*(uint64_u *)v101 + 8) = v102;
        v104 = 12;
        *(uint32_u *)(*(uint64_u *)v101 + v104) = *(uint32_u *)((void *)a2 + v103);
    }
L_b76:
    v105 = a2->f0x194_32;
    if (v105 != 0 && v105 != 0x6f0a89d4) {
        v106 = (struct s_14079b160_39 *)a1->f0x48_64;
        if (v106 == NULL) {
            v107 = *(ptr_u *)&g_14999f020;
            v108 = v107->f0x20_64;
            for (;;) {
                if ((uint32_t)v108 == 0x1fffe) break;
                v109 = (uint64_t)(uint32_t)v108 << 2;
                v110 = v107->f0x20_64;
                v111 = v108 == v110;
                v107->f0x20_64 = v111 ? (*(uint32_u *)(v107->f0x28_64 + v109) & 0x1ffff) | (v108 & 0xffffffff00000000) : v110;
                if (v108 == v110) {
                    v107->f0x10_32 = v107->f0x10_32 + 1;
                    v112 = v107->f0x28_64 + v109;
                    *(uint32_u *)v112 = *(uint32_u *)v112 | v107->f0x30_32;
                    v113 = (void *)v107->f0x0_64;
                    if (v113 == NULL) break;
                    v106 = v113 + v107->f0x8_32 * (uint32_t)v108;
                    if (v107->f0x18_64 != 0) {
                        sub_14004c030(v107, v106);
                    }
                    *(v256_u *)((void *)v106 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v106 = v256(0, 0, 0, 0);
                    a1->f0x48_64 = (uint64_t)v106;
                    v114 = a2->f0x194_32;
                    goto L_b87;
                }
                v108 = v111 ? v108 : v110;
            }
            __trap("bp");
        }
        v114 = v105;
    L_b87:
        v106->f0x30_32 = v114;
        v115 = (struct s_14079b160_39 *)a1->f0x48_64;
        *(uint128_t *)v115 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 380), *(uint128_u *)v115, 0, 1, 2, 7);
        *(uint32_u *)(a1->f0x48_64 + 12) = a2->f0x198_32;
        *(uint32_u *)(a1->f0x48_64 + 44) = a2->f0x19c_32;
        v116 = a1->f0x48_64 + 32;
        *(uint128_t *)v116 = v_shuffle32x4(*(uint128_u *)((void *)a2 + 392), *(uint128_u *)v116, 0, 1, 2, 7);
        *(uint128_t *)(a1->f0x48_64 + 16) = *(uint128_t *)a2;
        v117 = a1->f0x48_64 + 52;
        *(uint8_t *)v117 = (*(uint8_t *)v117 & 0xfe) | a2->f0x296_8;
    }
    sub_14552b5a0(a1, a2->f0x297_8 & 1);
    a1->f0x100_64 = a2->f0x264_64;
    a1->f0xec_32 = a2->f0x26c_32;
    return;
}
