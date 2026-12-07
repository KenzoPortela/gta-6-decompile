#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"

void sub_141c3aed0(struct s_141c3aed0_0 *a1)
{
    uint32_t v1, v9, v11;
    void *v2, *v5, *v8, *v10, *v12, *v21, *v22;
    uint64_t v3, v4, v6, v13, v16, v20, v23, v24;
    uint16_t v7;
    uint128_t v14, v15, v17, v18, v19;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 10) != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x1c_32 = 0;
    v7 = a1->f0x10_16;
    if (__builtin_expect(!!(v7 < 3), 0)) {
        return;
    }
    v8 = (void *)a1 + 24;
    v9 = (uint64_t)v7 - 1;
    v10 = (void *)a1->f0x8_64;
    v11 = v9;
    v12 = v10;
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(uint128_u *)v12;
        v16 = v13 + 1;
        v17 = *(uint128_u *)(v10 + ((uint64_t)v11 << 4));
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 1, 1), v_shuffle32x4(v15, v15, 1, 2, 3, 0));
        v19 = (uint32_t)v18;
        v14 = v_fadd32x4(v_fsub32x4(v14, v_shuffle32x4(v18, v18, 3, 3, 7, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        v11 = v13;
        v12 = v12 + 16;
        v13 = v16;
    } while (v7 != v13);
    if (v_fcmp_olt32x4(v14, 0) == 0) {
        sub_141c3b010((void *)a1 + 8, v8); return;
    }
    v20 = (uint32_t)v7 << 4;
    v21 = (void *)sub_144d9c140(16, v20);
    v22 = (void *)a1->f0x8_64;
    v23 = 0;
    do {
        *(uint128_t *)(v21 + v23) = *(uint128_t *)(v22 + v23);
        v23 = v23 + 16;
    } while (v20 != v23);
    v24 = 0;
    do {
        *(uint128_t *)(a1->f0x8_64 + v24) = *(uint128_t *)(v21 + ((uint64_t)v9 << 4));
        v24 = v24 + 16;
        v9 = v9 - 1;
    } while (v20 != v24);
    sub_144d9c130(v21);
    sub_141c3b010((void *)a1 + 8, v8); return;
}

void sub_141c3b010(struct s_141c3b010_0 *a1, void *a2)
{
    uint16_t v1, v67, v73, v77, v80, v84, v90, v94, v97, v101, v107, v121, v125, v131, v136, v141, v146,
        v152, v177, v178, v179, v180;
    int64_t v2, v10, v63;
    uint64_t v3, v4, v5, v6, v7, v8, v24, v26, v28, v29, v65, v66, v68, v69, v71, v72, v74, v75, v78,
        v81, v83, v85, v87, v88, v89, v91, v92, v95, v98, v100, v102, v105, v108, v110, v111, v112, v113,
        v123, v124, v126, v127, v129, v130, v132, v133, v135, v137, v139, v140, v142, v143, v145, v147,
        v150, v153, v155, v156, v157, v158, v161, v162, v166, v167, v171, v173, v174, v175, v181, v182,
        v184, v185;
    void *v9, *v23, *v70, *v76, *v79, *v82, *v86, *v93, *v96, *v99, *v103, *v106, *v109, *v128, *v134,
        *v138, *v144, *v148, *v151, *v154, *v165, *v168, *v169, *v170, *v172, *v176, *v183;
    uint32_t v11, v12, v104, v122, v149, v160, v163, v164;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v27, v30, v31, v32, v33, v34, v35, v37, v38,
        v39, v40, v41, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v62, v64, v116, v117;
    float v20, v25, v36, v42, v43, v44, v49, v56, v57, v60, v114, v118, v119, v120;
    bool v58, v61;
    int32_t v59, v115;
    struct s_141c3b010_32 *v159;
    uint8_t local_1e8[12];
    uint8_t local_1d8[84];
    uint8_t local_184[20];
    uint8_t local_16c[68];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(ptr_u *)&local_184[12] = a2;
    v1 = a1->f0x8_16;
    if (v1 < 3) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = (uint32_t)((uint64_t)v1 - 1);
    v5 = v1;
    v6 = 0;
    v7 = v1;
    v8 = 1;
    while ((uint64_t)v2 != v3) {
        v9 = (void *)a1->f0x0_64;
        v10 = v2 + 1;
        v11 = v2 == 0 ? (uint32_t)v4 : (uint32_t)(v2 - 1);
        v12 = (uint64_t)v2 == v4 ? 0 : (uint32_t)v10;
        v13 = *(uint128_t *)(v9 + ((uint64_t)v11 << 4));
        v14 = *(uint128_t *)(v9 + (v2 << 4));
        v15 = *(uint128_t *)(v9 + ((uint64_t)v12 << 4));
        v16 = v_fsub32x4(v14, v13);
        v17 = v_fsub32x4(v15, v13);
        v18 = v_shuffle32x4(v16, v16, 0, 0, 5, 5);
        v19 = v_fmul32x4(v18, v_shuffle32x4(v17, v17, 1, 1, 6, 4));
        v20 = (as_f32((uint32_t)v19) - as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7))) * 0.5f;
        if (!(0.0f > v20)) {
            v2 = v10;
            goto continue_b4;
        }
        v21 = v_fsub32x4(v14, v15);
        *(uint64_u *)&local_1d8[64] = v5;
        *(uint64_u *)&local_16c[28] = v10;
        *(ptr_u *)&local_1d8[24] = a1;
        *(uint64_u *)&local_1d8[56] = 0;
        *(uint32_u *)&local_1d8[80] = 0x7f7fffff;
        *(uint64_u *)&local_1d8[32] = v4;
        *(uint64_u *)&local_1d8[40] = v3;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 5, 5);
        *(uint128_t *)&local_16c[4] = v22;
        v23 = v9;
        v24 = 0;
        v25 = 3.4028235e38f;
        v26 = 0;
        do {
            v27 = *(uint128_t *)v23;
            v28 = v24 + 1;
            *(uint64_u *)&local_184[4] = v24;
            v29 = v24 == 0 ? (uint32_t)v4 : (uint32_t)(v24 - 1);
            v30 = *(uint128_t *)(v9 + ((v4 != v24 ? v28 : 0) << 4));
            v31 = v_fsub32x4(v27, v13);
            v32 = v_fmul32x4(v18, v_shuffle32x4(v31, v31, 1, 1, 6, 4));
            if (__builtin_expect(!!((as_f32((uint32_t)v32) - as_f32((uint32_t)v_shuffle32x4(v32, v32, 3, 3, 7, 7))) * 0.5f > 0.0f), 0)) {
                v33 = *(uint128_t *)(v9 + (v29 << 4));
                v34 = v_fsub32x4(v33, v13);
                v35 = v_fmul32x4(v18, v_shuffle32x4(v34, v34, 1, 1, 6, 4));
                if (0.0f >= (as_f32((uint32_t)v35) - as_f32((uint32_t)v_shuffle32x4(v35, v35, 3, 3, 7, 7))) * 0.5f) {
                    *(uint64_u *)&local_1d8[48] = v28;
                    *(float_u *)&local_1d8[76] = v25;
                    *(uint64_u *)&local_1d8[16] = v26;
                    *(uint64_u *)local_1e8 = v33;
                    *(uint64_u *)local_1d8 = v13;
                    local_f8 = v14;
                    local_108 = v27;
                    if ((uint8_t)sub_145202c80(local_16c, local_184, local_1d8, &local_f8, local_1e8, &local_108, 0) == 0) {
                        v25 = *(float_u *)&local_1d8[76];
                        v22 = *(uint128_t *)&local_16c[4];
                    } else {
                        v36 = *(float_u *)local_184;
                        v22 = *(uint128_t *)&local_16c[4];
                        if (v36 >= 0.0f) {
                            v25 = *(float_u *)&local_1d8[76];
                            v4 = *(uint64_u *)&local_1d8[32];
                            v3 = *(uint64_u *)&local_1d8[40];
                            v26 = *(uint64_u *)&local_1d8[16];
                            v28 = *(uint64_u *)&local_1d8[48];
                            if (!(1.0f >= v36)) goto L_b7;
                            v37 = v_fmuladd32x4(v_fsub32x4(v27, v33), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v33);
                            v38 = v_fsub32x4(v37, v15);
                            v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 6, 4), v22);
                            if (!(0.0f > 0.5f * (as_f32((uint32_t)v39) - as_f32((uint32_t)v_shuffle32x4(v39, v39, 3, 3, 7, 7))))) goto L_b7;
                            v40 = v_fsub32x4(v14, v37);
                            v41 = v_fmul32x4(v40, v40);
                            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                            v43 = as_f32(rsqrtss(as_u32(v42)));
                            v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42));
                            if (!(*(float_u *)&local_1d8[80] > v44)) goto L_b7;
                            v26 = *(uint64_u *)&local_184[4];
                            *(uint128_t *)&local_16c[52] = v37;
                            *(float_u *)&local_1d8[80] = v44;
                            goto L_b7;
                        }
                        v25 = *(float_u *)&local_1d8[76];
                    }
                    v28 = *(uint64_u *)&local_1d8[48];
                    v26 = *(uint64_u *)&local_1d8[16];
                    v3 = *(uint64_u *)&local_1d8[40];
                    v4 = *(uint64_u *)&local_1d8[32];
                }
            }
        L_b7:
            v45 = v_fsub32x4(v30, v15);
            v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 6, 4), v22);
            if (__builtin_expect(!!(!((as_f32((uint32_t)v46) - as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7))) * 0.5f > 0.0f)), 0)) {
                v24 = v28;
                goto continue_b8;
            }
            v47 = v_fsub32x4(v27, v15);
            v48 = v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 6, 4), v22);
            if (__builtin_expect(!!(!(0.0f >= (as_f32((uint32_t)v48) - as_f32((uint32_t)v_shuffle32x4(v48, v48, 3, 3, 7, 7))) * 0.5f)), 0)) {
                v24 = v28;
                goto continue_b8;
            }
            *(uint64_u *)&local_1d8[48] = v28;
            *(uint64_u *)&local_1d8[16] = v26;
            *(uint64_u *)local_1e8 = v27;
            *(uint64_u *)local_1d8 = v15;
            local_118 = v14;
            local_128 = v30;
            if ((uint8_t)sub_145202c80(local_16c, local_184, local_1d8, &local_118, local_1e8, &local_128, 0) == 0) {
                v3 = *(uint64_u *)&local_1d8[40];
                v4 = *(uint64_u *)&local_1d8[32];
                v26 = *(uint64_u *)&local_1d8[16];
            } else {
                v49 = *(float_u *)local_184;
                if (__builtin_expect(!!(v49 >= 0.0f), 0)) {
                    v22 = *(uint128_t *)&local_16c[4];
                    v4 = *(uint64_u *)&local_1d8[32];
                    v3 = *(uint64_u *)&local_1d8[40];
                    v26 = *(uint64_u *)&local_1d8[16];
                    v24 = *(uint64_u *)&local_1d8[48];
                    if (!(1.0f >= v49)) goto continue_b8;
                    v50 = v_fmuladd32x4(v_fsub32x4(v30, v27), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v27);
                    v51 = v_fsub32x4(v50, v13);
                    v52 = v_fmul32x4(v18, v_shuffle32x4(v51, v51, 1, 1, 6, 4));
                    if (!((as_f32((uint32_t)v52) - as_f32((uint32_t)v_shuffle32x4(v52, v52, 3, 3, 7, 7))) * 0.5f > 0.0f)) goto continue_b8;
                    v53 = v_fsub32x4(v14, v50);
                    v54 = v_fmul32x4(v53, v53);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = as_f32(rsqrtss((uint32_t)v55));
                    v57 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(v56 * v56 * as_f32((uint32_t)v55), -0.5f, 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32)));
                    v58 = v25 > v57;
                    *(uint64_u *)&local_1d8[56] = v58 ? *(uint32_u *)&local_184[4] : (uint32_t)*(uint64_u *)&local_1d8[56];
                    if (!v58) {
                        v50 = *(uint128_t *)&local_16c[36];
                    }
                    *(uint128_t *)&local_16c[36] = v50;
                    v25 = f32_min_x86(v57, v25);
                    goto continue_b8;
                }
                v3 = *(uint64_u *)&local_1d8[40];
                v4 = *(uint64_u *)&local_1d8[32];
                v26 = *(uint64_u *)&local_1d8[16];
            }
            v24 = *(uint64_u *)&local_1d8[48];
            v22 = *(uint128_t *)&local_16c[4];
        continue_b8:
            v23 = v23 + 16;
        } while (v3 != v24);
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)local_1d8 = 0;
        *(uint32_u *)&local_1e8[8] = 0;
        *(uint32_u *)&local_1d8[8] = 0;
        v59 = *(uint64_u *)&local_1d8[56] + 1;
        if ((uint32_t)v26 == (uint32_t)(v59 % *(int32_u *)&local_1d8[64])) {
            v60 = *(float_u *)&local_1d8[80];
            if (v60 != 3.4028235e38f) {
                v61 = f32_unordered(v25, 3.4028235e38f);
                if (f32_lessgreater(v25, 3.4028235e38f) || v61) {
                    v62 = *(uint128_t *)&local_16c[36];
                    v63 = *(int32_u *)&local_1d8[56];
                    *(uint64_u *)&local_1d8[16] = v26;
                    v64 = v_fmul32x4(v_fadd32x4(v62, *(uint128_u *)&local_16c[52]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    if (v2 >= v63) {
                        v65 = v6;
                        v66 = v7;
                        do {
                            v67 = *(uint16_u *)&local_1e8[8];
                            v68 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v65;
                            if (v67 != *(uint16_u *)&local_1e8[10]) {
                                v69 = v67;
                            } else {
                                sub_141c3c0c0(local_1e8, (uint64_t)v67 + 16, v67);
                                v69 = *(uint16_u *)&local_1e8[8];
                            }
                            v70 = *(ptr_u *)local_1e8;
                            *(uint16_u *)&local_1e8[8] = v69 + 1;
                            *(uint128_t *)(v70 + ((uint32_t)(uint16_t)v69 << 4)) = *(uint128_t *)v68;
                            v65 = v65 + 16;
                            v66 = v66 - 1;
                        } while (v66 != 0);
                        if (*(int32_u *)&local_1d8[56] >= 0) {
                            v71 = (uint64_t)(uint32_t)v59 << 4;
                            v72 = 0;
                            do {
                                v73 = *(uint16_u *)&local_1e8[8];
                                v74 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v72;
                                if (v73 != *(uint16_u *)&local_1e8[10]) {
                                    v75 = v73;
                                } else {
                                    sub_141c3c0c0(local_1e8, (uint64_t)v73 + 16, v73);
                                    v75 = *(uint16_u *)&local_1e8[8];
                                }
                                v76 = *(ptr_u *)local_1e8;
                                v72 = v72 + 16;
                                *(uint16_u *)&local_1e8[8] = v75 + 1;
                                *(uint128_t *)(v76 + ((uint32_t)(uint16_t)v75 << 4)) = *(uint128_t *)v74;
                            } while (v71 != v72);
                        }
                        v77 = *(uint16_u *)&local_1e8[8];
                        if (v77 != *(uint16_u *)&local_1e8[10]) {
                            v78 = v77;
                        } else {
                            sub_141c3c0c0(local_1e8, (uint64_t)v77 + 16, v77);
                            v78 = *(uint16_u *)&local_1e8[8];
                        }
                        v79 = *(ptr_u *)local_1e8;
                        *(uint16_u *)&local_1e8[8] = v78 + 1;
                        *(uint128_t *)(v79 + ((uint32_t)(uint16_t)v78 << 4)) = v64;
                        v80 = *(uint16_u *)&local_1d8[8];
                        if (v80 != *(uint16_u *)&local_1d8[10]) {
                            v81 = v80;
                        } else {
                            sub_141c3c0c0(local_1d8, (uint64_t)v80 + 16, v80);
                            v81 = *(uint16_u *)&local_1d8[8];
                        }
                        v82 = *(ptr_u *)local_1d8;
                        v4 = *(uint64_u *)&local_1d8[32];
                        v3 = *(uint64_u *)&local_1d8[40];
                        *(uint16_u *)&local_1d8[8] = v81 + 1;
                        *(uint128_t *)(v82 + ((uint32_t)(uint16_t)v81 << 4)) = v64;
                        if (v2 < *(int32_u *)&local_1d8[16]) goto L_b34;
                        do {
                            v83 = ((uint64_t)*(uint32_u *)&local_1d8[16] << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                            v84 = *(uint16_u *)&local_1d8[8];
                            if (v84 != *(uint16_u *)&local_1d8[10]) {
                                v85 = v84;
                            } else {
                                sub_141c3c0c0(local_1d8, (uint64_t)v84 + 16, v84);
                                v85 = *(uint16_u *)&local_1d8[8];
                            }
                            v86 = *(ptr_u *)local_1d8;
                            v4 = *(uint64_u *)&local_1d8[32];
                            v3 = *(uint64_u *)&local_1d8[40];
                            *(uint16_u *)&local_1d8[8] = v85 + 1;
                            *(uint128_t *)(v86 + ((uint32_t)(uint16_t)v85 << 4)) = *(uint128_t *)v83;
                            v87 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                            *(uint64_u *)&local_1d8[16] = v87;
                        } while (v8 != v87);
                        goto L_b34;
                    }
                    v88 = v6;
                    v89 = (uint32_t)v59;
                    do {
                        v90 = *(uint16_u *)&local_1e8[8];
                        v91 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v88;
                        if (v90 != *(uint16_u *)&local_1e8[10]) {
                            v92 = v90;
                        } else {
                            sub_141c3c0c0(local_1e8, (uint64_t)v90 + 16, v90);
                            v92 = *(uint16_u *)&local_1e8[8];
                        }
                        v93 = *(ptr_u *)local_1e8;
                        v89 = v89 - 1;
                        *(uint16_u *)&local_1e8[8] = v92 + 1;
                        *(uint128_t *)(v93 + ((uint32_t)(uint16_t)v92 << 4)) = *(uint128_t *)v91;
                        v88 = v88 + 16;
                    } while ((uint64_t)v2 != v89);
                    v94 = *(uint16_u *)&local_1e8[8];
                    if (v94 != *(uint16_u *)&local_1e8[10]) {
                        v95 = v94;
                    } else {
                        sub_141c3c0c0(local_1e8, (uint64_t)v94 + 16, v94);
                        v95 = *(uint16_u *)&local_1e8[8];
                    }
                    v96 = *(ptr_u *)local_1e8;
                    *(uint16_u *)&local_1e8[8] = v95 + 1;
                    *(uint128_t *)(v96 + ((uint32_t)(uint16_t)v95 << 4)) = v64;
                    v97 = *(uint16_u *)&local_1d8[8];
                    if (v97 != *(uint16_u *)&local_1d8[10]) {
                        v98 = v97;
                    } else {
                        sub_141c3c0c0(local_1d8, (uint64_t)v97 + 16, v97);
                        v98 = *(uint16_u *)&local_1d8[8];
                    }
                    v99 = *(ptr_u *)local_1d8;
                    *(uint16_u *)&local_1d8[8] = v98 + 1;
                    *(uint128_t *)(v99 + ((uint32_t)(uint16_t)v98 << 4)) = v64;
                    if ((int32_t)*(uint64_u *)&local_1d8[16] < *(int32_u *)&local_1d8[64]) {
                        do {
                            v100 = ((uint64_t)*(uint32_u *)&local_1d8[16] << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                            v101 = *(uint16_u *)&local_1d8[8];
                            if (v101 != *(uint16_u *)&local_1d8[10]) {
                                v102 = v101;
                            } else {
                                sub_141c3c0c0(local_1d8, (uint64_t)v101 + 16, v101);
                                v102 = *(uint16_u *)&local_1d8[8];
                            }
                            v103 = *(ptr_u *)local_1d8;
                            *(uint16_u *)&local_1d8[8] = v102 + 1;
                            *(uint128_t *)(v103 + ((uint32_t)(uint16_t)v102 << 4)) = *(uint128_t *)v100;
                            v104 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                            *(uint64_u *)&local_1d8[16] = v104;
                        } while (*(uint32_u *)&local_1d8[64] != v104);
                    }
                    v105 = 0xfffffffffffffff0;
                    do {
                        v106 = *(ptr_u *)*(uint64_u *)&local_1d8[24];
                        v107 = *(uint16_u *)&local_1d8[8];
                        if (v107 != *(uint16_u *)&local_1d8[10]) {
                            v108 = v107;
                        } else {
                            sub_141c3c0c0(local_1d8, (uint64_t)v107 + 16, v107);
                            v108 = *(uint16_u *)&local_1d8[8];
                        }
                        v109 = *(ptr_u *)local_1d8;
                        v3 = *(uint64_u *)&local_1d8[40];
                        v110 = v105 + 16;
                        *(uint16_u *)&local_1d8[8] = v108 + 1;
                        v4 = *(uint64_u *)&local_1d8[32];
                        *(uint128_t *)(v109 + ((uint32_t)(uint16_t)v108 << 4)) = *(uint128_t *)(v106 + v105 + 16);
                        v105 = v110;
                    } while (v6 != v105);
                    goto L_b34;
                }
            }
        }
        v111 = *(uint64_u *)&local_1d8[56];
        v112 = ((int32_t)v26 > (int32_t)v111 ? *(uint32_u *)&local_1d8[64] : 0) + v111;
        if ((int32_t)v26 > (int32_t)v112) {
            v113 = (uint32_t)v26;
        } else {
            *(uint32_u *)&local_1d8[56] = v112 + 1;
            *(uint16_u *)&local_1d8[48] = *(uint16_u *)(*(uint64_u *)&local_1d8[24] + 8);
            v114 = 3.4028235e38f;
            v113 = (uint32_t)v26;
            do {
                *(uint64_u *)&local_1d8[16] = v26;
                v115 = (int32_t)v26 % *(int32_u *)&local_1d8[64];
                if (__builtin_expect(!!((uint32_t)v115 != v12), 0)) {
                    if (__builtin_expect(!!((uint64_t)v2 != (uint32_t)v115 && (uint32_t)v115 != v11), 1)) {
                        v116 = v_fsub32x4(v14, *(uint128_u *)(v9 + ((uint64_t)(uint32_t)v115 << 4)));
                        v117 = v_fmul32x4(v116, v116);
                        v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                        v119 = as_f32(rsqrtss(as_u32(v118)));
                        v120 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v118) & as_u32(f32_fma(f32_fma(v119 * v119 * v118, -0.5f, 0.5f), v119, v119) * v118));
                        if (!(v114 > v120)) goto continue_b82;
                        v121 = *(uint16_u *)&local_1d8[48];
                        *(uint64_u *)&local_184[4] = (uint32_t)v115;
                        if ((uint8_t)sub_141c3c140(v9, v121, (uint32_t)v2, (uint32_t)v115) == 0) goto continue_b82;
                        v114 = v120;
                        v113 = *(uint64_u *)&local_184[4];
                        goto continue_b82;
                    }
                }
            continue_b82:
                v122 = (uint32_t)*(uint64_u *)&local_1d8[16] + 1;
                v26 = v122;
            } while (*(uint32_u *)&local_1d8[56] != v122);
            v3 = *(uint64_u *)&local_1d8[40];
            v4 = *(uint64_u *)&local_1d8[32];
        }
        if (__builtin_expect(!!(v2 >= (int32_t)v113), 0)) {
            v123 = v6;
            v124 = v7;
            do {
                v125 = *(uint16_u *)&local_1e8[8];
                v126 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v123;
                if (v125 != *(uint16_u *)&local_1e8[10]) {
                    v127 = v125;
                } else {
                    sub_141c3c0c0(local_1e8, (uint64_t)v125 + 16, v125);
                    v127 = *(uint16_u *)&local_1e8[8];
                    v4 = *(uint64_u *)&local_1d8[32];
                }
                *(uint16_u *)&local_1e8[8] = v127 + 1;
                v128 = *(ptr_u *)local_1e8;
                *(uint128_t *)(v128 + ((uint32_t)(uint16_t)v127 << 4)) = *(uint128_t *)v126;
                v123 = v123 + 16;
                v124 = v124 - 1;
            } while (v124 != 0);
            if ((int32_t)v113 >= 0) {
                v129 = ((uint64_t)(uint32_t)v113 << 4) + 16;
                v130 = 0;
                for (;;) {
                    v131 = *(uint16_u *)&local_1e8[8];
                    v132 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v130;
                    if (!(v131 == *(uint16_u *)&local_1e8[10])) {
                        v133 = v131;
                    } else {
                        sub_141c3c0c0(local_1e8, (uint64_t)v131 + 16, v131);
                        v133 = *(uint16_u *)&local_1e8[8];
                        v4 = *(uint64_u *)&local_1d8[32];
                    }
                    v134 = *(ptr_u *)local_1e8;
                    v130 = v130 + 16;
                    *(uint16_u *)&local_1e8[8] = v133 + 1;
                    *(uint128_t *)(v134 + ((uint32_t)(uint16_t)v133 << 4)) = *(uint128_t *)v132;
                    if (v129 == v130) break;
                }
            }
            do {
                v135 = ((uint64_t)(uint32_t)v113 << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                v136 = *(uint16_u *)&local_1d8[8];
                if (v136 == *(uint16_u *)&local_1d8[10]) {
                    sub_141c3c0c0(local_1d8, (uint64_t)v136 + 16, v136);
                    v137 = *(uint16_u *)&local_1d8[8];
                } else {
                    v137 = v136;
                }
                v138 = *(ptr_u *)local_1d8;
                v113 = (uint32_t)v113 + 1;
                *(uint16_u *)&local_1d8[8] = v137 + 1;
                *(uint128_t *)(v138 + ((uint32_t)(uint16_t)v137 << 4)) = *(uint128_t *)v135;
            } while (v8 != v113);
        } else {
            v139 = v6;
            v140 = (uint32_t)(v113 + 1);
            do {
                v141 = *(uint16_u *)&local_1e8[8];
                v142 = *(uint64_u *)*(uint64_u *)&local_1d8[24] + v139;
                if (v141 != *(uint16_u *)&local_1e8[10]) {
                    v143 = v141;
                } else {
                    sub_141c3c0c0(local_1e8, (uint64_t)v141 + 16, v141);
                    v143 = *(uint16_u *)&local_1e8[8];
                }
                v144 = *(ptr_u *)local_1e8;
                v140 = v140 - 1;
                *(uint16_u *)&local_1e8[8] = v143 + 1;
                *(uint128_t *)(v144 + ((uint32_t)(uint16_t)v143 << 4)) = *(uint128_t *)v142;
                v139 = v139 + 16;
            } while ((uint64_t)v2 != v140);
            if (__builtin_expect(!!((int32_t)v113 < *(int32_u *)&local_1d8[64]), 0)) {
                do {
                    v145 = ((uint64_t)(uint32_t)v113 << 4) + *(uint64_u *)*(uint64_u *)&local_1d8[24];
                    v146 = *(uint16_u *)&local_1d8[8];
                    if (v146 != *(uint16_u *)&local_1d8[10]) {
                        v147 = v146;
                    } else {
                        sub_141c3c0c0(local_1d8, (uint64_t)v146 + 16, v146);
                        v147 = *(uint16_u *)&local_1d8[8];
                    }
                    v148 = *(ptr_u *)local_1d8;
                    v149 = (uint32_t)v113 + 1;
                    *(uint16_u *)&local_1d8[8] = v147 + 1;
                    *(uint128_t *)(v148 + ((uint32_t)(uint16_t)v147 << 4)) = *(uint128_t *)v145;
                    v113 = v149;
                } while (*(uint32_u *)&local_1d8[64] != v149);
            }
            v150 = 0xfffffffffffffff0;
            do {
                v151 = *(ptr_u *)*(uint64_u *)&local_1d8[24];
                v152 = *(uint16_u *)&local_1d8[8];
                if (v152 != *(uint16_u *)&local_1d8[10]) {
                    v153 = v152;
                } else {
                    sub_141c3c0c0(local_1d8, (uint64_t)v152 + 16, v152);
                    v153 = *(uint16_u *)&local_1d8[8];
                }
                v154 = *(ptr_u *)local_1d8;
                v3 = *(uint64_u *)&local_1d8[40];
                v155 = v150 + 16;
                *(uint16_u *)&local_1d8[8] = v153 + 1;
                v4 = *(uint64_u *)&local_1d8[32];
                *(uint128_t *)(v154 + ((uint32_t)(uint16_t)v153 << 4)) = *(uint128_t *)(v151 + v150 + 16);
                v150 = v155;
            } while (v6 != v150);
        }
    L_b34:
        if (*(uint16_u *)&local_1e8[8] >= 3 && *(uint16_u *)&local_1d8[8] >= 3) {
            v156 = *(uint64_u *)&local_184[12];
            sub_141c3b010(local_1e8, v156);
            sub_141c3b010(local_1d8, v156);
        }
        a1 = *(ptr_u *)&local_1d8[24];
        if (*(uint16_u *)&local_1d8[10] != 0) {
            v157 = *(uint64_u *)local_1d8;
            if (v157 != 0) {
                sub_144d9c130(v157);
            }
        }
        if (*(uint16_u *)&local_1e8[10] != 0) {
            v158 = *(uint64_u *)local_1e8;
            if (v158 != 0) {
                sub_144d9c130(v158);
            }
        }
        v2 = *(uint64_u *)&local_16c[28];
        v5 = *(uint64_u *)&local_1d8[64];
    continue_b4:
        if (0.0f > v20) {
            return;
        }
        v6 = v6 + 16;
        v7 = v7 - 1;
        v8 = v8 + 1;
    }
    v159 = *(ptr_u *)&local_184[12];
    v160 = v159->f0x4_32;
    if (v160 != v159->f0x0_32) {
        v161 = v160;
        v162 = v159->f0x8_64;
    } else {
        v163 = (v160 > 1 ? v160 >> 1 : 1) + v160;
        v162 = sub_144d9c140(8, (uint64_t)v163 << 4);
        v164 = v159->f0x4_32;
        if (v164 != 0) {
            v165 = (void *)v159->f0x8_64;
            v166 = (uint64_t)v164 << 4;
            v167 = 0;
            do {
                v168 = (void *)(v162 + v167);
                if (v168 != NULL) {
                    v169 = v165 + v167;
                    *(uint64_u *)v168 = *(uint64_u *)v169;
                    v170 = v169 + 8;
                    *(uint32_u *)(v168 + 8) = *(uint32_u *)v170;
                    *(uint64_u *)v169 = 0;
                    *(uint32_u *)v170 = 0;
                }
                v167 = v167 + 16;
            } while (v166 != v167);
            v171 = 0;
            do {
                v172 = v165 + v171;
                if (*(uint16_u *)(v172 + 10) == 0) goto continue_b66;
                v173 = *(uint64_u *)v172;
                if (__builtin_expect(!!(v173 != 0), 0)) {
                    sub_144d9c130(v173);
                    v159 = *(ptr_u *)&local_184[12];
                }
            continue_b66:
                v171 = v171 + 16;
            } while (v166 != v171);
        }
        v174 = v159->f0x8_64;
        if (v174 != 0) {
            sub_144d9c130(v174);
        }
        v159->f0x8_64 = v162;
        v159->f0x0_32 = v163;
        v161 = v159->f0x4_32;
    }
    v159->f0x4_32 = v161 + 1;
    v175 = ((uint64_t)(uint32_t)v161 << 4) + v162;
    if (v162 != 0) {
        *(uint64_u *)v175 = 0;
        *(uint32_u *)(v175 + 8) = 0;
    }
    if (v175 == (uint64_t)a1) {
        return;
    }
    v176 = (void *)(v175 + 8);
    v178 = a1->f0x8_16;
    v177 = *(uint16_u *)v176;
    if (v177 == v178 || *(uint16_u *)(v175 + 10) == 0) {
        v179 = v177;
        v180 = v178;
    } else {
        v181 = *(uint64_u *)v175;
        if (v181 == 0) {
            v179 = v177;
            v180 = v178;
        } else {
            sub_144d9c130(v181);
            v179 = *(uint16_u *)v176;
            v180 = a1->f0x8_16;
        }
    }
    if (v179 == v180) {
        v182 = *(uint64_u *)v175;
    } else {
        *(uint16_u *)v176 = v180;
        *(uint16_u *)(v175 + 10) = v180;
        if (v180 == 0) {
            *(uint64_u *)v175 = 0;
            return;
        }
        v182 = sub_144d9c140(16, (uint32_t)v180 << 4);
        *(uint64_u *)v175 = v182;
        v180 = *(uint16_u *)v176;
    }
    if (v180 != 0) {
        v183 = (void *)a1->f0x0_64;
        v184 = (uint32_t)v180 << 4;
        v185 = 0;
        do {
            *(uint128_t *)(v182 + v185) = *(uint128_t *)(v183 + v185);
            v185 = v185 + 16;
        } while (v184 != v185);
    }
    return;
}

void *sub_141c3c0c0(struct s_141c3c0c0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(16, (int64_t)a2 << 4);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v2, v1, (uint64_t)a3 << 4);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return v2;
}

int32_t sub_141c3c140(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v18, v38, v39, v40, v41, v43, v44;
    int32_t v4, v42;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[4];
    uint8_t local_8c[4];

    v1 = a2;
    v2 = a3;
    v3 = (uint32_t)a4;
    *(uint64_u *)local_98 = a4;
    v4 = v1 - 1;
    local_a0 = v1;
    local_a8 = v3;
    v5 = *(uint128_t *)(a1 + ((uint64_t)(a3 == 0 ? v4 : a3 - 1) << 4));
    v6 = *(uint128_t *)(a1 + (v2 << 4));
    v7 = *(uint128_t *)(a1 + ((uint64_t)(v4 == a3 ? 0 : a3 + 1) << 4));
    v8 = *(uint128_t *)(a1 + ((uint64_t)((uint32_t)a4 == 0 ? v4 : (uint32_t)a4 - 1) << 4));
    v9 = *(uint128_t *)(a1 + (v3 << 4));
    v10 = v_fsub32x4(v7, v5);
    v11 = (uint64_t)v_fsub32x4(v6, v5);
    v12 = *(uint128_t *)(a1 + ((uint64_t)(v4 == (uint32_t)a4 ? 0 : (uint32_t)(a4 + 1)) << 4));
    v13 = v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 6, 4), v_shuffle64x2(v11, v11, 0, 0));
    v14 = v_fsub32x4(v9, v6);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 7, 4);
    if (!(0.0f > (as_f32((uint32_t)v13) - as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7))) * 0.5f)) {
        v16 = (uint64_t)v_fsub32x4(v7, v6);
        v17 = v_fmul32x4(v15, v_shuffle64x2(v16, v16, 0, 0));
        if (0.0f >= (as_f32((uint32_t)v17) - as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7))) * 0.5f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v19 = (uint64_t)v_fsub32x4(v5, v6);
        v20 = v_fmul32x4(v15, v_shuffle64x2(v19, v19, 0, 0));
        if ((as_f32((uint32_t)v20) - as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v3 = local_a8;
        v1 = local_a0;
    } else {
        v21 = (uint64_t)v_fsub32x4(v5, v6);
        v22 = v_fmul32x4(v15, v_shuffle64x2(v21, v21, 0, 0));
        if ((as_f32((uint32_t)v22) - as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7))) * 0.5f >= 0.0f && (v23 = (uint64_t)v_fsub32x4(v7, v6), v24 = v_fmul32x4(v15, v_shuffle64x2(v23, v23, 0, 0)), 0.0f >= (as_f32((uint32_t)v24) - as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7))) * 0.5f)) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
    }
    v25 = v_fsub32x4(v12, v8);
    v26 = (uint64_t)v_fsub32x4(v9, v8);
    v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 6, 4), v_shuffle64x2(v26, v26, 0, 0));
    v28 = v_fsub32x4(v6, v9);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
    if (__builtin_expect(!!(0.0f > (as_f32((uint32_t)v27) - as_f32((uint32_t)v_shuffle32x4(v27, v27, 3, 3, 7, 7))) * 0.5f), 1)) {
        v30 = (uint64_t)v_fsub32x4(v8, v9);
        v31 = v_fmul32x4(v_shuffle64x2(v30, v30, 0, 0), v29);
        if ((as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v32 = (uint64_t)v_fsub32x4(v12, v9);
            v33 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), v29);
            if (0.0f >= (as_f32((uint32_t)v33) - as_f32((uint32_t)v_shuffle32x4(v33, v33, 3, 3, 7, 7))) * 0.5f) {
                v18 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
        }
    } else {
        v34 = (uint64_t)v_fsub32x4(v12, v9);
        v35 = v_fmul32x4(v_shuffle64x2(v34, v34, 0, 0), v29);
        if (0.0f >= (as_f32((uint32_t)v35) - as_f32((uint32_t)v_shuffle32x4(v35, v35, 3, 3, 7, 7))) * 0.5f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v36 = (uint64_t)v_fsub32x4(v8, v9);
        v37 = v_fmul32x4(v_shuffle64x2(v36, v36, 0, 0), v29);
        if ((as_f32((uint32_t)v37) - as_f32((uint32_t)v_shuffle32x4(v37, v37, 3, 3, 7, 7))) * 0.5f >= 0.0f) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
    }
    if (a2 == 0) {
        v18 = (rbp & 0xffffffffffffff00) | 1;
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
    }
    v38 = (uint64_t)v4 << 4;
    v39 = 0;
    v40 = 0;
    v18 = 0;
    for (;;) {
        v41 = v39 + 1;
        v42 = v38 == v40 ? 0 : (uint32_t)v41;
        if (v39 != v2 && v39 != v3 && v42 != a3 && v42 != *(uint32_u *)local_98) {
            v43 = *(uint128_t *)(a1 + v40);
            v44 = *(uint128_t *)(a1 + ((uint64_t)v42 << 4));
            if ((uint8_t)sub_144ea2c20(local_8c, local_90, v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), (uint32_t)v9, (uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3), (uint32_t)v43, (uint32_t)(v43 >> 32), (uint32_t)v44, (uint32_t)(v44 >> 32)) != 0) {
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
            }
            v1 = local_a0;
            v3 = local_a8;
        }
        v18 = (v18 & 0xffffffffffffff00) | (uint8_t)(v41 >= v1);
        if (v41 == v1) {
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
        }
        v39 = v41;
        v40 = v40 + 16;
    }
}
