#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0a6f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140275050.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140440d80.h"
#include "unsorted/1405288e0.h"
#include "unsorted/140678010.h"
#include "unsorted/140832db0.h"
#include "unsorted/140b73e00.h"
#include "unsorted/140b74120.h"
#include "unsorted/140b74ae0.h"
#include "unsorted/1432093e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb4f10.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1452f0250.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1453a49b0.h"
#include "unsorted/1456f2620.h"
#include "unsorted/1457222d0.h"

void sub_140f0a6f0(uint64_t a1)
{
    uint64_t r12;
    void *v1, *v2, *v38;
    uint32_t v3, v9, v10, v20, v23, v35, v45, v46;
    struct s_140f0a6f0_32 *v4;
    struct s_140f0a6f0_33 *v5;
    struct s_14004d4a0_0 *v6;
    float v7, v12, v13, v14, v15, v19, v21, v22, v24, v27, v30, v33, v36, v37, v40, v41, v43, v44, v55,
        v57, v58, v60, v62, v63, v64, v65, v71, v72, v87, v88, v90;
    struct s_140f0a6f0_34 *v8;
    uint8_t v11, v48, v49, v51;
    uint64_t v16, v28, v31, v52, v53, v91;
    bool v17, v26, v66;
    uint128_t v18, v25, v29, v32, v34, v39, v42, v47, v54, v56, v59, v61, v67, v68, v69, v70, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89;
    struct s_144fb8950_0 *v50;
    struct s_140f0a6f0_36 *v92;
    uint8_t local_125;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f1[17];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140f0a6f0_32 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140f0a6f0_33 *)sub_144e63d10(v3);
    v6 = (struct s_14004d4a0_0 *)sub_144e6e9f0(sub_144e6ea40(v3));
    v7 = v4->f0x54_f32;
    v8 = (struct s_140f0a6f0_34 *)sub_144dd1230(v3);
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v8->f0x10_8;
        v10 = (r12 & 0xffffffffffffff00) | v11;
        v9 = ((uint64_t)v10 & 0xffffffffffffff00) | ((v11 & 2) >> 1);
    }
    local_125 = 0;
    sub_14004d4a0(v6, 0x345ee3a6, &local_125);
    *(uint8_t *)local_118 = (v5->f0x601_8 >> 1) & 1;
    sub_140264ac0(v6, 0x890a9ecc, local_118, 0x8000);
    v12 = v5->f0x5a8_f32;
    v13 = v5->f0x5ac_f32;
    v14 = v5->f0x5ec_f32;
    v15 = v5->f0x5f0_f32;
    v16 = sub_144f874e0(*(uint32_u *)v2);
    v17 = (uint8_t)v16 != 0;
    if (v17) {
        *(uint32_u *)&local_118[20] = 0;
    } else {
        *(uint32_u *)&local_118[20] = (uint32_t)sub_140678960(v1);
    }
    v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.008333334f), u128(0x3c0888893c088889, 0x3c0888893c088889), insert128(0x3d088889, as_u32(f32_min_x86(0.033333335f, v7)), 0, 32));
    v19 = as_f32((uint32_t)sub_1405288e0(v1)) + -0.5f;
    v20 = v5->f0x5e4_32;
    if (v20 == 1) {
        v21 = 10.0f;
    } else {
        v21 = *(float_u *)(g_14616b170 + ((uint64_t)(v20 == 2) << 2));
    }
    v22 = f32_max_x86(0.0f, v19);
    *(uint32_u *)&local_f1[13] = v9;
    if (((uint8_t)v10 & 1) != 0) {
        if (local_125 != 0 || (uint8_t)v9 != 1) {
            local_f8 = as_u32(v12);
            sub_14017c310(v6, 0xf596bec8, &local_f8, 0x8000);
            local_fc = as_u32(v13);
            sub_14017c310(v6, 0xe8ccd67c, &local_fc, 0x8000);
            local_100 = as_u32(v14);
            sub_14017c310(v6, 0xb65ec058, &local_100, 0x8000);
            v23 = as_u32(v15);
            local_11c = v23;
        } else if (*(uint8_t *)&local_118[20] != 0) {
            local_f8 = as_u32(f32_min_x86(v22, v12));
            sub_14017c310(v6, 0xf596bec8, &local_f8, 0x8000);
            local_fc = as_u32(f32_min_x86(v22, v13));
            sub_14017c310(v6, 0xe8ccd67c, &local_fc, 0x8000);
            local_100 = as_u32(f32_min_x86(v22, v14));
            sub_14017c310(v6, 0xb65ec058, &local_100, 0x8000);
            local_11c = as_u32(f32_min_x86(v22, v15));
        } else {
            v24 = as_f32((uint32_t)v18) * v21;
            *(uint64_u *)&local_f1[1] = 0xf596bec8;
            v25 = sub_1401ff510(v6, 0xf596bec8);
            v26 = v24 > 1.0f;
            if (v26) {
                v25 = (uint128_t)as_u32(v12);
            } else if (f32_max_x86(0.0f, v24) > 0.0f) {
                v27 = 1.0f / f32_fma(v24 * v24, 0.5f, v24 + 1.0f);
                v25 = insert128(v25, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32))), as_f32((uint32_t)v25) - v12, v12)), 0, 32);
            }
            v28 = *(uint64_u *)&local_f1[1];
            local_f8 = v25;
            sub_14017c310(v6, v28, &local_f8, 0x8000);
            *(uint64_u *)&local_f1[1] = 0xe8ccd67c;
            v29 = sub_1401ff510(v6, 0xe8ccd67c);
            if (v26) {
                v29 = (uint128_t)as_u32(v13);
            } else if (f32_max_x86(0.0f, v24) > 0.0f) {
                v30 = 1.0f / f32_fma(v24 * v24, 0.5f, v24 + 1.0f);
                v29 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))), as_f32((uint32_t)v29) - v13, v13));
            }
            v31 = *(uint64_u *)&local_f1[1];
            local_fc = v29;
            sub_14017c310(v6, v31, &local_fc, 0x8000);
            v32 = sub_1401ff510(v6, 0xb65ec058);
            if (v26) {
                v32 = (uint128_t)as_u32(v14);
            } else if (f32_max_x86(0.0f, v24) > 0.0f) {
                v33 = 1.0f / f32_fma(v24 * v24, 0.5f, v24 + 1.0f);
                v32 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32))), as_f32((uint32_t)v32) - v14, v14));
            }
            local_100 = v32;
            sub_14017c310(v6, 0xb65ec058, &local_100, 0x8000);
            v34 = sub_1401ff510(v6, 0xa0f8feef);
            if (v26) {
                v35 = as_u32(v15);
                local_11c = v35;
            } else if (!(f32_max_x86(0.0f, v24) > 0.0f)) {
                local_11c = v34;
            } else {
                v36 = 1.0f / f32_fma(v24 * v24, 0.5f, v24 + 1.0f);
                v37 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32))), as_f32((uint32_t)v34) - v15, v15);
                local_11c = as_u32(v37);
            }
        }
    } else {
        local_f8 = 0;
        sub_14017c310(v6, 0xf596bec8, &local_f8, 0x8000);
        local_fc = 0;
        sub_14017c310(v6, 0xe8ccd67c, &local_fc, 0x8000);
        local_100 = 0;
        sub_14017c310(v6, 0xb65ec058, &local_100, 0x8000);
        local_11c = 0;
        v10 = v10;
    }
    v38 = (void *)v5 + 576;
    sub_14017c310(v6, 0xa0f8feef, &local_11c, 0x8000);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) != 0) {
        v39 = sub_140f0b500(v38, 0);
        local_120 = 0;
        if (((uint8_t)v10 & 1) != 0) {
            if (local_125 != 0) {
                local_120 = v39;
            } else if ((uint8_t)*(uint32_u *)&local_f1[13] != 1) {
                local_120 = v39;
            } else if (*(uint8_t *)&local_118[20] != 0) {
                v40 = f32_min_x86(v22, as_f32((uint32_t)v39));
                local_120 = as_u32(v40);
            } else {
                v41 = as_f32((uint32_t)v18) * 30.0f;
                v42 = sub_1401ff510(v6, 0x6bafbdfe);
                if (!(v41 > 1.0f)) {
                    if (!(f32_max_x86(0.0f, v41) > 0.0f)) {
                        v39 = v42;
                    } else {
                        v43 = 1.0f / f32_fma(v41, as_f32((uint32_t)v18) * 15.0f, v41 + 1.0f);
                        v39 = insert128(v39, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32))), as_f32((uint32_t)v42) - as_f32((uint32_t)v39), as_f32((uint32_t)v39))), 0, 32);
                    }
                }
                local_120 = v39;
            }
        }
        sub_14017c310(v6, 0x6bafbdfe, &local_120, 0x8000);
        if (v17) {
            if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
                v44 = v5->f0x5f4_f32;
                if ((uint8_t)VCALL(v1, 81)(v1)   != 0) {
                    sub_14006e840(VCALL(v1, 21)(v1), local_118, 0x496e4405);
                    if (*(uint8_t *)local_118 != 0) {
                        v45 = *(uint32_u *)&local_118[4];
                        if (v45 == -1) {
                        } else {
                            sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)v1), local_118, v45);
                            local_124 = as_u32(v44 - *(float_u *)&local_118[8]);
                            sub_14017c310(v6, 0x460825d5, &local_124, 2);
                        }
                    }
                }
                if ((uint8_t)VCALL(v1, 81)(v1)   != 0) {
                    sub_14006e840(VCALL(v1, 21)(v1), local_118, 0xbf3486ea);
                    if (*(uint8_t *)local_118 != 0) {
                        v46 = *(uint32_u *)&local_118[4];
                        if (v46 == -1) {
                        } else {
                            sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)v1), local_118, v46);
                            sub_1457222d0(v38, (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&local_118[8] + -0.03f <= v44) & 0x3f800000);
                        }
                    }
                }
            }
        }
    }
    v47 = sub_140f0b590(v1, 0, 0);
    v48 = local_125;
    if (((uint8_t)v10 & 1) != 0 || (v48 & 1) != 0) {
        *(uint8_t *)local_118 = 1;
        sub_140264ac0(v6, 0xad2f7601, local_118, 0x8000);
        v49 = (uint8_t)sub_144f874e0(*(uint32_u *)v2) == 0 ? (uint32_t)v48 : 1;
        *(uint8_t *)local_f1 = v49;
        sub_140264ac0(v6, 0x5d4eadf6, local_f1, 0x8000);
        v50 = (struct s_144fb8950_0 *)sub_144fab120(*(uint32_u *)v2);
        if (v50 != NULL) {
            if ((uint8_t)sub_140066da0(v50) == 0) {
                v51 = 1;
            } else {
                v52 = sub_143209940(v5);
                v51 = (uint8_t)v52 ^ 1;
            }
        } else {
            v51 = 0;
        }
        if ((v49 & 1) != 0) {
            if ((v51 | (uint8_t)sub_144ead8e0(v1, 1)) == 0) {
                if ((uint8_t)sub_140066b50(v6, 0x1e613d811) == 0) {
                    v53 = sub_144dd1230(*(uint32_u *)v2);
                    if (v53 != 0) {
                        v54 = *(uint128_t *)(v53 + 80);
                        local_d8 = *(uint128_t *)(v53 + 176);
                        local_c8 = v54;
                        sub_1453a49b0(&local_c8, &local_d8, local_118);
                        v55 = *(float_u *)&local_118[8];
                        if ((uint8_t)sub_140b76770(v38, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < 2.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3fc00000, as_u32(1.5f - f32_min_x86(3.0f, v55)), 0, 32)), 0, __noarg) != 0) {
                            sub_1456f2ab0(v1, 1);
                        }
                    }
                }
            }
        }
        v56 = sub_14534c240(v5->f0x8_64, v5->f0x9b0_32, 0);
        v57 = as_f32((uint32_t)v18) / *(float_u *)&g_1492de6b8;
        v58 = f32_max_x86(as_f32((uint32_t)v56), 0.0f);
        v59 = sub_1401ff510(v6, 0x644dcf02);
        if (!(v57 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v57) > 0.0f)) {
                v58 = as_f32((uint32_t)v59);
            } else {
                v60 = 1.0f / f32_fma(v57 * v57, 0.5f, v57 + 1.0f);
                v58 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v60)), 0, 32))), as_f32((uint32_t)v59) - v58, v58);
            }
        }
        local_120 = as_u32(v58);
        sub_14017c310(v6, 0x644dcf02, &local_120, 0x8000);
        v61 = sub_1401ff510(v6, 0x40ecbbd4);
        v62 = *(float_u *)&g_1492de6bc;
        v63 = f32_min_x86(v12, as_f32((uint32_t)v47));
        local_124 = v61;
        v64 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v63 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v63)), 0, 32)));
        if (v64 > as_f32((uint32_t)v61)) {
            v65 = f32_fma(v62, as_f32((uint32_t)v18), as_f32((uint32_t)v61));
            v66 = !(v65 > v64);
        } else {
            if (!(as_f32((uint32_t)v61) > v64)) goto L_140f0af2e;
            v65 = f32_fma(-v62, as_f32((uint32_t)v18), as_f32((uint32_t)v61));
            v66 = !(v64 > v65);
        }
        local_124 = as_u32(v65);
        if (!v66) {
            local_124 = as_u32(v64);
        }
    L_140f0af2e:
        sub_14017c310(v6, 0x40ecbbd4, &local_124, 0x8000);
        if (!(as_f32((uint32_t)v56) > 0.0f)) {
            v67 = 0;
        } else {
            sub_140f0b6d0(v5->f0x8_64, local_118);
            v67 = *(uint128_t *)local_118;
        }
        v68 = v_fmul32x4(v67, v67);
        v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = as_f32(rsqrtss((uint32_t)v70));
        v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v70)) & as_u32(as_f32((uint32_t)v70) * f32_fma(f32_fma(as_f32((uint32_t)v70) * (v71 * v71), -0.5f, 0.5f), v71, v71)));
        local_dc = as_u32(v72);
        sub_14017c310(v6, 0x5ac191a9, &local_dc, 0x8000);
        if (v72 > 0.0f) {
            v73 = sub_140440d80(v1);
            v74 = v_fmul32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = rsqrtps(v74);
            v76 = (uint64_t)v67;
            v77 = v_fmul32x4(v_shuffle64x2(v76, v76, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v78 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), 0x3f800000)));
            v79 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v80 = v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v81 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80);
            v82 = rsqrtps(v81);
            v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
            v84 = v_fmul32x4(v79, v79);
            v85 = v_fmuladd32x4(v_fmul32x4(v84, v84), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v86 = v_select32x4(v79, v_fmuladd32x4(v_fneg32x4(v85), v83, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v85, v83));
            v87 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v78, v78, 1, 3), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v73);
            v88 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v87), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v89 = fmodf(v88 + v87, 6.2831855f);
            v90 = as_f32((uint32_t)v89) - v88;
            local_e0 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v89, as_u32(v90), 0, 32));
            v91 = (uint64_t)&local_e0;
        } else {
            local_e0 = 0;
            v91 = (uint64_t)&local_e0;
        }
        sub_14017c310(v6, 0x691a0f62, v91, 0x8000);
    } else {
        *(uint8_t *)local_118 = 0;
        sub_140264ac0(v6, 0x5d4eadf6, local_118, 0x8000);
        *(uint8_t *)local_118 = 0;
        sub_140264ac0(v6, 0xad2f7601, local_118, 0x8000);
        *(uint32_u *)local_118 = 0;
        sub_14017c310(v6, 0x644dcf02, local_118, 0x8000);
        *(uint32_u *)local_118 = 0;
        sub_14017c310(v6, 0x40ecbbd4, local_118, 0x8000);
        *(uint32_u *)local_118 = 0;
        sub_14017c310(v6, 0x5ac191a9, local_118, 0x8000);
        *(uint32_u *)local_118 = 0;
        sub_14017c310(v6, 0x691a0f62, local_118, 0x8000);
        v92 = (struct s_140f0a6f0_36 *)sub_144d9f7c0(*(uint32_u *)v2);
        if (v92 != NULL) {
            *(uint8_t *)local_118 = 0;
            sub_140264ac0(v6, 0x9a56d475, local_118, 0x8000);
            v92->f0xec8_8 = 0;
        }
    }
    return;
}

uint128_t sub_140f0b500(struct s_140f0b500_0 *a1, uint8_t a2)
{
    uint128_t v1, v2;
    float v3, v4;

    if (sub_144d9f7c0(*(uint32_u *)(a1->f0x360_64 + 156)) == 0) {
        v1 = 0;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
        if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
            v3 = *(float_u *)((void *)a1 + ((uint64_t)(a2 ^ 1) << 2) + 940);
            if (v3 != 0.0f) {
                v4 = v3 / as_f32((uint32_t)v2);
                v1 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

float sub_140f0b590(struct s_140f0b590_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_140f0b590_32 *v2;
    struct s_140f0b590_33 *v3;
    struct s_140528f00_1 *v4;
    struct s_140f0b590_34 *v6;
    struct s_140f0b590_35 *v7;
    struct s_140f0b590_36 *v8;
    float v9, v10;
    uint128_t v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f0b590_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return -1.0f;
    }
    if (v2->f0x5e0_32 == 0) {
        return -1.0f;
    }
    v3 = (struct s_140f0b590_33 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v3->f0x264_32) != 0) {
        v4 = (struct s_140528f00_1 *)sub_144d9f7c0(v1);
        if (v4 != NULL) {
            return sub_140528f00(a1, v4, a2, a3);
        }
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v5 = 0x3f99999a;
    } else if ((uint8_t)sub_140b74700(v1) != 0) {
        v5 = 0x3f19999a;
    } else {
        v6 = (struct s_140f0b590_34 *)sub_144d9f7c0(v1);
        if (v6 == NULL) {
            return -1.0f;
        }
        v7 = (struct s_140f0b590_35 *)v6->f0xed0_64;
        if (v7 == NULL) {
            return -1.0f;
        }
        v8 = (struct s_140f0b590_36 *)v7->f0x50_64;
        if (v8 != NULL) {
            if (0.0f > v8->f0x24_f32) {
                v9 = v3->f0x2c_f32;
                v5 = as_u32(v9 + v9);
            } else {
                v10 = a1->f0x5c_f32 + 1.0f;
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v10)), 0, 32));
                v5 = as_u32(as_f32((uint32_t)v11) * v8->f0x20_f32);
            }
        } else {
            v5 = 0xbf800000;
        }
    }
    return as_f32(v5);
}

void sub_140f0b6d0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144dd1230(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 176);
    }
    return;
}
