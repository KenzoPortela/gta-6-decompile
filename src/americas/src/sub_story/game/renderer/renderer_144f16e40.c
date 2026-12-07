#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/streaming/streaming_143336bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144f16e40(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v18, v19, v20, v22, v33, v43, v49,
        v52, v55, v59, v60, v62, v63, v67, v70, v72, v74, v75, v77;
    struct s_144f16e40_33 *v8;
    struct s_144f16e40_32 *v9;
    void *v14, *v73, *v76;
    struct s_144f16e40_35 *v17;
    struct s_144f16e40_34 *v21;
    int8_t v23, v68;
    uint16_t v24, v25, v29, v31, v32, v34, v35, v36, v37, v41, v42, v44, v45, v46, v47, v48, v50, v53,
        v57, v69, v71;
    int32_t v26, v27, v28, v30, v38, v39, v40, v64;
    uint128_t v51, v54, v58, v61, v65, v66;
    int64_t v56;
    uint8_t local_b8[64];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (uint32_t)a3;
    *(uint64_u *)local_b8 = a4;
    v2 = (v1 * 6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_b8 - v2;
    __chkstk();
    v4 = v3 - v2;
    v5 = (uint64_t)((uint32_t)((a3 << 2) + 12) & 0xfffffff0) << 1;
    __chkstk();
    v6 = v4 - v5;
    __chkstk();
    v7 = v6 - v5;
    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v8 = (struct s_144f16e40_33 *)__clobbered_r10;
        v9 = (struct s_144f16e40_32 *)__clobbered_r10;
        v10 = v4;
    } else {
        *(uint64_u *)&local_b8[40] = v7;
        *(ptr_u *)&local_b8[32] = a1;
        *(uint64_u *)&local_b8[48] = v6;
        *(uint64_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[8] = 0;
        *(uint64_u *)&local_b8[56] = v4;
        *(uint32_u *)&local_78[12] = v4;
        *(uint32_u *)&local_78[4] = v4;
        v11 = 0;
        v9 = (struct s_144f16e40_32 *)__clobbered_r10;
        v8 = (struct s_144f16e40_33 *)__clobbered_r10;
        v12 = 0;
        do {
            v13 = a6;
            *(uint32_u *)local_78 = 0x3f800000;
            v14 = a2 + v11 * 12;
            if (v13 != 0) {
                v15 = *(uint32_u *)v14;
                v16 = *(uint32_u *)(v14 + 4);
                v17 = *(ptr_u *)a6;
                *(uint64_u *)&local_b8[8] = v4;
                v18 = a7;
                *(ptr_u *)&local_b8[16] = v9;
                *(ptr_u *)&local_b8[24] = v8;
                *(ptr_u *)(v7 - 16) = local_78;
                v19 = ((fn_t)v17->f0x28_64)(a6, v16, v15, v18);
                v8 = *(ptr_u *)&local_b8[24];
                v9 = *(ptr_u *)&local_b8[16];
                v4 = *(uint64_u *)&local_b8[8];
                if ((uint8_t)v19 == 0) goto continue_b3;
            }
            if ((uint32_t)v12 >= a5) break;
            v20 = *(uint64_u *)v14;
            v12 = (uint32_t)v12;
            v21 = (struct s_144f16e40_34 *)(*(uint64_u *)local_b8 + v12 * 12);
            for (;;) {
                v22 = v21->f0x0_64;
                if (v22 == v20) {
                    v23 = *(uint8_t *)(v14 + 8);
                    if (v23 == v21->f0x8_8) {
                        if (v23 == 4) {
                            if (*(uint16_u *)&local_78[16] == 0) {
                                v24 = v21->f0xa_16;
                                v25 = *(uint16_u *)(v14 + 10);
                                *(uint64_u *)&local_78[16] = ((uint64_t)v21 & 0xffffffffffff0000) | 1;
                                *(uint32_u *)&local_78[4] = v25;
                                *(uint16_u *)&local_78[28] = v25;
                                *(uint32_u *)&local_78[12] = v24;
                                *(uint16_u *)&local_78[30] = v24;
                                break;
                            }
                            v26 = v21->f0xa_16;
                            v27 = (uint32_t)*(uint16_u *)&local_78[12] + 1;
                            *(uint32_u *)&local_78[12] = v26;
                            if (__builtin_expect(!!(v27 != v26), 0)) {
                                v28 = *(uint16_u *)(v14 + 10);
                            } else {
                                v29 = *(uint16_u *)(v14 + 10);
                                if ((uint32_t)*(uint16_u *)&local_78[4] + 1 == v29) {
                                    v30 = *(uint64_u *)&local_78[16];
                                    *(uint32_u *)&local_78[4] = v29;
                                    *(uint64_u *)&local_78[16] = v30 + 1;
                                    break;
                                }
                                v28 = v29;
                            }
                            v31 = *(uint16_u *)&local_78[30];
                            v32 = *(uint16_u *)&local_78[28];
                            v33 = *(uint64_u *)&local_78[16];
                            v34 = *(uint32_u *)&local_78[12];
                            *(uint32_u *)&local_78[4] = v28;
                            *(uint16_u *)&local_78[28] = v28;
                            *(uint16_u *)&local_78[30] = v34;
                            *(uint16_u *)v4 = v31;
                            *(uint16_u *)(v4 + 2) = v32;
                            *(uint16_u *)(v4 + 4) = v33;
                            *(uint64_u *)&local_78[16] = (v33 & 0xffffffffffff0000) | 1;
                            v4 = v4 + 6;
                            break;
                        }
                        if (v23 != 3) {
                            if (*(uint16_u *)&local_78[8] == 0) {
                                rdi = *(uint16_u *)(v14 + 10);
                                a1 = (void *)(uint64_t)v21->f0xa_16;
                            } else {
                                v35 = v21->f0xa_16;
                                if ((uint32_t)(uint16_t)(uint64_t)a1 + 4 != v35) {
                                    rdi = *(uint16_u *)(v14 + 10);
                                } else {
                                    v36 = *(uint16_u *)(v14 + 10);
                                    if ((uint32_t)(uint16_t)rdi + 4 == v36) {
                                        *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[8] + 1;
                                        a1 = (void *)(uint64_t)v35;
                                        rdi = v36;
                                        break;
                                    }
                                    rdi = v36;
                                }
                                v37 = *(uint16_u *)&local_78[24];
                                v8->f0x0_16 = *(uint16_u *)&local_78[26];
                                v8->f0x2_16 = v37;
                                v38 = *(uint32_u *)&local_78[8];
                                v8->f0x4_16 = v38;
                                v21 = (struct s_144f16e40_34 *)(uint64_t)v38;
                                a1 = (void *)(uint64_t)v35;
                                v8 = (void *)v8 + 6;
                            }
                            *(uint16_u *)&local_78[24] = rdi;
                            *(uint16_u *)&local_78[26] = (uint16_t)(uint64_t)a1;
                            *(uint32_u *)&local_78[8] = ((uint64_t)v21 & 0xffffffffffff0000) | 1;
                            break;
                        }
                        if (*(uint16_u *)&local_78[16] == 0) {
                            v39 = *(uint16_u *)(v14 + 10);
                            v40 = v21->f0xa_16;
                        } else {
                            v41 = v21->f0xa_16;
                            if ((uint32_t)*(uint16_u *)&local_78[12] + 1 == v41) {
                                v42 = *(uint16_u *)(v14 + 10);
                                if ((uint32_t)*(uint16_u *)&local_78[4] + 1 == v42) {
                                    v43 = (uint32_t)*(uint64_u *)&local_78[16] + 2;
                                    v40 = v41;
                                    v39 = v42;
                                    goto L_b31;
                                }
                                v39 = v42;
                            } else {
                                v39 = *(uint16_u *)(v14 + 10);
                            }
                            v44 = *(uint16_u *)&local_78[28];
                            v21 = *(ptr_u *)&local_78[16];
                            *(uint16_u *)v4 = *(uint16_u *)&local_78[30];
                            *(uint16_u *)(v4 + 2) = v44;
                            *(uint16_u *)(v4 + 4) = (uint16_t)(uint64_t)v21;
                            v40 = v41;
                            v4 = v4 + 6;
                        }
                        *(uint16_u *)&local_78[28] = v39;
                        *(uint16_u *)&local_78[30] = v40;
                        v43 = ((uint64_t)v21 & 0xffffffffffff0000) | 2;
                    L_b31:
                        *(uint64_u *)&local_78[16] = v43;
                        *(uint32_u *)&local_78[12] = v40 + 1;
                        *(uint32_u *)&local_78[4] = v39 + 1;
                        break;
                    }
                }
                if (v22 > v20) break;
                v12 = v12 + 1;
                if (__builtin_expect(!!(a5 == v12), 0)) {
                    v12 = a5;
                    break;
                }
                v21 = (void *)v21 + 12;
            }
        continue_b3:
            v11 = v11 + 1;
        } while (v11 != v1);
        v45 = *(uint64_u *)&local_78[16];
        if (v45 != 0) {
            *(uint16_u *)v4 = *(uint16_u *)&local_78[30];
            v46 = *(uint16_u *)&local_78[28];
            *(uint16_u *)(v4 + 2) = v46;
            *(uint16_u *)(v4 + 4) = v45;
            v4 = v4 + 6;
        }
        a1 = *(ptr_u *)&local_b8[32];
        v7 = *(uint64_u *)&local_b8[40];
        v6 = *(uint64_u *)&local_b8[48];
        v10 = *(uint64_u *)&local_b8[56];
        v47 = *(uint32_u *)&local_78[8];
        if (v47 != 0) {
            v8->f0x0_16 = *(uint16_u *)&local_78[26];
            v48 = *(uint16_u *)&local_78[24];
            v8->f0x2_16 = v48;
            v8->f0x4_16 = v47;
            v8 = (void *)v8 + 6;
        }
    }
    sub_144f17480(v9, v8, ((int64_t)((uint64_t)v8 - (uint64_t)v9) >> 1) * -6148914691236517205);
    v49 = v6;
    while ((void *)v9 != v8) {
        v50 = v9->f0x4_16;
        if (v50 == 0) goto continue_b46;
        v51 = v9->f0x0_32;
        v52 = 0;
        v53 = v50;
        do {
            v54 = (uint16_t)v52;
            *(uint32_u *)(v49 + v52) = v_add16x8(v_shuffle16x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0), v51);
            v52 = v52 + 4;
            v53 = v53 - 1;
        } while (v53 != 0);
        v49 = v49 + v52;
    continue_b46:
        v9 = (void *)v9 + 6;
    }
    sub_144f17480(v10, v4, ((int64_t)(v4 - v10) >> 1) * -6148914691236517205);
    if (v4 == v10) {
        v55 = v7;
    } else {
        v56 = 0;
        do {
            v57 = *(uint16_u *)(v10 + 4);
            if (v57 == 0) goto continue_b52;
            v58 = *(uint32_u *)v10;
            v59 = 0;
            do {
                v60 = v59 + 1;
                v61 = (uint16_t)v59;
                *(uint32_u *)(v7 + v56) = v_add16x8(v_shuffle16x8(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0), v58);
                v56 = v56 + 4;
                v59 = v60;
            } while (v57 != (uint16_t)v59);
        continue_b52:
            v10 = v10 + 6;
        } while (v10 != v4);
        if (v56 >= 16) {
            v62 = v7 + v56;
            v63 = v7;
            for (;;) {
                v64 = *(uint32_u *)v63;
                v65 = v_zext16to32x4((uint64_t)v64);
                v66 = (uint64_t)v65;
                if (v_add32x4(v_shuffle64x2(v66, v66, 0, 0), u128(0x200000002, 0x100000001)) != v_zext16to32x4(*(uint64_u *)(v63 + 4))) goto continue_b59;
                v67 = v63 + 12;
                v68 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v_add32x4(v65, u128(0x300000003, 0x300000003)), v_zext16to32x4((uint64_t)*(uint32_u *)v67))));
                if ((v68 & 1) != 0 && v68 >> 1 != 0) {
                    v69 = *(uint16_u *)(v63 + 2);
                    *(uint16_u *)v49 = v64;
                    *(uint128_u *)v63 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
                    *(uint16_u *)(v49 + 2) = v69;
                    v63 = v67;
                    v49 = v49 + 4;
                }
            continue_b59:
                if (v63 + 20 <= v62) {
                    v63 = v63 + 4;
                } else {
                    break;
                }
            }
        }
        if (v56 == 0) {
            v55 = v7;
        } else {
            v70 = 0;
            v55 = v7;
            do {
                v71 = *(uint16_u *)(v7 + v70);
                if (v71 != 0xffff) {
                    *(uint16_u *)v55 = v71;
                    v55 = v55 + 2;
                }
                v70 = v70 + 2;
            } while ((uint64_t)v56 != v70);
        }
    }
    v72 = (int64_t)(v49 - v6) >> 1;
    if (((uint8_t)v49 & 0xe) != 0) {
        do {
            v72 = v72 + 2;
            *(uint32_u *)v49 = *(uint32_u *)(v49 - 4);
            v49 = v49 + 4;
        } while (((uint8_t)v72 & 7) != 0);
    }
    v73 = a1 + 2;
    v74 = v72 << 1;
    *(uint16_u *)a1 = (uint16_t)(v72 >> 3);
    memcpy(v73, v6, v74);
    v75 = (int64_t)(v55 - v7) >> 1;
    if (((uint8_t)v55 & 0xe) != 0) {
        do {
            v75 = v75 + 2;
            *(uint32_u *)v55 = *(uint32_u *)(v55 - 4);
            v55 = v55 + 4;
        } while (((uint8_t)v75 & 7) != 0);
    }
    v76 = v73 + v74 + 2;
    v77 = v75 << 1;
    *(uint16_u *)(a1 + v74 + 2) = (uint16_t)(v75 >> 3);
    memcpy(v76, v7, v77);
    return ((uint32_t)((uint64_t)v76 + v77) - (uint32_t)(uint64_t)a1) & 0xfffffffe;
}

void sub_144f17480(struct s_144f17480_0 *a1, struct s_144f17480_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v5, v9, v14, v15, v26, v31, v37, v44, v54, v55, v70, v83, v128;
    struct s_144f17480_1 *v2, *v23, *v43, *v110, *v111, *v117, *v119, *v122, *v127;
    int64_t v4, v6, v12, v13, v18, v25, v27, v28, v29, v30, v32, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v39, *v40, *v41, *v42,
        *v49, *v56, *v58, *v62, *v63, *v66, *v71, *v74, *v76, *v77, *v82, *v84, *v86, *v87, *v90, *v92,
        *v95, *v98, *v102, *v104, *v109, *v123, *v126, *v133, *v136, *v137, *v140, *v143;
    uint32_t v11, v22, v47, v51, v53, v60, v65, v68, v73, v79, v81, v89, v94, v97, v101, v106, v108, v125,
        v130, v132, v135, v139, v142, v147, v150;
    uint16_t v24, v45, v46, v48, v50, v52, v57, v59, v61, v64, v67, v69, v72, v75, v78, v80, v85, v88,
        v91, v93, v96, v99, v100, v103, v105, v107, v112, v113, v115, v116, v120, v121, v124, v129, v131,
        v134, v138, v141, v144, v145, v146, v151;
    struct s_144f17480_0 *v114, *v118, *v148, *v149, *v152, *v153;
    uint32_t local_70;
    uint16_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 198) {
        local_68 = (uint64_t)a1;
        v2 = a2;
        for (;;) {
            v3 = (v1 >> 1) * 0xaaaaaaaaaaaaaaab;
            v4 = v3 >> 1;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                v5 = v3 - 1;
                v6 = v5 >> 1;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 1);
                v7 = (void *)a1 + v5 * 6;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + v9 * 6;
                    v11 = *(uint32_u *)(v10 + 2);
                    *(uint16_u *)local_60 = *(uint16_u *)v10;
                    if (v4 > v6) {
                        v12 = v9;
                    } else {
                        v13 = v9;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if ((uint8_t)sub_144f18090(*(uint16_u *)((void *)a1 + v15 * 6), *(uint16_u *)((void *)a1 + v12 * 6)) == 0) {
                                v12 = v15;
                            }
                            v16 = (void *)a1 + v12 * 6;
                            v17 = (void *)a1 + v13 * 6;
                            *(uint32_u *)v17 = *(uint32_u *)v16;
                            *(uint16_u *)(v17 + 4) = *(uint16_u *)(v16 + 4);
                            v13 = v12;
                        } while (v13 < v6);
                    }
                    if (((uint8_t)v3 & 1) == 0 && v12 == v6) {
                        *(uint16_u *)(v8 + 4) = *(uint16_u *)(v7 + 4);
                        *(uint32_u *)v8 = *(uint32_u *)v7;
                        v12 = v5;
                    }
                    if (v12 >= v4) {
                        for (;;) {
                            v18 = (v12 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 6;
                            if ((uint8_t)sub_144f18090(*(uint16_u *)v19, *(uint16_u *)local_60) == 0) break;
                            v20 = (void *)a1 + v12 * 6;
                            *(uint16_u *)(v20 + 4) = *(uint16_u *)(v19 + 4);
                            *(uint32_u *)v20 = *(uint32_u *)v19;
                            if (v18 < v4) {
                                v12 = v18;
                                goto continue_b93;
                            }
                            v12 = v18;
                        }
                    }
                continue_b93:
                    v21 = (void *)a1 + v12 * 6;
                    *(uint16_u *)v21 = *(uint16_u *)local_60;
                    *(uint32_u *)(v21 + 2) = v11;
                    if (__builtin_expect(!!(v4 > 1), 1)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 7), 0)) {
                    return;
                }
                do {
                    v22 = *(uint32_u *)((void *)a2 - 4);
                    v23 = (void *)a2 - 6;
                    v24 = v23->f0x0_16;
                    *(uint16_u *)((void *)a2 - 2) = a1->f0x4_16;
                    v23->f0x0_32 = a1->f0x0_32;
                    v25 = (uint64_t)v23 - (uint64_t)a1;
                    v26 = (v25 >> 1) * -6148914691236517205;
                    v27 = v26 - 1;
                    *(uint64_u *)local_60 = v27;
                    v28 = v27 >> 1;
                    if (__builtin_expect(!!(v28 < 1), 0)) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = v30 << 1;
                            v32 = v31 + 2;
                            v29 = v31 + 1;
                            if ((uint8_t)sub_144f18090(*(uint16_u *)((void *)a1 + v32 * 6), *(uint16_u *)((void *)a1 + v29 * 6)) == 0) {
                                v29 = v32;
                            }
                            v33 = (void *)a1 + v29 * 6;
                            v34 = (void *)a1 + v30 * 6;
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint16_u *)(v34 + 4) = *(uint16_u *)(v33 + 4);
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                        v29 = *(uint64_u *)local_60;
                        v35 = (void *)a1 + v29 * 6;
                        v36 = (void *)a1 + v28 * 6;
                        *(uint16_u *)(v36 + 4) = *(uint16_u *)(v35 + 4);
                        *(uint32_u *)v36 = *(uint32_u *)v35;
                    }
                    if (v29 < 1) goto continue_b110;
                    for (;;) {
                        v37 = v29 - 1;
                        v38 = v37 >> 1;
                        v39 = (void *)a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 1);
                        if ((uint8_t)sub_144f18090(*(uint16_u *)v39, v24) == 0) break;
                        v40 = (void *)a1 + v29 * 6;
                        *(uint16_u *)(v40 + 4) = *(uint16_u *)(v39 + 4);
                        *(uint32_u *)v40 = *(uint32_u *)v39;
                        if (v37 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v38;
                    }
                continue_b110:
                    v41 = (void *)a1 + v29 * 6;
                    *(uint16_u *)v41 = v24;
                    *(uint32_u *)(v41 + 2) = v22;
                    a2 = v23;
                } while (v25 > 6);
                return;
            }
            v42 = (void *)a2 - 6;
            *(uint64_u *)local_60 = a3;
            local_48 = (uint64_t)v2;
            v43 = (void *)a1 + ((v4 + (v3 & 0xfffffffffffffffe)) << 1);
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v44 < 241), 0)) {
                v45 = v43->f0x0_16;
                if ((uint8_t)sub_144f18090(v45, a1->f0x0_16) != 0) {
                    v46 = v43->f0x4_16;
                    local_6c = v46;
                    v47 = v43->f0x0_32;
                    local_70 = v47;
                    v43->f0x4_16 = a1->f0x4_16;
                    v43->f0x0_32 = a1->f0x0_32;
                    a1->f0x4_16 = v46;
                    a1->f0x0_32 = v47;
                    v48 = v43->f0x0_16;
                } else {
                    v48 = v45;
                }
                if ((uint8_t)sub_144f18090(*(uint16_u *)v42, v48) != 0) {
                    v49 = (void *)a2 - 2;
                    v50 = *(uint16_u *)v49;
                    local_6c = v50;
                    v51 = *(uint32_u *)v42;
                    local_70 = v51;
                    *(uint16_u *)v49 = v43->f0x4_16;
                    *(uint32_u *)v42 = v43->f0x0_32;
                    v43->f0x4_16 = v50;
                    v43->f0x0_32 = v51;
                    if ((uint8_t)sub_144f18090(v43->f0x0_16, a1->f0x0_16) != 0) {
                        v52 = v43->f0x4_16;
                        local_6c = v52;
                        v53 = v43->f0x0_32;
                        local_70 = v53;
                        v43->f0x4_16 = a1->f0x4_16;
                        v43->f0x0_32 = a1->f0x0_32;
                        a1->f0x4_16 = v52;
                        a1->f0x0_32 = v53;
                    }
                }
            } else {
                local_58 = (uint64_t)v42;
                v54 = ((v44 >> 1) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v55 = v54 * 6;
                v56 = (void *)a1 + v55;
                v57 = *(uint16_u *)v56;
                if ((uint8_t)sub_144f18090(v57, a1->f0x0_16) != 0) {
                    v58 = v56 + 4;
                    v59 = *(uint16_u *)v58;
                    local_6c = v59;
                    v60 = *(uint32_u *)v56;
                    local_70 = v60;
                    *(uint16_u *)v58 = a1->f0x4_16;
                    *(uint32_u *)v56 = a1->f0x0_32;
                    a1->f0x4_16 = v59;
                    a1->f0x0_32 = v60;
                    v61 = *(uint16_u *)v56;
                } else {
                    v61 = v57;
                }
                v62 = (void *)a1 + v54 * 12;
                if (__builtin_expect(!!((uint8_t)sub_144f18090(*(uint16_u *)v62, v61) != 0), 1)) {
                    v63 = v62 + 4;
                    v64 = *(uint16_u *)v63;
                    local_6c = v64;
                    v65 = *(uint32_u *)v62;
                    local_70 = v65;
                    v66 = v56 + 4;
                    *(uint16_u *)v63 = *(uint16_u *)v66;
                    *(uint32_u *)v62 = *(uint32_u *)v56;
                    *(uint16_u *)v66 = v64;
                    *(uint32_u *)v56 = v65;
                    if ((uint8_t)sub_144f18090(*(uint16_u *)v56, a1->f0x0_16) != 0) {
                        v67 = *(uint16_u *)v66;
                        local_6c = v67;
                        v68 = *(uint32_u *)v56;
                        local_70 = v68;
                        *(uint16_u *)v66 = a1->f0x4_16;
                        *(uint32_u *)v56 = a1->f0x0_32;
                        a1->f0x4_16 = v67;
                        a1->f0x0_32 = v68;
                    }
                }
                v69 = v43->f0x0_16;
                local_50 = (uint64_t)v56;
                v70 = ((-v54 << 1) - v54) << 1;
                v71 = (void *)v43 + v70;
                if ((uint8_t)sub_144f18090(v69, *(uint16_u *)v71) != 0) {
                    v72 = v43->f0x4_16;
                    local_6c = v72;
                    v73 = v43->f0x0_32;
                    local_70 = v73;
                    v74 = v71 + 4;
                    v43->f0x4_16 = *(uint16_u *)v74;
                    v43->f0x0_32 = *(uint32_u *)v71;
                    *(uint16_u *)v74 = v72;
                    *(uint32_u *)v71 = v73;
                    v75 = v43->f0x0_16;
                } else {
                    v75 = v69;
                }
                v76 = (void *)v43 + v55;
                if ((uint8_t)sub_144f18090(*(uint16_u *)v76, v75) != 0) {
                    v77 = v76 + 4;
                    v78 = *(uint16_u *)v77;
                    local_6c = v78;
                    v79 = *(uint32_u *)v76;
                    local_70 = v79;
                    *(uint16_u *)v77 = v43->f0x4_16;
                    *(uint32_u *)v76 = v43->f0x0_32;
                    v43->f0x4_16 = v78;
                    v43->f0x0_32 = v79;
                    if ((uint8_t)sub_144f18090(v43->f0x0_16, *(uint16_u *)v71) != 0) {
                        v80 = v43->f0x4_16;
                        local_6c = v80;
                        v81 = v43->f0x0_32;
                        local_70 = v81;
                        v82 = v71 + 4;
                        v43->f0x4_16 = *(uint16_u *)v82;
                        v43->f0x0_32 = *(uint32_u *)v71;
                        *(uint16_u *)v82 = v80;
                        *(uint32_u *)v71 = v81;
                    }
                }
                v83 = v54 << 1;
                v84 = v42 + v70;
                v85 = *(uint16_u *)v84;
                v86 = v42 + (((-v83 << 1) - v83) << 1);
                if ((uint8_t)sub_144f18090(v85, *(uint16_u *)v86) != 0) {
                    v87 = v84 + 4;
                    v88 = *(uint16_u *)v87;
                    local_6c = v88;
                    v89 = *(uint32_u *)v84;
                    local_70 = v89;
                    v90 = v86 + 4;
                    *(uint16_u *)v87 = *(uint16_u *)v90;
                    *(uint32_u *)v84 = *(uint32_u *)v86;
                    *(uint16_u *)v90 = v88;
                    *(uint32_u *)v86 = v89;
                    v91 = *(uint16_u *)v84;
                } else {
                    v91 = v85;
                }
                if (__builtin_expect(!!((uint8_t)sub_144f18090(*(uint16_u *)v42, v91) != 0), 0)) {
                    v92 = (void *)a2 - 2;
                    v93 = *(uint16_u *)v92;
                    local_6c = v93;
                    v94 = *(uint32_u *)v42;
                    local_70 = v94;
                    v95 = v84 + 4;
                    *(uint16_u *)v92 = *(uint16_u *)v95;
                    *(uint32_u *)v42 = *(uint32_u *)v84;
                    *(uint16_u *)v95 = v93;
                    *(uint32_u *)v84 = v94;
                    if ((uint8_t)sub_144f18090(*(uint16_u *)v84, *(uint16_u *)v86) != 0) {
                        v96 = *(uint16_u *)v95;
                        local_6c = v96;
                        v97 = *(uint32_u *)v84;
                        local_70 = v97;
                        v98 = v86 + 4;
                        *(uint16_u *)v95 = *(uint16_u *)v98;
                        *(uint32_u *)v84 = *(uint32_u *)v86;
                        *(uint16_u *)v98 = v96;
                        *(uint32_u *)v86 = v97;
                    }
                }
                v99 = v43->f0x0_16;
                if (__builtin_expect(!!((uint8_t)sub_144f18090(v99, *(uint16_u *)v56) != 0), 0)) {
                    v100 = v43->f0x4_16;
                    local_6c = v100;
                    v101 = v43->f0x0_32;
                    local_70 = v101;
                    v102 = v56 + 4;
                    v43->f0x4_16 = *(uint16_u *)v102;
                    v43->f0x0_32 = *(uint32_u *)v56;
                    *(uint16_u *)v102 = v100;
                    *(uint32_u *)v56 = v101;
                    v103 = v43->f0x0_16;
                } else {
                    v103 = v99;
                }
                if (__builtin_expect(!!((uint8_t)sub_144f18090(*(uint16_u *)v84, v103) != 0), 0)) {
                    v104 = v84 + 4;
                    v105 = *(uint16_u *)v104;
                    local_6c = v105;
                    v106 = *(uint32_u *)v84;
                    local_70 = v106;
                    *(uint16_u *)v104 = v43->f0x4_16;
                    *(uint32_u *)v84 = v43->f0x0_32;
                    v43->f0x4_16 = v105;
                    v43->f0x0_32 = v106;
                    if ((uint8_t)sub_144f18090(v43->f0x0_16, *(uint16_u *)v56) != 0) {
                        v107 = v43->f0x4_16;
                        local_6c = v107;
                        v108 = v43->f0x0_32;
                        local_70 = v108;
                        v109 = v56 + 4;
                        v43->f0x4_16 = *(uint16_u *)v109;
                        v43->f0x0_32 = *(uint32_u *)v56;
                        *(uint16_u *)v109 = v107;
                        *(uint32_u *)v56 = v108;
                    }
                }
            }
            v110 = v43;
            while ((uint64_t)v110 > (uint64_t)a1) {
                v111 = (void *)v110 - 6;
                v112 = v111->f0x0_16;
                v113 = v110->f0x0_16;
                if ((uint8_t)sub_144f18090(v112, v113) != 0) break;
                if ((uint8_t)sub_144f18090(v113, v112) != 0) break;
                v110 = v111;
            }
            v114 = (void *)v43 + 6;
            if ((uint64_t)v114 < (uint64_t)a2) {
                v115 = v110->f0x0_16;
                for (;;) {
                    v116 = v114->f0x0_16;
                    if ((uint8_t)sub_144f18090(v116, v115) != 0) break;
                    if ((uint8_t)sub_144f18090(v115, v116) != 0) break;
                    if ((uint64_t)&v114->f0x6_16 >= (uint64_t)a2) {
                        v114 = (void *)v114 + 6;
                        break;
                    }
                    v114 = (void *)v114 + 6;
                }
            }
            v117 = v110;
            v118 = v114;
            for (;;) {
            continue_b22:
                if (__builtin_expect(!!((uint64_t)v114 >= (uint64_t)a2), 0)) {
                    for (;;) {
                    L_b25:
                        if ((uint64_t)v117 > (uint64_t)a1) {
                            do {
                                v119 = (void *)v117 - 6;
                                v120 = v119->f0x0_16;
                                v121 = v110->f0x0_16;
                                if ((uint8_t)sub_144f18090(v120, v121) == 0) {
                                    if ((uint8_t)sub_144f18090(v121, v120) != 0) goto L_b32;
                                    v122 = (void *)v110 - 6;
                                    if (v117 == v110) {
                                        v110 = v122;
                                    } else {
                                        v123 = (void *)v110 - 2;
                                        v124 = *(uint16_u *)v123;
                                        local_6c = v124;
                                        v125 = v122->f0x0_32;
                                        local_70 = v125;
                                        v126 = (void *)v117 - 2;
                                        *(uint16_u *)v123 = *(uint16_u *)v126;
                                        v122->f0x0_32 = v119->f0x0_32;
                                        *(uint16_u *)v126 = v124;
                                        v119->f0x0_32 = v125;
                                        v110 = v122;
                                    }
                                }
                                v117 = v119;
                            } while ((uint64_t)v117 > (uint64_t)a1);
                            v127 = v110;
                            goto L_b33;
                        }
                    L_b32:
                        v119 = v117;
                        v127 = v110;
                    L_b33:
                        if (__builtin_expect(!!((void *)v114 == a2 && (void *)v119 == a1), 0)) {
                            v128 = *(uint64_u *)local_60;
                            a3 = (v128 >> 2) + (v128 >> 1);
                            if ((int64_t)((uint64_t)v127 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v118)) {
                                sub_144f17480(a1, v127, a3);
                                v2 = a2;
                                a1 = v118;
                            } else {
                                sub_144f17480(v118, a2, a3);
                                v2 = v127;
                                a2 = v127;
                                v118 = a1;
                            }
                            local_68 = (uint64_t)a1;
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 198) goto break_144f178bc;
                            a1 = v118;
                            goto break_b55;
                        }
                        if (__builtin_expect(!!((void *)v119 == a1), 0)) {
                            if (v118 != v114) {
                                v129 = v127->f0x4_16;
                                v127->f0x4_16 = v118->f0x4_16;
                                v130 = v127->f0x0_32;
                                v118->f0x4_16 = v129;
                                v127->f0x0_32 = v118->f0x0_32;
                                v118->f0x0_32 = v130;
                            }
                            v131 = v127->f0x4_16;
                            local_6c = v131;
                            v132 = v127->f0x0_32;
                            local_70 = v132;
                            v127->f0x4_16 = v114->f0x4_16;
                            v114->f0x4_16 = v131;
                            v127->f0x0_32 = v114->f0x0_32;
                            v114->f0x0_32 = v132;
                            v114 = (void *)v114 + 6;
                            v110 = (void *)v127 + 6;
                            v117 = v119;
                            v118 = (void *)v118 + 6;
                            goto continue_b22;
                        }
                        v117 = (void *)v119 - 6;
                        if ((void *)v114 == a2) {
                            v110 = (void *)v127 - 6;
                            if (v119 != v127) {
                                v133 = (void *)v119 - 2;
                                v134 = *(uint16_u *)v133;
                                v135 = v117->f0x0_32;
                                v136 = (void *)v127 - 2;
                                *(uint16_u *)v133 = *(uint16_u *)v136;
                                v117->f0x0_32 = v110->f0x0_32;
                                *(uint16_u *)v136 = v134;
                                v110->f0x0_32 = v135;
                            }
                            v137 = (void *)v127 - 2;
                            v138 = *(uint16_u *)v137;
                            local_6c = v138;
                            v139 = v110->f0x0_32;
                            local_70 = v139;
                            v140 = (void *)v118 - 2;
                            *(uint16_u *)v137 = *(uint16_u *)v140;
                            v118 = (void *)v118 - 6;
                            v110->f0x0_32 = v118->f0x0_32;
                            *(uint16_u *)v140 = v138;
                            v118->f0x0_32 = v139;
                            goto continue_b22;
                        }
                        v141 = v114->f0x4_16;
                        local_6c = v141;
                        v142 = v114->f0x0_32;
                        local_70 = v142;
                        v143 = (void *)v119 - 2;
                        v114->f0x4_16 = *(uint16_u *)v143;
                        v114->f0x0_32 = v117->f0x0_32;
                        *(uint16_u *)v143 = v141;
                        v117->f0x0_32 = v142;
                        if (__builtin_expect(!!((uint64_t)&v114->f0x6_16 < (uint64_t)a2), 1)) {
                            v110 = v127;
                            v114 = (void *)v114 + 6;
                            break;
                        }
                        v110 = v127;
                        v114 = (void *)v114 + 6;
                    }
                }
                v144 = v110->f0x0_16;
                v145 = v114->f0x0_16;
                if ((uint8_t)sub_144f18090(v144, v145) == 0) {
                    if ((uint8_t)sub_144f18090(v145, v144) != 0) goto L_b25;
                    if (v114 != v118) {
                        v146 = v118->f0x4_16;
                        local_6c = v146;
                        v147 = v118->f0x0_32;
                        local_70 = v147;
                        v118->f0x4_16 = v114->f0x4_16;
                        v118->f0x0_32 = v114->f0x0_32;
                        v114->f0x4_16 = v146;
                        v114->f0x0_32 = v147;
                    }
                    v118 = (void *)v118 + 6;
                }
                v114 = (void *)v114 + 6;
            }
        break_144f178bc:;
        }
    }
break_b55:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x6_16 == a2) {
        return;
    }
    v148 = a1;
    v149 = (void *)a1 + 6;
    for (;;) {
        v150 = v149->f0x2_32;
        v151 = v148->f0x6_16;
        if (__builtin_expect(!!((uint8_t)sub_144f18090(v151, a1->f0x0_16) != 0), 0)) {
            sub_14503ae80(a1, v149, (void *)v148 + 12);
            v152 = a1;
        } else {
            if ((uint8_t)sub_144f18090(v151, *(uint16_u *)((void *)v149 - 6)) == 0) {
                v152 = v149;
                goto continue_b62;
            }
            v153 = v149;
            for (;;) {
                v152 = (void *)v153 - 6;
                v153->f0x4_16 = *(uint16_u *)((void *)v153 - 2);
                v153->f0x0_32 = v152->f0x0_32;
                if ((uint8_t)sub_144f18090(v151, *(uint16_u *)((void *)v153 - 12)) != 0) {
                    v153 = v152;
                } else {
                    break;
                }
            }
        }
    continue_b62:
        v152->f0x0_16 = v151;
        v152->f0x2_32 = v150;
        if ((void *)&v149->f0x6_16 != a2) {
            v148 = v149;
            v149 = (void *)v149 + 6;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_144f18090(uint16_t a1, uint16_t a2)
{
    return a1 < a2;
}
