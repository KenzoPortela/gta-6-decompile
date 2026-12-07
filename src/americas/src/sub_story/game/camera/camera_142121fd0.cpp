#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142121fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_14173f020.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/physics/physics_14487acb0.h"
#include "americas/src/sub_story/game/script/script_14487aea0.h"
#include "americas/src/sub_story/game/script/script_14487af00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/network_1458a8d30.h"

int32_t class_1466899e0::vf48()
{
    uint64_t v1, v5, v6, v7, v13, v15, v49, v50, v51, v52, v54, v55, v57, v105, v144;
    struct s_142121fd0_33 *v2;
    struct s_142121fd0_34 *v3;
    uint32_t v4, v9, v11;
    struct s_14487aea0_0 *v8;
    struct s_142121fd0_36 *v10;
    struct s_142121fd0_35 *v12, *v14, *v16, *v53, *v56, *v58, *v59, *v106, *v145;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164;
    void *v48, *v60, *v61, *v64, *v65, *v104, *v143;
    struct s_142121fd0_39 *v62, *v63;
    struct s_140f0a560_0 *v165;
    struct s_142121fd0_37 *v166;
    uint8_t local_a08[16];
    uint128_t local_9f8;
    uint8_t local_9e8[64];
    uint128_t local_9a8;
    uint8_t local_998[16];
    uint8_t local_988[16];
    uint8_t local_978[16];
    uint8_t local_968[16];
    uint8_t local_958[1584];
    uint8_t local_328[572];

    v1 = sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    v2 = (struct s_142121fd0_33 *)this->f0x8_64;
    v3 = (struct s_142121fd0_34 *)sub_144f93d60(v2->f0x74_32, ((void *)(v2->f0x78_64)), 11);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x188_32;
    if (v4 == 4) {
        this->f0x164_32 = v1;
        sub_1454f86a0(((struct s_140005030_32 *)(local_9e8)), *(uint32_u *)(this->f0x48_64 + 96), 0);
        if (this->f0x186_16 == 0) {
            v5 = 0;
        } else {
            v6 = 32;
            v5 = 0;
            v7 = 0;
            for (;;) {
                v8 = (struct s_14487aea0_0 *)sub_14540d1f0(*(uint32_u *)(this->f0x168_64 + v6));
                v5 = (v5 & 0xffffffffffffff00) | 1;
                if (v8 == NULL) break;
                if ((uint8_t)sub_14487aea0(v8, *(uint64_u *)local_9e8) == 0) break;
                v7 = v7 + 1;
                if (v7 >= this->f0x186_16) {
                    v5 = 0;
                    break;
                }
                v6 = v6 + 64;
            }
        }
        v9 = v3->f0x8_32;
        if (v9 != 0) {
            sub_1402499a0(((struct class_1463cd830 *)(this->f0x48_64)), local_958, v9, 1, 0);
            v10 = ((struct s_140049600_0 *)(*(ptr_u *)local_958));
            if (v10 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 5) {
                    sub_145228090(v10, (uint32_t)v5, 1);
                }
            }
        }
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 360)));
    } else if (v4 == 0) {
        v11 = this->f0x164_32;
        if (v11 == 0 || v11 + this->f0x160_32 >= (uint32_t)v1) {
            v12 = ((struct s_142121fd0_35 *)(*(ptr_u *)(this->f0x8_64 + 104)));
            if (v12 != NULL) {
                v13 = VCALL(v12, 0)(v12, 0xc31e8875);
                v14 = ((struct s_142121fd0_35 *)(*(ptr_u *)(this->f0x8_64 + 104)));
                v15 = *(uint64_u *)v14->f0x0_64;
                if ((uint8_t)v13 != 0) {
                    v16 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(v14, 0xc31e8875)   == 0 ? NULL : v14;
                    v17 = *(uint128_t *)&v16->f0x20_32;
                    VCALL(v16, 4)(v16, local_968);
                    local_9a8 = v17;
                    sub_1458a8d30(((struct s_1458a8d30_0 *)(local_9e8)), local_968, &local_9a8);
                    sub_14487acb0(this, local_958, __noarg, __noarg);
                    v18 = *(uint128_t *)local_958;
                    v19 = *(uint32_u *)&local_958[12];
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = *(uint128_t *)&local_958[32];
                    v22 = *(uint128_t *)&local_958[16];
                    v23 = *(uint32_u *)&local_9e8[48];
                    *(uint32_u *)&local_958[1552] = 0;
                    v24 = v_fadd32x4(v18, v18);
                    v25 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                    v26 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                    v29 = *(uint32_u *)&local_9e8[8];
                    v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v20));
                    v31 = v_fmuladd32x4(v_fneg32x4(v20), v28, v_fmul32x4(v25, v24));
                    v32 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v33 = *(uint32_u *)&local_9e8[24];
                    v34 = *(uint32_u *)&local_9e8[36];
                    v35 = *(uint32_u *)&local_9e8[40];
                    v36 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3), v21);
                    v37 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3), v21);
                    v38 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3), v21);
                    v39 = *(uint32_u *)&local_9e8[4];
                    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v41 = *(uint32_u *)local_9e8;
                    v42 = *(uint32_u *)&local_9e8[16];
                    v43 = *(uint32_u *)&local_9e8[20];
                    v44 = *(uint32_u *)&local_9e8[32];
                    v45 = *(uint32_u *)&local_9e8[56];
                    v46 = *(uint32_u *)&local_9e8[52];
                    *(uint128_t *)local_9e8 = v_fmuladd32x4(v37, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
                    *(uint128_t *)&local_9e8[16] = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                    *(uint128_t *)&local_9e8[32] = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                    *(uint128_u *)&local_958[1560] = 0;
                    *(ptr_u *)&local_958[1576] = local_328;
                    *(uint32_u *)&local_958[1568] = 6;
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_328[568] = 0;
                    *(uint128_t *)&local_9e8[48] = v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v22))));
                    sub_14173f020(((struct s_14129fec0_0 *)(local_958)));
                    v47 = *(uint128_t *)&v16->f0x30_32;
                    v48 = (void *)sub_144febb80(local_958);
                    local_9f8 = v47;
                    sub_14010a730(v48, local_9e8, &local_9f8);
                    v49 = (uint64_t)local_958;
                    v50 = (uint64_t)local_328;
                    v51 = 128;
                } else {
                    v52 = ((fn_t)v15)(v14, 0x38da06a2);
                    v53 = ((struct s_142121fd0_35 *)(*(ptr_u *)(this->f0x8_64 + 104)));
                    v54 = *(uint64_u *)v53->f0x0_64;
                    if ((uint8_t)v52 == 0) {
                        v55 = ((fn_t)v54)(v53, 0x55c9b570);
                        v56 = ((struct s_142121fd0_35 *)(*(ptr_u *)(this->f0x8_64 + 104)));
                        v57 = *(uint64_u *)v56->f0x0_64;
                        if ((uint8_t)v55 == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v57))(v56, 0x5b7e886d)   == 0) {
                                return 5;
                            }
                            v58 = ((struct s_142121fd0_35 *)(*(ptr_u *)(this->f0x8_64 + 104)));
                            v59 = ((uint8_t (*)(FD_ANYARGS))VCALL(v58, 0))(v58, 0x5b7e886d)   != 0 ? v58 : NULL;
                            if (v59->f0x10_16 != 2) goto L_b23;
                            *(uint64_u *)local_a08 = 2;
                            *(ptr_u *)&local_a08[8] = local_978;
                            VCALL(v59, 19)(v59, local_a08);
                            v60 = *(ptr_u *)*(uint64_u *)&local_a08[8];
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 0))(v60, 0x38da06a2)   == 0) goto L_b23;
                            v61 = *(ptr_u *)(*(uint64_u *)&local_a08[8] + 8);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 0))(v61, 0x38da06a2)   == 0) goto L_b23;
                            v62 = ((struct s_14003b570_1 *)(*(ptr_u *)*(uint64_u *)&local_a08[8]));
                            v63 = ((uint8_t (*)(FD_ANYARGS))VCALL(v62, 0))(v62, 0x38da06a2)   == 0 ? NULL : v62;
                            v64 = *(ptr_u *)(*(uint64_u *)&local_a08[8] + 8);
                            v65 = ((uint8_t (*)(FD_ANYARGS))VCALL(v64, 0))(v64, 0x38da06a2)   == 0 ? NULL : v64;
                            VCALL(v63, 4)(v63, local_988);
                            VCALL(v65, 4)(v65, local_998);
                            v66 = v63->f0x20_32;
                            v67 = *(uint32_u *)local_988;
                            v68 = *(uint32_u *)&local_988[4];
                            v69 = *(uint32_u *)&local_988[8];
                            sub_14487acb0(this, local_958, __noarg, __noarg);
                            v70 = *(uint128_t *)local_958;
                            v71 = *(uint32_u *)&local_958[12];
                            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                            v73 = *(uint128_t *)&local_958[16];
                            v74 = *(uint128_t *)&local_958[32];
                            v75 = v_fadd32x4(v70, v70);
                            v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                            v77 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                            v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                            v80 = v_fmuladd32x4(v77, v75, v_fmul32x4(v78, v72));
                            v81 = v_fmuladd32x4(v_fneg32x4(v72), v79, v_fmul32x4(v76, v75));
                            v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v83 = v_fmul32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v74);
                            v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v85 = *(uint32_u *)local_998;
                            v86 = *(uint32_u *)&local_998[4];
                            v87 = *(uint32_u *)&local_998[8];
                            *(uint128_t *)local_988 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3), v74), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v83, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3), v74), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v73))));
                            sub_14487acb0(this, local_958, __noarg, v83);
                            v88 = *(uint128_t *)local_958;
                            v89 = *(uint32_u *)&local_958[12];
                            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                            v91 = *(uint128_t *)&local_958[32];
                            v92 = *(uint128_t *)&local_958[16];
                            *(uint32_u *)&local_958[1552] = 0;
                            v93 = v_fadd32x4(v88, v88);
                            v94 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                            v95 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
                            v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                            v97 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                            v98 = v_fmuladd32x4(v95, v93, v_fmul32x4(v96, v90));
                            v99 = v_fmuladd32x4(v_fneg32x4(v90), v97, v_fmul32x4(v94, v93));
                            v100 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v94, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_u *)&local_958[1560] = 0;
                            *(ptr_u *)&local_958[1576] = local_328;
                            *(uint32_u *)&local_958[1568] = 6;
                            *(uint64_u *)&local_328[48] = 128;
                            *(uint32_u *)&local_328[568] = 0;
                            *(uint128_t *)local_998 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), v91), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3), v91), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v_shuffle32x4(v100, v98, 0, 5, 2, 3), 4, 5, 2, 3), v91), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v92))));
                            sub_1415c8a40(((struct s_14129fec0_0 *)(local_958)));
                            v102 = *(uint128_t *)local_998;
                            v103 = *(uint128_t *)local_988;
                            v104 = (void *)sub_144febb80(local_958);
                            *(uint128_t *)local_9e8 = v103;
                            local_9f8 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                            *(uint128_t *)&local_9e8[16] = v102;
                            sub_1453159b0(v104, local_9e8, &local_9f8);
                            sub_144f65410(((struct s_140095710_0 *)(local_958)), ((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 360)));
                            *(uint64_u *)&local_958[1136] = 0xe112ac4;
                            *(uint64_u *)&local_958[1144] = 0xffffffffffffffff;
                            sub_1400d0610(((struct s_140095710_0 *)(local_958)), 1);
                            *(uint64_u *)&local_328[48] = 128;
                            *(uint32_u *)&local_958[1572] = 0;
                            v105 = (uint64_t)local_328;
                        } else {
                            v106 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v57))(v56, 0x55c9b570)   == 0 ? NULL : v56;
                            v107 = v106->f0x10_32;
                            v108 = v106->f0x14_32;
                            v109 = v106->f0x18_32;
                            v110 = v106->f0x20_32;
                            v111 = v106->f0x24_32;
                            v112 = v106->f0x28_32;
                            sub_14487acb0(this, local_958, __noarg, __noarg);
                            v113 = *(uint128_t *)local_958;
                            v114 = *(uint32_u *)&local_958[12];
                            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                            v116 = *(uint128_t *)&local_958[16];
                            v117 = *(uint128_t *)&local_958[32];
                            v118 = v_fadd32x4(v113, v113);
                            v119 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
                            v120 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
                            v121 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
                            v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
                            v123 = v_fmuladd32x4(v120, v118, v_fmul32x4(v121, v115));
                            v124 = v_fmuladd32x4(v_fneg32x4(v115), v122, v_fmul32x4(v119, v118));
                            v125 = v_fmuladd32x4(v_fneg32x4(v122), v120, v_fneg32x4(v_fmuladd32x4(v119, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v126 = v_fmul32x4(v_shuffle32x4(v123, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3), v117);
                            v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            sub_14487acb0(this, local_958, __noarg, v126);
                            v128 = *(uint128_t *)local_958;
                            v129 = *(uint32_u *)&local_958[12];
                            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                            v131 = *(uint128_t *)&local_958[32];
                            v132 = *(uint128_t *)&local_958[16];
                            *(uint32_u *)&local_958[1552] = 0;
                            v133 = v_fadd32x4(v128, v128);
                            v134 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
                            v135 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
                            v136 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
                            v137 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
                            v138 = v_fmuladd32x4(v135, v133, v_fmul32x4(v136, v130));
                            v139 = v_fmuladd32x4(v_fneg32x4(v130), v137, v_fmul32x4(v134, v133));
                            v140 = v_fmuladd32x4(v_fneg32x4(v137), v135, v_fneg32x4(v_fmuladd32x4(v134, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_u *)&local_958[1560] = 0;
                            *(ptr_u *)&local_958[1576] = local_328;
                            *(uint32_u *)&local_958[1568] = 6;
                            *(uint64_u *)&local_328[48] = 128;
                            *(uint32_u *)&local_328[568] = 0;
                            sub_141cbd500(((struct s_14129fec0_0 *)(local_958)));
                            v142 = v106->f0x30_32;
                            v143 = (void *)sub_144febb80(local_958);
                            *(uint128_t *)local_9e8 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v125, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3), v117), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v126, v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v_shuffle32x4(v125, v123, 0, 5, 2, 3), 4, 5, 2, 3), v117), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v116))));
                            local_9f8 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                            *(uint128_t *)&local_9e8[16] = v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v_shuffle32x4(v138, v139, 0, 5, 2, 3), 4, 5, 2, 3), v131), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v_shuffle32x4(v139, v140, 0, 5, 2, 3), 4, 5, 2, 3), v131), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v139, v_shuffle32x4(v140, v138, 0, 5, 2, 3), 4, 5, 2, 3), v131), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v141, v141, 1, 3), v132))));
                            sub_1453159b0(v143, local_9e8, &local_9f8);
                            sub_144f65410(((struct s_140095710_0 *)(local_958)), ((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 360)));
                            *(uint64_u *)&local_958[1136] = 0xe112ac4;
                            *(uint64_u *)&local_958[1144] = 0xffffffffffffffff;
                            sub_1400d0610(((struct s_140095710_0 *)(local_958)), 1);
                            *(uint64_u *)&local_328[48] = 128;
                            *(uint32_u *)&local_958[1572] = 0;
                            v105 = (uint64_t)local_328;
                        }
                        v144 = *(uint64_u *)(v105 - 8);
                        if (v105 != v144) goto L_b39;
                        goto L_b32;
                    }
                    v145 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v54))(v53, 0x38da06a2)   == 0 ? NULL : v53;
                    VCALL(v145, 4)(v145, local_a08);
                    v146 = *(uint32_u *)local_a08;
                    v147 = *(uint32_u *)&local_a08[4];
                    v148 = *(uint32_u *)&local_a08[8];
                    sub_14487acb0(this, local_958, __noarg, __noarg);
                    v149 = *(uint128_t *)local_958;
                    v150 = *(uint32_u *)&local_958[12];
                    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                    v152 = *(uint128_t *)&local_958[16];
                    v153 = *(uint128_t *)&local_958[32];
                    *(uint32_u *)&local_958[1552] = 0;
                    v154 = v_fadd32x4(v149, v149);
                    v155 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
                    v156 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                    v158 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                    v159 = v_fmuladd32x4(v156, v154, v_fmul32x4(v157, v151));
                    v160 = v_fmuladd32x4(v_fneg32x4(v151), v158, v_fmul32x4(v155, v154));
                    v161 = v_fmuladd32x4(v_fneg32x4(v158), v156, v_fneg32x4(v_fmuladd32x4(v155, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v162 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_u *)&local_958[1560] = 0;
                    *(ptr_u *)&local_958[1576] = local_328;
                    *(uint32_u *)&local_958[1568] = 6;
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_328[568] = 0;
                    *(uint128_t *)local_a08 = v_fmuladd32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3), v153), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v159, v_shuffle32x4(v160, v161, 0, 5, 2, 3), 4, 5, 2, 3), v153), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v_shuffle32x4(v161, v159, 0, 5, 2, 3), 4, 5, 2, 3), v153), v_fmuladd32x4(v_shuffle64x2(v162, v162, 1, 3), 0x4200000042000000, v152))));
                    sub_14129fec0(((struct s_14129fec0_0 *)(local_958)));
                    v163 = *(uint128_t *)local_a08;
                    v164 = v145->f0x20_32;
                    v165 = (struct s_140f0a560_0 *)sub_144febb80(local_958);
                    *(uint128_t *)local_9e8 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                    local_9f8 = v163;
                    sub_140f0a560(v165, &local_9f8, local_9e8);
                    v49 = (uint64_t)local_958;
                    v50 = (uint64_t)local_328;
                    v51 = 128;
                }
                sub_144f65410(((struct s_140095710_0 *)(v49)), ((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 360)));
                *(uint64_u *)(v49 + 1136) = 0xe112ac4;
                *(uint64_u *)(v49 + 1144) = 0xffffffffffffffff;
                sub_1400d0610(((struct s_140095710_0 *)(v49)), 1);
                *(uint64_u *)(v50 + 48) = v51;
                *(uint32_u *)(v50 - 12) = 0;
                v144 = *(uint64_u *)(v50 - 8);
                if (v50 != v144) {
                L_b39:
                    if (v144 != 0) {
                        sub_144d9c130(v144);
                    }
                }
            L_b32:
                *(uint32_u *)&local_958[1568] = 6;
                *(uint64_u *)&local_958[1576] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_958)));
            }
        }
    }
L_b23:
    if (v3->f0xc_32 == 0) {
        return 1;
    }
    sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), local_958, 1, 1, 0);
    v166 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_958));
    if (v166 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v166, 6))(v166)   == 2) {
            if ((uint8_t)sub_14487af00(((struct s_14487af00_0 *)(v166))) != 0) {
                return 1;
            }
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 360)));
            return 0;
        }
    }
    return 1;
}
