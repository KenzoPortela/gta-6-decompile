#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140084350.h"
#include "unsorted/140090e10.h"
#include "unsorted/140d95330.h"
#include "unsorted/1417fc310.h"
#include "unsorted/141f81750.h"
#include "unsorted/141fc84a0.h"
#include "unsorted/14206cdc0.h"
#include "unsorted/14339eda0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f51140.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f84b90.h"
#include "unsorted/144fb3d10.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fcb040.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14502f820.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14515d960.h"
#include "unsorted/14525a2b0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/14532f530.h"
#include "unsorted/1453325c0.h"
#include "unsorted/1453d0290.h"
#include "unsorted/1453d03f0.h"
#include "unsorted/14553f3e0.h"
#include "unsorted/14555fc30.h"
#include "unsorted/145560210.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145caec00.h"

void sub_1400f3720(struct s_1400f3720_0 *a1, struct s_1400f3720_1 *a2, uint32_t a3)
{
    struct s_1400f3720_33 *v1;
    uint8_t v2, v13, v21, v52, v117, v121, v122, v138, v156, v160, v162, v165, v173, v174, v175, v185,
        v188;
    int16_t v3;
    uint128_t v4, v5, v7, v14, v27, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v51,
        v55, v57, v67, v71, v83, v87, v107, v111, v125, v127, v129, v132, v133, v139, v142, v144, v153,
        v157, v161, v163, v164, v167, v189, v190;
    float v6, v31, v32, v45, v47, v78, v93, v94, v128, v146, v147, v148, v149, v151, v170, v171, v184,
        v186;
    uint64_t v8, v10, v16, v19, v20, v28, v48, v54, v58, v96, v99, v135, v150, v166, v179, v183;
    uint32_t v9, v15, v22, v49, v59, v60, v62, v64, v65, v66, v68, v69, v72, v73, v74, v75, v79, v80,
        v81, v82, v84, v85, v88, v89, v90, v91, v92, v95, v98, v101, v104, v105, v106, v108, v109, v112,
        v113, v114, v115, v116, v118, v130, v141, v154, v158, v168, v172, v177, v182;
    uint16_t v11;
    struct s_1400f3720_35 *v12;
    struct s_1400f3720_36 *v17;
    struct s_1400f3720_38 *v18;
    struct s_1400f3720_39 *v23;
    struct s_1400f3720_40 *v24;
    struct s_1400f3720_41 *v25, *v26;
    struct s_1400f3720_44 *v33;
    struct s_1400f3720_45 *v43;
    struct s_144e40a00_0 *v50;
    struct s_1400f3720_47 *v53;
    struct s_1400f3720_48 *v56;
    bool v61, v169;
    void *v63, *v70, *v76, *v86, *v103, *v110, *v126, *v178, *v181;
    struct s_1400f3720_49 *v77;
    struct s_1400f3720_52 *v97;
    struct s_1400f3720_53 *v100;
    struct s_1400f3720_54 *v102;
    struct s_1400f3720_55 *v119;
    struct s_1400f3720_56 *v120;
    struct s_1400f3720_58 *v123, *v124;
    struct s_1400f3720_59 *v131;
    struct s_1400f3720_60 *v134;
    v256_t v136, v137;
    int32_t v140, v143;
    struct s_1400f3720_62 *v145, *v155, *v159;
    struct s_144fb3f40_0 *v152;
    struct s_1400f3720_65 *v176;
    struct s_1400f3720_66 *v180;
    struct s_1400f3720_67 *v187;
    uint8_t local_45b;
    uint8_t local_45a;
    uint8_t local_459;
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint8_t local_448[8];
    uint32_t local_43c;
    uint8_t local_438[16];
    uint8_t local_420[8];
    uint64_t local_418;
    uint32_t local_410;
    uint32_t local_40c;
    uint8_t local_408[16];
    uint8_t local_3f8[80];
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[32];
    uint8_t local_368[492];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (a2->f0xc_8 == 1) {
        a1->f0x13d0_16 = 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = (struct s_1400f3720_33 *)a1->f0x1160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xfa_8;
    if (v2 <= 11 && ((uint32_t)3680 >> ((uint32_t)v2 & 0x1f)) & 1) {
        return;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1));
    if ((uint8_t)sub_14502f820(v1, *(uint32_u *)*(uint64_u *)a1->f0x12e8_64) == 0) {
        a1->f0x13d4_32 = 0;
    } else if ((a1->f0x1191_8 & 2) == 0) {
        ((void (*)(FD_ANYARGS))sub_141f81750)(a1->f0x1160_64, *(uint32_u *)*(uint64_u *)a1->f0x12e8_64,   &v4);
        if (as_f32((uint32_t)v4) > 0.0f) {
            *(uint32_u *)&local_388[12] = 0;
            *(uint64_u *)&local_388[4] = 0;
            v5 = a1->f0x13d4_32;
            if ((uint8_t)(v1->f0xfa_8 - 7) < 2) {
                v6 = 0.0f;
            } else {
                v6 = a1->f0x1298_f32 * -0.5f;
            }
            v7 = sub_144e8f130(v5, 0.0f, 2.0f);
            v8 = sub_141fc84a0(v1);
            *(float_u *)local_388 = v6;
            sub_14206cdc0(a1->f0x1160_64, (uint32_t)v3, local_388, a1, (uint32_t)v7, v8 == 0);
            a1->f0x13d4_f32 = a1->f0x13d4_f32 + *(float_u *)&g_14abbef4c;
        }
    }
    v9 = v1->f0x9c_32;
    if ((uint8_t)sub_14528e7f0(v9) != 0) {
        return;
    }
    v10 = a1->f0x1190_64;
    if ((int8_t)v10 < 0) {
        a1->f0x1190_64 = v10 & 0xffffffffffffff7f;
    } else {
        v11 = a1->f0x11a0_16;
        local_45b = v11 < 48;
        sub_14555fc30(a1, &local_398);
        *(uint64_u *)local_448 = sub_144e25990(v9);
        *(uint64_u *)&local_3f8[24] = sub_144eb3780(v9);
        v12 = (struct s_1400f3720_35 *)v1->f0x38_64;
        local_418 = (uint32_t)(int16_t)v11;
        *(ptr_u *)local_438 = v12;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v12->f0x20_64,   &v14);
            v13 = as_f32((uint32_t)v14) == 1.0f;
        }
        v15 = (uint32_t)sub_144e2a3b0(v9);
        v16 = sub_144efcdd0(v9);
        v17 = *(ptr_u *)&local_3f8[24];
        *(uint8_t *)&local_3f8[32] = v16;
        if (v17 == NULL) {
            *(uint32_u *)local_408 = 0;
        } else {
            *(uint32_u *)local_408 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17->f0x41_8 != 0);
        }
        v18 = *(ptr_u *)(*(uint64_u *)local_448 + 24);
        v19 = sub_144e2a530(v18->f0x170_64, v18->f0x1bc_8, (uint32_t)v3);
        if (v15 == 3) {
            v20 = sub_144f854a0(v1->f0x30_8, v9);
        } else {
            v20 = 0;
        }
        if (v13 == 0) {
            v21 = 1;
        } else {
            v21 = (uint8_t)v19 | (uint8_t)v20 | (((v15 != 3) & *(uint8_t *)&local_3f8[32]) | *(uint8_t *)local_408);
        }
        v22 = v1->f0x9c_32;
        local_40c = v20;
        v23 = (struct s_1400f3720_39 *)sub_144dc3fe0(v22);
        v24 = (struct s_1400f3720_40 *)sub_1450572a0(v22);
        if (v24 == NULL || (v24->f0x10_8 & 4) == 0) {
            v25 = *(ptr_u *)local_438;
            if (v21 == 0 || v23 == NULL || v25 == NULL) goto L_1400f3b45;
            v26 = (struct s_1400f3720_41 *)v23->f0x40_64;
        } else {
            v26 = *(ptr_u *)local_438;
            v25 = v26;
        }
        if (v26 != NULL) {
            if (v25->f0x10_32 != 0) {
                v27 = local_398;
                v28 = a1->f0x128_64;
                local_128 = *(uint128_t *)((void *)a1 + 240);
                local_138 = v27;
                sub_1453d0290((void *)a1 + 4960, &local_138, &local_128, v28, 0x441c4000);
            }
        }
    L_1400f3b45:
        v29 = *(uint128_t *)((void *)v1 + 64);
        *(uint128_t *)local_408 = *(uint128_t *)((void *)v1 + 80);
        *(uint128_t *)&local_3f8[48] = *(uint128_t *)((void *)v1 + 96);
        *(uint128_t *)&local_3f8[32] = *(uint128_t *)((void *)v1 + 112);
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(a1, &local_3a8,   &v30);
        v31 = a1->f0x1298_f32;
        local_459 = v21;
        if (v21 == 0) {
            v32 = 0.0f;
        } else {
            v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_448 + 24) + 424);
            sub_144fcb040(((uint32_t)((uint64_t)a1->f0x11a8_16 * 5) << 4) + v33->f0x28_64, local_178, v33);
            v34 = *(uint32_u *)&local_178[32];
            v35 = *(uint32_u *)&local_178[36];
            v36 = *(uint32_u *)&local_178[40];
            v37 = (uint32_t)v30;
            v38 = *(uint32_u *)&local_178[16];
            v39 = *(uint32_u *)&local_178[20];
            v40 = *(uint32_u *)&local_178[24];
            *(uint32_u *)local_3f8 = 0;
            v41 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_3f8[48], v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_408, v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v42 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_3a8);
            v43 = (struct s_1400f3720_45 *)sub_144dd1230(v1->f0x9c_32);
            if (v43 == NULL) {
                v32 = 0.0f;
            } else if ((v43->f0x10_8 & 1) == 0) {
                v32 = 0.0f;
            } else {
                *(uint128_t *)local_368 = v42;
                *(uint64_u *)&local_368[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_368[24] = 0;
                *(ptr_u *)local_118 = local_3f8;
                *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_118[40] = 0;
                if ((uint32_t)sub_1453325c0((void *)v43 + 16, local_368, local_118) == 0) {
                    v32 = 0.0f;
                } else {
                    v44 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)local_408, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29));
                    v45 = *(float_u *)local_3f8;
                    *(uint64_u *)local_368 = a1->f0x1160_64;
                    *(ptr_u *)&local_368[8] = a1;
                    v46 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_3f8[48], v44);
                    v47 = v45 - as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
                    *(uint128_t *)&local_368[16] = local_3a8;
                    *(uint128_t *)&local_368[32] = v46;
                    *(uint128_t *)&local_368[48] = v41;
                    *(uint32_u *)&local_368[64] = v30;
                    *(float_u *)&local_368[68] = v47;
                    *(uint32_u *)&local_368[72] = a1->f0x13d8_32;
                    sub_1417fc310(local_368);
                    v32 = v47;
                }
            }
            a1->f0x13d8_f32 = f32_max_x86(0.0f, v32);
        }
        if (sub_1452cd380(a1->f0x110_64) != 0) {
            sub_145caec00(a1);
        } else {
            a1->f0x1190_8 = a1->f0x1190_8 & 0xbf;
        }
        sub_145560210(a1, local_178, local_118);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_178)) & 7) == 0) {
            v48 = sub_14532f530(a1);
            VCALL(v1, 29)(v1, (uint32_t)v48, local_178);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_178)) & 7) == 0) {
                return;
            }
        }
        v49 = v1->f0x9c_32;
        *(ptr_u *)&local_3f8[72] = v23;
        v50 = (struct s_144e40a00_0 *)sub_144db7a10(v49);
        if (v50 == NULL) {
            *(uint128_t *)local_3f8 = 0;
            v51 = 0;
        } else {
            sub_144e40a00(v50, local_3f8);
            v51 = *(uint128_t *)local_3f8;
        }
        v52 = (uint64_t)0xfcfc00000000 >> ((uint8_t)local_418 & 0x3f);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v53 = (struct s_1400f3720_47 *)a1->f0x1168_64;
        v54 = a1->f0x1188_64;
        v55 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        *(ptr_u *)local_450 = v50;
        if (v54 == 0) {
            v54 = *(uint64_u *)&g_14a01fe40;
        }
        v56 = *(ptr_u *)&g_146dc9bc0;
        v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v58 = a1->f0x1198_64;
        v59 = v53->f0x20_32;
        *(uint64_u *)local_420 = v54;
        v60 = v56->f0x68_32;
        local_418 = v58;
        v61 = v59 == 0;
        if (v61) {
            v62 = 0xffffffff;
            v63 = (void *)v53->f0x28_64;
        } else {
            v64 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
            v66 = (v65 >> 16) ^ v65;
            v63 = (void *)v53->f0x28_64;
            v67 = (uint8_t)v66 & 0x7f;
            v68 = v66 >> 7;
            for (;;) {
                v69 = v68 & (v59 - 1);
                v70 = v63 + (uint64_t)v69 * 144;
                v71 = *(uint128_t *)v70;
                v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v72 != 0) {
                    v73 = (uint16_t)v72;
                    do {
                        v74 = ctz32(v73);
                        if (*(uint32_u *)(v70 + ((uint64_t)v74 << 3) + 16) != v60) goto continue_1400f3f11;
                        v62 = v74 | (v69 << 4);
                        goto L_b65;
                    continue_1400f3f11:
                        v75 = (v73 - 1) & v73;
                        v73 = v75;
                    } while (v73 != 0);
                }
                if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                    v62 = 0xffffffff;
                    break;
                }
                v68 = v69 + 1;
            }
        }
    L_b65:
        v76 = (void *)v53->f0x18_64;
        local_45b = local_45b & v52;
        v77 = *(ptr_u *)local_420;
        v78 = *(float_u *)(*(uint64_u *)(v76 + ((uint64_t)*(uint32_u *)(v63 + (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3) + 20) << 3)) + 100);
        local_45a = v78 > 0.0f;
        if (v61) {
            v79 = 0xffffffff;
        } else {
            v80 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
            v82 = (v81 >> 16) ^ v81;
            v83 = (uint8_t)v82 & 0x7f;
            v84 = v82 >> 7;
            for (;;) {
                v85 = v84 & (v59 - 1);
                v86 = v63 + (uint64_t)v85 * 144;
                v87 = *(uint128_t *)v86;
                v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v88 != 0) {
                    v89 = (uint16_t)v88;
                    do {
                        v90 = ctz32(v89);
                        if (*(uint32_u *)(v86 + ((uint64_t)v90 << 3) + 16) == v60) {
                            v79 = v90 | (v85 << 4);
                            goto break_b74;
                        }
                        v91 = (v89 - 1) & v89;
                        v89 = v91;
                    } while (v89 != 0);
                }
                if (movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0)) != 0) {
                    v79 = 0xffffffff;
                    break;
                }
                v84 = v85 + 1;
            }
        }
    break_b74:
        v92 = v77->f0x14_32;
        v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        v94 = as_f32(rsqrtss(as_u32(v93)));
        v95 = v1->f0x9c_32;
        v96 = *(uint32_u *)(v63 + (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20);
        *(uint8_t *)local_448 = ~local_45b;
        *(uint8_t *)local_420 = *(float_u *)(*(uint64_u *)(v76 + (v96 << 3)) + 104) > 0.0f;
        v97 = (struct s_1400f3720_52 *)sub_144ec8c40(v95);
        v98 = v97->f0xa8_32;
        v99 = v1->f0x20_64;
        local_410 = v97->f0x7c_32;
        *(uint64_u *)local_458 = v99;
        v100 = (struct s_1400f3720_53 *)sub_144fe37f0(v95);
        v101 = v100->f0x30_32;
        if (v101 == 0) {
            v102 = NULL;
        } else {
            v103 = (void *)v100->f0x38_64;
            v104 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v105 = ((v104 >> 13) ^ v104) * 0xc2b2ae35;
            v106 = (v105 >> 16) ^ v105;
            v107 = (uint8_t)v106 & 0x7f;
            v108 = v106 >> 7;
            for (;;) {
                v109 = v108 & (v101 - 1);
                v110 = v103 + (uint64_t)v109 * 144;
                v111 = *(uint128_t *)v110;
                v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v112 != 0) {
                    v113 = (uint16_t)v112;
                    do {
                        v114 = ctz32(v113);
                        if (*(uint32_u *)(v110 + ((uint64_t)v114 << 3) + 16) != v60) goto continue_1400f411a;
                        v115 = (v109 << 4) | v114;
                        if (v115 == -1) {
                            v102 = NULL;
                            goto break_b85;
                        }
                        v102 = *(ptr_u *)(v100->f0x28_64 + ((uint64_t)*(uint32_u *)(v103 + (uint64_t)(v115 >> 4) * 144 + ((uint64_t)(v114 & 0xf) << 3) + 20) << 3));
                        goto break_b85;
                    continue_1400f411a:
                        v116 = (v113 - 1) & v113;
                        v113 = v116;
                    } while (v113 != 0);
                }
                if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) {
                    v102 = NULL;
                    break;
                }
                v108 = v109 + 1;
            }
        }
    break_b85:
        v117 = *(uint8_t *)local_448;
        v118 = v1->f0xfa_8;
        v119 = *(ptr_u *)local_438;
        v120 = *(ptr_u *)local_450;
        *(uint128_t *)&local_388[16] = v29;
        local_43c = v98;
        v121 = v117 & (uint8_t)(((uint32_t)v58 & 4) >> 2);
        *(uint8_t *)local_448 = v121;
        if (v118 - 7 > 1) {
            v122 = v102->f0x208_32;
            if (v121 == 0) {
                if ((v122 & 4) == 0) {
                    *(uint32_u *)local_458 = 0;
                } else {
                    v123 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_458 + 248);
                    *(uint32_u *)local_458 = ((uint64_t)v123 & 0xffffffffffffff00) | (v123->f0x6fe_8 & 1);
                }
            } else if ((v122 & 8) == 0) {
                *(uint32_u *)local_458 = 0;
            } else {
                v124 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)local_458 + 248);
                *(uint32_u *)local_458 = ((uint64_t)v124 & 0xffffffffffffff00) | (v124->f0x6fe_8 & 1);
            }
        } else {
            *(uint32_u *)local_458 = 0;
        }
        v125 = sub_144f51140((void *)a1 + 2784);
        v126 = (void *)a1 + 5040;
        v127 = *(uint128_t *)v126;
        v128 = a1->f0xbbc_f32;
        *(uint128_t *)local_438 = v125;
        v129 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        if (v120 == NULL || (v119->f0x156_8 != 1 && (v120->f0x222_8 & 8) == 0)) {
            v130 = v95;
        } else {
            v131 = (struct s_1400f3720_59 *)sub_14515d910(v95);
            if (v131 == NULL) {
                v130 = v95;
            } else {
                sub_144e43930(v119, local_368);
                v132 = VCALL(v119, 7)(v119, *(uint64_u *)local_368, 0, 0, 0);
                v128 = f32_max_x86(as_f32((uint32_t)v132) * v120->f0x448_f32 / (float)(int32_t)v131->f0x94_32, v128);
                v130 = v1->f0x9c_32;
            }
        }
        *(float_u *)local_450 = v128;
        v133 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v134 = (struct s_1400f3720_60 *)sub_144ec2d10(v130);
        *(uint32_u *)&local_368[32] = 0;
        *(uint64_u *)&local_368[464] = 0xffffffff00000000;
        *(ptr_u *)local_368 = a1;
        *(ptr_u *)&local_368[8] = (void *)a1 + 5008;
        v135 = sub_14525a3b0(v1);
        v136 = *(v256_u *)&local_178[32];
        *(uint64_u *)&local_368[16] = v135;
        v137 = *(v256_u *)local_178;
        v138 = local_418;
        *(ptr_u *)&local_368[24] = (void *)a1 + 5072;
        *(uint32_u *)&local_368[32] = a3;
        *(v256_u *)&local_368[80] = v136;
        v139 = *(uint128_t *)local_118;
        *(v256_u *)&local_368[48] = v137;
        *(uint128_t *)&local_368[112] = v139;
        *(uint32_u *)&local_368[128] = (int16_t)a1->f0x11a0_16;
        *(uint32_u *)&local_368[132] = v30;
        *(float_u *)&local_368[136] = v31;
        *(uint32_u *)&local_368[140] = v92;
        v140 = *(uint32_u *)&g_14a01fe48;
        if (v140 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v141 = *(uint32_u *)&g_14a01fe48;
            if (v141 != -1) {
                v142 = __clobbered_xmm0;
                v143 = v141;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a01fe48,   &v142);
                v143 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v142 = trunc128_256(v137);
            v143 = v140;
        }
        v144 = v_shuffle16x8(v142, *(uint128_u *)&local_3f8[32], 4, 12, 5, 13, 6, 14, 7, 15);
        v145 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        if (v145 == NULL) {
            v145 = *(ptr_u *)&g_14a01fe40;
        }
        v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)));
        v147 = as_f32(rsqrtss(as_u32(v146)));
        v148 = v145->f0x14_f32;
        v149 = a1->f0x1290_f32;
        v150 = *(uint8_t *)&g_149e497f4;
        v151 = v149 * v148;
        *(uint32_u *)&local_368[144] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v151 < 0.0f), (uint128_t)as_u32(f32_fma(-v149, v148, -0.0f)), (uint128_t)as_u32(v151));
        *(float_u *)&local_368[148] = v32;
        *(uint32_u *)&local_368[152] = *(uint32_u *)((void *)a1 + (v150 << 2) + 3028);
        v152 = (struct s_144fb3f40_0 *)a1->f0x1310_64;
        ((void (*)(FD_ANYARGS))sub_144fb3fa0)(v152,   &v153);
        *(float_u *)&local_368[156] = as_f32((uint32_t)v153) - as_f32((uint32_t)sub_144fb3f40(v152));
        *(uint32_u *)&local_368[160] = (uint32_t)sub_1453d03f0(a1->f0x13dc_32);
        if (v143 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v154 = *(uint32_u *)&g_14a01fe48;
            if (v154 != -1) {
                v143 = v154;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v152 = (struct s_144fb3f40_0 *)&g_14a01fe50;
                v143 = *(uint32_u *)&g_14a01fe48;
            }
        }
        v155 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        v156 = local_459;
        v157 = v_sitof32x4(v_ashr32x4(v144, 16));
        if (v155 == NULL) {
            v155 = *(ptr_u *)&g_14a01fe40;
        }
        v158 = v155->f0x14_32;
        if (v143 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                v156 = local_459;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v159 = (struct s_1400f3720_62 *)a1->f0x1188_64;
        v160 = *(uint8_t *)local_448;
        v161 = v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, *(uint128_t *)&local_3f8[32]);
        if (v159 == NULL) {
            v159 = *(ptr_u *)&g_14a01fe40;
        }
        v162 = local_45b;
        v163 = *(uint128_t *)local_408;
        v164 = *(uint128_t *)&local_3f8[48];
        *(float_u *)&local_368[164] = as_f32(v158 ^ 0x80000000) * v159->f0x10_f32;
        *(uint8_t *)&local_368[168] = (v138 >> 1) & 1;
        *(uint8_t *)&local_368[169] = v162;
        v165 = *(uint32_u *)local_458;
        *(uint8_t *)&local_368[170] = v160;
        *(uint8_t *)&local_368[171] = (v138 >> 6) & 1;
        *(uint8_t *)&local_368[172] = v165;
        *(uint8_t *)&local_368[173] = (uint8_t)(a1->f0x1198_32 >> 18) & 1;
        v166 = a1->f0x1190_64;
        *(uint8_t *)&local_368[174] = (uint8_t)(v166 >> 24) & 1;
        *(uint8_t *)&local_368[175] = (uint8_t)(v166 >> 38) & 1;
        v167 = *(uint128_t *)&local_388[16];
        *(uint8_t *)&local_368[176] = 1.0f > a1->f0x12d0_f32;
        *(uint8_t *)&local_368[177] = (uint8_t)(v166 >> 32) & 1;
        *(uint64_u *)&local_368[184] = a1->f0x1160_64;
        *(uint128_t *)&local_368[192] = v167;
        *(uint128_t *)&local_368[208] = v163;
        *(uint128_t *)&local_368[224] = v164;
        *(uint128_t *)&local_368[240] = v161;
        v168 = local_410;
        *(uint128_t *)&local_368[256] = *(uint128_t *)local_3f8;
        *(uint32_u *)&local_368[272] = v168;
        *(uint32_u *)&local_368[276] = v1->f0xfa_8;
        *(uint32_u *)&local_368[280] = v1->f0xa0_32;
        *(uint32_u *)&local_368[284] = (uint32_t)-(int32_t)(1.1754944e-38f <= v93) & as_u32(f32_fma(f32_fma(-0.5f, v93 * (v94 * v94), 0.5f), v94, v94) * v93);
        v169 = v134 == NULL;
        if (v169) {
            v170 = 0.0f;
        } else {
            v171 = as_f32((uint32_t)sub_144ec2d60(v134));
            v170 = f32_max_x86(as_f32(as_u32(v171) ^ 0x80000000), v171);
        }
        v172 = local_43c;
        *(float_u *)&local_368[288] = v170;
        v173 = local_45a;
        v174 = *(uint8_t *)local_420;
        *(uint32_u *)&local_368[292] = v172;
        *(uint32_u *)&local_368[296] = a2->f0x8_32;
        *(uint8_t *)&local_368[303] = 0;
        *(uint8_t *)&local_368[304] = v173;
        *(uint8_t *)&local_368[305] = v174;
        *(uint8_t *)&local_368[306] = v156;
        *(uint8_t *)&local_368[307] = v1->f0x34_8 & 1;
        v175 = v1->f0x30_8;
        v176 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v175 << 3));
        v177 = (uint32_t)(((uint64_t)v1 - v176->f0x0_64) / v176->f0x8_32) << 2;
        v178 = *(ptr_u *)&local_3f8[24];
        *(uint8_t *)&local_368[308] = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v175 << 4)) + ((uint64_t)(v177 >> 5) << 2)) >> (v177 & 0x1f)) & 1;
        if (v178 == NULL) {
            v179 = 0;
        } else {
            v180 = (struct s_1400f3720_66 *)sub_144eb37f0(v178 + 64);
            if (v180 == NULL) {
                v179 = 0;
            } else {
                v179 = sub_144e52850(v180->f0x9c_32);
            }
        }
        v181 = *(ptr_u *)&g_14ab760c8;
        *(uint8_t *)&local_368[309] = v179;
        *(uint8_t *)&local_368[310] = v181 == v1;
        *(uint8_t *)&local_368[311] = (uint8_t)sub_14515d960(v1);
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v182 = v1->f0xa0_32;
            v183 = sub_144d9d7a0((uint16_t)v182, v182 >> 16);
        } else {
            v183 = 0;
        }
        v184 = as_f32((uint32_t)*(uint128_t *)local_438);
        *(uint8_t *)&local_368[312] = v183;
        *(uint8_t *)&local_368[313] = v1->f0xfa_8 == 7;
        if (v169) {
            v185 = 0;
        } else {
            v185 = (v134->f0xfc_8 >> 1) & 1;
        }
        v186 = *(float_u *)local_450;
        *(uint8_t *)&local_368[314] = v185;
        v187 = *(ptr_u *)&local_3f8[72];
        if (v187 == NULL) {
            v188 = 0;
        } else {
            v188 = v187->f0xa0_8;
        }
        v189 = local_398;
        *(uint8_t *)&local_368[315] = v188;
        *(uint8_t *)&local_368[316] = local_40c;
        *(uint64_u *)&local_368[320] = a1->f0x110_64;
        *(uint128_t *)&local_368[336] = v189;
        *(uint128_t *)&local_368[352] = *(uint128_t *)((void *)a1 + 176);
        *(uint128_t *)&local_368[368] = *(uint128_t *)((void *)a1 + 240);
        *(uint128_t *)&local_368[384] = *(uint128_t *)v126;
        *(uint128_t *)&local_368[400] = *(uint128_t *)((void *)a1 + 5056);
        *(uint128_t *)&local_368[416] = *(uint128_t *)((void *)a1 + 4960);
        v190 = *(uint128_t *)((void *)a1 + 4976);
        *(uint128_t *)&local_368[432] = v190;
        *(uint128_t *)&local_368[448] = *(uint128_t *)((void *)a1 + 288);
        *(uint64_u *)&local_368[464] = a1->f0x118_64;
        *(uint32_u *)&local_368[472] = (uint32_t)(v190 >> 96);
        *(uint8_t *)&local_368[476] = (uint8_t)sub_144fbcfc0(a1->f0x220_32, a1->f0x290_64, 0);
        *(uint8_t *)&local_368[477] = a1->f0x137c_f32 > 0.0f;
        *(float_u *)&local_368[480] = f32_max_x86(as_f32(as_u32(v184) ^ 0x80000000), v184);
        *(uint32_u *)&local_368[484] = (uint32_t)-(int32_t)(1.1754944e-38f <= v146) & as_u32(f32_fma(f32_fma(v146 * (v147 * v147), -0.5f, 0.5f), v147, v147) * v146);
        *(float_u *)&local_368[488] = v186 / v31;
        sub_14339f3a0(local_368);
    }
    return;
}
