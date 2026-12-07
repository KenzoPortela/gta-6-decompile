#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f5470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

void sub_1417f5470(struct s_1417f5470_0 *a1)
{
    uint128_t xmm0;
    struct s_1417f5470_32 *v1;
    struct s_1417f6410_0 *v2;
    uint32_t v3, v10, v11, v12, v15, v18, v25, v50, v51, v52, v55, v58, v65, v70, v73, v74, v75, v76,
        v77, v79, v80, v81, v83, v84, v87, v88, v90, v92, v93, v95, v98, v99, v100, v103, v106, v108,
        v109, v112, v114, v115, v133, v143, v144, v163, v164;
    uint64_t v4, v5, v13, v14, v16, v19, v20, v23, v24, v26, v32, v34, v35, v41, v53, v54, v56, v57, v63,
        v64, v66, v67, v69, v71, v78, v82, v85, v89, v91, v94, v96, v101, v102, v104, v105, v107, v116,
        v117, v127, v129, v130, v131, v134, v137, v138, v139, v140, v166, v167, v168, v169;
    struct s_1417f5470_33 *v6;
    uint8_t v7, v59, v60, v61, v68, v97, v119, v120, v121, v122, v123, v124, v125, v135;
    float v8;
    bool v9;
    struct s_1417f5470_35 *v17;
    struct s_1417f5470_40 *v21;
    struct s_1417f5470_41 *v22;
    uint32_t v27, v29;
    struct s_1417f5470_43 *v28;
    void *v30, *v62, *v72, *v118, *v126, *v128, *v132;
    uint16_t v31, v40;
    v256_t v33, v42;
    struct s_1417f5470_44 *v36;
    uint128_t v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v86, v142, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    struct s_1417f5470_36 *v110;
    struct s_1417f5470_37 *v111, *v141, *v170;
    struct s_1417f5470_38 *v113;
    struct s_14025ef10_0 *v136;
    struct s_1417f5470_39 *v162, *v165, *v171;
    uint8_t local_fc8[108];
    uint8_t local_f5c[19];
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[8];
    uint8_t local_f20[384];
    uint8_t local_da0[8];
    uint8_t local_d98[384];
    uint8_t local_c18[64];
    uint8_t local_bd8[1304];
    uint8_t local_6b8[1536];

    v1 = (struct s_1417f5470_32 *)sub_145310cd0(a1->f0x8_64);
    *(uint64_u *)local_f28 = 32;
    *(uint64_u *)local_da0 = 32;
    v2 = (struct s_1417f6410_0 *)a1->f0x1f08_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1417f6410)(v2, local_f28, local_da0,   &xmm0);
    }
    *(uint64_u *)&local_bd8[1296] = 32;
    *(uint64_u *)&local_bd8[648] = 32;
    v3 = a1->f0x14_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (uint64_t)a1 + (((uint64_t)v3 << 8) + ((uint64_t)v3 << 3)) + 24;
        v6 = ((struct s_1417f5470_33 *)(((char *)((void *)a1)) + 24));
        v4 = 0;
        do {
            v7 = v6->f0xf0_32;
            if ((v7 & 1) != 0) goto continue_b9;
            v8 = v6->f0x20_f32;
            if ((v7 & 8) == 0) {
                v9 = f32_unordered(v8, 1.0f);
                if (!f32_lessgreater(v8, 1.0f) && !v9) goto L_b8;
            }
            sub_140019da0(v6->f0x1c_32, local_f5c);
            v10 = *(uint32_u *)&local_f28[4];
            if (v10 != *(uint32_u *)local_f28) {
                v11 = *(uint32_u *)local_f5c;
                v12 = v4 + 1;
                xmm0 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
                *(uint32_u *)&local_bd8[1300] = v12;
                v13 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v4 * 48;
                *(uint32_u *)(v13 + 2320) = 0x7aaa9f60;
                *(uint32_u *)(v13 + 2324) = v11;
                *(uint16_u *)(v13 + 2328) = 7938;
                *(uint8_t *)(v13 + 2336) = 1;
                *(uint128_t *)(v13 + 2352) = xmm0;
                *(uint32_u *)&local_f28[4] = v10 + 1;
                v14 = (uint64_t)local_fc8 + (uint64_t)v10 * 12;
                *(uint32_u *)(v14 + 168) = 0x7aaa9f60;
                *(uint32_u *)(v14 + 172) = v11;
                *(uint16_u *)(v14 + 176) = 7938;
                v15 = *(uint32_u *)&local_da0[4];
                *(uint32_u *)&local_da0[4] = v15 + 1;
                v16 = (uint64_t)local_fc8 + (uint64_t)v15 * 12;
                *(uint32_u *)(v16 + 560) = 0x7aaa9f60;
                *(uint32_u *)(v16 + 564) = v11;
                *(uint16_u *)(v16 + 568) = 7938;
                v4 = v12;
            }
        L_b8:
            v17 = ((struct s_1417f5470_35 *)(*(ptr_u *)(v6->f0x0_64 + 16)));
            v18 = v17->f0x5c_32;
            if (v18 == 0) goto continue_b9;
            v19 = v17->f0x60_64;
            v20 = (uint64_t)v18 << 3;
            *(uint64_u *)&local_fc8[72] = 0;
            *(uint64_u *)&local_fc8[80] = v19;
            for (;;) {
                v21 = (struct s_1417f5470_40 *)class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64));
                if (v21 == NULL) {
                    *(uint64_u *)&local_fc8[56] = 0;
                } else {
                    v22 = (struct s_1417f5470_41 *)v21->f0x80_64;
                    if (v22 == NULL) {
                        *(uint64_u *)&local_fc8[56] = 0;
                    } else {
                        *(uint64_u *)&local_fc8[56] = v22->f0x40_64;
                    }
                }
                v23 = *(uint64_u *)&local_fc8[80] + *(uint64_u *)&local_fc8[72];
                v24 = sub_141415480(v1, *(uint32_u *)v23);
                v25 = *(uint32_u *)(v23 + 4);
                *(uint32_u *)&local_fc8[64] = v24;
                v26 = ((int32_t (*)(FD_ANYARGS))sub_141415480)(v1, v25,   &xmm0);
                if (__builtin_expect(!!(*(uint64_u *)&local_fc8[56] != 0), 0)) {
                    if (__builtin_expect(!!(*(uint32_u *)&local_fc8[64] != -1), 0)) {
                        if ((uint32_t)v26 != -1) {
                            v27 = *(uint32_u *)(*(uint64_u *)&local_fc8[56] + 468);
                            if (*(int32_u *)&local_fc8[64] < v27 && (int32_t)v26 < v27) {
                                v28 = ((struct s_140da82e0_42 *)(*(ptr_u *)&local_fc8[56]));
                                v29 = v28->f0x1d8_32;
                                v30 = (void *)v28->f0x0_64;
                                *(ptr_u *)&local_fc8[88] = v30;
                                v31 = *(uint16_u *)(((char *)(v30)) + (int64_t)v29 * 96 + ((int64_t)*(int32_u *)&local_fc8[64] << 1) + 48);
                                if (v31 != -1) {
                                    v32 = (int64_t)v31 * 48 + ((uint64_t)(uint32_t)v29 * 48 + *(uint64_u *)&local_fc8[88]);
                                    v33 = *(v256_u *)(v32 + 48);
                                    *(v256_u *)&local_bd8[16] = *(v256_u *)(v32 + 64);
                                    *(v256_u *)local_bd8 = v33;
                                    v34 = (int64_t)v29 << 1;
                                    v35 = v29;
                                } else {
                                    v36 = ((struct class_146699e40 *)(*(ptr_u *)&local_fc8[56]));
                                    sub_144da5ae0(v36, local_bd8, *(uint32_u *)&local_fc8[64]);
                                    v35 = (int32_t)v36->f0x1d8_32;
                                    v34 = v35 << 1;
                                }
                                v37 = *(uint128_t *)local_bd8;
                                v38 = *(uint128_t *)&local_bd8[16];
                                v39 = *(uint128_t *)&local_bd8[32];
                                v40 = *(uint16_u *)(v34 * 48 + *(uint64_u *)&local_fc8[88] + ((int64_t)(int32_t)v26 << 1) + 48);
                                if (v40 != -1) {
                                    v41 = (int64_t)v40 * 48 + (*(uint64_u *)&local_fc8[88] + (uint64_t)(uint32_t)v35 * 48);
                                    v42 = *(v256_u *)(v41 + 48);
                                    *(v256_u *)&local_bd8[16] = *(v256_u *)(v41 + 64);
                                    *(v256_u *)local_bd8 = v42;
                                } else {
                                    sub_144da5ae0(((struct class_146699e40 *)(*(uint64_u *)&local_fc8[56])), local_bd8, (uint32_t)v26);
                                }
                                v43 = rcpps(v39);
                                v44 = v_shuffle32x4(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37, 0, 1, 2, 7);
                                v45 = v_fsub32x4(*(uint128_t *)&local_bd8[16], v38);
                                v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                                v47 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
                                v48 = v_fmuladd32x4(v47, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v46));
                                v49 = v_fadd32x4(v48, v48);
                                xmm0 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v45), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46))), v_fcmp_une32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, xmm0)) & 7) != 0) {
                                    v50 = *(uint32_u *)&local_f28[4];
                                    if (v50 != *(uint32_u *)local_f28) {
                                        v51 = v4 + 1;
                                        v52 = *(uint32_u *)(*(uint64_u *)&local_fc8[80] + *(uint64_u *)&local_fc8[72]);
                                        *(uint32_u *)&local_bd8[1300] = v51;
                                        v53 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v4 * 48;
                                        *(uint32_u *)(v53 + 2320) = 0xf791a95f;
                                        *(uint32_u *)(v53 + 2324) = v52;
                                        *(uint16_u *)(v53 + 2328) = 7938;
                                        *(uint8_t *)(v53 + 2336) = 1;
                                        *(uint128_t *)(v53 + 2352) = xmm0;
                                        *(uint32_u *)&local_f28[4] = v50 + 1;
                                        v54 = (uint64_t)local_fc8 + (uint64_t)v50 * 12;
                                        *(uint32_u *)(v54 + 168) = 0xf791a95f;
                                        *(uint32_u *)(v54 + 172) = v52;
                                        *(uint16_u *)(v54 + 176) = 7938;
                                        v55 = *(uint32_u *)&local_da0[4];
                                        *(uint32_u *)&local_da0[4] = v55 + 1;
                                        v56 = (uint64_t)local_fc8 + (uint64_t)v55 * 12;
                                        *(uint32_u *)(v56 + 560) = 0xf791a95f;
                                        *(uint32_u *)(v56 + 564) = v52;
                                        *(uint16_u *)(v56 + 568) = 7938;
                                        v4 = v51;
                                    }
                                }
                            }
                        }
                    }
                }
                v57 = *(uint64_u *)&local_fc8[72] + 8;
                *(uint64_u *)&local_fc8[72] = v57;
                if (v20 == v57) break;
            }
        continue_b9:
            v6 = ((struct s_1417f5470_33 *)(((char *)((void *)v6)) + 264));
        } while ((uint64_t)v6 != v5);
    }
    *(uint64_u *)local_bd8 = 32;
    v58 = a1->f0x1fc4_32;
    v59 = a1->f0x1fd4_32 <= *(uint32_u *)&g_14abbef40;
    v60 = a1->f0x1fd0_32 == 0;
    if (__builtin_expect(!!(v58 != 0), 0)) {
        v61 = v59 & v60;
        v62 = (void *)a1->f0x1fc8_64;
        v63 = (uint64_t)v58 << 5;
        v64 = *(uint32_u *)&local_f28[4];
        v65 = *(uint32_u *)local_f28;
        v66 = *(uint32_u *)&local_da0[4];
        *(ptr_u *)&local_fc8[72] = v62;
        *(uint32_u *)&local_fc8[56] = v65;
        v67 = 0;
        v68 = v65;
        v69 = 0;
        v70 = v64;
        v71 = 0;
        for (;;) {
            v72 = ((char *)(v62)) + v67;
            v73 = *(uint32_u *)(((char *)(v72)) + 4);
            *(uint64_u *)&local_fc8[64] = v66;
            if (__builtin_expect(!!(v73 != 1), 0)) {
                if (__builtin_expect(!!(v73 != 2), 1)) {
                    if (__builtin_expect(!!(v73 != 3), 1)) {
                        if (__builtin_expect(!!(v73 == 0), 1)) {
                            if (v61 == 0) {
                                *(uint32_u *)&local_fc8[96] = *(uint32_u *)&local_fc8[96] & 0xffffff00;
                                *(uint32_u *)&local_fc8[100] = *(uint32_u *)&local_fc8[100] & 0xffffff00;
                            } else {
                                *(uint32_u *)&local_fc8[96] = (*(uint32_u *)&local_fc8[96] & 0xffffff00) + 1;
                                *(uint32_u *)&local_fc8[100] = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v67 + 8);
                            }
                            v74 = *(uint32_u *)&local_fc8[96];
                            v75 = *(uint32_u *)&local_fc8[100];
                            v76 = v71 + 1;
                            v77 = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v67);
                            *(uint32_u *)&local_bd8[4] = v76;
                            v78 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v71 * 20;
                            *(uint32_u *)(v78 + 1016) = 0x2deefadd;
                            *(uint32_u *)(v78 + 1020) = v77;
                            *(uint16_u *)(v78 + 1024) = 7940;
                            *(uint32_u *)(v78 + 1028) = v74;
                            *(uint32_u *)(v78 + 1032) = v75;
                            v68 = v76;
                            v71 = v76;
                        }
                        v66 = *(uint64_u *)&local_fc8[64];
                        goto L_b46;
                    }
                    if (v61 == 0) {
                        *(uint32_u *)&local_fc8[88] = *(uint32_u *)&local_fc8[88] & 0xffffff00;
                        *(uint32_u *)&local_fc8[104] = *(uint32_u *)&local_fc8[104] & 0xffffff00;
                    } else {
                        *(uint32_u *)&local_fc8[88] = (*(uint32_u *)&local_fc8[88] & 0xffffff00) + 1;
                        *(uint32_u *)&local_fc8[104] = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v67 + 8);
                    }
                    if ((uint32_t)v64 != *(uint32_u *)&local_fc8[56]) {
                        v79 = v69 + 1;
                        v80 = *(uint32_u *)&local_fc8[104];
                        v81 = *(uint32_u *)(*(uint64_u *)&local_fc8[72] + v67);
                        *(uint32_u *)&local_bd8[652] = v79;
                        v82 = (uint64_t)local_fc8 + (uint64_t)(uint32_t)v69 * 20;
                        *(uint32_u *)(v82 + 1664) = 0x2deefadd;
                        v83 = *(uint32_u *)&local_fc8[88];
                        *(uint32_u *)(v82 + 1668) = v81;
                        *(uint16_u *)(v82 + 1672) = 7940;
                        *(uint32_u *)(v82 + 1676) = v83;
                        *(uint32_u *)(v82 + 1680) = v80;
                        v84 = v64 + 1;
                        *(uint32_u *)&local_f28[4] = v84;
                        v85 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v64 * 12;
                        *(uint32_u *)v85 = 0x2deefadd;
                        *(uint32_u *)(v85 + 4) = v81;
                        *(uint16_u *)(v85 + 8) = 7940;
                        v68 = v79;
                        v69 = v79;
                        v64 = v84;
                        v70 = v84;
                        v66 = *(uint64_u *)&local_fc8[64];
                        goto L_b46;
                    }
                } else {
                    if (v61 == 0) {
                        *(uint32_u *)&local_fc8[80] = 0;
                        xmm0 = insert128(xmm0, 0, 0, 8);
                    } else {
                        v86 = *(uint32_u *)(((char *)(v72)) + 8);
                        *(uint32_u *)&local_fc8[80] = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
                        xmm0 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                    }
                    if ((uint32_t)v64 != *(uint32_u *)&local_fc8[56]) {
                        v88 = v4 + 1;
                        v87 = *(uint32_u *)v72;
                        *(uint32_u *)&local_bd8[1300] = v88;
                        v89 = (uint64_t)local_6b8 + (uint64_t)(uint32_t)v4 * 48;
                        *(uint32_u *)v89 = 0x7aaa9f60;
                        *(uint32_u *)(v89 + 4) = v87;
                        *(uint16_u *)(v89 + 8) = 7938;
                        *(uint8_t *)(v89 + 16) = *(uint32_u *)&local_fc8[80];
                        *(uint128_t *)(v89 + 32) = xmm0;
                        v90 = v64 + 1;
                        *(uint32_u *)&local_f28[4] = v90;
                        v91 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v64 * 12;
                        *(uint32_u *)v91 = 0x7aaa9f60;
                        *(uint32_u *)(v91 + 4) = v87;
                        *(uint16_u *)(v91 + 8) = 7938;
                        v92 = *(uint64_u *)&local_fc8[64];
                        v93 = v92 + 1;
                        *(uint32_u *)&local_da0[4] = v93;
                        v94 = (uint64_t)local_d98 + (uint64_t)v92 * 12;
                        *(uint32_u *)v94 = 0x7aaa9f60;
                        *(uint32_u *)(v94 + 4) = v87;
                        *(uint16_u *)(v94 + 8) = 7938;
                        v70 = v90;
                        v66 = v93;
                        v68 = v87;
                        v4 = v88;
                        v64 = v70;
                        goto L_b46;
                    }
                }
                v95 = *(uint32_u *)&local_fc8[56];
                v64 = v95;
                v66 = *(uint64_u *)&local_fc8[64];
            } else {
                if (__builtin_expect(!!(v61 != 0), 0)) {
                    v68 = *(uint8_t *)(((char *)(v72)) + 16);
                    *(uint64_u *)&local_f5c[11] = *(uint64_u *)(((char *)(v72)) + 24);
                    v96 = *(uint64_u *)(((char *)(v72)) + 17);
                    *(uint64_u *)&local_f5c[4] = v96;
                    v97 = 1;
                } else {
                    v97 = 0;
                    v68 = 0;
                }
                *(uint64_u *)&local_fc8[80] = v69;
                if ((uint32_t)v64 == *(uint32_u *)&local_fc8[56]) {
                    v98 = *(uint32_u *)&local_fc8[56];
                    v69 = *(uint64_u *)&local_fc8[80];
                    v64 = v98;
                    v66 = *(uint64_u *)&local_fc8[64];
                } else {
                    v99 = *(uint32_u *)v72;
                    v100 = (uint32_t)v4 + 1;
                    *(uint32_u *)&local_bd8[1300] = v100;
                    v101 = (uint64_t)local_6b8 + (uint64_t)(uint32_t)v4 * 48;
                    *(uint32_u *)v101 = 0x98e1750c;
                    *(uint32_u *)(v101 + 4) = v99;
                    *(uint16_u *)(v101 + 8) = 7936;
                    *(uint8_t *)(v101 + 16) = v97;
                    *(uint8_t *)(v101 + 32) = v68;
                    v102 = *(uint64_u *)&local_f5c[11];
                    *(uint64_u *)(v101 + 33) = *(uint64_u *)&local_f5c[4];
                    *(uint64_u *)(v101 + 40) = v102;
                    v104 = *(uint64_u *)&local_fc8[64];
                    v103 = v64 + 1;
                    *(uint32_u *)&local_f28[4] = v103;
                    v105 = (uint64_t)local_f20 + (uint64_t)(uint32_t)v64 * 12;
                    *(uint32_u *)v105 = 0x98e1750c;
                    *(uint32_u *)(v105 + 4) = v99;
                    *(uint16_u *)(v105 + 8) = 7936;
                    v106 = v104 + 1;
                    *(uint32_u *)&local_da0[4] = v106;
                    v107 = (uint64_t)local_d98 + (uint64_t)(uint32_t)v104 * 12;
                    *(uint32_u *)v107 = 0x98e1750c;
                    *(uint32_u *)(v107 + 4) = v99;
                    *(uint16_u *)(v107 + 8) = 7936;
                    v70 = v103;
                    v66 = v106;
                    v68 = v106;
                    v69 = *(uint64_u *)&local_fc8[80];
                    v4 = v100;
                    v64 = v70;
                }
            }
        L_b46:
            v62 = *(ptr_u *)&local_fc8[72];
            v67 = v67 + 32;
            if (v63 == v67) break;
        }
    } else {
        v70 = *(uint32_u *)&local_f28[4];
        v71 = 0;
        v69 = 0;
    }
    if (v70 != 0) {
        v108 = v1->f0x9c_32;
        if (sub_144d9fa40(v108) == 0) {
            sub_140e13ed0(v1);
            v109 = v1->f0x9c_32;
        } else {
            v109 = v108;
        }
        if ((uint8_t)sub_1450712c0(v109) != 0) {
            if (__builtin_expect(!!(a1->f0x1ff0_64 != 0), 0)) {
                ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(*(uint32_u *)&local_f28[4], local_f20, 0);
                sub_144db8f30(((struct class_14667a880 *)(local_c18)), ((struct s_140075a70_38 *)(*(uint64_u *)(a1->f0x1ff0_64 + 8))));
            } else {
                v110 = (struct s_1417f5470_36 *)sub_144f97130(72);
                if (v110 != NULL) {
                    sub_144f92480(v110);
                }
                ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(*(uint32_u *)&local_f28[4], local_f20, 1);
                sub_144db8f30(((struct class_14667a880 *)(local_c18)), v110);
                v111 = (struct s_1417f5470_37 *)sub_144f97130(64);
                if (v111 != NULL) {
                    sub_14521d3d0(v111, v110, 0, 0, 1);
                }
                a1->f0x1ff0_64 = (uint64_t)v111;
                v112 = atomic_add32((uint64_t)&v110->f0x20_32, 0xffffffff);
                if (__builtin_expect(!!(v112 == 1), 0)) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v110)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 72);
                }
            }
            v113 = (struct s_1417f5470_38 *)sub_1454e2570(v1->f0x9c_32);
            sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v113)) + (uint64_t)v113->f0x10_32 * 48 + 24)), 0xbf29a13c, ((struct s_140034e90_1 *)(a1->f0x1ff0_64)), 1);
        }
    }
    if (__builtin_expect(!!((uint32_t)v71 != 0), 0)) {
        v114 = v1->f0x9c_32;
        if (sub_144d9fa40(v114) != 0) {
            v115 = v114;
        } else {
            sub_140e13ed0(v1);
            v115 = v1->f0x9c_32;
        }
        v116 = sub_144d9fa40(v115);
        if (__builtin_expect(!!(v116 != 0), 0)) {
            v117 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v118 = (void *)(v116 + v117);
            v119 = *(uint8_t *)(((char *)(v118)) + 24);
            if (v119 != 30) {
                v120 = v119;
            } else {
                v121 = *(uint8_t *)(((char *)(v118)) + 25);
                if (v121 != 30) {
                    v120 = v121;
                } else {
                    v122 = *(uint8_t *)(((char *)(v118)) + 26);
                    if (v122 != 30) {
                        v120 = v122;
                    } else {
                        v123 = *(uint8_t *)(((char *)(v118)) + 27);
                        if (v123 != 30) {
                            v120 = v123;
                        } else {
                            v124 = *(uint8_t *)(((char *)(v118)) + 28);
                            if (v124 != 30) {
                                v120 = v124;
                            } else {
                                v125 = *(uint8_t *)(((char *)(v118)) + 29);
                                if (v125 == 30) goto L_b23;
                                v120 = v125;
                            }
                        }
                    }
                }
            }
            v126 = *(ptr_u *)(v116 + ((uint64_t)v120 << 3) + 160);
            if (v126 != NULL) {
                v127 = (uint32_t)v71;
                v128 = ((char *)(v126)) + 168;
                v129 = (v127 << 2) + (v127 << 4);
                v130 = 0;
                do {
                    v131 = (uint64_t)local_fc8 + v130;
                    if (*(uint8_t *)(v131 + 1028) == 1) {
                        sub_144f82240(((struct s_1400716e0_0 *)(v128)), ((uint64_t)*(uint32_u *)(v131 + 1016) << 32) | *(uint32_u *)(v131 + 1020), *(uint32_u *)(v131 + 1032), 2);
                    }
                    v130 = v130 + 20;
                } while (v129 != v130);
            }
        }
    }
L_b23:
    v132 = ((char *)((void *)a1)) + 8192;
    sub_145054ec0(((struct s_14019ab30_1 *)(v132)));
    v133 = *(uint32_u *)&local_da0[4];
    if (v133 != 0) {
        if ((uint8_t)sub_1450712c0(v1->f0x9c_32) != 0) {
            v134 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            v135 = *(uint8_t *)(v134 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v135 != 255) {
                v136 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v134 + ((uint64_t)v135 << 3) + 16)));
                if (v136 != NULL) {
                    ((struct class_146727740 *)((struct class_146727740 *)local_c18))->ctor_2(v133, local_d98, 1);
                    sub_14025ef10(v136, ((struct class_14667a880 *)(local_c18)), ((struct s_14019ab30_1 *)(v132)), 1);
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1ff0_64 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
        v137 = (uint32_t)v4;
        v138 = (v137 << 4) + (v137 << 5);
        v139 = 0;
        for (;;) {
            v140 = (uint64_t)local_fc8 + v139;
            if (*(uint8_t *)(v140 + 2336) == 1) {
                v141 = (struct s_1417f5470_37 *)a1->f0x1ff0_64;
                if (*(uint8_t *)(v140 + 2328) == 0) {
                    v142 = *(uint128_t *)(v140 + 2352);
                    v143 = *(uint32_u *)(v140 + 2320);
                    v144 = *(uint32_u *)(v140 + 2324);
                    v145 = v_fmul32x4(v142, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v146 = (v145 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v147 = v_ftosi_rtz32x4(v_fadd32x4(v145, v146));
                    v148 = v_sitof32x4(v147);
                    v149 = v_fmuladd32x4(v148, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v148, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v142, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v150 = v_fmul32x4(v149, v149);
                    v151 = v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v149);
                    v152 = v147 & u128(0x100000001, 0x100000001);
                    v153 = v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v154 = v_select32x4(v_eq32x4(v152, 0), v151, v153);
                    v155 = v_select32x4(v_sub32x4(0, v152), v151, v153);
                    v156 = v_select32x4(v_eq32x4(v_sub32x4(v147, v_eq32x4(v146, v146)) & u128(0x200000002, 0x200000002), 0), v155, v155 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v157 = v_select32x4(v_eq32x4(v147 & u128(0x200000002, 0x200000002), 0), v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v158 = (uint32_t)v156;
                    v159 = (uint32_t)v157;
                    v160 = v_shuffle32x4(v157, v156, 2, 2, 6, 6);
                    v161 = v_shuffle32x4(v156, v157, 2, 2, 6, 6);
                    local_f38 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v157, v156, 1, 1, 5, 5), v_shuffle32x4(v158, v158, 0, 0, 0, 0)), v_shuffle32x4(v160, v160, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v156, v157, 1, 1, 5, 5)), v_shuffle32x4(v161, v161, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
                    v162 = (struct s_1417f5470_39 *)v141->f0x8_64;
                    sub_140473180(((void *)(v141->f0x0_64)), ((void *)(v162->f0x0_64)), v162->f0x30_32, v143, v144, ((uint64_t)(&local_f38)));
                } else {
                    v163 = *(uint32_u *)(v140 + 2320);
                    v164 = *(uint32_u *)(v140 + 2324);
                    local_f48 = *(uint128_t *)(local_6b8 + v139 + 32);
                    v165 = (struct s_1417f5470_39 *)v141->f0x8_64;
                    sub_14013e470(((void *)(v141->f0x0_64)), ((void *)(v165->f0x0_64)), v165->f0x30_32, v163, v164, ((uint64_t)(&local_f48)));
                }
            }
            v139 = v139 + 48;
            if (v138 == v139) break;
        }
    }
    if ((uint32_t)v69 == 0) {
        return;
    }
    v166 = (uint32_t)v69;
    v167 = (v166 << 2) + (v166 << 4);
    v168 = 0;
    for (;;) {
        v169 = (uint64_t)local_fc8 + v168;
        if (*(uint8_t *)(v169 + 1676) == 1) {
            v170 = (struct s_1417f5470_37 *)a1->f0x1ff0_64;
            v171 = (struct s_1417f5470_39 *)v170->f0x8_64;
            sub_1400f9df0(((void *)(v170->f0x0_64)), ((void *)(v171->f0x0_64)), v171->f0x30_32, *(uint32_u *)(v169 + 1664), *(uint32_u *)(v169 + 1668), *(uint32_u *)(v169 + 1680));
        }
        v168 = v168 + 20;
        if (v167 == v168) break;
    }
    return;
}

void sub_1417f6410(struct s_1417f6410_0 *a1, struct s_1417f6410_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9, *v10, *v12, *v13;
    int32_t v2, v5, v11;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v1, 4) == 0), 0)) {
        if ((uint8_t)sub_1450e1330(v1, 37) == 0) goto L_b2;
    }
    v2 = a2->f0x4_32;
    v3 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x79f33b792deefadd;
    *(uint16_u *)(((char *)(v3)) + 16) = 7940;
    a2->f0x4_32 = v2 + 2;
    v4 = ((char *)((void *)a2)) + (uint64_t)(v2 + 1) * 12;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x6123b2562deefadd;
    *(uint16_u *)(((char *)(v4)) + 16) = 7940;
    v1 = (void *)a1->f0x28_64;
L_b2:
    if ((uint8_t)sub_1450e1330(v1, 4) != 0) {
        v5 = a2->f0x4_32;
        v6 = ((char *)((void *)a2)) + (uint64_t)v5 * 12;
        *(uint64_u *)(((char *)(v6)) + 8) = 0x9a8a8d342deefadd;
        *(uint16_u *)(((char *)(v6)) + 16) = 7940;
        v7 = ((char *)((void *)a2)) + (uint64_t)(v5 + 1) * 12;
        *(uint64_u *)(((char *)(v7)) + 8) = 0xb9c00512deefadd;
        *(uint16_u *)(((char *)(v7)) + 16) = 7940;
        v8 = ((char *)((void *)a2)) + (uint64_t)(v5 + 2) * 12;
        *(uint64_u *)(((char *)(v8)) + 8) = 0xc24b4c372deefadd;
        *(uint16_u *)(((char *)(v8)) + 16) = 7940;
        v9 = ((char *)((void *)a2)) + (uint64_t)(v5 + 3) * 12;
        *(uint64_u *)(((char *)(v9)) + 8) = 0xd824a8f12deefadd;
        *(uint16_u *)(((char *)(v9)) + 16) = 7940;
        a2->f0x4_32 = v5 + 5;
        v10 = ((char *)((void *)a2)) + (uint64_t)(v5 + 4) * 12;
        *(uint64_u *)(((char *)(v10)) + 8) = 0xafc53f202deefadd;
        *(uint16_u *)(((char *)(v10)) + 16) = 7940;
        v1 = (void *)a1->f0x28_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v1, 163) != 0), 0)) {
        v11 = a2->f0x4_32;
        v12 = ((char *)((void *)a2)) + (uint64_t)v11 * 12;
        *(uint64_u *)(((char *)(v12)) + 8) = 0x423f364d3bdb;
        *(uint16_u *)(((char *)(v12)) + 16) = 7938;
        a2->f0x4_32 = v11 + 2;
        v13 = ((char *)((void *)a2)) + (uint64_t)(v11 + 1) * 12;
        *(uint64_u *)(((char *)(v13)) + 8) = 0xac92364d3bdb;
        *(uint16_u *)(((char *)(v13)) + 16) = 7938;
    }
    sub_1417f65d0(a1->f0x754_32, ((void *)(a1->f0x758_64)), a2, a3); return;
}

void sub_1417f65d0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v3, 16)(v3, a3, a4);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
