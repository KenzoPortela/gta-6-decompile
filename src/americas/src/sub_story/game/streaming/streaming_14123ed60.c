#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/weapons/weapons_1409774a0.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/network/network_1441fa5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed6d0.h"
#include "americas/src/sub_story/game/task/ai_145a64ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04ab0.h"

void sub_14123ed60(struct s_14123ed60_0 *a1, struct s_14123ed60_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v7, v10, v18, v29, v31, v49, v60, v104, v106, v108, v113, v118, v122, v125, v126, v128,
        v129, v130, v133, v140, v144, v146, v148, v149, v152, v159, v160, v163;
    void *v2, *v3, *v8, *v20, *v98;
    uint128_t v4, v5, v6, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v50, v61, v62,
        v63, v64, v66, v67, v68, v69, v70, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v102, v103, v105, v142, v143, v147;
    uint32_t v9, v26, v39, v47, v53, v71, v72, v114, v115, v117, v119, v123, v134, v135, v138, v154;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v17, v136, v153;
    struct s_14123ed60_33 *v19, *v21;
    struct s_144f65500_0 *v22;
    struct s_14123ed60_35 *v23, *v38;
    struct s_14123ed60_36 *v24;
    uint8_t v25, v52, v54, v55, v58, v65, v124, v127, v141, v145, v155;
    struct s_14123ed60_37 *v27;
    struct s_1450bc1b0_1 *v28;
    struct s_14123ed60_38 *v30;
    struct s_14123ed60_42 *v48;
    bool v51;
    float v56, v73, v87, v161;
    struct s_144f7ab60_0 *v57;
    struct s_14528cc90_0 *v59;
    struct s_14123ed60_47 *v99;
    struct s_14123ed60_48 *v100;
    struct s_14123ed60_49 *v101;
    struct s_14123ed60_50 *v107, *v109, *v110, *v120;
    struct s_14123ed60_51 *v111;
    struct s_14123ed60_52 *v112, *v116;
    struct s_14123ed60_53 *v121;
    struct s_14123ed60_55 *v131;
    struct s_14123ed60_57 *v132, *v137;
    struct s_14123ed60_58 *v139;
    struct s_14123ed60_60 *v150;
    struct s_14123ed60_62 *v151;
    struct s_14123ed60_63 *v156;
    struct s_1450bc1b0_0 *v157, *v162;
    struct s_14123ed60_64 *v158;
    uint8_t local_f5e;
    uint8_t local_f5d;
    uint8_t local_f5c[4];
    uint8_t local_f58[8];
    uint32_t local_f4c;
    uint8_t local_f48[32];
    uint8_t local_f28[32];
    uint8_t local_f08[80];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    if (sub_1450ea1c0() != (uint64_t)a1) {
        v1 = sub_144e74830();
        if ((uint8_t)sub_144e6be10(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_145b04ab0() != 0) {
        return;
    }
    v2 = (void *)a1 + 2616;
    v3 = (void *)a1 + 2528;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(0, v5));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    v8 = (void *)a1 + 2544;
    *(uint128_t *)v8 = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
    sub_1450bc1b0(v2, 0);
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_1451ae520(local_e48);
    if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
        memcpy(local_958, local_e48, 1264);
    } else {
        v9 = *(uint32_u *)&local_e48[36];
        *(v256_u *)local_958 = *(v256_u *)local_e48;
        *(uint64_u *)&local_958[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_958[32] = v9;
            }
            memcpy(local_930, local_e20, v10);
            *(uint32_u *)&local_958[36] = v9;
        }
        v11 = *(v256_u *)&local_e20[1024];
        v12 = *(v256_u *)&local_e20[1101];
        v13 = *(v256_u *)&local_e20[1088];
        *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
        v14 = *(v256_u *)&local_e20[1144];
        *(v256_u *)&local_930[1101] = v12;
        *(v256_u *)&local_930[1088] = v13;
        *(v256_u *)&local_930[1024] = v11;
        v15 = *(v256_u *)&local_e20[1176];
        *(v256_u *)local_4b8 = v14;
        v16 = *(v256_u *)&local_e20[1192];
        *(v256_u *)&local_4b8[32] = v15;
        *(v256_u *)&local_4b8[48] = v16;
    }
    *(uint64_u *)&local_e48[16] = 0;
    *(ptr_u *)local_958 = local_4b8;
    *(uint128_t *)local_e48 = 0;
    *(uint64_u *)&local_e48[24] = 0x20ffffffff;
    *(uint32_u *)&local_e48[32] = 0;
    *(uint8_t *)&local_e48[36] = 0;
    *(ptr_u *)&local_4b8[376] = local_e48;
    sub_144ec6720();
    v17 = *(uint16_u *)&local_e48[28];
    v18 = (uint32_t)v17 << 6;
    v19 = (struct s_14123ed60_33 *)sub_144f97130(v18);
    if (v17 != 0 && v19 != NULL) {
        v20 = (void *)v19 + v18;
        v21 = v19;
        do {
            *(v256_u *)((void *)v21 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v21 = v256(0, 0, 0, 0);
            v21->f0x20_64 = 0xffffffff00000000;
            v21->f0x28_16 = 0xffff;
            v21 = (void *)v21 + 64;
        } while (v21 != v20);
    }
    *(ptr_u *)local_e48 = v19;
    sub_144ec6670();
    v22 = *(ptr_u *)local_958;
    *(uint8_t *)&local_e48[36] = 1;
    sub_144f65500(v22, *(uint64_u *)local_e48, *(uint16_u *)&local_e48[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e48;
    *(uint64_u *)&local_930[1104] = 0x200000;
    *(uint64_u *)&local_930[1096] = 0x4200e1934c2;
    *(uint64_u *)&local_930[1112] = 0;
    *(uint8_t *)&local_930[1129] = 1;
    v23 = (struct s_14123ed60_35 *)sub_14520d610();
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_14123ed60_36 *)sub_144efd1d0(v23, 0);
        if (v24 != NULL) {
            v25 = v24->f0x30_8;
            do {
                if (v25 == 2 && (uint8_t)(v24->f0xfa_8 - 12) < 3) goto L_b23;
                v24 = (struct s_14123ed60_36 *)sub_144de6230(v24->f0x9c_32);
                if (v24 == NULL) goto L_b23;
                v26 = v24->f0x30_32;
                v25 = v26;
            } while (((uint32_t)28 >> (v26 & 0x1f)) & 1);
            v24 = NULL;
        }
    }
L_b23:
    sub_1450bc1b0(v2, v24);
    v27 = (struct s_14123ed60_37 *)a1->f0x910_64;
    if (v27 != NULL) {
        v28 = (struct s_1450bc1b0_1 *)VCALL(v27, 4)(v27);
        *(ptr_u *)&local_f28[24] = (void *)a1 + 2624;
        if (v28 != NULL && a1->f0xa40_64 == 0) {
            sub_1450bc1b0(v2, v28);
        }
    } else {
        *(ptr_u *)&local_f28[24] = (void *)a1 + 2624;
    }
    v29 = *(uint64_u *)(a1->f0x910_64 + 600);
    *(uint64_u *)local_f48 = v29;
    *(uint64_u *)&local_f48[8] = 0;
    v30 = (struct s_14123ed60_38 *)a1->f0x918_64;
    if (v30 != NULL) {
        v31 = v30->f0x258_64;
        *(uint64_u *)local_f48 = v31;
        if (v29 != v31) {
            *(uint64_u *)&local_f48[8] = v29;
        } else {
            v29 = 0;
        }
        v32 = *(uint128_t *)v3;
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        v35 = v_fadd32x4(v34, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
        v36 = v_fadd32x4(v34, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, 0) & v_fcmp_ole32x4(0, v36)) & 7) == 0) {
            *(uint128_t *)v3 = *(uint128_t *)((void *)v30 + 80);
        } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v36)) & 7) == 0) {
            *(uint128_t *)v3 = *(uint128_t *)((void *)v30 + 80);
        }
        if (v29 != 0) goto L_b40;
    }
    v29 = *(uint64_u *)(sub_144f820f0() + 488);
    *(uint64_u *)&local_f48[8] = v29;
    if (v29 == 0) {
        if ((uint8_t)sub_1409774a0(*(uint64_u *)(sub_140350420() + 32)) == 0) {
            v29 = sub_144f96b80();
            *(uint64_u *)&local_f48[8] = v29;
        } else {
            v29 = *(uint64_u *)&local_f48[8];
        }
    }
L_b40:
    v37 = *(uint128_t *)v3;
    v38 = *(ptr_u *)local_f48;
    v39 = 2 - (uint32_t)(v29 == 0);
    if (v38 != NULL) {
        v23 = v38->f0x30_8 == 3 ? v38 : v23;
    }
    v40 = *(uint128_t *)a2;
    v41 = *(uint32_u *)(a1->f0x270_64 + 320);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)&local_f08[64] = v37;
    v43 = v_shuffle32x4(v_fmuladd32x4(v42, v40, v37), *(uint128_u *)&local_f08[64], 0, 1, 2, 7);
    v44 = v_fround_rtz32x4(v_fmul32x4(v43, v5));
    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v46 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v44, u128(0xc2000000c2000000, 0xc2000000c2000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43), 0, 1, 2, 7);
    *(uint128_t *)local_f28 = v46;
    *(uint128_t *)v8 = *(uint128_t *)local_f28;
    if (v23 != NULL) {
        *(ptr_u *)&local_f48[16] = v2;
        v47 = v23->f0x9c_32;
        *(uint32_u *)local_f58 = v39;
        v48 = (struct s_14123ed60_42 *)sub_1450bd950(v47);
        v49 = sub_144e6ea40(v47);
        v50 = *(uint128_t *)((void *)v23 + 112);
        v51 = v49 != 0;
        v52 = *(uint8_t *)(sub_1458ed6d0() + 52);
        v53 = (__clobbered_rcx & 0xffffffffffffff00) | v52;
        v54 = (v52 & 2) >> 1;
        local_f5d = v54;
        if (((v48 != NULL) & v51 & v52) != 1) {
            *(uint32_u *)local_f5c = v53;
            v55 = v53;
            v56 = 0.0f;
        } else {
            v57 = (struct s_144f7ab60_0 *)sub_140677150((void *)v48 + 1840);
            v58 = v48->f0x1d80_8;
            *(uint32_u *)local_f5c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v58 == 255) {
                v55 = v53;
                v56 = 0.0f;
            } else {
                local_f5e = v52;
                v59 = (struct s_14528cc90_0 *)sub_14528cc50((void *)v48 + (uint64_t)v58 * 24 + 1904);
                if (v59 == NULL) {
                    v55 = local_f5e;
                    v56 = 0.0f;
                } else {
                    v60 = sub_14528cc90(v59);
                    if (v57 == NULL) {
                        v56 = 0.0f;
                        v55 = local_f5e;
                    } else {
                        v55 = local_f5e;
                        if ((uint8_t)v60 == 0) {
                            v56 = 0.0f;
                        } else {
                            v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v50);
                            local_e78 = v62;
                            sub_144f7ac70(v57, local_f08, &local_e78);
                            v63 = *(uint128_t *)local_f08;
                            sub_144f7ab60(v57, &local_eb8);
                            v64 = local_eb8 ^ u128(0x8000000080000000, 0x8000000080000000);
                            local_e88 = v64;
                            if ((uint8_t)sub_140ea71e0(&local_e88) == 0) {
                                *(uint32_u *)local_f5c = 0;
                                v65 = 0;
                                v56 = 0.0f;
                            } else {
                                v66 = v_fsub32x4(v62, v63);
                                local_e58 = v64;
                                v67 = v_fmul32x4(v66, v66);
                                v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                local_e68 = *(uint128_t *)a2;
                                v69 = sub_1454a7a90(&local_e68, &local_e58);
                                v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v71 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), 0x3e800000) & (uint32_t)v_fcmp_olt32x4(insert128(v70, as_u32(f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v69))), 0, 32), 0x3f490fdb);
                                *(uint32_u *)local_f5c = v71;
                                if (((uint8_t)v71 & 1) != 0) {
                                    v56 = 1.25f;
                                } else {
                                    v56 = 0.0f;
                                }
                                v65 = v54 & *(uint8_t *)local_f5c;
                            }
                            local_f5d = v65;
                        }
                    }
                }
            }
        }
        v72 = v23->f0x9c_32;
        v73 = *(float_u *)(sub_144e63d10(v72) + 2632);
        v74 = *(uint128_t *)a2;
        *(uint128_t *)&local_f08[48] = v50;
        v75 = (uint128_t)as_u32(v73 + 1.1920929e-7f);
        v76 = v_shuffle32x4(v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v50), *(uint128_u *)&local_f08[48], 0, 1, 2, 7);
        v77 = *(uint128_t *)v3;
        v78 = v_fround_rtz32x4(v_fmul32x4(v76, v5));
        v79 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
        v80 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v78, u128(0xc2000000c2000000, 0xc2000000c2000000), v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v76), 0, 1, 2, 7);
        *(uint128_t *)&local_f08[32] = v_sub16x8(v80, v77);
        v81 = v_shuffle32x4(v_fsub32x4(v80, v77), *(uint128_u *)&local_f08[32], 0, 1, 2, 7);
        *(uint128_t *)&local_f08[16] = v77;
        v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v83 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v81), v74), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = (uint128_t)as_u32(v56 + f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))), 0.0f));
        v86 = v_shuffle32x4(v_fmuladd32x4(v74, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v77), *(uint128_u *)&local_f08[16], 0, 1, 2, 7);
        v87 = *(float_u *)(sub_144e63d10(v72) + 2632);
        if ((uint8_t)sub_144f862d0() == 0) {
            v88 = v_fround_rtz32x4(v_fmul32x4(v86, v5));
            v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            v90 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v88, u128(0xc2000000c2000000, 0xc2000000c2000000), v86), 4, 5, 2, 3), v_add16x8(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), 0, 1, 2, 7);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v92 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v90);
            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v94 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v93, v93, 1, 3), v46);
            v95 = v_fsub32x4(v92, v94);
            v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            if (1000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)))) {
                v98 = (void *)sub_144febb80(local_958);
                local_ea8 = v94;
                local_e98 = v92;
                sub_1451ae4b0(v98, &local_e98, &local_ea8);
                sub_1451ae770(local_958, local_f48, *(uint32_u *)local_f58, 0);
                *(uint64_u *)&local_930[1104] = 0x200000;
                if ((uint8_t)sub_1400d0610(local_958, 0) != 0) {
                    v99 = (struct s_14123ed60_47 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_e48 + 32));
                    v100 = *(ptr_u *)local_e48;
                    v101 = *(ptr_u *)&g_14abbf348;
                    v102 = *(uint128_t *)v100;
                    v103 = v_fround_rtz32x4(v_fmul32x4(v102, v5));
                    v104 = v_truncsats32to16x4(v_ftosi_rtz32x4(v103));
                    v105 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v103, u128(0xc2000000c2000000, 0xc2000000c2000000), v102), 4, 5, 2, 3), ((uint128_t)v104 << 64) | v104, 0, 1, 2, 4);
                    *(uint128_t *)local_f28 = v105;
                    v106 = v100->f0x20_64;
                    v107 = (struct s_14123ed60_50 *)v101->f0x28_64;
                    v108 = (uint32_t)v106 >> 16;
                    v109 = (void *)v107 + ((uint32_t)(uint16_t)v106 << 4);
                    if (*(uint16_u *)((void *)v109 + 8) != (uint16_t)(v106 >> 16)) {
                        v110 = NULL;
                    } else {
                        v111 = *(ptr_u *)v109;
                        if (v111 == NULL) {
                            v110 = NULL;
                            v107 = v109;
                        } else {
                            v107 = (struct s_14123ed60_50 *)v111->f0x8_64;
                            v112 = (struct s_14123ed60_52 *)v107->f0x20_64;
                            if (v112 == NULL) {
                                v110 = NULL;
                            } else {
                                v113 = v106 >> 32;
                                if ((uint16_t)(v106 >> 32) == 0xfffe) {
                                    v114 = v106 >> 48;
                                    v110 = (struct s_14123ed60_50 *)VCALL(v112, 9)(v112, v114 != 0xffff ? v114 : 0);
                                    v107 = v110;
                                    v108 = __clobbered_rdx;
                                } else if (v112->f0x10_8 != 6) {
                                    v115 = v106 >> 48;
                                    v110 = (struct s_14123ed60_50 *)VCALL(v112, 9)(v112, v115 != 0xffff ? v115 : 0);
                                    v107 = v110;
                                    v108 = __clobbered_rdx;
                                } else {
                                    v107 = (struct s_14123ed60_50 *)sub_1403dc2f0(v111, v113);
                                    if ((uint16_t)(uint64_t)v107 != 0xffff && (uint16_t)(uint64_t)v107 < v112->f0x9a_16) {
                                        v107 = (struct s_14123ed60_50 *)(uint64_t)(uint16_t)(uint64_t)v107;
                                        v116 = *(ptr_u *)(v112->f0x70_64 + ((uint64_t)v107 << 3));
                                        if (v116 != NULL) {
                                            v117 = v106 >> 48;
                                            v110 = (struct s_14123ed60_50 *)VCALL(v116, 9)(v116, v117 != 0xffff ? v117 : 0);
                                            v107 = v110;
                                            v108 = __clobbered_rdx;
                                            goto L_b73;
                                        }
                                    }
                                    v110 = NULL;
                                    v108 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                L_b73:
                    if (v99 == NULL) {
                        v118 = 0;
                        v119 = 0;
                    } else if (v99->f0x30_8 != 4) {
                        v119 = 0;
                        v118 = ((uint64_t)v107 & 0xffffffffffffff00) | (uint8_t)(v99->f0x30_8 == 2);
                    } else {
                        v120 = (struct s_14123ed60_50 *)sub_144e8f2f0(v99, &g_149a62620);
                        if ((uint8_t)(uint64_t)v120 == 0) {
                            v108 = __clobbered_rdx;
                            v119 = 0;
                        } else {
                            v121 = *(ptr_u *)&g_14a9b33c0;
                            v122 = v121->f0x10_64 & (uint64_t)v110;
                            if (v122 >= v121->f0x18_32) {
                                v122 = 0;
                            }
                            v108 = v121->f0x20_64;
                            v123 = ((uint32_t)(uint64_t)v110 >> 26) & 1;
                            v120 = (struct s_14123ed60_50 *)(((uint64_t)v123 & 0xffffffffffffff00) | ((uint8_t)v123 | *(uint8_t *)(v108 + v121->f0x1c_32 * v122 + 136)));
                            v119 = (uint32_t)(uint64_t)v120;
                        }
                        v118 = ((uint64_t)v120 & 0xffffffffffffff00) | (uint8_t)(v99->f0x30_8 == 2);
                    }
                    v124 = a5;
                    *(ptr_u *)local_f58 = v99;
                    *(uint32_u *)&local_f48[28] = v118;
                    if (((uint8_t)v119 & 1) != 0 || (uint8_t)v118 != 0) {
                        if (*(uint16_u *)&local_e48[30] == 0) {
                            v125 = 0;
                        } else {
                            local_f5e = v55;
                            local_f4c = v119;
                            v126 = 32;
                            v127 = 0;
                            v125 = 0;
                            for (;;) {
                                v128 = *(uint64_u *)(*(uint64_u *)local_e48 + v126);
                                v129 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v128 << 4);
                                if (*(uint16_u *)(v129 + 8) != (uint16_t)(v128 >> 16)) {
                                    v130 = 0;
                                } else {
                                    v131 = *(ptr_u *)v129;
                                    if (v131 == NULL) {
                                        v130 = 0;
                                    } else {
                                        v132 = *(ptr_u *)(v131->f0x8_64 + 32);
                                        if (v132 == NULL) {
                                            v130 = 0;
                                        } else {
                                            v133 = v128 >> 32;
                                            if ((uint16_t)(v128 >> 32) == 0xfffe) {
                                                v134 = v128 >> 48;
                                                v130 = VCALL(v132, 9)(v132, v134 == 0xffff ? 0 : v134);
                                            } else if (v132->f0x10_8 != 6) {
                                                v135 = v128 >> 48;
                                                v130 = VCALL(v132, 9)(v132, v135 == 0xffff ? 0 : v135);
                                            } else {
                                                v136 = (uint16_t)sub_1403dc2f0(v131, v133);
                                                if (v136 == 0xffff) {
                                                    v130 = 0;
                                                    goto L_b102;
                                                }
                                                if (v136 >= v132->f0x9a_16) {
                                                    v130 = 0;
                                                    goto L_b102;
                                                }
                                                v137 = *(ptr_u *)(v132->f0x70_64 + ((uint64_t)v136 << 3));
                                                if (v137 == NULL) {
                                                    v130 = 0;
                                                    goto L_b102;
                                                }
                                                v138 = v128 >> 48;
                                                v130 = VCALL(v137, 9)(v137, v138 == 0xffff ? 0 : v138);
                                            }
                                        }
                                    }
                                }
                            L_b102:
                                v139 = *(ptr_u *)&g_14a9b33c0;
                                v140 = v139->f0x10_64 & v130;
                                if (v140 >= v139->f0x18_32) {
                                    v140 = 0;
                                }
                                v141 = *(uint8_t *)(v139->f0x20_64 + v139->f0x1c_32 * v140 + 136);
                                if (((~v127 | v141) & 1) == 0 && v130 != v139->f0x210_64) {
                                    v118 = *(uint64_u *)local_e48;
                                    v142 = *(uint128_t *)(v118 + (v125 << 6));
                                    v143 = v_fround_rtz32x4(v_fmul32x4(v142, v5));
                                    v144 = v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
                                    v105 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v143, u128(0xc2000000c2000000, 0xc2000000c2000000), v142), 4, 5, 2, 3), ((uint128_t)v144 << 64) | v144, 0, 1, 2, 4);
                                    *(uint128_t *)local_f28 = v105;
                                    break;
                                }
                                v118 = *(uint16_u *)&local_e48[30];
                                v127 = v127 | v141;
                                v125 = v125 + 1;
                                if (v125 >= v118) {
                                    v125 = 0;
                                    break;
                                }
                                v126 = v126 + 64;
                            }
                            v119 = local_f4c;
                            v55 = local_f5e;
                            v124 = a5;
                        }
                        v145 = (uint32_t)v125 != 0;
                        v118 = (v118 & 0xffffffffffffff00) | v145;
                        if (((~(uint8_t)v119 | v145) & 1) == 0) {
                            *(uint128_t *)local_f28 = v46;
                            v125 = 0;
                            v105 = v46;
                        }
                    } else {
                        v125 = 0;
                    }
                    v146 = (uint32_t)v125;
                    if ((((v55 >> 2) | *(uint8_t *)local_f5c) & v124) == 1) {
                        local_eb8 = v92;
                        v147 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_f08 = v_fmuladd32x4(v_shuffle64x2(v147, v147, 1, 3), 0x4200000042000000, v105);
                        v118 = sub_1441fa5e0(&local_eb8, local_f08);
                        if ((uint8_t)v118 != 0) goto L_b43;
                        if (*(uint64_u *)local_f58 != 0) {
                            v118 = *(uint64_u *)local_f58;
                            if (*(uint8_t *)(v118 + 48) == 4) {
                                v118 = sub_144e258f0(*(uint64_u *)local_f58);
                                if (v118 != 0 && (*(uint8_t *)(v118 + 250) & 8) != 0) {
                                    v148 = *(uint64_u *)(*(uint64_u *)local_e48 + (v146 << 6) + 32);
                                    v149 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v148 << 4);
                                    if (*(uint16_u *)(v149 + 8) != (uint16_t)(v148 >> 16)) goto L_b43;
                                    v150 = *(ptr_u *)v149;
                                    if (v150 == NULL) goto L_b43;
                                    v151 = *(ptr_u *)(v150->f0x8_64 + 32);
                                    if (v151 == NULL) goto L_b43;
                                    v152 = v148 >> 32;
                                    if ((uint16_t)(v148 >> 32) != 0xfffe && v151->f0x10_8 == 6) {
                                        v153 = (uint16_t)sub_1403dc2f0(v150, v152);
                                        if (v153 == 0xffff || v153 >= v151->f0x9a_16) goto L_b43;
                                        v151 = *(ptr_u *)(v151->f0x70_64 + ((uint64_t)v153 << 3));
                                        if (v151 == NULL) goto L_b43;
                                    }
                                    v154 = v148 >> 48;
                                    v118 = VCALL(v151, 9)(v151, v154 != 0xffff ? v154 : 0);
                                    if (!((v118 >> 48) & 1)) goto L_b43;
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)&local_f48[28] == 0) {
                        v155 = 1;
                    } else {
                        v156 = *(ptr_u *)local_f58;
                        v155 = (uint8_t)(v156->f0xfa_8 - 15) < 253;
                    }
                    v157 = *(ptr_u *)&local_f48[16];
                    v158 = *(ptr_u *)*(uint64_u *)&local_f28[24];
                    if (v158 != NULL && v158->f0x30_8 == 2) {
                        if ((v155 | ((uint8_t)(v158->f0xfa_8 - 15) < 253)) == 0) {
                            v159 = sub_140830a60(v158->f0x9c_32);
                            v160 = sub_140830a60(*(uint32_u *)(*(uint64_u *)local_f58 + 156));
                            v157 = *(ptr_u *)&local_f48[16];
                            if (v159 == v160) {
                                sub_1450bc1b0(v157, *(uint64_u *)local_f58);
                            }
                        }
                    }
                    v161 = as_f32((uint32_t)v42) * *(float_u *)(*(uint64_u *)local_e48 + (v146 << 6) + 44);
                    if (local_f5d != 0) {
                        if (1.0f > v161) {
                            if (0.35f > a2->f0x8_f32) goto L_b43;
                        }
                    }
                    if (v87 > v161) goto L_b43;
                    if ((uint8_t)a4 == 0) {
                        sub_140741a40(a1, local_f28);
                        goto L_b69;
                    }
                    sub_1450bc1b0(v157, 0);
                    sub_140741a40(a1, local_f28);
                    goto L_b69;
                }
            }
        }
        if ((uint8_t)a4 == 0) {
            sub_140741a40(a1, local_f28);
            goto L_b69;
        }
        v162 = *(ptr_u *)&local_f48[16];
        sub_1450bc1b0(v162, 0);
        sub_140741a40(a1, local_f28);
        goto L_b69;
    }
L_b43:
    sub_145a64d90(a1);
L_b69:
    sub_144e510e0(local_e48);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v163 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v163 && v163 != 0) {
        sub_144d9c130(v163);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}
