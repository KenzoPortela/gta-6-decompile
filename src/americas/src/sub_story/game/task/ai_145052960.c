#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/script/script_140199c50.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"

void sub_145052960(struct s_145052960_0 *a1, struct s_145052960_1 *a2, struct s_145052960_2 *a3)
{
    struct s_145052960_32 *v1;
    uint16_t v2, v52, v92, v98, v101;
    uint64_t v3, v4, v5, v14, v27, v29, v49, v63, v65, v84, v85, v96, v100, v102, v119, v120, v146;
    uint32_t v6, v7, v17, v24, v25, v26, v30, v31, v32, v33, v47, v48, v51, v53, v58, v59, v61, v62, v70,
        v137, v138, v141;
    void *v8, *v9, *v10, *v11, *v28, *v46, *v54, *v55, *v60, *v64, *v91, *v94, *v99, *v139, *v143, *v145,
        *v147, *v151, *v152, *v154, *v157, *v158, *v160;
    uint16_t v12, v13;
    struct s_145052960_37 *v15, *v66;
    struct s_145052960_38 *v16, *v68;
    struct s_144e9fbf0_0 *v18;
    float v19, v23, v34, v36, v38, v76, v77, v81, v93, v116, v118, v124, v128, v133;
    uint128_t v20, v21, v37, v40, v41, v42, v43, v44, v45, v56, v57, v67, v69, v71, v72, v73, v74, v75,
        v78, v79, v80, v82, v86, v87, v88, v89, v90, v95, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v121, v122, v123, v125, v129, v130, v131, v134, v136;
    struct s_145052960_39 *v22;
    bool v35;
    int32_t v39, v83, v117, v142, v144, v148, v155, v156, v159;
    struct s_145052960_2 *v50;
    struct s_145052960_44 *v97;
    struct s_145052960_45 *v103;
    struct s_145052960_46 *v126;
    struct s_145052960_47 *v127;
    struct s_145052960_48 *v132;
    struct s_145052960_50 *v135;
    uint8_t v140;
    int64_t v149, v150;
    v256_t v153;
    struct s_145052960_33 *v161;
    struct s_145052960_34 *v162;
    struct s_145052960_35 *v163;
    uint8_t local_161[9];
    uint8_t local_158[96];
    uint128_t local_f8;

    for (;;) {
        v1 = (struct s_145052960_32 *)a2->f0x2c_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = v1->f0x18_16;
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return;
            }
            v3 = v1->f0x8_64;
            *(ptr_u *)&local_161[1] = a1;
            *(uint64_u *)&local_158[40] = v2;
            *(ptr_u *)&local_158[72] = a3;
            *(ptr_u *)&local_158[56] = (void *)a3 + 256;
            *(ptr_u *)&local_158[32] = (void *)a3 + 272;
            *(uint32_u *)&local_158[28] = 0xfffffe8c;
            *(uint64_u *)&local_158[88] = v3;
            v4 = 0;
            v5 = v2;
            do {
                v6 = *(uint16_u *)(*(uint64_u *)&local_158[88] + (v4 << 1));
                v7 = ((v6 >> 2) * 0x5817) >> 21;
                v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v7 << 4));
                v9 = v8 + (uint64_t)(v7 * *(uint32_u *)&local_158[28] + v6) * 44;
                if (*(int8_t *)(v9 + 9) < 0) goto continue_b28;
                v10 = v9 + 25;
                if ((*(uint8_t *)v10 & 8) != 0) goto continue_b28;
                v11 = v9 + 12;
                v12 = *(uint16_u *)v11;
                v13 = a3->f0x536_16;
                if ((a3->f0x558_8 & 2) != 0) {
                    if (v12 >= v13) goto continue_b28;
                    if (*(int16_u *)(v9 + 16) >= (int16_t)a3->f0x53a_16) goto continue_b28;
                    if ((int16_t)a3->f0x534_16 >= *(int16_u *)(v9 + 14)) goto continue_b28;
                    if ((int16_t)a3->f0x538_16 >= *(int16_u *)(v9 + 18)) goto continue_b28;
                } else {
                    if (v12 >= v13) goto continue_b28;
                    if (*(int16_u *)(v9 + 16) >= (int16_t)a3->f0x53a_16) goto continue_b28;
                    if (*(int16_u *)(v9 + 20) >= (int16_t)a3->f0x53e_16) goto continue_b28;
                    if ((int16_t)a3->f0x534_16 >= *(int16_u *)(v9 + 14)) goto continue_b28;
                    if ((int16_t)a3->f0x538_16 >= *(int16_u *)(v9 + 18)) goto continue_b28;
                    if ((int16_t)a3->f0x53c_16 >= *(int16_u *)(v9 + 22)) goto continue_b28;
                }
                v14 = a3->f0x540_64;
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = (struct s_145052960_37 *)a3->f0x550_64;
                    if (v14 != (uint64_t)sub_140199c50) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(a1, v9, v15)   == 0) goto continue_b28;
                    } else {
                        v16 = (struct s_145052960_38 *)v15->f0x0_64;
                        if ((uint8_t)sub_145053980(v16) != 0) goto continue_b28;
                        v17 = v16->f0x1d4_32;
                        if ((((uint8_t)v17 & 2) == 0 && (*(uint8_t *)v10 & 2) != 0) || (((uint8_t)v17 & 4) == 0 && (*(uint8_t *)v10 & 2) == 0) || (((uint8_t)v17 & 8) != 0 && *(int8_t *)(v9 + 8) < 0)) goto continue_b28;
                        if (((uint8_t)v17 & 0x10) != 0 && *(int8_t *)(v9 + 8) > -1) goto continue_b28;
                        if (__builtin_expect(!!(((uint8_t)v17 & 0x20) != 0), 1)) {
                            if (*(int8_t *)(v9 + 8) > -1) goto continue_b28;
                            if ((*(uint8_t *)(v9 + 26) & 8) == 0) goto continue_b28;
                        }
                        if ((((uint8_t)v17 & 0x40) != 0 && (*(uint8_t *)(v9 + 8) & 4) == 0) || ((int8_t)v17 <= -1 && (*(uint8_t *)v10 & 4) != 0) || ((v17 >> 8) & 1 && (*(uint8_t *)(v9 + 8) & 8) == 0) || ((v17 >> 20) & 1 && (*(uint8_t *)(v9 + 8) & 8) != 0) || ((v17 >> 9) & 1 && (*(uint8_t *)v10 & 0x10) == 0) || ((v17 >> 19) & 1 && (*(uint8_t *)v10 & 0x10) != 0) || ((v17 >> 10) & 1 && (*(uint8_t *)(v9 + 27) & 1) != 0) || ((v17 >> 11) & 1 && (*(uint8_t *)(v9 + 27) & 4) != 0) || ((v17 >> 12) & 1 && (*(uint8_t *)v10 & 0x20) != 0) || ((v17 >> 21) & 1 && (*(uint8_t *)(v9 + 32) & 0x3f) == 0) || ((v17 >> 23) & 1 && (*(uint8_t *)(v9 + 26) & 1) != 0)) goto continue_b28;
                        if (((uint8_t)v17 & 1) != 0) {
                            v18 = (struct s_144e9fbf0_0 *)v15->f0x8_64;
                            *(uint16_u *)((uint64_t)v18 + 0x1ca070) = 0;
                            sub_145053c40(*(uint64_u *)((uint64_t)v18 + 0x1ca040), v11, (uint64_t)v18 + 0x1ca068, *(uint16_u *)((uint64_t)v18 + 0x1ca072), !((v17 >> 13) & 1), 0);
                        }
                        v19 = v16->f0x1e4_f32;
                        if (v19 > -1.0f) {
                            v20 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)sub_144ea0c70(*(uint32_u *)(v9 + 36))), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            if (v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) goto continue_b28;
                        }
                        v22 = (struct s_145052960_39 *)sub_144e9fbf0(v15->f0x8_64, v9, 0);
                        if (__builtin_expect(!!(v22 != NULL), 0)) {
                            v23 = v16->f0x1ec_f32;
                            if (v23 > 0.0f) {
                                v24 = *(uint32_u *)(v15->f0x8_64 + 0x1ca060);
                                if (v22->f0xc_32 != v24) {
                                    v25 = *(uint32_u *)(v9 + 4);
                                    v26 = v25 & 0xf;
                                    if (v26 != 0) {
                                        v27 = (v25 >> 4) & 0xfffff;
                                        v28 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_161[1] + 136) + 16);
                                        v29 = v27 * 12 + 4;
                                        v30 = v26;
                                        for (;;) {
                                            v31 = *(uint32_u *)(*(uint64_u *)(v28 + (((uint32_t)v27 / 1365) << 4)) + (v29 - v27 / 1365 * 0x3ffc));
                                            v32 = (v31 >> 16) & 0xff;
                                            v33 = v31 >> 24;
                                            v34 = (float)(int32_t)(v32 < v33 ? v32 : v33) * 0.03125f;
                                            if (v23 > v34 * v34) break;
                                            if (v30 == 1) goto L_b79;
                                            v29 = v29 + 12;
                                            v27 = v27 + 1;
                                            v30 = v30 - 1;
                                        }
                                        v22->f0xc_32 = v24;
                                    }
                                }
                            }
                        }
                    L_b79:
                        a1 = *(ptr_u *)&local_161[1];
                        v5 = *(uint64_u *)&local_158[40];
                        v35 = v8 == NULL;
                        if (!v35) {
                            v36 = v16->f0x1f4_f32;
                            if (v36 > 0.0f) {
                                v37 = (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v9 + 20) - v16->f0xe8_f32);
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
                            }
                        }
                        if (!v35) {
                            v38 = v16->f0x1f0_f32;
                            if (v38 > 0.0f) {
                                v39 = *(int16_u *)(v9 + 20);
                                v40 = (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v9 + 22));
                                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                                v42 = v16->f0xe8_32;
                                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                                if (__builtin_expect(!!((v_fcmp_uge32x4(v41, v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_fsub32x4(v43, v41)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
                                }
                                v44 = (uint128_t)as_u32((float)v39);
                                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                                if ((v_fcmp_uge32x4(v43, v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_fsub32x4(v45, v43)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b28;
                                }
                            }
                        }
                    }
                }
                if (a3->f0x548_64 == 0) goto continue_b28;
                v46 = v9 + 4;
                v47 = *(uint32_u *)v46;
                if (((uint8_t)v47 & 0xf) != 0) {
                    v48 = v47;
                    v49 = 0;
                    v50 = a3;
                    do {
                        v51 = ((v48 >> 4) & 0xfffff) + (uint32_t)v49;
                        v52 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v51 >> 13 << 4)) + ((uint64_t)(v51 & 0x1fff) << 1));
                        if ((a1->f0x10_8 & 1) != 0) {
                            v53 = (((uint32_t)v52 >> 1) * 0xc00d) >> 26;
                            v54 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v53 << 4));
                            if (v54 != NULL) {
                                v55 = v54 + (uint64_t)(v52 + v53 * 0xfffff556) * 6;
                                v56 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v55, *(uint16_u *)(v55 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                                *(uint128_t *)v50 = v56;
                                v57 = v_fmul32x4(v56, *(uint128_u *)((void *)a1 + 96));
                                *(uint128_t *)v50 = v57;
                                *(uint128_t *)v50 = v_fadd32x4(v57, *(uint128_u *)a1->f0xe0_64);
                                goto continue_b92;
                            }
                        }
                        *(uint128_t *)v50 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v52 << 4));
                    continue_b92:
                        v58 = *(uint32_u *)v46;
                        v49 = v49 + 1;
                        v48 = v58;
                        v50 = (void *)v50 + 16;
                    } while (v49 < (v48 & 0xf));
                }
                a3->f0x104_32 = 0;
                if ((a3->f0x558_8 & 1) == 0) {
                    sub_144e9fea0(a1, v9, &local_f8);
                    v59 = a3->f0x104_32;
                    v60 = *(ptr_u *)&local_158[32];
                    v61 = v59 + 1;
                    a3->f0x104_32 = v61;
                    *(uint128_t *)(v60 + ((uint64_t)v59 << 4)) = local_f8;
                    v62 = v61;
                } else {
                    sub_145053f30(v9, a3, 1, *(uint64_u *)&local_158[56]);
                    v62 = a3->f0x104_32;
                }
                if (v62 == 0) goto continue_b28;
                v63 = 0;
                do {
                    v64 = *(ptr_u *)&local_158[32];
                    *(uint64_u *)&local_158[80] = v63;
                    v65 = a3->f0x548_64;
                    v66 = (struct s_145052960_37 *)a3->f0x550_64;
                    v67 = *(uint128_t *)(v64 + (v63 << 4));
                    *(uint128_t *)local_158 = v67;
                    if (__builtin_expect(!!(v65 != (uint64_t)sub_1401994f0), 0)) {
                        ((fn_t)v65)(v67, v9, local_158, v66);
                    } else {
                        v68 = (struct s_145052960_38 *)v66->f0x0_64;
                        v69 = *(uint128_t *)local_158;
                        *(ptr_u *)&local_158[16] = v66;
                        v70 = v68->f0x1d4_32;
                        v71 = v_fsub32x4(*(uint128_t *)((void *)v68 + 224), v69);
                        v72 = v_fmul32x4(v71, v71);
                        v73 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v70 & 0x10000) == 0), 0)) {
                            v76 = as_f32((uint32_t)v75);
                        } else {
                            v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                        }
                        v77 = v68->f0xf0_f32;
                        if (v76 > v77 * v77) goto continue_b101;
                        v78 = *(uint32_u *)local_158;
                        v79 = *(uint32_u *)&local_158[4];
                        v80 = *(uint32_u *)&local_158[8];
                        v81 = v68->f0x1f0_f32;
                        v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)((void *)v68 + 288), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)((void *)v68 + 272), v_fmuladd32x4(*(uint128_t *)((void *)v68 + 256), v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)((void *)v68 + 304))));
                        if (__builtin_expect(!!(v81 > 0.0f), 1)) {
                            if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0), v_shuffle32x4(v71, v71, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b101;
                        }
                        v83 = v68->f0x1d0_32;
                        if (v83 >= 1) {
                            v84 = (int64_t)v83 << 4;
                            v85 = 0;
                            do {
                                v86 = *(uint128_t *)((void *)v68 + v85 + 400);
                                v87 = v_fsub32x4(v86, v82);
                                v88 = v_fmul32x4(v86, v86);
                                v89 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), v_shuffle32x4(v88, v88, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b101;
                                v85 = v85 + 16;
                            } while (v84 != v85);
                        }
                        if (((uint8_t)v70 & 1) != 0) {
                            v91 = *(ptr_u *)(*(uint64_u *)&local_158[16] + 8);
                            v92 = *(uint16_u *)((uint64_t)v91 + 0x1ca070);
                            *(ptr_u *)&local_158[48] = v91;
                            if (v92 != 0) {
                                v93 = v68->f0x1e8_f32;
                                v94 = *(ptr_u *)(*(uint64_u *)&local_158[48] + 0x1ca068);
                                *(uint64_u *)&local_158[64] = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
                                v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v93), (uint128_t)as_u32(v93), u128(0x3e8000003e800000, 0x3e8000003e800000));
                                v96 = 0;
                                do {
                                    v97 = *(ptr_u *)(v94 + (v96 << 3));
                                    if (((v70 & 0x20000) != 0 && (v97->f0x682_8 & 2) != 0) || ((v70 & 0x40000) != 0 && (v97->f0x683_8 & 0x40) == 0)) goto continue_b122;
                                    if (v68->f0xf4_32 != -1) {
                                        v98 = v68->f0x188_16;
                                        if (v98 == 0) goto continue_b122;
                                        v99 = (void *)v68->f0x180_64;
                                        v100 = (uint32_t)v98 << 1;
                                        v101 = (((uint32_t)(uint64_t)v97 - *(uint32_u *)&local_158[64]) >> 5) * 0x521d;
                                        v102 = 0;
                                        while (*(uint16_u *)(v99 + v102) != v101) {
                                            v102 = v102 + 2;
                                            if (v100 == v102) goto continue_b122;
                                        }
                                    }
                                    v103 = (struct s_145052960_45 *)sub_1450539b0(*(uint64_u *)&local_158[48], v97);
                                    v104 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 352)), 0, 0, 1, 2, 7);
                                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) + v97->f0x16c_f32 + v103->f0x0_f32 > as_f32((uint32_t)v95) || (v106 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 368)), 0, 0, 1, 2, 7), v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) + v97->f0x17c_f32 + v103->f0x4_f32 > as_f32((uint32_t)v95)) || (v108 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 384)), 0, 0, 1, 2, 7), v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) + v97->f0x18c_f32 + v103->f0x8_f32 > as_f32((uint32_t)v95)) || (v110 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 400)), 0, 0, 1, 2, 7), v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) + v97->f0x19c_f32 + v103->f0xc_f32 > as_f32((uint32_t)v95)) || (v112 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 416)), 0, 0, 1, 2, 7), v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) + v97->f0x1ac_f32 + v103->f0x10_f32 > as_f32((uint32_t)v95))) goto continue_b122;
                                    v114 = v_shuffle32x4(v_fmul32x4(v82, *(uint128_u *)((void *)v97 + 432)), 0, 0, 1, 2, 7);
                                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) + v97->f0x1bc_f32 + v103->f0x14_f32 > as_f32((uint32_t)v95))) goto continue_b101;
                                continue_b122:
                                    v96 = v96 + 1;
                                } while (v96 != v92);
                            }
                        }
                        v116 = v68->f0x1e0_f32;
                        if (v116 > 0.0f) {
                            v117 = v68->f0x204_32;
                            if (v117 >= 1) {
                                v118 = v116 * v116;
                                v119 = (int64_t)v117 << 6;
                                v120 = 0;
                                do {
                                    v121 = v_fsub32x4(*(uint128_t *)((void *)v68 + v120 + 544), v69);
                                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                    if (v118 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) goto continue_b101;
                                    v120 = v120 + 64;
                                } while (v119 != v120);
                            }
                        }
                        v124 = as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
                        if (!(0.0f > v124)) {
                            v125 = v68->f0x1dc_32;
                        } else {
                            v125 = v68->f0x1d8_32;
                        }
                        v126 = *(ptr_u *)&local_161[1];
                        v127 = *(ptr_u *)&local_158[16];
                        if (!f32_lessgreater(as_f32((uint32_t)v125), 1.0f)) {
                            if (!f32_unordered(as_f32((uint32_t)v125), 1.0f)) {
                                v128 = as_f32((uint32_t)v75);
                                goto L_b144;
                            }
                        }
                        v129 = v_shuffle32x4(v71, insert128(v125, as_u32(as_f32((uint32_t)v125) * v124), 0, 32), 0, 1, 4, 3);
                        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                        v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
                    L_b144:
                        v132 = (struct s_145052960_48 *)sub_144e9fbf0(v127->f0x8_64, v9, 0);
                        if (v132 != NULL) {
                            v133 = v68->f0x1ec_f32;
                            if (v133 > 0.0f && v132->f0xc_32 == *(uint32_u *)(v127->f0x8_64 + 0x1ca060)) {
                                v134 = *(uint128_t *)local_158;
                                *(uint8_t *)local_161 = 0;
                                local_f8 = v134;
                                if ((uint32_t)sub_1450542b0(v126, v9, &local_f8, v133, local_161) != -1 || ((v68->f0x1d6_8 & 0x40) != 0 && *(uint8_t *)local_161 != 1)) goto continue_b101;
                            }
                        }
                        v135 = (struct s_145052960_50 *)v126->f0x98_64;
                        v136 = *(uint128_t *)local_158;
                        v137 = *(uint32_u *)v9;
                        v138 = *(uint32_u *)(v126->f0xe0_64 + 24);
                        v139 = v9 + 36;
                        v140 = *(uint8_t *)v139;
                        v141 = (uint32_t)(((uint64_t)v9 - *(uint64_u *)(v135->f0x10_64 + ((uint32_t)v140 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v135->f0x18_64 + ((uint64_t)v140 << 2));
                        v142 = v68->f0x204_32;
                        if (v142 == 0) {
                            v68->f0x200_32 = v68->f0xd0_32;
                            v143 = (void *)v68 + 544;
                            *(uint128_t *)v143 = v_shuffle32x4(v136, *(uint128_u *)v143, 0, 1, 2, 7);
                            v68->f0x22c_f32 = v128;
                            sub_145053a00((void *)v68 + 576, v9);
                            v68->f0x210_32 = v137;
                            v68->f0x214_32 = v141;
                            v68->f0x218_32 = v138;
                            *(uint128_t *)((void *)v68 + 560) = *(uint128_t *)sub_144ea0c70(*(uint32_u *)v139);
                            v68->f0x204_32 = v68->f0x204_32 + 1;
                        } else {
                            v144 = v68->f0x1f8_32;
                            if (v142 == v144) {
                                if (v128 >= *(float_u *)((void *)v68 + ((int64_t)v142 << 6) + 492)) goto continue_b101;
                            }
                            if (v142 >= 1) {
                                v145 = (void *)v68 + 528;
                                v146 = 0;
                                for (;;) {
                                    v147 = v145 + 28;
                                    if (*(float_u *)v147 > v128) break;
                                    v146 = v146 + 1;
                                    if ((uint32_t)v142 == v146) {
                                        v148 = v142;
                                        goto L_b159;
                                    }
                                    v145 = v145 + 64;
                                }
                                v149 = (int64_t)v144 - 1;
                                if ((int32_t)(v142 < (int32_t)v149 ? (uint32_t)v142 : (uint32_t)v149) > (int32_t)v146) {
                                    v150 = (int64_t)(uint64_t)(uint32_t)v142 < v149 ? (uint64_t)(uint32_t)v142 : (uint64_t)v149;
                                    v151 = (void *)v68 + (v150 << 6) + 528;
                                    do {
                                        v152 = v151 - 64;
                                        v153 = *(v256_u *)v152;
                                        v150 = v150 - 1;
                                        *(v256_u *)(v151 + 32) = *(v256_u *)(v151 - 32);
                                        *(v256_u *)v151 = v153;
                                        v151 = v152;
                                    } while (v150 > (int32_t)v146);
                                }
                                v154 = v145 + 16;
                                *(uint128_t *)v154 = v_shuffle32x4(v136, *(uint128_u *)v154, 0, 1, 2, 7);
                                *(float_u *)v147 = v128;
                                sub_145053a00(v145 + 48, v9);
                                *(uint32_u *)v145 = v137;
                                *(uint32_u *)(v145 + 4) = v141;
                                *(uint32_u *)(v145 + 8) = v138;
                                *(uint128_t *)(v145 + 32) = *(uint128_t *)sub_144ea0c70(*(uint32_u *)v139);
                                v155 = v68->f0x1f8_32;
                                v156 = v68->f0x204_32 + 1;
                                v68->f0x204_32 = v156 >= v155 ? v155 : v156;
                                goto continue_b101;
                            }
                            v148 = 0;
                        L_b159:
                            if (v148 < v144) {
                                v157 = (void *)v68 + ((int64_t)v142 << 6);
                                v158 = v157 + 544;
                                *(uint128_t *)v158 = v_shuffle32x4(v136, *(uint128_u *)v158, 0, 1, 2, 7);
                                *(float_u *)(v157 + 556) = v128;
                                sub_145053a00(v157 + 576, v9);
                                v159 = v68->f0x204_32;
                                v160 = (void *)v68 + ((int64_t)v159 << 6);
                                *(uint32_u *)(v160 + 528) = v137;
                                *(uint32_u *)(v160 + 532) = v141;
                                *(uint32_u *)(v160 + 536) = v138;
                                *(uint128_t *)(v160 + 560) = *(uint128_t *)sub_144ea0c70(*(uint32_u *)v139);
                                v68->f0x204_32 = v159 + 1;
                            }
                        }
                    }
                continue_b101:
                    a3 = *(ptr_u *)&local_158[72];
                    v63 = *(uint64_u *)&local_158[80] + 1;
                } while (v63 < a3->f0x104_32);
                v5 = *(uint64_u *)&local_158[40];
                a1 = *(ptr_u *)&local_161[1];
            continue_b28:
                v4 = v4 + 1;
            } while (v4 != v5);
        } else {
            v161 = (struct s_145052960_33 *)a2->f0x34_64;
            if (v161 != NULL) {
                if ((int16_t)v161->f0x20_16 < (int16_t)a3->f0x536_16) {
                    if ((int16_t)v161->f0x24_16 < (int16_t)a3->f0x53a_16) {
                        if ((int16_t)a3->f0x534_16 < (int16_t)v161->f0x22_16) {
                            if ((int16_t)a3->f0x538_16 < (int16_t)v161->f0x26_16) {
                                sub_145052960(a1, v161, a3);
                            }
                        }
                    }
                }
            }
            v162 = (struct s_145052960_34 *)a2->f0x3c_64;
            if (v162 != NULL) {
                if ((int16_t)v162->f0x20_16 < (int16_t)a3->f0x536_16) {
                    if ((int16_t)v162->f0x24_16 < (int16_t)a3->f0x53a_16) {
                        if ((int16_t)a3->f0x534_16 < (int16_t)v162->f0x22_16) {
                            if ((int16_t)a3->f0x538_16 < (int16_t)v162->f0x26_16) {
                                sub_145052960(a1, v162, a3);
                            }
                        }
                    }
                }
            }
            v163 = (struct s_145052960_35 *)a2->f0x44_64;
            if (v163 != NULL) {
                if ((int16_t)v163->f0x20_16 < (int16_t)a3->f0x536_16) {
                    if ((int16_t)v163->f0x24_16 < (int16_t)a3->f0x53a_16) {
                        if ((int16_t)a3->f0x534_16 < (int16_t)v163->f0x22_16) {
                            if ((int16_t)a3->f0x538_16 < (int16_t)v163->f0x26_16) {
                                sub_145052960(a1, v163, a3);
                            }
                        }
                    }
                }
            }
            a2 = (struct s_145052960_1 *)a2->f0x4c_64;
            if (a2 == NULL) {
                return;
            }
            if ((int16_t)a2->f0x20_16 < (int16_t)a3->f0x536_16) {
                if ((int16_t)a2->f0x24_16 < (int16_t)a3->f0x53a_16) {
                    if ((int16_t)a3->f0x534_16 < (int16_t)a2->f0x22_16) goto continue_145052aeb;
                }
            }
        }
        return;
    continue_145052aeb:
        if ((int16_t)a3->f0x538_16 >= (int16_t)a2->f0x26_16) {
            return;
        }
    }
}

int8_t sub_145053980(struct s_145053980_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149247f68 != 0), 0)) {
        v1 = 22;
    } else {
        if (a1->f0xcd_8 != 4) {
            return 0;
        }
        v1 = 18;
    }
    a1->f0x18_32 = v1;
    return 1;
}

void *sub_1450539b0(void *a1, struct s_1450539b0_1 *a2)
{
    if ((*(uint8_t *)((void *)a2 + (int64_t)*(int32_u *)((uint64_t)a1 + 0x1da6dc) * 24 + 1564) & 0x40) != 0) {
        return (void *)((uint64_t)a1 + 0x1df1e4);
    }
    return a1 + ((a2->f0x680_64 & 0x300004048004) == 0 ? (uint64_t)0x1df19c : 0x1df22c);
}

void sub_145053a00(struct s_145053a00_0 *a1, struct s_145053a00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint16_t v10;

    v1 = ((uint32_t)a1->f0x0_16 & 0xfffffffe) | (((uint32_t)a2->f0x8_16 >> 2) & 1);
    a1->f0x0_16 = v1;
    v2 = (v1 & 0xfffffffd) + ((uint64_t)((a2->f0x18_32 >> 27) & 1) << 1);
    a1->f0x0_16 = v2;
    v3 = (v2 & 0xfffffffb) + ((uint64_t)(((uint32_t)a2->f0x8_16 >> 3) & 1) << 2);
    a1->f0x0_16 = v3;
    v4 = (v3 & 0xfffffff7) + ((uint64_t)(((uint32_t)a2->f0x18_16 >> 10) & 1) << 3);
    a1->f0x0_16 = v4;
    v5 = (v4 & 0xffffffef) | ((uint32_t)a2->f0x19_8 & 0x10);
    a1->f0x0_16 = v5;
    v6 = (v5 & 0xffffffdf) | ((uint32_t)a2->f0x19_8 & 0x20);
    a1->f0x0_16 = v6;
    v7 = (v6 & 0xffffffbf) | (((uint32_t)a2->f0x18_16 >> 3) & 0x40);
    a1->f0x0_16 = v7;
    v8 = (v7 & 0xffffff7f) | ((uint32_t)a2->f0x8_16 & 0x80);
    a1->f0x0_16 = v8;
    if (__builtin_expect(!!((int8_t)a2->f0x8_8 < 0), 0)) {
        v9 = (a2->f0x18_32 >> 17) & 7;
        v10 = (v9 < 4 ? v9 : 4) << 8;
    } else {
        v10 = 0;
    }
    a1->f0x0_16 = v10 | (v8 & 0xfffff8ff);
    v11 = ((uint32_t)a1->f0x2_16 & 0xffffff80) | ((uint32_t)a2->f0x18_16 & 0x7f);
    v12 = (v11 & 0xffffff7f) | ((a2->f0x18_32 >> 9) & 0x80);
    a1->f0x2_16 = v11;
    a1->f0x2_16 = v12;
    v13 = (v12 & 0xfffffeff) | ((a2->f0x18_32 >> 21) & 0x100);
    a1->f0x2_16 = v13;
    v14 = (v13 & 0xfffffdff) | (((uint32_t)a2->f0x18_16 >> 5) & 0x200);
    a1->f0x2_16 = v14;
    v15 = (v14 & 0xfffffbff) | ((a2->f0x18_32 >> 20) & 0x400);
    a1->f0x2_16 = v15;
    v16 = (v15 & 0xffffefff) | ((a2->f0x20_32 >> 15) & 0x1000);
    a1->f0x2_16 = v16;
    v17 = (v16 & 0xffffdfff) | ((a2->f0x20_32 >> 15) & 0x2000);
    a1->f0x2_16 = v17;
    v18 = (v17 & 0xffffbfff) | ((a2->f0x18_32 >> 11) & 0x4000);
    a1->f0x2_16 = v18;
    v19 = (v18 & 0xfffff7ff) | ((a2->f0x24_32 >> 6) & 0x800);
    a1->f0x2_16 = v19;
    a1->f0x2_16 = (v19 & 0x7fff) | ((uint32_t)((a2->f0x28_8 & 0x3e) != 0) << 15);
    v20 = ((uint32_t)a1->f0x4_16 & 0xfffffffe) | ((a2->f0x28_32 >> 17) & 1);
    a1->f0x4_16 = v20;
    a1->f0x4_16 = (v20 & 0xfffffffd) + ((uint64_t)((a2->f0x28_32 >> 22) & 1) << 1);
    return;
}

void sub_145053c40(struct s_145053c40_0 *a1, struct s_145053c40_1 *a2, struct s_145053c40_2 *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v20, v23;
    int32_t v3, v24;
    void *v4, *v22, *v25;
    uint64_t v5;
    struct s_145053c40_32 *v6;
    int16_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    struct s_145053c40_33 *v13;
    struct s_145053e90_0 *v21;
    int64_t v26;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x8_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
    v7 = a2->f0x0_16;
    v8 = a2->f0x4_16;
    v9 = a2->f0x8_16;
    v10 = a2->f0x2_16;
    v11 = a2->f0x6_16;
    v12 = a2->f0xa_16;
    do {
        v13 = (struct s_145053c40_33 *)v6->f0x18_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if (__builtin_expect(!!((int16_t)v6->f0xc_16 < v10), 0)) {
                if ((int16_t)v6->f0x10_16 < v11 && (int16_t)v6->f0x14_16 < v12) {
                    if (v7 < (int16_t)v6->f0xe_16) {
                        if (v8 < (int16_t)v6->f0x12_16) {
                            if (v9 < (int16_t)v6->f0x16_16) {
                                v14 = a2->f0x6_16;
                                v15 = a2->f0x0_16;
                                v16 = a2->f0x2_16;
                                v17 = a2->f0xa_16;
                                v18 = a2->f0x4_16;
                                v19 = a2->f0x8_16;
                                v20 = a3->f0x8_16;
                                do {
                                    if (v13->f0x10_8 != 1 || (int16_t)v13->f0x4_16 >= v16 || (int16_t)v13->f0x8_16 >= v14 || (int16_t)v13->f0xc_16 >= v17 || v15 >= (int16_t)v13->f0x6_16 || v18 >= (int16_t)v13->f0xa_16 || v19 >= (int16_t)v13->f0xe_16) goto continue_b22;
                                    v21 = (struct s_145053e90_0 *)v13->f0x18_64;
                                    if ((uint8_t)sub_145053e90(v21, v1, v2) != 0) {
                                        v22 = (void *)a3->f0x0_64;
                                        v23 = v20 + 1;
                                        a3->f0x8_16 = v23;
                                        *(ptr_u *)(v22 + ((uint64_t)(uint16_t)v20 << 3)) = v21;
                                        if ((uint16_t)v23 >= a4) {
                                            return;
                                        }
                                        v20 = v23;
                                    }
                                continue_b22:
                                    v13 = (struct s_145053c40_33 *)v13->f0x30_64;
                                } while (v13 != NULL);
                            }
                        }
                    }
                }
            }
        }
        v6 = (struct s_145053c40_32 *)v6->f0x28_64;
        if (v6 != NULL) continue;
        v24 = v5 + 1;
        if (v24 >= v3) continue;
        v25 = (void *)a1->f0x0_64;
        v26 = (int64_t)v24 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v25 + (v26 << 3) - 8);
            if (v6 != NULL) break;
            if (v26 < v3) {
                v26 = v26 + 1;
            } else {
                break;
            }
        }
        v5 = v26 - 1;
    } while (v6 != NULL);
    return;
}

int8_t sub_145053e90(struct s_145053e90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1->f0x680_64;
    if (((uint8_t)a2 & 0x10) != 0 && (v1 >> 37) & 1) {
        return 0;
    }
    if (((uint32_t)v1 & 0x92) == 18) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 4) == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v1 & 0x90) == 0), 0)) {
            return 1;
        }
    } else if (((uint32_t)v1 & 0x12) == 18) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v1 & (uint32_t)a2) & 2) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)~(uint32_t)v1 & 0x84) == 0), 0)) {
        if ((a1->f0x688_16 & a3) != 0) {
            return 0;
        }
    }
    if (((uint8_t)a2 & 8) == 0 || (a1->f0x68d_8 & 4) == 0) {
        if (__builtin_expect(!!(((uint8_t)a2 & 0x20) == 0), 1)) {
            return 1;
        }
        if (!(a1->f0x524_f32 >= 0.0f)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_145053f30(struct s_145053f30_0 *a1, void *a2, uint8_t a3, struct s_145053f30_3 *a4)
{
    uint32_t v1, v15, v19, v47;
    bool v2;
    uint64_t v3, v5, v12, v18, v21, v23, v24, v27, v29, v33, v34, v41, v46, v49, v51, v52, v53, v56, v58;
    uint128_t v4, v7, v8, v9, v10, v14, v16, v20, v26, v31, v32, v35, v36, v37, v38, v43, v44, v48, v55,
        v60;
    void *v6, *v11, *v13, *v17, *v28, *v39, *v40, *v42, *v45, *v57;
    uint32_t v22, v25, v30, v50, v54, v59;

    a4->f0x4_32 = 0;
    v1 = a1->f0x4_32 & 0xf;
    v2 = v1 == 0;
    if (__builtin_expect(!!(!v2 && a3 != 0), 0)) {
        v3 = (uint32_t)(v1 << 4);
        v4 = 0;
        v5 = 0;
        do {
            v4 = v_fadd32x4(v4, *(uint128_u *)(a2 + v5));
            v5 = v5 + 16;
        } while (v3 != v5);
        v6 = (void *)a4 + 16;
        v7 = (uint128_t)as_u32((float)v1);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v4);
        v11 = a2;
        v12 = 0;
        v13 = (void *)a4 + 32;
        do {
            v14 = v_fadd32x4(v10, *(uint128_u *)v11);
            v12 = v12 + 1;
            a4->f0x4_32 = v12;
            *(uint128_t *)(v13 - 16) = v_fmul32x4(v14, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = v13 + 16;
            v11 = v11 + 16;
        } while ((uint32_t)v1 != v12);
        v15 = v1 - 1;
        v16 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
        v17 = a2;
        v18 = 0;
        v19 = v15;
        do {
            v20 = v_fadd32x4(v_fadd32x4(v10, *(uint128_u *)v17), *(uint128_u *)(a2 + ((int64_t)v19 << 4)));
            v21 = v12 + v18;
            v22 = v21 + 1;
            a4->f0x4_32 = v22;
            v23 = v18 + 1;
            *(uint128_t *)(v13 - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v20);
            v13 = v13 + 16;
            v17 = v17 + 16;
            v19 = v18;
            v18 = v23;
        } while ((uint32_t)v1 != v18);
        a4->f0x4_32 = (uint32_t)v21 + 2;
        *(uint128_t *)(v6 + ((uint64_t)v22 << 4)) = v10;
        v24 = 0;
        v25 = v12 + v23 + 2;
        do {
            v26 = *(uint128_t *)(a2 + v24);
            a4->f0x4_32 = v25;
            v25 = v25 + 1;
            v24 = v24 + 16;
            *(uint128_t *)v13 = v_fmuladd32x4(v26, u128(0x3f7333333f733333, 0x3f7333333f733333), v_fmul32x4(v10, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
            v13 = v13 + 16;
        } while (v3 != v24);
        v27 = 0;
        v28 = a2;
        for (;;) {
            v29 = v27 + 1;
            v30 = v27;
            v31 = v_fadd32x4(*(uint128_t *)(a2 + ((int64_t)v15 << 4)), *(uint128_u *)v28);
            a4->f0x4_32 = v25;
            *(uint128_t *)v13 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v31, v_fmul32x4(v10, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
            if (__builtin_expect(!!((uint32_t)v1 == v29), 0)) {
                return v30;
            }
            v15 = v30;
            v27 = v29;
            v28 = v28 + 16;
            v25 = v25 + 1;
            v13 = v13 + 16;
        }
    }
    if (__builtin_expect(!!(v2), 0)) {
        v32 = 0;
    } else {
        v33 = (uint32_t)(v1 << 4);
        v32 = 0;
        v34 = 0;
        do {
            v32 = v_fadd32x4(v32, *(uint128_u *)(a2 + v34));
            v34 = v34 + 16;
        } while (v33 != v34);
    }
    v35 = (uint128_t)as_u32((float)v1);
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = rcpps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v32);
    if (__builtin_expect(!!(v2), 0)) {
        a4->f0x4_32 = 1;
        *(uint128_t *)((void *)a4 + 16) = v38;
        v30 = v1;
    } else {
        v39 = (void *)a4 + 16;
        v40 = a2;
        v41 = 0;
        v42 = (void *)a4 + 32;
        do {
            v43 = v_fadd32x4(v38, *(uint128_u *)v40);
            v41 = v41 + 1;
            a4->f0x4_32 = v41;
            *(uint128_t *)(v42 - 16) = v_fmul32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = v42 + 16;
            v40 = v40 + 16;
        } while ((uint32_t)v1 != v41);
        v30 = v1 - 1;
        v44 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
        v45 = a2;
        v46 = 0;
        v47 = v30;
        do {
            v48 = v_fadd32x4(v_fadd32x4(v38, *(uint128_u *)v45), *(uint128_u *)(a2 + ((int64_t)v47 << 4)));
            v49 = v41 + v46;
            v50 = v49 + 1;
            a4->f0x4_32 = v50;
            v51 = v46 + 1;
            *(uint128_t *)(v42 - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v48);
            v42 = v42 + 16;
            v45 = v45 + 16;
            v47 = v46;
            v46 = v51;
        } while ((uint32_t)v1 != v46);
        a4->f0x4_32 = v49 + 2;
        *(uint128_t *)(v39 + ((uint64_t)v50 << 4)) = v38;
        if (a3 == 0) {
            return v30;
        }
        v52 = (uint32_t)(v1 << 4);
        v53 = 0;
        v54 = v41 + v51 + 2;
        do {
            v55 = *(uint128_t *)(a2 + v53);
            a4->f0x4_32 = v54;
            v54 = v54 + 1;
            v53 = v53 + 16;
            *(uint128_t *)v42 = v_fmuladd32x4(v55, u128(0x3f7333333f733333, 0x3f7333333f733333), v_fmul32x4(v38, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)));
            v42 = v42 + 16;
        } while (v52 != v53);
        v56 = 0;
        v57 = a2;
        do {
            v59 = v56;
            v58 = v56 + 1;
            v60 = v_fadd32x4(*(uint128_t *)(a2 + ((int64_t)(int32_t)v30 << 4)), *(uint128_u *)v57);
            a4->f0x4_32 = v54;
            *(uint128_t *)v42 = v_fmuladd32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v60, v_fmul32x4(v38, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
            v30 = v59;
            v56 = v58;
            v57 = v57 + 16;
            v54 = v54 + 1;
            v42 = v42 + 16;
        } while ((uint32_t)v1 != v56);
        v30 = v59;
    }
    return v30;
}

int32_t sub_1450542b0(struct s_1450542b0_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1, *v4, *v11, *v12, *v14, *v15, *v28, *v29;
    bool v2;
    uint32_t v3, v5, v6, v8, v10, v16, v17, v18, v20, v23, v24, v27, v32, v33, v34, v47;
    uint16_t v7, v25;
    uint64_t v9, v26, v31;
    uint128_t v13, v19, v21, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    float v22, v35, v45, v46;
    uint8_t local_13c[4];
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    local_130 = (uint64_t)a2;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint8_t *)v1 = 1;
    }
    v3 = *(uint32_u *)(local_130 + 4);
    v4 = *(ptr_u *)(a1->f0x80_64 + 16);
    v5 = v3 & 0xf;
    local_120 = (uint64_t)v4;
    v6 = v5 + (uint64_t)((v3 >> 4) & 0xfffff) - 1;
    v7 = *(uint16_u *)(*(uint64_u *)(v4 + (v6 >> 13 << 4)) + ((uint64_t)(v6 & 0x1fff) << 1));
    v8 = a1->f0x10_32;
    *(uint32_u *)local_13c = v8;
    if (((uint8_t)v8 & 1) == 0) {
        v9 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v7 << 4));
    } else {
        v10 = (((uint32_t)v7 >> 1) * 0xc00d) >> 26;
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v10 << 4));
        if (v11 == NULL) {
            v9 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v7 << 4));
        } else {
            v12 = v11 + (uint64_t)(v7 + v10 * 0xfffff556) * 6;
            v9 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v12, *(uint16_u *)(v12 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v13 = *(uint64_u *)a3;
        v14 = (void *)a1->f0xe0_64;
        v15 = *(ptr_u *)(a1->f0x88_64 + 16);
        v16 = *(uint32_u *)(*(uint64_u *)(v15 + ((v6 / 1365) << 4)) + (uint64_t)(v6 % 1365) * 12 + 4);
        v17 = (v16 >> 16) & 0xff;
        v18 = v16 >> 24;
        local_128 = a1->f0x70_64;
        local_138 = a1->f0x78_64;
        v19 = (uint128_t)as_u32((float)(int32_t)(v17 < v18 ? v17 : v18) * 0.03125f);
        v20 = 0;
        v21 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v22 = a4;
        v23 = 0xffffffff;
        for (;;) {
            v24 = ((*(uint32_u *)(local_130 + 4) >> 4) & 0xfffff) + v20;
            v25 = *(uint16_u *)(*(uint64_u *)(local_120 + (v24 >> 13 << 4)) + ((uint64_t)(v24 & 0x1fff) << 1));
            if (__builtin_expect(!!((*(uint8_t *)local_13c & 1) == 0), 0)) {
                v26 = *(uint128_t *)(local_138 + ((uint32_t)v25 << 4));
            } else {
                v27 = (((uint32_t)v25 >> 1) * 0xc00d) >> 26;
                v28 = *(ptr_u *)(*(uint64_u *)(local_128 + 16) + (v27 << 4));
                if (__builtin_expect(!!(v28 == NULL), 0)) {
                    v26 = *(uint128_t *)(local_138 + ((uint32_t)v25 << 4));
                } else {
                    v29 = v28 + (uint64_t)(v25 + v27 * 0xfffff556) * 6;
                    v26 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v29, *(uint16_u *)(v29 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)v14);
                }
            }
            v30 = v9;
            v31 = (uint64_t)(v24 % 1365) * 12 + *(uint64_u *)(v15 + ((v24 / 1365) << 4));
            v32 = *(uint32_u *)(v31 + 4);
            v33 = (v32 >> 16) & 0xff;
            v34 = v32 >> 24;
            v35 = (float)(int32_t)(v33 < v34 ? v33 : v34) * 0.03125f;
            v36 = v26;
            v37 = v_fsub32x4(v36, v30);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v41 = rsqrtps(v40);
                v42 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                local_118 = v13;
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v40, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(0x3f800000, v_shuffle32x4(v43, v43, 1, 2, 4, 7)));
                local_108 = v_fmuladd32x4(v42, v44, v36);
                local_f8 = v_fmuladd32x4(v44, v21, v30);
                v45 = as_f32((uint32_t)sub_145054730(&local_f8, &local_108, &local_118));
                v46 = f32_min_x86(v45, v22);
                v23 = v22 > v45 ? v20 : v23;
                if (v2 || (*(uint8_t *)(v31 + 8) & 0x10) != 0) {
                    v9 = v26;
                    v21 = v42;
                    v22 = v46;
                } else {
                    *(uint8_t *)v1 = 0;
                    v9 = v26;
                    v21 = v42;
                    v22 = v46;
                }
            }
            v47 = v20 + 1;
            if (__builtin_expect(!!(v5 == v47), 0)) {
                return v23;
            }
            v20 = v47;
        }
    }
    return 0xffffffff;
}
