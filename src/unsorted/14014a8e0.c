#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140059f20.h"
#include "unsorted/14006bd30.h"
#include "unsorted/14006bee0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14011de60.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14013d470.h"
#include "unsorted/14023cb90.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/1424e8620.h"
#include "unsorted/143d3f130.h"
#include "unsorted/143d3ff80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14509f480.h"
#include "unsorted/145162130.h"
#include "unsorted/1451d0420.h"
#include "unsorted/1453c8060.h"
#include "unsorted/1455bc1b0.h"
#include "unsorted/145ed7c70.h"

uint64_t sub_14014a8e0(struct s_14014a8e0_0 *a1, struct s_14014a8e0_1 *a2, struct s_14014a8e0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v6, v8, v9, v10, v11, v18, v22, v23, v24, v25, v29, v31, v33, v37, v42, v47, v51,
        v52, v53, v55, v58, v62, v64, v68, v69, v104, v107, v108, v114, v118, v127, v135, v137, v143;
    void *v2, *v15, *v27, *v28, *v35, *v44, *v56, *v59, *v65, *v123;
    struct s_14014a8e0_32 *v4, *v5, *v48;
    uint32_t v7, v14, v17, v21, v26, v32, v34, v36, v40, v45, v46, v57, v60, v61, v63, v66, v67, v70,
        v71, v111, v112, v113, v120, v121, v122, v125, v126;
    struct s_14014a8e0_33 *v12;
    struct s_14014a8e0_34 *v13;
    struct s_14014a8e0_35 *v16;
    struct s_14014a8e0_36 *v19;
    struct s_14014a8e0_37 *v20;
    bool v30, v54;
    struct s_14014a8e0_38 *v38;
    struct s_14014a8e0_41 *v39;
    uint8_t v41, v43, v106, v115, v116, v117, v119, v124, v132;
    struct s_14014a8e0_39 *v49;
    struct s_14014a8e0_40 *v50;
    uint128_t v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v109, v110, v130, v134;
    struct s_14014a8e0_43 *v105;
    struct s_14014a8e0_44 *v128;
    uint16_t v129, v131, v133, v138;
    struct s_14014a8e0_45 *v136;
    struct s_14014a8e0_49 *v139;
    struct s_14014a8e0_50 *v140;
    struct s_14014a8e0_51 *v141;
    struct s_14014a8e0_52 *v142;
    uint8_t local_185;
    uint8_t local_184[4];
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_174[68];
    uint32_t local_12c;
    uint8_t local_128[64];

    v1 = a1->f0x8_64;
    local_178 = a4;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = VCALL(v2, 18)(v2);
    if (v3 == 0) {
        return v3;
    }
    local_12c = 0xffffffff;
    v3 = sub_14006feb0(*(uint64_u *)v3, a2->f0x4_32, &local_12c);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_14014a8e0_32 *)sub_1407bb7b0(a2->f0x8_64, a2->f0x10_32);
    v3 = sub_143d3ff80(a1->f0xbc_32, a1->f0xc0_64, a2->f0x0_32);
    v5 = (struct s_14014a8e0_32 *)(v3 != 0 ? v3 : (uint64_t)v4);
    local_180 = (uint64_t)v5;
    if (v5 == NULL) {
        return v3;
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    v7 = *(uint32_u *)(v6 + 156);
    *(uint64_u *)&local_174[36] = v6;
    v8 = sub_145162130(v7);
    if (v8 == 0) {
        return v8;
    }
    *(uint64_u *)&local_174[28] = *(uint64_u *)&g_14ab760c8;
    if (a3 == NULL) {
        *(uint64_u *)&local_174[20] = 64;
        *(uint32_u *)local_184 = 0;
    } else {
        v9 = sub_14006bee0(a3->f0x10_32);
        *(uint64_u *)&local_174[20] = v9;
        if ((uint32_t)v9 > 63) {
            *(uint32_u *)local_184 = 0;
        } else {
            v10 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, 0xe3a0bac9);
            if (v10 == 0) {
                *(uint32_u *)local_184 = 0;
            } else {
                v11 = *(uint64_u *)v10;
                *(uint32_u *)local_184 = (v11 & 0xffffffffffffff00) | (uint8_t)((v11 >> (*(uint64_u *)&local_174[20] & 0x3f)) & 1);
            }
        }
    }
    sub_144fd9dd0(local_128, sub_14023cb90());
    v12 = (struct s_14014a8e0_33 *)local_180;
    v13 = (struct s_14014a8e0_34 *)a5;
    *(ptr_u *)&local_174[52] = a2;
    v14 = v12->f0xc_32 + v13->f0x4_32;
    if (v13->f0x0_32 < v14) {
        v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
        v16 = (struct s_14014a8e0_35 *)a5;
        v17 = v16->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, v16->f0x8_64, (uint64_t)v17 << 3);
        }
        v18 = v16->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v19 = (struct s_14014a8e0_36 *)a5;
        a2 = *(ptr_u *)&local_174[52];
        v19->f0x8_64 = (uint64_t)v15;
        v19->f0x0_32 = v14;
    }
    sub_144fd9d80(*(uint64_u *)local_128);
    v20 = (struct s_14014a8e0_37 *)local_180;
    v21 = v20->f0xc_32;
    if (v21 == 0) {
        return (uint64_t)v20;
    }
    v22 = *(uint64_u *)&local_174[28];
    v23 = *(uint64_u *)&local_174[36];
    v24 = local_178;
    *(ptr_u *)&local_174[12] = a3;
    *(uint64_u *)&local_174[4] = v3;
    *(uint64_u *)&local_174[60] = v24;
    *(uint32_u *)&local_174[48] = ((uint64_t)(v22 != v23) << 2) + 4;
    v25 = 0;
    v26 = v21;
    do {
        if (a3 != NULL) {
            v27 = (void *)a3->f0x98_64;
            v28 = v27 + *(uint64_u *)&local_174[60] * 24;
            if (v25 >= *(uint32_u *)(v28 + 12)) {
                return (uint64_t)v27;
            }
            if ((uint8_t)sub_143d3ff90(a3->f0x18_64, *(uint8_t *)(*(uint64_u *)(v28 + 16) + (v25 << 2) + 2)) != 0) goto continue_b103;
        }
        v29 = a2->f0x8_64;
        v30 = v29 == 0x3c034112c0ae7d80;
        v31 = sub_1424e8620(v29);
        v32 = v3 == 0 ? (uint32_t)v30 : (uint32_t)((uint64_t)v30 + 2);
        if (v29 == 0x2c9f9d6292f4c1ac || v29 == 0xe9e7bce0e111fc4e) {
            v33 = v32 | *(uint32_u *)&local_174[48];
        } else {
            v33 = v32;
        }
        if (v29 == 0xf2b6d0cbe6b1e19b) {
            v33 = (uint8_t)(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 5) > 1 ? (uint32_t)v33 : (uint32_t)(v33 + 16);
        }
        sub_143d3f130(local_174, *(uint64_u *)&local_174[20], local_178, (uint8_t)v25, (uint32_t)v31, *(uint8_t *)local_184 == 0 ? (uint32_t)v33 : (uint32_t)(v33 + 32));
        v34 = a1->f0x7c_32;
        if (v34 != 0) {
            v35 = (void *)a1->f0x80_64;
            v36 = *(uint32_u *)local_174;
            v37 = 0;
            do {
                v38 = *(ptr_u *)(v35 + v37);
                if (v38->f0xa0_32 != v36) goto continue_14014ac4b;
                v39 = (struct s_14014a8e0_41 *)a5;
                v40 = v39->f0x4_32;
                v41 = (int8_t)a1->f0x60_8 < 0;
                if (v40 != v39->f0x0_32) {
                    v42 = v40;
                    v43 = v41;
                    v44 = (void *)v39->f0x8_64;
                } else {
                    local_185 = v41;
                    v45 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                    v44 = (void *)sub_144d9c140(8, (uint64_t)v45 << 3);
                    v46 = v39->f0x4_32;
                    if (v46 != 0) {
                        memcpy(v44, v39->f0x8_64, (uint64_t)v46 << 3);
                    }
                    v47 = v39->f0x8_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                        v47 = __clobbered_rcx;
                    }
                    v39 = (struct s_14014a8e0_41 *)a5;
                    v43 = local_185;
                    v39->f0x8_64 = (uint64_t)v44;
                    v39->f0x0_32 = v45;
                    v42 = v39->f0x4_32;
                    a3 = *(ptr_u *)&local_174[12];
                }
                v39->f0x4_32 = v42 + 1;
                *(ptr_u *)(v44 + ((uint64_t)(uint32_t)v42 << 3)) = v38;
                v48 = *(ptr_u *)&local_174[4];
                a2 = *(ptr_u *)&local_174[52];
                if (((v3 != 0) | v43) != 0) goto L_b56;
                goto L_b98;
            continue_14014ac4b:
                v37 = v37 + 8;
            } while ((uint64_t)v34 << 3 != v37);
        }
        v49 = *(ptr_u *)&g_149fd66a8;
        v50 = (struct s_14014a8e0_40 *)a5;
        v51 = v49->f0x20_64;
        for (;;) {
            if ((uint32_t)v51 != 0x1fffe) goto continue_14014ac75;
            __trap("bp");
        continue_14014ac75:
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = v49->f0x20_64;
            v54 = v51 == v53;
            v49->f0x20_64 = v54 ? (*(uint32_u *)(v49->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
            if (v51 != v53) {
                v51 = v54 ? v51 : v53;
            } else {
                break;
            }
        }
        v49->f0x10_32 = v49->f0x10_32 + 1;
        v55 = v49->f0x28_64 + v52;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v49->f0x30_32;
        v56 = (void *)v49->f0x0_64;
        if (v56 == NULL) {
            __trap("bp");
        }
        v38 = v56 + v49->f0x8_32 * (uint32_t)v51;
        if (v49->f0x18_64 != 0) {
            sub_14004c030(v49, v38);
        }
        sub_1453c8060(v38);
        v57 = a1->f0x7c_32;
        if (v57 != a1->f0x78_32) {
            v58 = v57;
            v59 = (void *)a1->f0x80_64;
        } else {
            v60 = (v57 < 2 ? 1 : v57 >> 1) + v57;
            v59 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
            v61 = a1->f0x7c_32;
            if (v61 != 0) {
                memcpy(v59, a1->f0x80_64, (uint64_t)v61 << 3);
            }
            v62 = a1->f0x80_64;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            a1->f0x80_64 = (uint64_t)v59;
            a1->f0x78_32 = v60;
            v58 = a1->f0x7c_32;
        }
        a1->f0x7c_32 = v58 + 1;
        *(ptr_u *)(v59 + ((uint64_t)(uint32_t)v58 << 3)) = v38;
        v63 = v50->f0x4_32;
        if (v63 != v50->f0x0_32) {
            v64 = v63;
            v65 = (void *)v50->f0x8_64;
        } else {
            v66 = (v63 < 2 ? 1 : v63 >> 1) + v63;
            v65 = (void *)sub_144d9c140(8, (uint64_t)v66 << 3);
            v67 = v50->f0x4_32;
            if (v67 != 0) {
                memcpy(v65, v50->f0x8_64, (uint64_t)v67 << 3);
            }
            v68 = v50->f0x8_64;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            v50->f0x8_64 = (uint64_t)v65;
            v50->f0x0_32 = v66;
            v64 = v50->f0x4_32;
        }
        v50->f0x4_32 = v64 + 1;
        *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v64 << 3)) = v38;
        v48 = *(ptr_u *)&local_174[4];
    L_b56:
        v69 = v25 << 3;
        sub_140666ae0(v38, *(uint64_u *)(*(uint64_u *)(local_180 + 16) + v69));
        v70 = v38->f0x98_32;
        v71 = v38->f0xf0_32;
        v38->f0xfc_32 = 0x3f800000;
        v38->f0x98_32 = v70 | 8;
        v38->f0xf0_32 = v71 | 0x4000;
        if (a2->f0x8_64 == 0xbcff8442b5719b70) {
            v38->f0xf0_32 = v71 | 0x80004000;
        }
        v72 = *(uint128_t *)((void *)a2 + 32);
        v73 = a2->f0x2c_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = a2->f0x30_32;
        v76 = a2->f0x34_32;
        v77 = a2->f0x38_32;
        v78 = v_fadd32x4(v72, v72);
        v79 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v80 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v81 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
        v83 = v_fmuladd32x4(v_fneg32x4(v74), v82, v_fmul32x4(v79, v78));
        v84 = v_fmuladd32x4(v80, v78, v_fmul32x4(v81, v74));
        v85 = v_fmuladd32x4(v_fneg32x4(v82), v80, v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_143d400b0(a1->f0xac_32, a1->f0xb0_64, local_128, a2->f0x4_32);
        v86 = *(uint128_t *)local_128;
        v87 = *(uint128_t *)&local_128[16];
        v88 = (uint32_t)v85;
        v89 = *(uint128_t *)&local_128[32];
        v90 = (uint32_t)v83;
        v91 = (uint32_t)v84;
        v92 = v38->f0x0_32;
        v93 = v38->f0x4_32;
        v94 = v_fmuladd32x4(v89, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        v95 = v_fmuladd32x4(v89, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        v96 = v_fmuladd32x4(v89, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v86, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        v97 = v38->f0x8_32;
        *(uint128_t *)v38 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v89, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_128[48])))))), *(uint128_u *)v38, 0, 1, 2, 7);
        v98 = v38->f0x20_32;
        v99 = v38->f0x24_32;
        v100 = v38->f0x28_32;
        *(uint128_t *)&v38->f0x20_32 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v98, v98, 0, 0, 0, 0)))), *(uint128_u *)&v38->f0x20_32, 0, 1, 2, 7);
        v101 = v38->f0x30_32;
        v102 = v38->f0x34_32;
        v103 = v38->f0x38_32;
        *(uint128_t *)&v38->f0x30_32 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v94, v_shuffle32x4(v101, v101, 0, 0, 0, 0)))), *(uint128_u *)&v38->f0x30_32, 0, 1, 2, 7);
        v38->f0xa0_32 = *(uint32_u *)local_174;
        if ((v38->f0x9a_8 & 4) == 0) {
            v104 = __clobbered_rdx;
        } else {
            v105 = (struct s_14014a8e0_43 *)v38->f0x40_64;
            v106 = v105->f0x22_8;
            if (v106 > 7) {
                v104 = v106;
            } else {
                sub_14011dfd0(v105, v106);
                v105 = (struct s_14014a8e0_43 *)v38->f0x40_64;
                v105->f0x22_8 = 8;
                v104 = __clobbered_rdx;
            }
            if (v105->f0x4_32 != 0) {
                v107 = 0;
                v104 = 0;
                do {
                    v108 = v105->f0x8_64 + v107;
                    v109 = *(uint128_t *)v108;
                    if ((v_fcmp_une32x4(0, v109) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v110 = (uint32_t)v109;
                        *(uint128_t *)v108 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v110, v110, 0, 0, 0, 0)))), v109, 0, 1, 2, 7);
                        v105 = (struct s_14014a8e0_43 *)v38->f0x40_64;
                    }
                    v104 = v104 + 1;
                    v107 = v107 + 16;
                } while (v104 < v105->f0x4_32);
            }
        }
        v38->f0x110_32 = a2->f0x4_32;
        v111 = v38->f0x98_32;
        if ((v111 >> 20) & 1) {
            v112 = v111 & 0xffdfffff;
            v38->f0x98_32 = v112;
            v113 = v112;
        } else {
            v113 = v111;
        }
        v114 = *(uint64_u *)&local_174[28];
        v115 = (v48 != NULL) & (uint8_t)((v70 & 0x40) >> 6);
        if (v114 == *(uint64_u *)&local_174[36]) {
            a3 = *(ptr_u *)&local_174[12];
            if (a2->f0x8_64 != 0x2c9f9d6292f4c1ac) {
                v116 = 1;
                goto L_b75;
            }
            v38->f0xc_f32 = v38->f0xc_f32 * *(float_u *)&g_14763b848;
            v117 = *(uint8_t *)sub_1455bc1b0();
            v118 = sub_145ed7c70(v117);
            v119 = ~(uint8_t)v118 | v115;
            if ((v119 & 1) != 0) {
                v114 = (v118 & 0xffffffffffffff00) | v119;
            } else {
                v120 = v113 | 0x40001c0;
                v38->f0x98_32 = v120;
                v114 = *(uint64_u *)&g_14ab7f990;
                if (*(uint8_t *)(v114 + 397) != 1 || *(uint8_t *)(v114 + 400) != 1 || *(uint8_t *)(v114 + 463) != 1) {
                    v113 = v120;
                } else {
                    v121 = v120 & 0xffdfffff;
                    v38->f0x98_32 = v121;
                    v113 = v121;
                }
            }
        } else {
            a3 = *(ptr_u *)&local_174[12];
        }
        if (a2->f0x8_64 != 0x2c9f9d6292f4c1ac) {
            v116 = 1;
        } else if ((((a1->f0x61_8 & 8) == 0) | v115) != 0) {
            v116 = 0;
        } else {
            v122 = v113 | 0x40000c0;
            v38->f0x98_32 = v122;
            v113 = v122;
            v116 = 0;
        }
    L_b75:
        v123 = *(ptr_u *)&g_14ab7f990;
        if (*(uint8_t *)(v123 + 397) != 1) {
            v124 = 0;
        } else {
            v124 = *(uint8_t *)(v123 + 314);
        }
        v125 = v38->f0xf0_32;
        if ((((~v124 & ((uint8_t)v125 >> 3)) | v115) & 1) == 0) {
            v48 = *(ptr_u *)&local_174[4];
            if ((v116 | v30 | (v38->f0x11d_8 != 2)) == 0) {
                v126 = ((uint32_t)v124 << 7) | v113 | 0x4000040;
                v38->f0x98_32 = v126;
                v38->f0xf0_32 = v125 | 0x20000000;
                if ((v125 >> 12) & 1) {
                    v113 = v126;
                } else {
                    v38->f0xb0_32 = 0x3e666666;
                    v113 = v126;
                }
            }
        } else {
            v48 = *(ptr_u *)&local_174[4];
        }
        if (((uint8_t)v113 & 0x40) != 0) {
            v38->f0x119_8 = 255;
        }
        v127 = v113 & 0xfffffffd;
        v38->f0x98_32 = v127 + ((uint64_t)((a1->f0x63_8 < 64) & (*(uint64_u *)&local_174[28] != *(uint64_u *)&local_174[36])) << 1);
        if (v48 != NULL) {
            v128 = *(ptr_u *)(v48->f0x10_64 + v69);
            v129 = v128->f0x68_16;
            __unknown("unlifted vcvtph2ps",   v129,   &v130);
            if (as_f32((uint32_t)v130) > 0.0f) {
                v38->f0x68_16 = v129;
                v38->f0x6c_16 = v128->f0x6c_16;
                v38->f0x6a_16 = v128->f0x6a_16;
                v131 = v128->f0x6e_16;
                v132 = 1;
                v38->f0x6e_16 = v131;
                goto L_b93;
            }
        }
        if (a3 == NULL) {
            v132 = 0;
        } else {
            v133 = a3->f0x28_16;
            __unknown("unlifted vcvtph2ps",   v133,   &v134);
            if (!(as_f32((uint32_t)v134) > 0.0f)) {
                v132 = 0;
            } else {
                v135 = *(uint64_u *)&local_174[60];
                v38->f0x68_16 = v133;
                v136 = (struct s_14014a8e0_45 *)local_180;
                v137 = *(uint64_u *)(a3->f0x98_64 + v135 * 24 + 16) + (v25 << 2);
                v38->f0x6c_16 = *(uint16_u *)v137;
                v38->f0x6a_16 = *(uint16_u *)(*(uint64_u *)(v136->f0x10_64 + v69) + 106);
                v138 = *(uint8_t *)(v137 + 2);
                v132 = 0;
                v38->f0x6e_16 = v138;
            }
        }
    L_b93:
        v38->f0x121_8 = (uint8_t)sub_14013d470(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(local_180 + 16) + v69) + 110));
        v139 = (struct s_14014a8e0_49 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v139 == NULL) {
            sub_1451d0420(a1, v38);
        } else {
            v140 = (struct s_14014a8e0_50 *)sub_144e9db80(v139->f0x14_32, v139->f0x18_64, v38->f0xa0_32);
            if (v140 == NULL) {
                sub_1451d0420(a1, v38);
            } else {
                sub_14061c450(v140, 0.0);
                if (v132 != 0) {
                    sub_1451d0420(a1, v38);
                } else {
                    v140->f0x27_8 = v140->f0x27_8 & 0xf7;
                    sub_1451d0420(a1, v38);
                }
            }
        }
    L_b98:
        if (as_f32(a6) >= 0.0f) {
            v141 = (struct s_14014a8e0_51 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v141 != NULL) {
                v142 = (struct s_14014a8e0_52 *)sub_144e9db80(v141->f0x14_32, v141->f0x18_64, v38->f0xa0_32);
                if (v142 != NULL) {
                    v142->f0x8_32 = a6;
                }
            }
        }
        v26 = *(uint32_u *)(local_180 + 12);
        v3 = (uint64_t)v48;
    continue_b103:
        v25 = v25 + 1;
        v143 = v26;
    } while (v25 < v143);
    return v143;
}
