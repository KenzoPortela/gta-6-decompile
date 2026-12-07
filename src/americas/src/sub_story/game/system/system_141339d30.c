#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1416f4200.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144e33280.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/camera/camera_14527b400.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/peds/peds_14534d620.h"
#include "americas/src/sub_story/game/scene/scene_145387fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"

int8_t sub_141339d30(void)
{
    sub_141339d40();
    return 1;
}

void sub_141339d40(void)
{
    uint8_t v1, v11, v13, v79, v103, v125, v126, v129;
    uint64_t v2, v4, v5, v6, v9, v16, v17, v18, v30, v32, v36, v38, v43, v45, v48, v58, v71, v73, v74,
        v75, v76, v78, v81, v82, v85, v88, v92, v96, v100, v101, v107, v111, v112, v117, v120, v127, v135,
        v136, v140, v142, v143, v145, v146;
    struct s_141339d40_33 *v3;
    struct s_141339d40_34 *v7;
    uint32_t v8, v10, v14, v21, v22, v23, v24, v26, v29, v33, v34, v39, v40, v47, v49, v51, v54, v55,
        v56, v59, v61, v63, v70, v72, v87, v89, v93, v95, v97, v98, v99, v102, v105, v106, v108, v115,
        v118, v123, v128;
    struct s_141339d40_35 *v12, *v132;
    bool v15, v57, v60, v65, v69, v86, v90, v94;
    struct s_141339d40_50 *v19;
    uint16_t v20, v138, v144, v150;
    void *v25, *v46, *v52, *v80, *v83, *v91, *v104, *v109, *v110, *v122, *v124, *v130, *v137, *v139, *v147,
        *v148, *v151;
    struct s_144fcc4b0_0 *v27;
    struct s_141339d40_51 *v28;
    struct s_141339d40_55 *v31;
    struct s_144f56fa0_0 *v35;
    struct s_141339d40_52 *v37;
    struct s_144f56fa0_0 *v41;
    struct s_141339d40_54 *v42;
    int32_t v44, v121, v134;
    struct s_141339d40_43 *v50;
    struct s_141339d40_37 *v53;
    int64_t v62, v64, v66, v67, v68;
    struct s_141339d40_44 *v77;
    struct s_141339d40_46 *v84;
    struct s_141339d40_58 *v113;
    struct s_141339d40_59 *v114;
    struct s_141339d40_60 *v116;
    struct s_141339d40_61 *v119;
    struct s_14534d620_1 *v131;
    struct s_141339d40_38 *v133;
    struct s_141339d40_48 *v141;
    struct s_141339d40_49 *v149;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[56];

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    sub_143374d40();
    v2 = (uint64_t)v1 * 24;
    *(uint16_u *)(g_149df7208 + v2) = 0;
    v3 = (void *)g_149df71f8 + v2;
    v3->f0x0_8 = 1;
    if (*(uint32_u *)&g_149df2494 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_149df2494, 0));
        return;
    }
    v4 = (uint64_t)v1 * 480;
    *(ptr_u *)&local_78[48] = (void *)&g_149df7200 + v2;
    local_b8 = v4;
    v5 = 0;
    do {
        v6 = sub_144e40400(*(uint32_u *)(g_149df2498 + (v5 << 2)));
        if (v6 == 0) goto continue_b67;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        local_98 = v6 + v4 + 3168;
        v7 = (struct s_141339d40_34 *)sub_145230430(v6);
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v9 = VCALL(v7, 21)(v7);
            local_bc = 0xffffffff;
            local_a8 = v6;
            if (v9 == 0) {
                v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            } else {
                v11 = v7->f0x30_8;
                if ((uint8_t)(((v6 & 0xffffffffffffff00) | v11) - 2) > 2) {
                    v10 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                } else {
                    v12 = (struct s_141339d40_35 *)v7->f0x28_64;
                    local_c8 = (uint64_t)v7;
                    if (v12 != NULL) {
                        v13 = v12->f0x138_8;
                        v14 = v12->f0x10_32;
                        v15 = v13 < 17;
                        if (v14 == (uint32_t)sub_144ee1290()) {
                            v16 = VCALL(v12, 31)(v12);
                            v7 = (struct s_141339d40_34 *)local_c8;
                            *(uint64_u *)&local_78[24] = v5;
                            if (v7->f0x30_8 != 3) {
                                if ((v15 & (uint8_t)((uint32_t)0x12002 >> (v13 & 0x1f))) == 0) {
                                    v4 = local_b8;
                                    v7 = (struct s_141339d40_34 *)local_c8;
                                    v10 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    local_bc = 0xffffffff;
                                    if (v16 == 0) goto L_b34;
                                    *(uint128_t *)local_78 = *(uint128_u *)v16;
                                    goto L_b34;
                                }
                                v17 = sub_144e34680(*(uint32_u *)(local_c8 + 156));
                                local_90 = v17;
                                if (v17 == 0) {
                                    return;
                                }
                                v18 = VCALL(v12, 31)(v12);
                                if (v18 == 0) {
                                    sub_140031d50(local_c8, local_78);
                                } else {
                                    *(uint128_t *)local_78 = *(uint128_u *)v18;
                                }
                                v19 = (struct s_141339d40_50 *)local_98;
                                v20 = v12->f0xb14_16;
                                v21 = v12->f0xb04_32;
                                v22 = v12->f0x854_32;
                                *(ptr_u *)&local_78[32] = v12;
                                v23 = v19->f0x1b8_32;
                                local_bc = v21;
                                v24 = (uint32_t)sub_1452f8e30(v22, v20, 0);
                                *(uint32_u *)&local_78[44] = v24;
                                if (v24 == 0) {
                                    v10 = 0;
                                    v4 = local_b8;
                                    v7 = (struct s_141339d40_34 *)local_c8;
                                    goto L_b34;
                                }
                                v25 = (void *)v19 + 120;
                                local_a0 = (uint64_t)v3;
                                v26 = 0;
                                do {
                                    v27 = *(ptr_u *)&local_78[32];
                                    *(uint32_u *)local_b0 = v26;
                                    v28 = (struct s_141339d40_51 *)sub_144fcc4b0(v27, v26, 0);
                                    if (v28 == NULL) goto continue_b94;
                                    v29 = v28->f0x14_32;
                                    if (v29 == 0) goto continue_b94;
                                    if (v23 == 0) {
                                        v30 = 0;
                                        do {
                                            v31 = *(ptr_u *)((void *)v28 + (v30 << 3) + 24);
                                            if (v31 == NULL) goto continue_b93;
                                            v32 = VCALL(v31, 13)(v31);
                                            v33 = v31->f0x48_32;
                                            v34 = v31->f0x4c_32;
                                            v35 = *(ptr_u *)(local_90 + 16);
                                            if ((uint32_t)v32 == 0) {
                                                sub_144f56fa0(v35, v33, v34, local_88);
                                            } else {
                                                sub_145387fb0(v35, v33, v34, local_88);
                                            }
                                        continue_b93:
                                            v30 = v30 + 1;
                                        } while (v29 != v30);
                                    } else {
                                        v36 = 0;
                                        do {
                                            v37 = *(ptr_u *)((void *)v28 + (v36 << 3) + 24);
                                            if (v37 == NULL) goto continue_b87;
                                            v38 = VCALL(v37, 13)(v37);
                                            v39 = v37->f0x48_32;
                                            v40 = v37->f0x4c_32;
                                            v41 = *(ptr_u *)(local_90 + 16);
                                            if ((uint32_t)v38 == 0) {
                                                v42 = (struct s_141339d40_54 *)sub_144f56fa0(v41, v39, v40, local_88);
                                                if (v42 == NULL) goto continue_b87;
                                                v43 = v42->f0x18_64;
                                            } else {
                                                v43 = sub_145387fb0(v41, v39, v40, local_88);
                                            }
                                            if (v43 == 0) goto continue_b87;
                                            v44 = 0;
                                            for (;;) {
                                                v45 = (int64_t)v44 << 5;
                                                v46 = v25 + v45;
                                                if (v43 == *(uint64_u *)v46) break;
                                                v47 = v44 + 1;
                                                if (v23 == v47) goto continue_b87;
                                                v44 = v47;
                                            }
                                            *(uint128_u *)(v46 + 8) = *(uint128_t *)local_78;
                                            v48 = VCALL(v37, 15)(v37, v45);
                                            *(uint32_u *)(v46 + 24) = local_bc;
                                            *(uint32_u *)(v46 + 28) = v48;
                                            v5 = *(uint64_u *)&local_78[24];
                                        continue_b87:
                                            v36 = v36 + 1;
                                        } while (v36 != v29);
                                    }
                                continue_b94:
                                    v49 = *(uint32_u *)local_b0 + 1;
                                    v26 = v49;
                                } while (v26 != *(uint32_u *)&local_78[44]);
                                v3 = (struct s_141339d40_33 *)local_a0;
                            } else {
                                if (*(uint8_t *)(local_a8 + 1067) != 1) {
                                    v50 = (struct s_141339d40_43 *)sub_144ee02a0(v12);
                                    v4 = local_b8;
                                    v10 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    if (v50->f0x48_64 == 0) {
                                        local_bc = 0xffffffff;
                                        v7 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b34;
                                    }
                                    v51 = v50->f0x50_32;
                                    local_bc = 0xffffffff;
                                    if (v51 == 0) {
                                        v7 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b34;
                                    }
                                    v7 = (struct s_141339d40_34 *)local_c8;
                                    if (v50->f0x54_32 == -1) goto L_b34;
                                    v52 = (void *)v50 + 72;
                                    *(uint128_t *)local_78 = *(uint128_u *)v52;
                                    goto L_b34;
                                }
                                v53 = (struct s_141339d40_37 *)local_98;
                                v4 = local_b8;
                                local_bc = 0xffffffff;
                                v54 = v53->f0x1b8_32;
                                if (v54 == 0) {
                                    v10 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
                                    goto L_b34;
                                }
                                v55 = *(uint32_u *)&g_149df7228;
                                for (;;) {
                                continue_b12:
                                    if ((v55 & 0x1ff0000) == 0) {
                                        v56 = atomic_cas32((uint64_t)&g_149df7228, v55, v55 + 1);
                                        v57 = v55 == v56;
                                        if (v55 == v56) break;
                                        v55 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                                    } else {
                                        v58 = v55;
                                        v59 = atomic_cas32((uint64_t)&g_149df7228, v55, v55 + 256);
                                        v60 = v55 == v59;
                                        if (v55 != v59) {
                                            v55 = v60 ? v58 : (uint64_t)v59;
                                            continue;
                                        }
                                        v61 = ((uint32_t)*(uint64_u *)&g_149df7230 >> 7) & 0xffffff;
                                        v62 = *(uint64_u *)&g_149df7230;
                                        v63 = v61;
                                        while (v63 != 0) {
                                            if (v62 < 4294967296) {
                                                pause();
                                                v62 = *(uint64_u *)&g_149df7230;
                                            } else {
                                                v64 = atomic_cas64((uint64_t)&g_149df7230, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                                                v65 = v62 == v64;
                                                v66 = v65 ? v62 : v64;
                                                if (v62 == v66) {
                                                    v55 = v58;
                                                    goto continue_b12;
                                                }
                                                v62 = v66;
                                            }
                                            v63 = v63 - 1;
                                        }
                                        v67 = *(uint64_u *)&g_149df7230;
                                        do {
                                            *(uint64_u *)local_88 = v67;
                                            for (; v67 <= 4294967295; v67 = *(uint64_u *)local_88) {
                                                if ((uint8_t)sub_140006180(&g_149df7230, 1, local_88) != 0) {
                                                    v55 = v58;
                                                    goto continue_b12;
                                                }
                                            }
                                            v68 = atomic_cas64((uint64_t)&g_149df7230, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                                            v69 = v67 == v68;
                                            v67 = v69 ? v67 : v68;
                                        } while (*(uint64_u *)local_88 != (uint64_t)v67);
                                        v55 = v58;
                                    }
                                }
                                v70 = *(uint32_u *)&g_149df7240;
                                if (v70 != 0) {
                                    v71 = local_a8;
                                    v72 = v70 - 1;
                                    v73 = ((v71 >> 33) ^ v71) * 0xff51afd7ed558ccd;
                                    v74 = ((v73 >> 33) ^ v73) * 0xc4ceb9fe1a85ec53;
                                    v75 = *(uint64_u *)&g_149df7248;
                                    v76 = ((uint32_t)(v74 >> 33) ^ (uint32_t)v74) & v72;
                                    v77 = (struct s_141339d40_44 *)(v75 + (v76 << 5));
                                    v78 = *(uint64_u *)v77;
                                    v79 = v78 != 0;
                                    if (v78 != 0 && v78 != local_a8) {
                                        v80 = (void *)(v75 + 32);
                                        do {
                                            v76 = (uint32_t)(((v76 << 5) + (uint64_t)v80 - v75) >> 5) & v72;
                                            v81 = v76 << 5;
                                            v77 = (struct s_141339d40_44 *)(v75 + v81);
                                            v82 = *(uint64_u *)v77;
                                            v79 = v82 != 0;
                                        } while (v82 != 0 && v82 != local_a8);
                                    }
                                    v5 = *(uint64_u *)&local_78[24];
                                    if (v79 == 0) {
                                        v77 = NULL;
                                    }
                                } else {
                                    v77 = NULL;
                                }
                                sub_140323580(&g_149df7228);
                                v83 = *(ptr_u *)(local_c8 + 40);
                                v84 = (struct s_141339d40_46 *)VCALL(v83, 36)(v83);
                                v85 = local_a8;
                                v86 = v77 == NULL;
                                if (v86) {
                                    if (v84 == NULL) goto L_b123;
                                    sub_143374240(v85, v84, local_c8);
                                } else {
                                    v84 = (struct s_141339d40_46 *)v77->f0x8_64;
                                    if (v84 == NULL) {
                                        v10 = 0;
                                        v4 = local_b8;
                                        v7 = (struct s_141339d40_34 *)local_c8;
                                        goto L_b34;
                                    }
                                }
                                local_90 = sub_1450a16e0(*(uint32_u *)(local_c8 + 156));
                                v87 = (uint32_t)sub_144e98420(v85);
                                if (v87 != 0) {
                                    v88 = sub_145037ab0();
                                    v89 = *(uint32_u *)&g_1487598bc;
                                    v90 = v89 == (uint32_t)v88 + 1;
                                    if (v90) {
                                        v91 = NULL;
                                    } else {
                                        v92 = v89;
                                        for (;;) {
                                            if ((int32_t)v92 > 0) goto continue_14133a506;
                                            v93 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v92, (uint32_t)(v92 - 1));
                                            v94 = (uint32_t)v92 == v93;
                                            if (v94) break;
                                        continue_14133a506:
                                            pause();
                                            v92 = *(uint32_u *)&g_1487598bc;
                                        }
                                        v91 = (void *)&g_1487598bc;
                                    }
                                    v95 = *(uint32_u *)&g_1487598c0;
                                    if (v95 == 0) {
                                        v96 = 0;
                                    } else {
                                        v97 = v95 - 1;
                                        v98 = ((v87 >> 16) ^ v87) * 0x85ebca6b;
                                        v99 = ((v98 >> 13) ^ v98) * 0xc2b2ae35;
                                        v100 = *(uint64_u *)&g_1487598c8;
                                        v101 = ((v99 >> 16) ^ v99) & v97;
                                        v102 = *(uint32_u *)(v100 + (v101 << 4));
                                        v103 = v102 != 0;
                                        if (v102 != 0 && v102 != v87) {
                                            v104 = (void *)(v100 + 16);
                                            *(ptr_u *)local_b0 = v104;
                                            for (;;) {
                                                v101 = (uint32_t)(((v101 << 4) + (uint64_t)v104 - v100) >> 4) & v97;
                                                v105 = *(uint32_u *)(v100 + (v101 << 4));
                                                v103 = v105 != 0;
                                                if (v105 == 0) break;
                                                v104 = *(ptr_u *)local_b0;
                                                if (v105 == v87) break;
                                            }
                                        }
                                        if (v103 == 0) {
                                            v96 = 0;
                                        } else {
                                            v96 = *(uint64_u *)(v100 + (v101 << 4) + 8);
                                        }
                                    }
                                    if (!v90) {
                                        v106 = atomic_add32((uint64_t)v91, 1);
                                    }
                                    v7 = (struct s_141339d40_34 *)local_c8;
                                    if (local_90 == 0 || v96 == 0) {
                                        v4 = local_b8;
                                    } else {
                                        if (v86) {
                                            v107 = 0;
                                        } else {
                                            v107 = v77->f0x18_16 != 0 ? (uint64_t)v77 + 16 : 0;
                                        }
                                        v108 = v84->f0x1c_32;
                                        v109 = (void *)local_98;
                                        if ((((v108 == 0) | v84->f0x3d_8) & 1) != 0) goto L_b123;
                                        local_90 = local_90 + 200;
                                        v110 = v109 + 120;
                                        *(uint64_u *)local_b0 = v107;
                                        v111 = 0;
                                        do {
                                            if ((int32_t)v84->f0x1c_32 <= (int32_t)v111) {
                                                v112 = 0;
                                            } else {
                                                v112 = *(uint32_u *)(v84->f0x20_64 + v111 * 272 + 16);
                                            }
                                            v113 = (struct s_141339d40_58 *)sub_1427a9f10(local_90, v112);
                                            if (v113 == NULL) goto L_b135;
                                            v114 = (struct s_141339d40_59 *)v113->f0x20_64;
                                            if (v114 == NULL) goto L_b135;
                                            v115 = v114->f0x8_32;
                                            if (v115 == 0) goto L_b135;
                                            v116 = (struct s_141339d40_60 *)v114->f0x0_64;
                                            v117 = (uint64_t)v115 << 3;
                                            do {
                                                if (v116->f0x4_16 != 0 || v116->f0x6_8 != 2) goto continue_14133a67a;
                                                v118 = v116->f0x0_32;
                                                if ((~v118 & 0x3fffff) == 0) break;
                                                v119 = *(ptr_u *)sub_14003b530(&g_14a92e700, v118);
                                                if (v119 == NULL) break;
                                                v120 = *(uint64_u *)v119->f0x30_64;
                                                if (v120 == 0) break;
                                                v121 = 0;
                                                for (;;) {
                                                    v122 = v110 + ((int64_t)v121 << 5);
                                                    if (v120 == *(uint64_u *)v122) break;
                                                    v123 = v121 + 1;
                                                    if (v54 == v123) goto L_b135;
                                                    v121 = v123;
                                                }
                                                *(uint64_u *)local_88 = 0;
                                                local_a0 = (uint64_t)v3;
                                                *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                                                v124 = *(ptr_u *)local_b0;
                                                if (v124 == NULL) {
                                                    v125 = *(uint8_t *)(v84->f0x10_64 + (v111 << 4) + 10);
                                                    v126 = v125;
                                                    v127 = sub_14527b400(v84->f0x90_64, (uint32_t)v111, (v125 & 0x12) == 16);
                                                } else {
                                                    v127 = sub_1427ba1d0(*(uint64_u *)(*(uint64_u *)v124 + (v111 << 3)));
                                                    v126 = *(uint8_t *)(v84->f0x10_64 + (v111 << 4) + 10);
                                                }
                                                v128 = *(uint16_u *)v127;
                                                *(uint64_u *)&local_78[32] = v127 + 2;
                                                v129 = (v126 & 8) >> 3;
                                                *(uint32_u *)&local_78[24] = v128;
                                                v130 = (void *)local_c8;
                                                v131 = (struct s_14534d620_1 *)VCALL(v130, 21)(v130);
                                                sub_14534d620(local_88, v131, *(uint64_u *)&local_78[32], *(uint32_u *)&local_78[24], v129);
                                                v3 = (struct s_141339d40_33 *)local_a0;
                                                *(uint128_u *)(v122 + 8) = *(uint128_u *)local_88;
                                                break;
                                            continue_14133a67a:
                                                v116 = (void *)v116 + 8;
                                                v117 = v117 - 8;
                                            } while (v117 != 0);
                                        L_b135:
                                            v111 = v111 + 1;
                                        } while (v111 != v108);
                                        v7 = (struct s_141339d40_34 *)local_c8;
                                        v4 = local_b8;
                                    }
                                    v10 = 0;
                                    goto L_b34;
                                }
                            }
                        L_b123:
                            v10 = 0;
                            v4 = local_b8;
                            v7 = (struct s_141339d40_34 *)local_c8;
                            goto L_b34;
                        }
                        v7 = (struct s_141339d40_34 *)local_c8;
                    }
                    v10 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    local_bc = 0xffffffff;
                    if (v11 == 3) {
                        v4 = local_b8;
                    } else {
                        sub_140031d50(local_c8, local_78);
                        v7 = (struct s_141339d40_34 *)local_c8;
                        v4 = local_b8;
                    }
                L_b34:
                    if (*(uint64_u *)local_78 == 0) {
                        if (v7->f0x30_8 == 3) {
                            v132 = (struct s_141339d40_35 *)v7->f0x28_64;
                            v133 = (struct s_141339d40_38 *)VCALL(v132, 35)(v132);
                            if (v133 == NULL) {
                                v7 = (struct s_141339d40_34 *)local_c8;
                            } else {
                                local_a0 = (uint64_t)v3;
                                v134 = v133->f0x198_32;
                                if (v134 == 0) {
                                    v3 = (struct s_141339d40_33 *)local_a0;
                                    v7 = (struct s_141339d40_34 *)local_c8;
                                } else {
                                    *(uint32_u *)local_b0 = v10;
                                    v135 = (int64_t)v134 << 3;
                                    v136 = 0;
                                    do {
                                        v137 = *(ptr_u *)((void *)v133 + v136 + 376);
                                        v138 = *(uint16_u *)v137;
                                        v139 = v137 + 2;
                                        v140 = sub_1400b6b80(*(uint64_u *)(local_c8 + 32));
                                        sub_144e33280(*(uint64_u *)(*(uint64_u *)(class_1462e6510__vf36((struct class_1462e6510 *)local_c8) + 128) + 64), local_78, (uint32_t)v140, v139, v138);
                                        v7 = (struct s_141339d40_34 *)local_c8;
                                        v136 = v136 + 8;
                                    } while (v135 != v136);
                                    v3 = (struct s_141339d40_33 *)local_a0;
                                    v10 = *(uint32_u *)local_b0;
                                    v4 = local_b8;
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_140740490(v7) != 0) {
                v141 = (struct s_141339d40_48 *)sub_144e929d0(*(uint32_u *)(v7->f0x20_64 + 92));
                if (v141 == NULL) {
                    v142 = 0;
                } else {
                    v142 = v141->f0x60_64;
                }
                v143 = sub_1416f4200(v142, 1);
                if (v143 != 0) {
                    v3->f0x0_8 = 0;
                    v144 = v3->f0x10_16;
                    if (v144 != v3->f0x12_16) {
                        v145 = v144;
                    } else {
                        sub_145beafb0(*(uint64_u *)&local_78[48], (uint64_t)v144 + 16, v144);
                        v145 = v3->f0x10_16;
                    }
                    v146 = local_a8;
                    v147 = (void *)v3->f0x8_64;
                    v3->f0x10_16 = v145 + 1;
                    v148 = v147 + ((uint32_t)(uint16_t)v145 << 4);
                    *(uint64_u *)v148 = v146;
                    *(uint64_u *)(v148 + 8) = v143;
                }
            }
            if ((uint8_t)v10 == 0) goto continue_b67;
            v8 = local_bc;
        }
        v149 = (struct s_141339d40_49 *)local_98;
        *(uint128_u *)((void *)v149 + 128) = *(uint128_t *)local_78;
        v149->f0x90_32 = v8;
        v149->f0x94_32 = 0;
    continue_b67:
        v5 = v5 + 1;
    } while (v5 < *(uint32_u *)&g_149df2494);
    if ((v3->f0x0_8 & 1) == 0) {
        v150 = v3->f0x10_16;
        if (v150 != 0) {
            v151 = *(ptr_u *)*(uint64_u *)&local_78[48];
            sub_1403d6fa0(v151, v151 + ((uint32_t)v150 << 4), v150);
        }
        v3->f0x0_8 = 1;
    }
    (void)(atomic_xchg32((uint64_t)&g_149df2494, 0));
    return;
}
