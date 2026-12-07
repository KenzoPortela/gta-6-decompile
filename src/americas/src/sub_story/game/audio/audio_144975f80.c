#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144975f80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/scene/scene_140d1fc40.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/scene/scene_1421316a0.h"
#include "americas/src/sub_story/game/physics/physics_143868140.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"

void sub_144975f80(uint64_t a1, struct s_144975f80_1 *a2, void *a3)
{
    void *v1, *v8, *v20, *v31, *v71, *v87, *v140;
    uint64_t v2, v4, v6, v7, v10, v11, v13, v15, v17, v26, v28, v32, v55, v57, v82, v84, v135, v137, v184;
    struct s_144975f80_32 *v3;
    struct s_144e25a70_0 *v5;
    struct s_144975f80_33 *v9;
    struct s_144975f80_34 *v12, *v24;
    struct s_144975f80_36 *v14;
    struct s_144975f80_52 *v16;
    uint32_t v18, v29, v78, v85, v138;
    uint8_t v19, v30, v86, v139;
    uint128_t v21, v22, v23, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v73, v74, v75, v76, v77, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183;
    struct s_144975f80_39 *v25;
    struct s_144975f80_53 *v27;
    struct s_144975f80_41 *v33;
    v256_t v37;
    float v58, v131, v185, v186;
    struct s_144975f80_43 *v79;
    struct s_144975f80_44 *v80;
    struct s_144975f80_47 *v81;
    struct s_144975f80_55 *v83;
    struct s_144975f80_48 *v132;
    struct s_144975f80_49 *v133;
    struct s_144e161e0_0 *v134;
    struct s_144975f80_57 *v136;
    uint64_t local_288;
    uint8_t local_280[9];
    uint8_t local_268[9];
    uint8_t local_250[16];
    uint8_t local_240[24];
    uint8_t local_228[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[210];

    local_288 = a1;
    v1 = (void *)a2->f0x10_64;
    *(ptr_u *)&local_240[16] = a3;
    v2 = sub_144e62f00(v1);
    v3 = (struct s_144975f80_32 *)a2->f0x0_64;
    *(uint64_u *)&local_240[8] = v2;
    v4 = sub_141209310(v3->f0x68_64, v3->f0x7a_8);
    v5 = *(ptr_u *)&local_240[8];
    *(uint64_u *)&local_250[8] = v4;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)&local_240[16];
        sub_14540c4c0(v5, local_250, *(uint32_u *)(v8 + ((int64_t)*(int32_u *)(g_14669a060 + v6) << 2)));
        sub_14540c4c0(v5, local_240, *(uint32_u *)(v8 + ((int64_t)*(int32_u *)(g_14669a070 + v6) << 2)));
        sub_1406a2ab0(local_280, *(uint64_u *)local_240);
        sub_1406a2ab0(local_268, *(uint64_u *)local_250);
        v9 = *(ptr_u *)local_280;
        if (v9 == NULL || *(uint64_u *)local_268 == 0) {
            v10 = v7 << 2;
            if (*(uint16_u *)(local_288 + v10 + 2) == 0) goto continue_b20;
            v11 = local_288 + v10;
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, *(uint32_u *)v11);
            *(uint32_u *)v11 = 0;
        } else {
            v12 = (struct s_144975f80_34 *)v9->f0x20_64;
            v13 = v7 < 2 ? (uint64_t)8 : 28;
            if (v12 != NULL) {
                if ((v12->f0x26e_8 & 2) == 0) {
                    v14 = (struct s_144975f80_36 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v9->f0x30_64 + 24));
                } else {
                    v15 = sub_1401c0010(v9, *(uint16_u *)(*(uint64_u *)(v9->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
                    v16 = *(ptr_u *)local_280;
                    if (v16 == NULL) {
                        v17 = 0;
                    } else {
                        v18 = v16->f0x10_32;
                        v17 = v18 + (v18 == 0);
                    }
                    v19 = (uint8_t)sub_145022f60(v12, ((uint64_t)(uint16_t)v15 << 32) | v17 | 0xffff000000000000);
                    if (v19 == 255) {
                        v9 = *(ptr_u *)local_280;
                        v14 = (struct s_144975f80_36 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v9->f0x30_64 + 24));
                    } else {
                        v9 = *(ptr_u *)local_280;
                        v20 = *(ptr_u *)((void *)v12 + ((uint64_t)v19 << 3) + 1048);
                        if (v20 == NULL) {
                            v14 = (struct s_144975f80_36 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v9->f0x30_64 + 24));
                        } else {
                            v14 = v20 + 16;
                        }
                    }
                }
            } else {
                v14 = (struct s_144975f80_36 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(v9->f0x30_64 + 24));
            }
            v21 = *(uint128_t *)((void *)v14 + 288);
            v22 = v14->f0x12c_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (struct s_144975f80_34 *)v9->f0x20_64;
            if (v24 != NULL) {
                if ((v24->f0x26e_8 & 2) == 0) {
                    v25 = (struct s_144975f80_39 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                } else {
                    v26 = sub_1401c0010(v9, *(uint16_u *)(*(uint64_u *)(v9->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_280[8] * 432 + 386));
                    v27 = *(ptr_u *)local_280;
                    if (v27 == NULL) {
                        v28 = 0;
                    } else {
                        v29 = v27->f0x10_32;
                        v28 = v29 + (v29 == 0);
                    }
                    v30 = (uint8_t)sub_145022f60(v24, ((uint64_t)(uint16_t)v26 << 32) | v28 | 0xffff000000000000);
                    if (v30 == 255) {
                        v25 = (struct s_144975f80_39 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                    } else {
                        v31 = *(ptr_u *)((void *)v24 + ((uint64_t)v30 << 3) + 1048);
                        if (v31 == NULL) {
                            v25 = (struct s_144975f80_39 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
                        } else {
                            v25 = v31 + 16;
                        }
                    }
                }
            } else {
                v25 = (struct s_144975f80_39 *)((uint64_t)*(uint8_t *)&local_280[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_280 + 48) + 24));
            }
            v32 = v7 << 2;
            v33 = (struct s_144975f80_41 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), *(uint32_u *)(local_288 + v32));
            if (v33 == NULL) {
                v34 = v_fadd32x4(v21, v21);
                v35 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v36 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v37 = *(v256_t *)&g_146174240;
                v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                v40 = v_fmuladd32x4(v_fneg32x4(v23), v39, v_fmul32x4(v35, v34));
                v41 = v_fmuladd32x4(v36, v34, v_fmul32x4(v38, v23));
                v42 = v25->f0x14c_32;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fneg32x4(v_fmuladd32x4(v35, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v45 = *(uint128_t *)((void *)v25 + 320);
                *(uint32_u *)local_1c8 = 15;
                *(uint16_u *)&local_1c8[4] = 257;
                *(uint8_t *)&local_1c8[6] = 0;
                *(uint8_t *)&local_1c8[42] = 0;
                *(uint16_u *)&local_1c8[40] = 256;
                v46 = v_fadd32x4(v45, v45);
                v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                v50 = v_fmuladd32x4(v47, v46, v_fmul32x4(v49, v43));
                v51 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
                v52 = v_fmuladd32x4(v51, v43, v_fmul32x4(v48, v46));
                v53 = v_fmuladd32x4(v51, v47, v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v54 = v_shuffle32x4(v53, v_shuffle32x4(v50, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_1c8[32] = 0x3f80000000000000;
                *(uint8_t *)&local_1c8[44] = 0;
                *(uint64_u *)&local_1c8[48] = 0x461c4000;
                v55 = *(uint64_u *)local_250;
                v56 = v_shuffle32x4(v50, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint64_u *)&local_1c8[64] = 0;
                *(uint64_u *)&local_1c8[72] = 0x3f800000;
                *(v256_u *)&local_1c8[80] = v37;
                *(uint64_u *)&local_1c8[112] = 0x7f7fffff00000000;
                *(uint64_u *)&local_1c8[120] = 0;
                *(uint32_u *)&local_1c8[128] = 0x7f7fffff;
                *(uint16_u *)&local_1c8[208] = 1;
                *(uint64_u *)&local_1c8[16] = v55;
                v57 = *(uint64_u *)&local_250[8];
                *(uint128_t *)&local_1c8[176] = v_shuffle32x4(v44, v_shuffle32x4(v41, v40, 0, 5, 2, 3), 4, 5, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_1c8[192] = v_shuffle32x4(v41, v_shuffle32x4(v40, v44, 0, 5, 2, 3), 4, 5, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v58 = *(float_u *)(v57 + v13);
                v59 = (uint128_t)as_u32(v58 * 0.005555555f);
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = (uint128_t)as_u32(v58 * 0.008726646f);
                v62 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v63 = v_sitof32x4(v62);
                v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
                v65 = v_fmul32x4(v64, v64);
                v66 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
                v67 = v62 & u128(0x100000001, 0x100000001);
                v68 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v69 = v_select32x4(v_eq32x4(v67, 0), v66, v68);
                v70 = v_select32x4(v_sub32x4(0, v67), v66, v68);
                v71 = *(ptr_u *)&g_14a95dee0;
                *(uint64_u *)&local_1c8[8] = *(uint64_u *)local_240;
                v72 = v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint128_t *)&local_1c8[144] = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v54), v72, 0, 1, 2, 7);
                v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                v75 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                v76 = v_fmuladd32x4(v75, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v74, v_shuffle32x4(v56, v56, 2, 0, 5, 7))));
                v77 = v_fadd32x4(v76, v76);
                *(uint128_t *)&local_1c8[160] = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74)), v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_fneg32x4(v56)));
                sub_141236280(v71 + 0x20ba0, local_228, local_1c8);
                v78 = *(uint32_u *)local_228;
                v33 = (struct s_144975f80_41 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v78);
                *(uint32_u *)(local_288 + v32) = v78;
            }
            v79 = *(ptr_u *)local_268;
            v80 = (struct s_144975f80_44 *)v79->f0x20_64;
            if (v80 != NULL) {
                if ((v80->f0x26e_8 & 2) == 0) {
                    v81 = (struct s_144975f80_47 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                } else {
                    v82 = sub_1401c0010(v79, *(uint16_u *)(*(uint64_u *)(v79->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_268[8] * 432 + 386));
                    v83 = *(ptr_u *)local_268;
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v85 = v83->f0x10_32;
                        v84 = v85 + (v85 == 0);
                    }
                    v86 = (uint8_t)sub_145022f60(v80, ((uint64_t)(uint16_t)v82 << 32) | v84 | 0xffff000000000000);
                    if (v86 == 255) {
                        v81 = (struct s_144975f80_47 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                    } else {
                        v87 = *(ptr_u *)((void *)v80 + ((uint64_t)v86 << 3) + 1048);
                        if (v87 == NULL) {
                            v81 = (struct s_144975f80_47 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                        } else {
                            v81 = v87 + 16;
                        }
                    }
                }
            } else {
                v81 = (struct s_144975f80_47 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
            }
            if (v81->f0x8c_8 != 1) {
                sub_140d1fc40(local_268, local_1c8);
                sub_140d1f410(local_268, local_228);
                v88 = *(uint128_t *)local_1c8;
                v89 = *(uint128_t *)local_228;
                v90 = *(uint128_t *)&local_228[16];
                v91 = *(uint128_t *)&local_228[32];
                v92 = *(uint128_t *)&local_1c8[16];
                v93 = *(uint128_t *)&local_1c8[32];
                v94 = v_shuffle32x4(v_fmul32x4(v89, v88), 0, 0, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v91, v88), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v90, v88), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v98 = v_shuffle32x4(v_fmul32x4(v89, v92), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_shuffle32x4(v_fmul32x4(v91, v92), 0, 0, 1, 2, 7);
                v101 = v_shuffle32x4(v_fmul32x4(v90, v92), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v100, v103, 0, 2, 4, 6), v_shuffle32x4(v100, v103, 1, 3, 5, 7));
                v106 = v_shuffle32x4(v_fmul32x4(v89, v93), 0, 0, 1, 2, 7);
                v107 = v_shuffle32x4(v_fmul32x4(v90, v93), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v95, 0, 2, 4, 6), v_shuffle32x4(v107, v95, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v94, v96, 0, 2, 4, 6), v_shuffle32x4(v94, v96, 1, 3, 5, 7));
                v110 = v_shuffle32x4(v_fmul32x4(v91, v93), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v106, v110, 0, 2, 4, 6), v_shuffle32x4(v106, v110, 1, 3, 5, 7));
                v113 = v_fadd32x4(v_shuffle32x4(v94, v101, 0, 2, 4, 6), v_shuffle32x4(v94, v101, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v108, v99, 0, 2, 4, 6), v_shuffle32x4(v108, v99, 1, 3, 5, 7));
                v115 = v_fadd32x4(v_shuffle32x4(v113, v112, 0, 2, 4, 6), v_shuffle32x4(v113, v112, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v118 = v_shuffle32x4(v115, v115, 0, 1, 7, 4);
                v119 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v112, v105, 0, 2, 4, 6), v_shuffle32x4(v112, v105, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v109, v103, 0, 2, 4, 6), v_shuffle32x4(v109, v103, 1, 3, 5, 7)), 2, 0, 5, 4);
                v120 = v_fadd32x4(v_shuffle32x4(v115, v115, 1, 3, 4, 5), v_shuffle32x4(v116, v116, 1, 2, 7, 5));
                v121 = v_fadd32x4(v119, v114);
                v122 = v_fsub32x4(v119, v114);
                v123 = v_fadd32x4(v120, v118);
                v124 = v_shuffle32x4(v121, v122, 4, 1, 2, 3);
                v125 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v118, v120), v123, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v126 = rsqrtps(v125);
                v127 = v_shuffle32x4(v121, v122, 0, 5, 2, 3);
                v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v129 = (uint32_t)v128;
                v130 = (uint32_t)v_fcmp_olt32x4(0, v123);
                local_1d8 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 3, 3, 7, 7), v_shuffle32x4(v122, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v103, v117) & v_fcmp_olt32x4(v104, v117), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v121, v122, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v103, v104), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v127, v127, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v124, v124, 0, 2, 5, 4), v125, 4, 1, 2, 3)))));
                v131 = as_f32((uint32_t)sub_1402d2730(&local_1d8));
            } else {
                v132 = *(ptr_u *)local_268;
                v133 = (struct s_144975f80_49 *)v132->f0x20_64;
                if (v133 != NULL) {
                    if ((v133->f0x26e_8 & 2) == 0) {
                        v134 = (struct s_144e161e0_0 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                    } else {
                        v135 = sub_1401c0010(v132, *(uint16_u *)(*(uint64_u *)(v132->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_268[8] * 432 + 386));
                        v136 = *(ptr_u *)local_268;
                        if (v136 == NULL) {
                            v137 = 0;
                        } else {
                            v138 = v136->f0x10_32;
                            v137 = v138 + (v138 == 0);
                        }
                        v139 = (uint8_t)sub_145022f60(v133, ((uint64_t)(uint16_t)v135 << 32) | v137 | 0xffff000000000000);
                        if (v139 == 255) {
                            v134 = (struct s_144e161e0_0 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                        } else {
                            v140 = *(ptr_u *)((void *)v133 + ((uint64_t)v139 << 3) + 1048);
                            if (v140 == NULL) {
                                v134 = (struct s_144e161e0_0 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                            } else {
                                v134 = v140 + 16;
                            }
                        }
                    }
                } else {
                    v134 = (struct s_144e161e0_0 *)((uint64_t)*(uint8_t *)&local_268[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_268 + 48) + 24));
                }
                sub_140d1fc40(local_268, local_1c8);
                sub_140d1f410(local_268, local_228);
                v141 = *(uint128_t *)local_1c8;
                v142 = *(uint128_t *)local_228;
                v143 = *(uint128_t *)&local_228[16];
                v144 = *(uint128_t *)&local_228[32];
                v145 = *(uint128_t *)&local_1c8[16];
                v146 = *(uint128_t *)&local_1c8[32];
                v147 = v_shuffle32x4(v_fmul32x4(v142, v141), 0, 0, 1, 2, 7);
                v148 = v_shuffle32x4(v_fmul32x4(v144, v141), 0, 0, 1, 2, 7);
                v149 = v_shuffle32x4(v_fmul32x4(v143, v141), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v151 = v_shuffle32x4(v_fmul32x4(v142, v145), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = v_shuffle32x4(v_fmul32x4(v144, v145), 0, 0, 1, 2, 7);
                v154 = v_shuffle32x4(v_fmul32x4(v143, v145), 0, 0, 1, 2, 7);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v158 = v_fadd32x4(v_shuffle32x4(v153, v156, 0, 2, 4, 6), v_shuffle32x4(v153, v156, 1, 3, 5, 7));
                v159 = v_shuffle32x4(v_fmul32x4(v142, v146), 0, 0, 1, 2, 7);
                v160 = v_shuffle32x4(v_fmul32x4(v143, v146), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v160, v148, 0, 2, 4, 6), v_shuffle32x4(v160, v148, 1, 3, 5, 7));
                v162 = v_fadd32x4(v_shuffle32x4(v147, v149, 0, 2, 4, 6), v_shuffle32x4(v147, v149, 1, 3, 5, 7));
                v163 = v_shuffle32x4(v_fmul32x4(v144, v146), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = v_fadd32x4(v_shuffle32x4(v159, v163, 0, 2, 4, 6), v_shuffle32x4(v159, v163, 1, 3, 5, 7));
                v166 = v_fadd32x4(v_shuffle32x4(v147, v154, 0, 2, 4, 6), v_shuffle32x4(v147, v154, 1, 3, 5, 7));
                v167 = v_fadd32x4(v_shuffle32x4(v161, v152, 0, 2, 4, 6), v_shuffle32x4(v161, v152, 1, 3, 5, 7));
                v168 = v_fadd32x4(v_shuffle32x4(v166, v165, 0, 2, 4, 6), v_shuffle32x4(v166, v165, 1, 3, 5, 7));
                v169 = v_fadd32x4(v_shuffle32x4(v165, v166, 0, 2, 4, 6), v_shuffle32x4(v165, v166, 1, 3, 5, 7));
                v170 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                v171 = v_shuffle32x4(v168, v168, 0, 1, 7, 4);
                v172 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v165, v158, 0, 2, 4, 6), v_shuffle32x4(v165, v158, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v162, v156, 0, 2, 4, 6), v_shuffle32x4(v162, v156, 1, 3, 5, 7)), 2, 0, 5, 4);
                v173 = v_fadd32x4(v_shuffle32x4(v168, v168, 1, 3, 4, 5), v_shuffle32x4(v169, v169, 1, 2, 7, 5));
                v174 = v_fadd32x4(v172, v167);
                v175 = v_fsub32x4(v172, v167);
                v176 = v_fadd32x4(v173, v171);
                v177 = v_shuffle32x4(v174, v175, 4, 1, 2, 3);
                v178 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v171, v173), v176, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v179 = rsqrtps(v178);
                v180 = v_shuffle32x4(v174, v175, 0, 5, 2, 3);
                v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v182 = (uint32_t)v181;
                v183 = (uint32_t)v_fcmp_olt32x4(0, v176);
                local_1e8 = v_select32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), v_shuffle32x4(v175, v178, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v156, v170) & v_fcmp_olt32x4(v157, v170), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v174, v175, 1, 0, 6, 6), v178, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v156, v157), v_fmul32x4(v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v180, v180, 1, 2), v178, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v177, v177, 0, 2, 5, 4), v178, 4, 1, 2, 3)))));
                v131 = as_f32((uint32_t)sub_14543bc00(v134, &local_1e8));
            }
            v184 = *(uint64_u *)&local_250[8] + v13;
            v185 = *(float_u *)(v184 + 16);
            v186 = (v185 - v131) * *(float_u *)(v184 + 12);
            v33->f0xf0_f32 = f32_fma(*(float_u *)(v184 + 4), 0.017453292f, v186);
            VCALL(v33, 0)(v33, v185);
            v33->f0xf4_f32 = f32_fma(0.017453292f, *(float_u *)(v184 + 8), v186);
            VCALL(v33, 0)(v33);
        }
    continue_b20:
        sub_1406a2840(local_268);
        sub_1406a2840(local_280);
        v6 = v6 + 4;
        v7 = v7 + 1;
    } while (v7 != 4);
    return;
}
