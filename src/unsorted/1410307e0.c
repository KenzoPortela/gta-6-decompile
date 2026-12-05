#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410307e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004550.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400b2470.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104030.h"
#include "unsorted/140104090.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14016a080.h"
#include "unsorted/14016a100.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140283720.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406cdd30.h"
#include "unsorted/14129ba10.h"
#include "unsorted/1415f5150.h"
#include "unsorted/141b82810.h"
#include "unsorted/141bf1fe0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/144fab510.h"
#include "unsorted/145007090.h"
#include "unsorted/145037ec0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145268650.h"
#include "unsorted/14528ee90.h"
#include "unsorted/145347f80.h"
#include "unsorted/14547d2d0.h"
#include "unsorted/14547d500.h"
#include "unsorted/145820460.h"
#include "unsorted/1458dacc0.h"

void sub_1410307e0(struct s_1410307e0_0 *a1, uint64_t a2)
{
    struct s_1410307e0_32 *v1;
    uint8_t v2, v8, v16, v45, v122, v130, v138;
    uint32_t v3, v10, v40, v41, v51, v54, v55, v115, v118, v124, v126, v132, v134, v140;
    struct s_1410307e0_33 *v4;
    float v5, v21, v22, v42, v82, v83, v86, v89, v114;
    struct s_1410307e0_34 *v6;
    uint16_t v7, v26, v35, v62, v68, v69, v143, v145;
    struct s_1410307e0_35 *v9;
    struct s_1410307e0_37 *v11;
    uint64_t v12, v13, v18, v33, v34, v36, v37, v43, v44, v48, v49, v56, v57, v58, v63, v64, v77, v125,
        v133, v141, v144;
    struct s_1410307e0_39 *v14;
    struct s_1410307e0_42 *v15;
    struct s_1410307e0_43 *v17;
    struct s_1410307e0_44 *v19;
    struct s_1410307e0_45 *v20;
    void *v23, *v38;
    uint128_t v24, v25, v27, v28, v29, v30, v31, v32, v39, v47, v53, v59, v65, v71, v72, v73, v74, v75,
        v76, v79, v80, v81, v85, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v119, v120, v121, v127,
        v128, v129, v135, v136, v137;
    struct s_1410307e0_49 *v46;
    struct s_1410307e0_50 *v50;
    struct s_1410307e0_51 *v52;
    struct s_1410307e0_56 *v60;
    struct s_1410307e0_58 *v61;
    struct s_1410307e0_60 *v66;
    struct s_1410307e0_62 *v67;
    struct s_1410307e0_52 *v70;
    struct s_1410307e0_63 *v78;
    struct s_1410307e0_65 *v84;
    struct s_1410307e0_68 *v116;
    struct s_1410307e0_70 *v117;
    struct s_1410307e0_71 *v123;
    struct s_1410307e0_72 *v131;
    struct s_1410307e0_73 *v139;
    struct s_1400b2470_0 *v142;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[24];
    uint32_t local_29c;
    uint8_t local_298[128];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[116];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (struct s_1410307e0_32 *)sub_14528ee90(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd8_8;
    v1->f0x89_8 = v1->f0x88_8;
    v1->f0x80_64 = 0xffffffff00000000;
    v1->f0x88_8 = 0;
    v1->f0xd9_8 = v2;
    v1->f0xd0_64 = 0xffffffff00000000;
    v1->f0xd8_8 = 0;
    v1->f0x129_8 = v1->f0x128_8;
    v1->f0x120_64 = 0xffffffff00000000;
    v1->f0x128_8 = 0;
    v1->f0x179_8 = v1->f0x178_8;
    v1->f0x170_64 = 0xffffffff00000000;
    v1->f0x178_8 = 0;
    v1->f0x1c9_8 = v1->f0x1c8_8;
    v1->f0x1c0_32 = 0;
    v1->f0x1c8_8 = 0;
    v1->f0x1c4_32 = 0xffffffff;
    v3 = a1->f0x9c_32;
    v4 = (struct s_1410307e0_33 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x6cc_f32;
    if (!(v5 > 0.0f) && !(v4->f0x76c_f32 > 0.0f)) {
        return;
    }
    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v6 = (struct s_1410307e0_34 *)sub_144dd7540(v3);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if ((((uint8_t)v7 & 0x20) != 0 && v6->f0x898_64 != 0) || ((v7 >> 11) & 1 && v6->f0x8e8_64 != 0)) {
            return;
        }
    }
    if (sub_145007090(v3) == 0) {
        return;
    }
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) {
        return;
    }
    v11 = (struct s_1410307e0_37 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v11 == NULL) {
        return;
    }
    v12 = sub_14016a080(v11->f0x8_32);
    local_2c0 = v12;
    if (v12 == 0) {
        return;
    }
    v13 = sub_144f205d0(v11->f0x0_32);
    local_2c8 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_1410307e0_39 *)sub_1450381f0(*(uint32_u *)(local_2c8 + 8));
    if (v14 == NULL) {
        return;
    }
    if (*(uint8_t *)(local_2c8 + 104) == 0) {
        if (*(uint8_t *)(local_2c8 + 112) == 0) {
            return;
        }
    }
    v15 = (struct s_1410307e0_42 *)sub_144dd1230(v3);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x10_8;
    }
    v17 = *(ptr_u *)&g_14a9b33c0;
    v18 = v17->f0x10_64 & a2;
    if (v18 >= v17->f0x18_32) {
        v18 = 0;
    }
    v19 = (struct s_1410307e0_44 *)sub_14129ba10(v14->f0x8_64, v14->f0x10_16, *(uint32_u *)(v17->f0x20_64 + v17->f0x1c_32 * v18 + 64), v16 & 1);
    if (v19 == NULL) {
        return;
    }
    if (v19->f0xc_f32 >= f32_max_x86(v5, v4->f0x76c_f32)) {
        return;
    }
    v20 = (struct s_1410307e0_45 *)local_2c8;
    v21 = v20->f0x6c_f32;
    v22 = v20->f0x74_f32;
    v23 = (void *)a1 + 112;
    local_118 = *(uint128_t *)v23;
    *(ptr_u *)&local_2b8[16] = v19;
    sub_144dc3790(&local_118, local_f8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_f8, 0,   &v24);
    if (as_f32((uint32_t)v24) > f32_max_x86(v21 * v21, v22 * v22)) {
        return;
    }
    v25 = *(uint128_t *)((void *)v4 + 1728);
    local_2d0 = (uint64_t)v1 + 64;
    v26 = *(uint16_u *)(local_2c0 + 8);
    if (v26 != 0) {
        v27 = *(uint128_t *)((void *)v4 + 1888);
        v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((void *)v4 + 1712)), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)((void *)v4 + 1872)), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v25, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v33 = 12;
        v34 = 0;
        v35 = v26;
        do {
            v36 = *(uint64_u *)local_2c0 + v33;
            v37 = sub_1415f5150(*(uint32_u *)v36);
            if (v37 == 0 || !(*(float_u *)v37 > 0.0f)) goto continue_b38;
            v38 = (void *)(v36 - 4);
            if (*(uint32_u *)v38 < 2) {
                v39 = v_shuffle32x4(v27, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
            } else {
                v39 = v32;
            }
            if (*(uint8_t *)(v4->f0x928_64 + 12) != 4) {
                v39 = v32;
            }
            v40 = *(uint32_u *)(v36 - 12);
            v41 = *(uint32_u *)(v36 - 8);
            local_1c8 = v39;
            if ((uint8_t)sub_143389d10(a1, &local_1c8, v40, v41, local_1a8, local_298, local_2b8, &local_1b8, &local_29c) != 0) {
                v42 = as_f32(local_29c);
                v43 = (int64_t)*(int32_u *)v38 * 80;
                if (v42 > *(float_u *)(local_2d0 + v43 + 64)) {
                    v44 = v43 + local_2d0;
                    *(float_u *)(v44 + 64) = v42;
                    *(uint8_t *)(v44 + 72) = 1;
                    *(uint128_t *)v44 = *(uint128_t *)local_1a8;
                    *(uint128_t *)(v44 + 16) = *(uint128_t *)local_298;
                    *(uint128_t *)(v44 + 32) = *(uint128_t *)local_2b8;
                    *(uint128_t *)(v44 + 48) = local_1b8;
                    *(uint32_u *)(v44 + 68) = v34;
                }
            }
            v35 = *(uint16_u *)(local_2c0 + 8);
        continue_b38:
            v34 = v34 + 1;
            v33 = v33 + 48;
        } while (v34 < v35);
    }
    v45 = v1->f0x1c8_8;
    if (v1->f0x35_8 == 0) {
        v46 = (struct s_1410307e0_49 *)local_2d0;
        if (v45 != 0) {
            if (v1->f0x88_8 != 0 || v1->f0xd8_8 == 1) {
                v1->f0x1c8_8 = 0;
            } else {
                v1->f0x35_8 = 1;
            }
        }
    } else if (v45 == 0) {
        v46 = (struct s_1410307e0_49 *)local_2d0;
        v1->f0x35_8 = 0;
    } else {
        v46 = (struct s_1410307e0_49 *)local_2d0;
        v1->f0x88_8 = 0;
        v1->f0xd8_8 = 0;
        v1->f0x35_8 = 1;
    }
    local_128 = *(uint128_t *)v23;
    sub_144dc3790(&local_128, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v47);
    v48 = 0;
    do {
        if (v46->f0x48_8 != 1) goto continue_b51;
        v49 = *(uint64_u *)local_2c0 + (uint64_t)v46->f0x44_32 * 48;
        v50 = (struct s_1410307e0_50 *)sub_1415f5150(*(uint32_u *)(v49 + 12));
        if (v50 == NULL) goto continue_b51;
        v51 = a1->f0x9c_32;
        local_2d0 = (uint64_t)v46;
        v52 = (struct s_1410307e0_51 *)sub_1450f21c0(v51);
        sub_14016a100(local_2b8, a1, *(uint32_u *)v49);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v52->f0x28_64 + 8) + 32) + 16) != 6) {
            v53 = 0;
        } else {
            v54 = *(uint32_u *)local_2b8;
            v55 = v54 >> 16;
            v56 = (uint32_t)(uint16_t)v54 << 4;
            v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v56;
            if (*(uint16_u *)(v57 + 8) != (uint16_t)(v54 >> 16)) {
                v58 = v55;
                v59 = 0;
            } else {
                v60 = *(ptr_u *)v57;
                if (v60 == NULL) {
                    v58 = v55;
                    v59 = 0;
                } else {
                    v61 = *(ptr_u *)(v60->f0x8_64 + 32);
                    if (v61 == NULL || v61->f0x10_8 != 6) {
                        v58 = v55;
                        v59 = 0;
                    } else {
                        v62 = *(uint16_u *)&local_2b8[4];
                        if (v62 == 0xfffe) {
                            v58 = v55;
                            v59 = 0;
                        } else {
                            *(uint32_u *)&local_298[112] = v55;
                            v63 = sub_1403dc2f0(v60, v62);
                            v58 = *(uint32_u *)&local_298[112];
                            if ((uint16_t)v63 == 0xffff || (uint16_t)v63 >= v61->f0x9a_16) {
                                v59 = 0;
                            } else {
                                v59 = *(uint128_t *)(v61->f0x78_64 + ((uint32_t)(uint16_t)v63 << 6) + 48);
                            }
                        }
                    }
                }
            }
            v64 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v56;
            if (*(uint16_u *)(v64 + 8) != (uint16_t)v58) {
                v65 = 0;
            } else {
                v66 = *(ptr_u *)v64;
                if (v66 == NULL) {
                    v65 = 0;
                } else {
                    v67 = *(ptr_u *)(v66->f0x8_64 + 32);
                    if (v67 == NULL || v67->f0x10_8 != 6) {
                        v65 = 0;
                    } else {
                        v68 = *(uint16_u *)&local_2b8[4];
                        if (v68 == 0xfffe) {
                            v65 = 0;
                        } else {
                            v69 = (uint16_t)sub_1403dc2f0(v66, v68);
                            if (v69 == 0xffff) {
                                v58 = __clobbered_r8;
                                v65 = 0;
                            } else {
                                v58 = __clobbered_r8;
                                v65 = *(uint128_t *)(v67->f0x80_64 + ((uint32_t)v69 << 6) + 48);
                            }
                        }
                    }
                }
            }
            v70 = (struct s_1410307e0_52 *)v52->f0x28_64;
            v71 = (uint32_t)v59;
            v72 = *(uint128_t *)((void *)v70 + 128);
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)((void *)v70 + 112), v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)((void *)v70 + 96), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)((void *)v70 + 80), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72))));
            sub_140104090(local_1a8, v70, (v58 & 0xffffffffffffff00) | 1);
            v75 = (uint32_t)v65;
            v76 = *(uint32_u *)&g_14abbef54;
            v53 = v_fmul32x4(v_fadd32x4(v74, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6)), *(uint128_u *)&local_1a8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmuladd32x4(*(uint128_t *)local_1a8, v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)&local_1a8[48]))))), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        }
        v77 = sub_145268800(a1);
        v78 = (struct s_1410307e0_63 *)local_2d0;
        if ((uint8_t)v77 != 0) {
            sub_144e40a00(v4, &local_1d8);
            v79 = local_1d8;
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
            v83 = as_f32(rsqrtss(as_u32(v82)));
            if (0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(v83 * v83 * v82, -0.5f, 0.5f), v83, v83) * v82))) {
                v53 = 0;
            }
        }
        v84 = (struct s_1410307e0_65 *)sub_141bf1fe0(*(uint32_u *)(*(uint64_u *)&local_2b8[16] + 4));
        v85 = sub_144e8f130(v78->f0x40_32, v84->f0xc_32, v84->f0x8_32);
        v86 = as_f32((uint32_t)v85) * v50->f0x4_f32;
        ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v87);
        if ((uint8_t)sub_145347f80(a1, 0) != 0) {
            v87 = 0;
        }
        v88 = sub_144e8f130(v87, v84->f0x24_32, v84->f0x28_32);
        local_1e8 = v25;
        local_1f8 = *(uint128_t *)v78;
        sub_14547d2d0(local_1a8, 0x1ffff, &local_1f8, &local_1e8, 0x3e800000, a2);
        if (*(uint8_t *)(local_2c8 + 104) == 1 && v84->f0x0_32 != 0 && (v89 = *(float_u *)(local_2c8 + 108), v89 * v89 >= as_f32((uint32_t)v47))) {
            v90 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v94 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93);
            v95 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v92)), 0, 32) & insert128(v94, as_u32(as_f32((uint32_t)v94) * as_f32((uint32_t)v92)), 0, 32);
            if (as_f32((uint32_t)v95) > 0.0f && as_f32((uint32_t)v95) >= v84->f0x10_f32) {
                v96 = v_fmul32x4(v53, v94);
                v97 = *(uint128_t *)((void *)a1 + 80);
                *(uint128_t *)&local_298[112] = v96;
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = rsqrtps(v100);
                v102 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101)), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v106 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
                v107 = v_fmul32x4(v104, v104);
                v108 = v_fmuladd32x4(v_fmul32x4(v107, v107), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v109 = rsqrtps(v106);
                v110 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v106);
                v111 = sub_144e8f130(v_select32x4(v104, v_fmuladd32x4(v_fneg32x4(v108), v110, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v110, v108)), v84->f0x20_32, v84->f0x1c_32);
                v112 = sub_144e8f130(v95, v84->f0x14_32, v84->f0x18_32);
                v113 = *(uint128_t *)&local_298[112];
                v114 = as_f32((uint32_t)v112) * v50->f0x8_f32;
                v115 = v50->f0x0_32;
                v116 = *(ptr_u *)&local_2b8[16];
                local_208 = v25;
                local_218 = v113;
                sub_1458dacc0(a1, v116->f0x4_32, v78, (uint32_t)v48, &local_218, &local_208, v86, v114, v115, (uint32_t)v111, (uint32_t)v88, local_1a8);
            }
        }
        v117 = (struct s_1410307e0_70 *)sub_145820460(*(uint32_u *)(*(uint64_u *)&local_2b8[16] + 8));
        if (v117 != NULL) {
            v118 = v117->f0x0_32;
            if (v118 != 0) {
                v119 = *(uint128_t *)((void *)v78 + 16);
                v120 = v117->f0x4_32;
                v121 = v_fmuladd32x4(v119, v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)v78);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v122 = a1->f0x30_8;
                v123 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v122 << 3));
                v124 = (uint32_t)(((uint64_t)a1 - v123->f0x0_64) / v123->f0x8_32) & 0x1ffff;
                v125 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v122 & 0x1f) << 17) | v124 | ((*(uint32_u *)(v123->f0x28_64 + ((uint64_t)v124 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v125;
                *(uint128_t *)&local_298[16] = v121;
                *(uint128_t *)&local_298[32] = v119;
                *(uint32_u *)&local_298[80] = v118;
                sub_14547d500(local_298);
            }
            v126 = v117->f0x8_32;
            if (v126 != 0) {
                v127 = *(uint128_t *)((void *)v78 + 32);
                v128 = v117->f0xc_32;
                v129 = v_fmuladd32x4(v127, v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)v78);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v130 = a1->f0x30_8;
                v131 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v130 << 3));
                v132 = (uint32_t)(((uint64_t)a1 - v131->f0x0_64) / v131->f0x8_32) & 0x1ffff;
                v133 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v130 & 0x1f) << 17) | v132 | ((*(uint32_u *)(v131->f0x28_64 + ((uint64_t)v132 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v133;
                *(uint128_t *)&local_298[16] = v129;
                *(uint128_t *)&local_298[32] = v127;
                *(uint32_u *)&local_298[80] = v126;
                sub_14547d500(local_298);
            }
            v134 = v117->f0x10_32;
            if (v134 != 0) {
                v135 = *(uint128_t *)((void *)v78 + 48);
                v136 = v117->f0x14_32;
                v137 = v_fmuladd32x4(v135, v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v78);
                *(uint64_u *)&local_298[48] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[56] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[64] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[72] = 0x7fc000007fc00000;
                *(uint64_u *)&local_298[84] = 0xffffffff;
                *(uint32_u *)&local_298[92] = 0x3f800000;
                *(uint16_u *)&local_298[96] = 256;
                *(uint64_u *)&local_298[104] = 0;
                v138 = a1->f0x30_8;
                v139 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v138 << 3));
                v140 = (uint32_t)(((uint64_t)a1 - v139->f0x0_64) / v139->f0x8_32) & 0x1ffff;
                v141 = *(uint64_u *)local_2b8;
                *(uint32_u *)local_298 = (((uint32_t)v138 & 0x1f) << 17) | v140 | ((*(uint32_u *)(v139->f0x28_64 + ((uint64_t)v140 << 2)) << 5) & 0xffc00000);
                *(uint64_u *)&local_298[8] = v141;
                *(uint128_t *)&local_298[16] = v137;
                *(uint128_t *)&local_298[32] = v135;
                *(uint32_u *)&local_298[80] = v134;
                sub_14547d500(local_298);
            }
        }
        v142 = (struct s_1400b2470_0 *)sub_144fab510();
        v143 = *(uint16_u *)&local_1a8[114];
        if (v143 <= 8963) {
            v144 = ((uint64_t)v143 << 1) + (uint64_t)g_149e4a210;
            v145 = *(uint16_u *)v144;
            *(uint16_u *)v144 = v145 - 1;
            if (v145 == 1) {
                sub_1400b2470(v142, v143);
            }
        }
        v46 = (struct s_1410307e0_49 *)local_2d0;
    continue_b51:
        sub_141b82810(a1, (uint32_t)v48, v47);
        v46 = (void *)v46 + 80;
        v48 = v48 + 1;
    } while (v48 != 5);
    return;
}
