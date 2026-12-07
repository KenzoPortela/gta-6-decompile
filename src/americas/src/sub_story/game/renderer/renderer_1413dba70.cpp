#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/script/script_14044a450.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/animation/animation_141374620.h"
#include "americas/src/sub_story/game/task/ai_1419d16b0.h"
#include "americas/src/sub_story/game/peds/peds_1430a8280.h"
#include "americas/src/sub_story/game/peds/peds_1431e1140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/animation/animation_145758160.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4110.h"

int32_t class_1463d6cc0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1401d04d0_50 *a4)
{
    return this->vf0(a2, a3, a4);
}

int32_t class_1463d6cc0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1401d04d0_50 *a4)
{
    uint32_t v1, v6, v16, v24, v27, v30, v44, v59, v87, v90, v107, v128, v171, v173, v185, v195, v205,
        v207, v211, v212, v216, v275, v286, v296;
    struct s_14027f120_0 *v2;
    struct s_1413dba80_32 *v3;
    void *v4, *v10, *v19, *v132, *v187, *v208, *v209, *v264, *v282;
    struct s_1413dba80_33 *v5;
    float v7, v11, v12, v29, v34, v35, v36, v38, v55, v57, v61, v63, v64, v83, v85, v89, v91, v93, v96,
        v98, v99, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v122, v125, v126, v127, v130, v138, v159, v174, v175, v186, v189, v192, v193, v196,
        v197, v198, v200, v201, v202, v284, v285, v289, v290, v292, v293, v294;
    uint64_t v8, v17, v21, v25, v28, v33, v42, v45, v86, v97, v167, v170, v210, v217;
    uint128_t v9, v20, v31, v37, v40, v43, v46, v47, v48, v49, v51, v54, v60, v62, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v88, v92, v94, v95,
        v100, v101, v102, v120, v121, v124, v131, v133, v134, v135, v136, v137, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v160,
        v161, v162, v163, v164, v165, v177, v179, v180, v181, v182, v183, v191, v194, v199, v203, v213,
        v215, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v276, v277, v278, v279, v280, v281, v283,
        v287, v288, v291, v295;
    struct s_1403cdc30_2 *v13;
    struct s_140066b50_0 *v14;
    struct s_1413dba80_39 *v15;
    uint8_t v18, v23, v139, v166, v168, v169, v176, v178, v214;
    struct s_1413dd9b0_1 *v22;
    struct s_1413dba80_40 *v26;
    struct s_140066b50_0 *v32;
    struct s_1413dba80_41 *v39;
    struct s_1413dba80_42 *v41;
    struct s_1413dba80_34 *v50;
    struct s_1413dba80_35 *v52;
    struct s_1413dba80_43 *v53;
    struct s_1413dba80_37 *v56;
    struct s_1413dba80_38 *v58;
    bool v123, v129, v184, v188;
    struct s_140066b50_0 *v172;
    struct s_1413dba80_36 *v190;
    struct s_1413dba80_44 *v204;
    struct s_1413dba80_45 *v206;
    uint32_t local_3e8;
    uint8_t local_3e4;
    uint8_t local_3e3;
    uint8_t local_3e2;
    uint8_t local_3e1[5];
    uint8_t local_3dc[52];
    uint8_t local_3a8[28];
    uint32_t local_38c;
    uint8_t local_388[32];
    uint8_t local_368[25];
    uint8_t local_348[48];
    uint8_t local_318[16];
    uint8_t local_2fc[68];
    uint8_t local_2b8[16];
    uint8_t local_2a8[48];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[25];
    uint8_t local_1b8[200];

    this->f0x57_8 = 0;
    v1 = a3->f0x9c_32;
    v2 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v3 = (struct s_1413dba80_32 *)sub_144d9f7c0(v1);
    v4 = (void *)this->f0x10_64;
    v5 = (struct s_1413dba80_33 *)sub_145243f40(v4, this->f0x1c_32);
    v6 = this->f0x3c_8;
    *(ptr_u *)&local_3dc[4] = v2;
    v7 = *(float_u *)(((char *)(v4)) + ((uint64_t)(v6 ^ 1) << 2) + 2932);
    v8 = ((int32_t (*)(FD_ANYARGS))sub_1413dd540)(v1, v2,   &v9);
    v10 = (void *)a4->f0x1a0_64;
    *(ptr_u *)&local_3dc[36] = a4;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = 1.0f;
        v12 = 1.0f;
    } else {
        v8 = sub_144e2f4f0(local_1b8, v10, this->f0x1c_32);
        v11 = as_f32((uint32_t)v9) * *(float_u *)&local_1b8[196];
        v12 = *(float_u *)&local_1b8[192];
    }
    v13 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_3dc[36]));
    v14 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_3dc[4]));
    *(uint32_u *)&local_3dc[24] = (v8 & 0xffffffffffffff00) | v5->f0x149_8;
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), v3, v13, (uint32_t)a2, ((uint64_t)(v14)), 1);
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v14, 0x7e4a226) == 0), 0)) {
        v15 = (struct s_1413dba80_39 *)sub_1413ddfb0(a3->f0x9c_32);
        if (__builtin_expect(!!(v15 != NULL && v15->f0x7bc_8 == 1), 0)) {
            v16 = v15->f0x7ac_32;
            *(uint128_t *)local_1d8 = 0;
            *(uint64_u *)&local_1d8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_1d8[24] = 2;
            sub_144e2d0f0(local_1d8, v16);
            v17 = *(uint64_u *)&local_1d8[16];
            v18 = *(uint8_t *)&local_1d8[24];
            *(uint128_t *)local_1b8 = *(uint128_t *)local_1d8;
            *(uint64_u *)&local_1b8[16] = v17;
            *(uint8_t *)&local_1b8[24] = v18;
        }
    }
    *(float_u *)&local_3e1[1] = v11;
    local_3e2 = 0;
    *(uint8_t *)local_3e1 = 0;
    ((struct class_1463d6590 *)(this))->sub_1413ddc10(((struct s_1413ddc10_1 *)(local_1d8)), a3, v13, ((uint64_t)(v3)), (uint32_t)a2, ((uint64_t)(local_3e1)), ((uint64_t)(&local_3e2)));
    sub_144fb81a0(((struct s_140030e40_0 *)(local_1d8)), local_388, 1);
    local_3e3 = 0;
    v19 = ((char *)((void *)v13)) + 48;
    v20 = *(uint128_t *)v19;
    *(uint128_t *)local_368 = 0;
    *(uint64_u *)&local_368[16] = 0x3f00000000000000;
    *(uint8_t *)&local_368[24] = 2;
    local_208 = v20;
    sub_1452444e0(local_368, &local_208);
    v21 = v3->f0x8_64;
    v22 = (struct s_1413dd9b0_1 *)v3->f0x2688_64;
    *(ptr_u *)&local_3dc[12] = v3;
    *(ptr_u *)&local_3a8[16] = v5;
    sub_1413dd9b0(v21, v22, ((struct s_140003340_34 *)(local_368)), ((struct s_140003340_34 *)(local_1d8)), ((uint64_t)(v5)), ((uint64_t)(&local_3e3)));
    v23 = local_3e3;
    v24 = ((uint64_t)local_368 & 0xffffffffffffff00) | v23;
    if (__builtin_expect(!!(v23 == 1), 1)) {
        v25 = *(uint64_u *)&local_3dc[12];
        *(uint128_t *)local_388 = *(uint128_t *)v19;
        v26 = (struct s_1413dba80_40 *)sub_144ecfea0(((void *)(v25)));
        *(uint128_t *)local_1b8 = *(uint128_t *)v26;
        *(uint64_u *)&local_1b8[16] = v26->f0x10_64;
        *(uint8_t *)&local_1b8[24] = v26->f0x18_8;
    }
    v27 = this->f0x1c_32;
    v28 = a3->f0x9c_32;
    *(float_u *)&local_348[32] = v12;
    v29 = 1.0f / v12;
    v30 = v27 - 1;
    v31 = sub_1453454b0(((struct s_140030e40_0 *)(local_1b8)), v28, 2, v30 < 5 ? v30 : 5);
    v32 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_3dc[4]));
    *(uint128_t *)local_3a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    v33 = sub_140066b50(v32, 0x8b8e7726);
    local_3e8 = a2;
    *(uint32_u *)&local_3dc[32] = v9;
    if (__builtin_expect(!!((uint8_t)v33 != 0), 0)) {
        v34 = *(float_u *)&local_3a8[8];
        if (v34 != 0.0f) {
            v35 = f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34) * 0.6666667f;
            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35)));
        } else {
            v36 = 0.0f;
        }
        v37 = *(uint128_t *)local_388;
        v38 = 1.0f - v36;
        v39 = (struct s_1413dba80_41 *)sub_144e63d10(a3->f0x9c_32);
        if (!(v39 == NULL)) {
            v41 = (struct s_1413dba80_42 *)v39->f0x860_64;
            if (v41 == NULL) {
                sub_144e40a00(v39, local_368);
                v40 = v_fsub32x4(*(uint128_t *)local_368, *(uint128_u *)(((char *)((void *)v39)) + 2096));
            } else if ((v41->f0x1d_8 & 2) == 0) {
                sub_144e40a00(v39, local_368);
                v40 = v_fsub32x4(*(uint128_t *)local_368, *(uint128_u *)(((char *)((void *)v39)) + 2096));
            } else {
                v42 = v39->f0x688_64;
                *(uint64_u *)local_2b8 = 0xffffffff00000000;
                *(uint64_u *)local_368 = v42;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
                v44 = (uint32_t)(uint16_t)v43 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v39))->vf47(local_368, local_2b8, v44) == 0) {
                    sub_144e40a00(v39, local_368);
                    v40 = v_fsub32x4(*(uint128_t *)local_368, *(uint128_u *)(((char *)((void *)v39)) + 2096));
                } else {
                    sub_144e40a00(v39, local_368);
                    local_218 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_218, local_348);
                    v45 = *(uint64_u *)local_2b8;
                    local_228 = *(uint128_t *)local_348;
                    sub_14551dd20(v45, local_2a8, &local_228, v44);
                    v40 = v_fsub32x4(*(uint128_t *)local_368, *(uint128_u *)local_2a8);
                }
            }
        } else {
            v40 = 0;
        }
        v9 = *(uint32_u *)&local_3dc[32];
        v46 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        a2 = local_3e8;
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        *(uint128_t *)local_388 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v40), v37), v37), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v37);
        v31 = insert128(0x3f800000, as_u32(v38 * (as_f32((uint32_t)v31) * 7.0f)), 0, 32);
        v24 = v24;
    }
    v50 = ((struct s_1413dba80_34 *)(*(ptr_u *)&local_3a8[16]));
    v51 = sub_1453453d0(v31, insert128(0x3f800000, as_u32(v29 * v50->f0x44_f32), 0, 32), insert128(0x3f800000, as_u32(v29 * v50->f0x40_f32), 0, 32), insert128(0x3f800000, as_u32(v29 * v50->f0x48_f32), 0, 32));
    v52 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_3dc[12]));
    if (__builtin_expect(!!(this->f0x1c_32 == 1), 0)) {
        v53 = (struct s_1413dba80_43 *)sub_145243f40(((void *)(this->f0x10_64)), 2);
        v54 = sub_1453454b0(((struct s_140030e40_0 *)(local_1b8)), a3->f0x9c_32, 2, 1);
        v55 = as_f32((uint32_t)sub_1453453d0(v54, insert128(0x3f800000, as_u32(v29 * v53->f0x44_f32), 0, 32), insert128(0x3f800000, as_u32(v29 * v53->f0x40_f32), 0, 32), insert128(0x3f800000, as_u32(v29 * v53->f0x48_f32), 0, 32)));
    } else {
        v55 = as_f32((uint32_t)v51);
    }
    v56 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_3dc[36]));
    v57 = v55 * *(float_u *)(this->f0x30_64 + 0x4404);
    v58 = (struct s_1413dba80_38 *)sub_144ecfea0(v52);
    local_238 = *(uint128_t *)v58;
    v59 = v58->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v59, 1,   &v60);
    v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v60)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v62 = fmodf(as_f32((uint32_t)v60) + v61, 6.2831855f);
    v63 = as_f32((uint32_t)v62) - v61;
    *(uint64_u *)&local_2fc[36] = 0x3f0000003f000000;
    *(uint64_u *)&local_2fc[44] = 0x3f0000003f000000;
    v64 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v62, as_u32(v63), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    *(uint64_u *)&local_2fc[52] = 0x100000001;
    *(uint64_u *)&local_2fc[60] = 0x100000001;
    v65 = (uint128_t)as_u32(v64 * 0.63661975f);
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_ftosi_rtz32x4(v_fadd32x4(v66, (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v68 = v_sitof32x4(v67);
    v69 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v68, v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)));
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
    *(uint64_u *)&local_2fc[20] = 0x200000002;
    *(uint64_u *)&local_2fc[28] = 0x200000002;
    v72 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v67 & u128(0x100000001, 0x100000001);
    v74 = v_select32x4(v_eq32x4(v73, 0), v71, v72);
    v75 = v_select32x4(v_sub32x4(0, v73), v71, v72);
    v76 = v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0);
    v77 = *(uint128_t *)local_388;
    v78 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v67, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), v77);
    v79 = v_fmul32x4(v_select32x4(v76, v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), v77);
    *(uint128_t *)&local_2fc[4] = v77;
    v80 = v_shuffle32x4(v78, v78, 1, 0, 7, 7);
    v81 = v_fadd32x4(v79, v80);
    v82 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v80, v79), v81, 0, 4, 1, 5), v_shuffle32x4(v77, v81, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)local_2a8 = v82;
    if ((uint8_t)v24 != 0) {
        *(uint64_u *)&local_348[8] = 2;
        *(uint64_u *)local_348 = 0x3f00000000000000;
    } else {
        ((struct class_1463d6590 *)(this))->sub_1403ccaa0(((struct s_140341340_1 *)(local_348)), a3, v52, 1, (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v82, 0)) & 7) == 0 ? 0 : (uint64_t)local_2a8);
    }
    local_3e4 = v24;
    v83 = as_f32((uint32_t)v9) * as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_348)), a3, local_368, 2, 0));
    local_38c = 0x3f800000;
    v84 = sub_14088a1c0(a3, a2, &local_38c);
    *(float_u *)&local_3dc[28] = v83;
    if (v83 > 0.0f) {
        v85 = v56->f0xb0_f32;
        if (__builtin_expect(!!(v85 == 0.0f), 0)) {
            *(uint128_t *)(((char *)((void *)v56)) + 112) = 0;
        }
    }
    v86 = sub_144da28f0(a3->f0x9c_32);
    v87 = *(uint32_u *)&local_1b8[16];
    local_248 = *(uint128_t *)local_1b8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_248, v87, 1,   &v88);
    v89 = as_f32((uint32_t)v88) - as_f32((uint32_t)v60);
    v90 = v56->f0x2d8_32;
    v91 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v92 = fmodf(v91 + v89, 6.2831855f);
    v93 = as_f32((uint32_t)v92) - v91;
    v94 = v_select32x4(insert128(v92, (uint32_t)-(int32_t)(v93 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v92, as_u32(v93), 0, 32));
    if (__builtin_expect(!!(v90 == 3), 0)) {
        v94 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)), v94, insert128(v94, as_u32(as_f32((uint32_t)v94) + 6.2831855f), 0, 32));
    } else if (v90 == 2) {
        v94 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)), insert128(v94, as_u32(as_f32((uint32_t)v94) + -6.2831855f), 0, 32), v94);
    } else if (v90 == 1) {
        v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v94)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v94 = insert128(v95, as_u32(as_f32((uint32_t)v95) + as_f32((uint32_t)v94)), 0, 32);
    }
    v96 = 1.0f / v7;
    v97 = sub_14527f5c0(a3, 1, 0, 1);
    *(uint128_t *)&local_388[16] = v84;
    *(float_u *)&local_3a8[24] = v7;
    if (__builtin_expect(!!((uint8_t)v97 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10()))) != 0), 0)) {
            v98 = *(float_u *)&local_3e1[1];
            *(float_u *)&local_3a8[8] = as_f32((uint32_t)v94) / as_f32((uint32_t)v84);
            v99 = as_f32((uint32_t)v84);
            goto L_b36;
        }
    }
    if ((uint8_t)v86 != 0) {
        if ((uint8_t)sub_145126dc0(v52->f0x1b8_32, (uint8_t)v52->f0x1bc_32) != 0) {
            v100 = sub_1431e3980(((struct s_14026c9d0_0 *)(((char *)((void *)v52)) + 440)));
            v101 = insert128(v100, as_u32(as_f32((uint32_t)v100) * as_f32((uint32_t)v94)), 0, 32);
            v102 = 0x7f800000;
            v103 = as_f32(0x7f800000);
            a2 = local_3e8;
            goto L_b27;
        }
    }
    v104 = as_f32(local_38c);
    v105 = f32_max_x86(as_f32((uint32_t)v84), 0.0f);
    v106 = v57 / v104;
    v107 = f32_to_i64_trunc(f32_round_floor(v7 * v105));
    v108 = 0.0f;
    v101 = 0;
    while (v107 != 0) {
        v109 = v96 / (v106 - v108);
        if (v109 > 1.0f) {
            v101 = v94;
            goto continue_b21;
        }
        if (f32_max_x86(0.0f, v109) > 0.0f) {
            v110 = 1.0f / f32_fma(v109 * v109, 0.5f, v109 + 1.0f);
            v101 = insert128(v101, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(1.0f, v110))), as_f32((uint32_t)v101) - as_f32((uint32_t)v94), as_f32((uint32_t)v94))), 0, 32);
        }
    continue_b21:
        v108 = v96 + v108;
        v107 = v107 - 1;
    }
    v111 = v105 - v108;
    if (!(v111 > 0.0f)) {
        a2 = local_3e8;
        v112 = v104 * *(float_u *)&local_348[32];
        v84 = *(uint128_t *)&local_388[16];
        v102 = (uint128_t)as_u32(v112 * v50->f0x2c_f32);
        v103 = v112 * v50->f0x30_f32;
    } else {
        v113 = v111 / (v106 - v105);
        if (v113 > 1.0f) {
            a2 = local_3e8;
            v114 = v104 * *(float_u *)&local_348[32];
            v101 = v94;
            v84 = *(uint128_t *)&local_388[16];
            v102 = (uint128_t)as_u32(v114 * v50->f0x2c_f32);
            v103 = v114 * v50->f0x30_f32;
        } else {
            a2 = local_3e8;
            if (!(f32_max_x86(0.0f, v113) > 0.0f)) {
                v115 = v104 * *(float_u *)&local_348[32];
                v84 = *(uint128_t *)&local_388[16];
                v102 = (uint128_t)as_u32(v115 * v50->f0x2c_f32);
                v103 = v115 * v50->f0x30_f32;
            } else {
                v116 = 1.0f / f32_fma(v113 * v113, 0.5f, v113 + 1.0f);
                v101 = insert128(v101, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v116 < 0.0f) & as_u32(f32_min_x86(1.0f, v116))), as_f32((uint32_t)v101) - as_f32((uint32_t)v94), as_f32((uint32_t)v94))), 0, 32);
                v117 = v104 * *(float_u *)&local_348[32];
                v84 = *(uint128_t *)&local_388[16];
                v102 = (uint128_t)as_u32(v117 * v50->f0x2c_f32);
                v103 = v117 * v50->f0x30_f32;
            }
        }
    }
L_b27:
    v118 = as_f32((uint32_t)v101) / as_f32((uint32_t)v84);
    v119 = *(float_u *)&local_3a8[8];
    v120 = v_shuffle32x4((uint128_t)as_u32(v119), insert128(v101, as_u32(v118), 0, 32), 0, 4, 2, 3);
    v121 = v_select32x4(v_fcmp_olt32x4(v120, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v120, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v122 = as_f32((uint32_t)v_shuffle32x4(v121, v121, 1, 1, 3, 3));
    v123 = f32_unordered(as_f32((uint32_t)v121), v122);
    v124 = v102 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (f32_lessgreater(as_f32((uint32_t)v121), v122) || v123) {
        v125 = 0.0f;
    } else {
        v125 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 < as_f32((uint32_t)v124)), v124, insert128(v102, as_u32(f32_min_x86(as_f32((uint32_t)v102), v119)), 0, 32)));
    }
    v98 = *(float_u *)&local_3e1[1];
    *(float_u *)&local_3a8[8] = v125;
    v126 = as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(v118 < as_f32((uint32_t)v124)), 0, 32), v124, insert128(v102, as_u32(f32_min_x86(as_f32((uint32_t)v102), v118)), 0, 32)));
    if (v126 > v125) {
        v127 = f32_fma(v103, as_f32((uint32_t)v84), v125);
        v128 = as_u32(v127);
        v129 = !(v127 > v126);
    } else {
        if (!(v125 > v126)) {
            v99 = as_f32((uint32_t)v84);
            goto L_b36;
        }
        v130 = f32_fma(-v103, as_f32((uint32_t)v84), v125);
        v128 = as_u32(v130);
        v129 = !(v126 > v130);
    }
    *(uint32_u *)&local_3a8[8] = v128;
    if (v129) {
        v99 = as_f32((uint32_t)v84);
    } else {
        *(float_u *)&local_3a8[8] = v126;
        v99 = as_f32((uint32_t)v84);
    }
L_b36:
    v131 = *(uint128_t *)local_3a8;
    v56->f0x24_f32 = as_f32((uint32_t)a2) * *(float_u *)&local_3a8[8];
    *(uint128_t *)(((char *)((void *)v56)) + 112) = v131;
    v132 = ((char *)((void *)v56)) + 160;
    *(uint128_t *)local_368 = *(uint128_t *)v132;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_2b8)), local_3a8, ((struct s_140105560_49 *)(local_368)), ((struct s_1406e8cd0_34 *)(v50)), v99, ((uint64_t)(v56)));
    v133 = *(uint128_t *)local_2b8;
    v134 = (uint32_t)v60;
    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
    v136 = *(uint128_t *)&local_2fc[52];
    *(ptr_u *)&local_348[24] = a3;
    *(uint128_t *)&local_2a8[32] = v135;
    *(uint128_t *)v132 = v133;
    v137 = *(uint128_t *)(((char *)((void *)v56)) + 48);
    v138 = v56->f0xb0_f32;
    v139 = local_3e2;
    *(uint128_t *)&local_2a8[16] = (uint128_t)as_u32(v138);
    v140 = (uint128_t)as_u32(as_f32((uint32_t)v60) * -0.63661975f);
    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
    v142 = v_ftosi_rtz32x4(v_fadd32x4(v141, (v141 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2fc[36]));
    v143 = v_sitof32x4(v142);
    v144 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v143, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v135)));
    v145 = v_fmul32x4(v144, v144);
    v146 = v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v144);
    v147 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v148 = *(uint128_t *)&local_2fc[20];
    v149 = v136 & v142;
    v150 = v_select32x4(v_eq32x4(v149, 0), v146, v147);
    v151 = v_select32x4(v_sub32x4(0, v149), v146, v147);
    v152 = v_select32x4(v_eq32x4(v142 & v148, 0), v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000));
    v153 = v_select32x4(v_eq32x4(v_sub32x4(v142, v_eq32x4(v146, v146)) & v148, 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000));
    v154 = v_fmul32x4(v137, v152);
    v155 = v_fmul32x4(v153, v137);
    v156 = v_shuffle32x4(v155, v155, 1, 0, 7, 7);
    v157 = v_fadd32x4(v154, v156);
    v158 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v156, v154), v157, 0, 4, 1, 5), v_shuffle32x4(v137, v157, 2, 1, 5, 7), 2, 1, 4, 6);
    v159 = as_f32((uint32_t)a2) * v98 * v50->f0x34_f32;
    *(uint128_t *)&local_348[32] = v158;
    *(float_u *)local_3dc = v159;
    if (__builtin_expect(!!(v139 == 1), 0)) {
        v160 = *(uint128_t *)&local_2fc[4];
        *(uint8_t *)&local_3dc[4] = 1;
        v56->f0x338_64 = 0;
        v56->f0x350_64 = 0;
        *(uint32_u *)&local_3dc[20] = 1;
        v161 = v_fmul32x4(v153, v160);
        v162 = v_fmul32x4(v152, v160);
        v163 = v_shuffle32x4(v161, v161, 1, 0, 7, 7);
        v164 = v_fadd32x4(v162, v163);
        v165 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v163, v162), v164, 0, 4, 1, 5), v_shuffle32x4(v160, v164, 2, 1, 5, 7), 2, 1, 4, 6);
    } else {
        v166 = v56->f0x195_8;
        v167 = sub_1403cc9d0(this->f0x1c_32, this->f0x20_32, v52);
        if (__builtin_expect(!!((uint8_t)v86 != 0), 0)) {
            a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3dc[4]));
            v168 = v167;
            sub_1413de230(this, v166, (uint8_t)v167, ((struct s_14004d4a0_0 *)(a3)));
            v169 = this->f0x56_8;
            *(uint8_t *)local_318 = 0;
            if ((uint8_t)sub_1413dd5a0(1, v50->f0x148_8, ((struct s_14004d4a0_0 *)(a3)), v52->f0x1d14_8, ((uint64_t)(local_318))) == 0) {
                v170 = sub_1413de740(this->f0x48_32, local_3dc, v56, a2);
                v171 = ((uint64_t)v90 & 0xffffffffffffff00) | (v169 ^ 1);
                goto L_b39;
            }
        } else {
            v168 = v167;
            v172 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_3dc[4]));
            *(uint8_t *)local_318 = 0;
            v170 = sub_1413dd5a0(0, v50->f0x148_8, v172, v52->f0x1d14_8, ((uint64_t)(local_318)));
            if ((uint8_t)v170 == 0) {
                v171 = ((uint64_t)v90 & 0xffffffffffffff00) | 1;
                goto L_b39;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)local_318 == 0), 0)) {
            sub_1413746a0(((struct s_1413746a0_0 *)(*(uint64_u *)&local_3dc[12] + 8144)), 0.2f);
        }
        a2 = local_3e8;
        v98 = *(float_u *)&local_3e1[1];
        v173 = *(uint32_u *)&g_14abbef40;
        v52 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_3dc[12]));
        v50 = ((struct s_1413dba80_34 *)(*(ptr_u *)&local_3a8[16]));
        v56 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_3dc[36]));
        *(uint32_u *)&local_3dc[24] = 0;
        this->f0x48_32 = v173;
        this->f0x57_8 = 1;
        v170 = v173;
        v171 = 0;
    L_b39:
        v174 = v56->f0xf0_f32;
        if (__builtin_expect(!!(0.01f >= f32_max_x86(as_f32(as_u32(v174) ^ 0x80000000), v174)), 0)) {
            v175 = v56->f0xb0_f32;
            if (0.01f >= f32_max_x86(as_f32(as_u32(v175) ^ 0x80000000), v175)) {
                v176 = 1;
                goto L_b42;
            }
        }
        if (this->f0x55_8 == 1) {
            v176 = local_3e4 ^ 1;
        } else {
            v176 = 0;
        }
    L_b42:
        v177 = *(uint128_t *)&local_2fc[4];
        v178 = v168 & v166;
        *(uint8_t *)&local_3dc[4] = v178;
        v179 = v_fmul32x4(v153, v177);
        v180 = v_fmul32x4(v152, v177);
        v181 = v_shuffle32x4(v179, v179, 1, 0, 7, 7);
        v182 = v_fadd32x4(v180, v181);
        v183 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v181, v180), v182, 0, 4, 1, 5), v_shuffle32x4(v177, v182, 2, 1, 5, 7), 2, 1, 4, 6);
        v184 = (v176 | v178) != 0;
        if (v184) {
            v158 = v183;
        }
        v165 = v_fmul32x4(v158, v_shuffle32x4((uint128_t)as_u32(v138), (uint128_t)as_u32(v138), 0, 0, 0, 0));
        v185 = *(uint32_u *)&local_3dc[32];
        v186 = *(float_u *)&local_3dc[28];
        local_1e8 = v183;
        sub_1413dd630(((void *)(v56->f0x1a0_64)), local_368, this->f0x1c_32, ((struct s_14001b8c0_0 *)(&local_1e8)), v186, v185);
        v187 = (void *)this->f0x10_64;
        sub_1403ccd50(v52->f0x14d4_32, *(uint32_u *)(((char *)(v187)) + 2892), *(uint32_u *)(((char *)(v187)) + 2896));
        v188 = v186 > v138;
        v189 = as_f32((uint32_t)((struct class_1463d6590 *)(this))->sub_1403cdfc0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_348[24])), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v188));
        *(float_u *)local_3dc = v189 * *(float_u *)local_3dc;
        if (__builtin_expect(!!((uint8_t)sub_1403cc960(((struct s_1403cc960_0 *)(v52->f0x1640_64)), ((struct s_14026bba0_0 *)(v52->f0x2688_64)), __noarg) != 0 || v50->f0x55_8 != 1), 1)) {
            v190 = (struct s_1413dba80_36 *)this->f0x30_64;
            v191 = sub_1403ccbc0(v188, ((struct s_1403ccbc0_1 *)(v50)), v56->f0x124_32, v56->f0x154_32, v190->f0x6b8_64);
            v192 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
            v193 = as_f32((uint32_t)v191) * v190->f0x4404_f32 / (v189 * v98);
            v194 = *(uint128_t *)local_368;
            v195 = f32_to_i64_trunc(f32_round_floor(v192 * *(float_u *)&local_3a8[24]));
            if (__builtin_expect(!!(v195 == 0), 0)) {
                v196 = 0.0f;
            } else {
                v196 = 0.0f;
                do {
                    v197 = v96 / (v193 - v196);
                    if (v197 > 1.0f) {
                        v165 = v194;
                        goto continue_b51;
                    }
                    if (f32_max_x86(0.0f, v197) > 0.0f) {
                        v198 = 1.0f / f32_fma(v197 * v197, 0.5f, 1.0f + v197);
                        v199 = (uint32_t)~(int32_t)-(int32_t)(v198 < 0.0f) & as_u32(f32_min_x86(1.0f, v198));
                        v165 = v_fmuladd32x4(v_fsub32x4(v165, v194), v_shuffle32x4(v199, v199, 0, 0, 0, 0), v194);
                    }
                continue_b51:
                    v196 = v96 + v196;
                    v195 = v195 - 1;
                } while (v195 != 0);
            }
            v200 = v192 - v196;
            if (__builtin_expect(!!(!(v200 > 0.0f)), 0)) {
                this->f0x40_8 = 1;
            } else {
                v201 = v200 / (v193 - v192);
                if (v201 > 1.0f) {
                    this->f0x40_8 = 1;
                    *(uint32_u *)&local_3dc[20] = v171;
                    v165 = v194;
                    goto L_b58;
                }
                if (f32_max_x86(0.0f, v201) > 0.0f) {
                    v202 = 1.0f / f32_fma(v201 * v201, 0.5f, v201 + 1.0f);
                    v203 = (uint32_t)~(int32_t)-(int32_t)(v202 < 0.0f) & as_u32(f32_min_x86(1.0f, v202));
                    v165 = v_fmuladd32x4(v_fsub32x4(v165, v194), v_shuffle32x4(v203, v203, 0, 0, 0, 0), v194);
                    this->f0x40_8 = 1;
                    *(uint32_u *)&local_3dc[20] = v171;
                    goto L_b58;
                }
                this->f0x40_8 = 1;
            }
            *(uint32_u *)&local_3dc[20] = v171;
        } else {
            if (v184 || this->f0x40_8 == 1) {
                v204 = ((struct s_1413dba80_44 *)(*(ptr_u *)&local_3dc[36]));
                v204->f0x348_32 = v165;
                v204->f0x338_32 = v165;
                v204->f0x33c_32 = 0;
                v204->f0x360_32 = v165;
                v204->f0x350_32 = v165;
                v204->f0x354_32 = 0;
                v205 = v_shuffle32x4(v165, v165, 1, 1, 3, 3);
                v204->f0x318_32 = v205;
                v204->f0x308_32 = v205;
                v204->f0x30c_32 = 0;
                v204->f0x330_32 = v205;
                v204->f0x320_32 = v205;
                v204->f0x324_32 = 0;
                this->f0x40_8 = 0;
            } else if (this->f0x3e_8 == 1) {
                v206 = ((struct s_1413dba80_45 *)(*(ptr_u *)&local_3dc[36]));
                v206->f0x338_64 = 0;
                v206->f0x350_64 = 0;
            }
            v56 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_3dc[36]));
            v207 = this->f0x18_32;
            v208 = ((char *)((void *)v56)) + 848;
            v209 = ((char *)((void *)v56)) + 824;
            v210 = ((uint64_t)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x20_32)));
            v211 = local_3e8;
            v212 = *(uint32_u *)&local_3e1[1];
            v213 = *(uint32_u *)&local_368[4];
            v214 = *(float_u *)&local_3dc[28] >= v138;
            v215 = sub_145244060(((struct s_1444f5f30_33 *)(v56)), v211, *(uint32_u *)local_368, __noarg, v210, v214, v207, ((uint64_t)(v209)), ((uint64_t)(v208)), v212);
            v216 = this->f0x18_32;
            v217 = ((uint64_t)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x20_32)));
            v165 = v_shuffle32x4(v_shuffle32x4(v215, sub_145244060(((struct s_1444f5f30_33 *)(v56)), v211, v213, __noarg, v217, v214, v216, ((uint64_t)(((char *)((void *)v56)) + 776)), ((uint64_t)(((char *)((void *)v56)) + 800)), v212), 0, 4, -1, -1), v215, 0, 1, -1, 4);
            v50 = ((struct s_1413dba80_34 *)(*(ptr_u *)&local_3a8[16]));
            v52 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_3dc[12]));
            *(uint32_u *)&local_3dc[20] = v171;
        }
    }
L_b58:
    v218 = v56->f0x24_32;
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = *(uint128_t *)&local_2fc[36];
    v221 = *(uint128_t *)&local_2fc[20];
    v222 = (uint128_t)as_u32(as_f32((uint32_t)v219 ^ 0x80000000) * 0.63661975f);
    v223 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
    v224 = v_ftosi_rtz32x4(v_fadd32x4(v223, (v223 & u128(0x8000000080000000, 0x8000000080000000)) | v220));
    v225 = v_sitof32x4(v224);
    v226 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v225, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v225), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v219)));
    v227 = *(uint128_t *)&local_2fc[52];
    v228 = v_fmul32x4(v226, v226);
    v229 = v_fmuladd32x4(v_fmul32x4(v228, v226), v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v226);
    v230 = v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v231 = v227 & v224;
    v232 = v_select32x4(v_eq32x4(v231, 0), v229, v230);
    v233 = v_select32x4(v_sub32x4(0, v231), v229, v230);
    v234 = v_eq32x4(v221 & v224, 0);
    v235 = *(uint128_t *)&local_2a8[32];
    v236 = v_fmul32x4(v_select32x4(v234, v232, v232 ^ u128(0x8000000080000000, 0x8000000080000000)), v165);
    v237 = v_fmul32x4(v_select32x4(v_eq32x4(v221 & v_sub32x4(v224, v_eq32x4(v234, v234)), 0), v233, v233 ^ u128(0x8000000080000000, 0x8000000080000000)), v165);
    v238 = v_shuffle32x4(v237, v237, 1, 0, 7, 7);
    v239 = v_fmul32x4(v235, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v240 = v_ftosi_rtz32x4(v_fadd32x4(v239, (v239 & u128(0x8000000080000000, 0x8000000080000000)) | v220));
    v241 = v_sitof32x4(v240);
    v242 = v_fmuladd32x4(v241, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v241, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v235));
    v243 = v_fmul32x4(v242, v242);
    v244 = v_fmuladd32x4(v_fmul32x4(v243, v242), v_fmuladd32x4(v243, v_fmuladd32x4(v243, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v242);
    v245 = v_fadd32x4(v236, v238);
    v246 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v238, v236), v245, 0, 4, 1, 5), v_shuffle32x4(v165, v245, 2, 1, 5, 7), 2, 1, 4, 6);
    v247 = v_fmuladd32x4(v243, v_fmuladd32x4(v243, v_fmuladd32x4(v243, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v248 = v227 & v240;
    v249 = v_select32x4(v_eq32x4(v248, 0), v244, v247);
    v250 = v_select32x4(v_sub32x4(0, v248), v244, v247);
    v251 = v_fmul32x4(v_select32x4(v_eq32x4(v221 & v240, 0), v249, v249 ^ u128(0x8000000080000000, 0x8000000080000000)), v165);
    v252 = v_fmul32x4(v_select32x4(v_eq32x4(v221 & v_sub32x4(v240, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v250, v250 ^ u128(0x8000000080000000, 0x8000000080000000)), v165);
    v253 = v_shuffle32x4(v252, v252, 1, 0, 7, 7);
    v254 = v_fadd32x4(v251, v253);
    v255 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v253, v251), v254, 0, 4, 1, 5), v_shuffle32x4(v165, v254, 2, 1, 5, 7), 2, 1, 4, 6);
    v256 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
    v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
    v259 = rsqrtps(v258);
    *(uint128_t *)&local_3dc[36] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v258), v_fmul32x4(v246, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v259, v259), v258), u128(0x3f0000003f000000, 0x3f0000003f000000)), v259, v259)), *(uint128_t *)&local_348[32]);
    v260 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
    v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
    v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
    v263 = rsqrtps(v262);
    v264 = ((char *)((void *)v56)) + 48;
    v265 = *(uint128_t *)v264;
    *(uint128_t *)local_368 = 0;
    *(uint64_u *)&local_368[16] = 0x3f00000000000000;
    *(uint8_t *)&local_368[24] = 2;
    local_258 = v265;
    v266 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v262), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v255), v265);
    sub_1452444e0(local_368, &local_258);
    sub_1452448d0(((struct s_140030e40_0 *)(local_368)), local_318);
    *(uint128_t *)local_368 = 0;
    *(uint64_u *)&local_368[16] = 0x3f00000000000000;
    *(uint8_t *)&local_368[24] = 2;
    local_268 = v266;
    sub_1452444e0(local_368, &local_268);
    sub_1452448d0(((struct s_140030e40_0 *)(local_368)), &local_1f8);
    v267 = v_fsub32x4(local_1f8, *(uint128_u *)local_318);
    v268 = v_shuffle32x4(v267, v267, 0, 1, 6, 4);
    v269 = v_select32x4(v_fcmp_ole32x4(0, v268), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v270 = v_fadd32x4(v269, v268);
    v271 = fmodf(v270, 6.2831855f);
    v272 = v_shuffle32x4(v271, as_u128(fmodf(v_shuffle32x4(v270, v270, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
    v273 = v_shuffle32x4(v272, as_u128(fmodf(v_shuffle64x2(v270, v270, 1, 2), 6.2831855f)), 0, 1, 4, 3);
    v274 = v_fsub32x4(v_shuffle32x4(v273, as_u128(fmodf(v_shuffle32x4(v270, v270, 3, 3, 7, 7), 6.2831855f)), 0, 1, 2, 4), v269);
    v275 = *(uint128_t *)&local_388[16];
    v276 = v_shuffle32x4((uint128_t)v275, (uint128_t)v275, 0, 0, 0, 0);
    v277 = rcpps(v276);
    v278 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(v274, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v274), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v277, v276, u128(0xbf800000bf800000, 0xbf800000bf800000))), v277, v277));
    *(uint128_t *)local_368 = v278;
    *(uint128_t *)v264 = v266;
    v279 = *(uint128_t *)local_388;
    v280 = *(uint32_u *)&local_388[4];
    *(uint128_t *)(((char *)((void *)v56)) + 256) = v279;
    *(uint128_t *)(((char *)((void *)v56)) + 128) = v278;
    v281 = sub_1413dd7e0(this, v279, v280, v266, (uint32_t)(v266 >> 32), ((uint64_t)(local_368)), ((uint64_t)(v50)));
    local_278 = *(uint128_t *)&local_3dc[36];
    sub_1403cea20(v56, &local_278, v281, ((struct s_140388ac0_34 *)(v50)), v275, *(uint8_t *)&local_3dc[4]);
    this->f0x55_8 = local_3e3;
    if (__builtin_expect(!!(*(uint8_t *)local_3e1 == 1), 0)) {
        v282 = ((char *)((void *)v52)) + 5264;
        v283 = sub_144e2d5a0(((struct s_140341340_1 *)(v282)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_348[24])), local_2fc, 2, 0);
        v56->f0x374_32 = 0;
        v56->f0x368_32 = 0;
        v284 = as_f32((uint32_t)v283);
        v285 = as_f32((uint32_t)v283);
        v286 = 0;
    } else {
        v285 = *(float_u *)local_348;
        v287 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
        v289 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7)));
        v290 = as_f32(rsqrtss(as_u32(v289)));
        v291 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v289), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v290 * v290 * v289, -0.5f, 0.5f), v290, v290) * v289), 0, 32);
        v292 = *(float_u *)local_3dc;
        v293 = as_f32((uint32_t)*(uint128_t *)&local_2a8[16]);
        v294 = as_f32((uint32_t)v291) - v293;
        v295 = (uint128_t)as_u32(v292) ^ u128(0x8000000080000000, 0x8000000080000000);
        v284 = as_f32((uint32_t)v_select32x4(insert128(v291, (uint32_t)-(int32_t)(v294 < as_f32((uint32_t)v295)), 0, 32), v295, (uint128_t)as_u32(f32_min_x86(v292, v294)))) + v293;
        sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), v56, v52, ((struct s_1403cd9c0_3 *)(v50)), this->f0x1c_32, v285, 0, 0);
        v56->f0x11c_64 = 0;
        v56->f0x128_64 = 0;
        v56->f0x144_8 = *(uint32_u *)&local_3dc[24];
        v296 = *(uint32_u *)&local_3dc[20];
        v56->f0x145_8 = v296;
        v286 = v296;
    }
    v56->f0xb0_f32 = v284;
    v56->f0xec_f32 = v284;
    v56->f0xf0_f32 = v285;
    return v286;
}

int32_t sub_1413dd540(uint32_t a1, struct s_14027f120_0 *a2)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144da28f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_1450b4630(a1);
        if ((uint8_t)v1 != 0) {
            local_14 = 0;
            v1 = sub_14027f120(a2, 0x292c81d86, &local_14);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
        }
    }
    return v1;
}

int32_t sub_1413dd5a0(uint8_t a1, uint8_t a2, struct s_140066b50_0 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a5;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if ((a2 & 1) == 0 || (a4 & 1) == 0) {
        return 0;
    }
    v2 = (uint8_t)sub_140066b50(a3, 0x1ad254b59);
    *(uint8_t *)v1 = v2;
    v3 = (v1 & 0xffffffffffffff00) | 1;
    if (v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_140066b50(a3, 0x118679f6) != 0) {
        return v3;
    }
    if ((uint8_t)sub_140066b50(a3, 0x308159d9) != 0) {
        return v3;
    }
    return sub_140066b50(a3, 0x1b25206b3);
}

void sub_1413dd630(void *a1, void *a2, uint32_t a3, struct s_1413dd630_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v5, v9, v10, v11, v22, v23;
    uint128_t v2, v3, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24;
    uint32_t v4;
    uint8_t local_128[64];

    v1 = as_f32(a5);
    if (a1 == NULL) {
        v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    } else {
        if (__builtin_expect(!!(a3 == 1), 0)) {
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return;
        }
        v4 = a6;
        sub_144e2f4f0(local_128, a1, a3);
        v5 = a4->f0x0_f32;
        v6 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0);
        v7 = v_fmul32x4(v6, *(uint128_u *)&local_128[32]);
        v8 = v_fmul32x4(v6, *(uint128_u *)&local_128[48]);
        v9 = 0.0f * v5;
        v10 = v9 + a4->f0x4_f32;
        v11 = v9 + a4->f0x8_f32;
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), insert128(0xbf800000, as_u32(f32_fma(-1.0f - v5, as_f32((uint32_t)v7), as_f32((uint32_t)v7))), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) * v5), 0, 32));
        if (0.0f > v10) {
            v13 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v14 = insert128(v13, as_u32(f32_fma(-1.0f - v10, as_f32((uint32_t)v13), as_f32((uint32_t)v13))), 0, 32);
        } else {
            v15 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            v14 = insert128(v15, as_u32(as_f32((uint32_t)v15) * v10), 0, 32);
        }
        if (0.0f > v11) {
            v16 = v_shuffle64x2(v7, v7, 1, 2);
            v17 = insert128(v16, as_u32(f32_fma(-1.0f - v11, as_f32((uint32_t)v16), as_f32((uint32_t)v16))), 0, 32);
        } else {
            v18 = v_shuffle64x2(v8, v8, 1, 2);
            v17 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v11), 0, 32);
        }
        v19 = v_shuffle32x4(v_shuffle32x4(v12, v14, 0, 4, 2, 3), v17, 0, 1, 4, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22))));
        v2 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    }
    v3 = v_fmul32x4(v2, *(uint128_u *)a4);
    *(uint128_t *)a2 = v3;
    return;
}

float sub_1413dd7e0(struct class_1463d6cc0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1413dd7e0_33 *v1;
    int32_t v2, v5, v14, v15, v16, v22;
    struct s_1413dd7e0_32 *v3;
    uint64_t v4;
    uint128_t v6, v9;
    float v7, v8, v10, v11, v18, v19, v20, v21;
    uint8_t v12, v13;
    int64_t v17;

    v1 = (struct s_1413dd7e0_33 *)a6;
    v2 = a5;
    v3 = (struct s_1413dd7e0_32 *)a7;
    if (__builtin_expect(!!(v3->f0x134_8 != 0), 0)) {
        v4 = *(uint64_u *)atan2f;
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = ((fn_t)v4)(a4 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
        v7 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3)) - as_f32((uint32_t)v6);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
        if (!(v3->f0x138_f32 * 0.017453292f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
            a1->f0x50_32 = 0;
            v12 = a1->f0x54_8;
            v13 = -(int32_t)(v1->f0x8_f32 > 0.0f) | 1;
            if (((v12 == v13) | (v12 == 0)) == 0) {
                a1->f0x4c_32 = v5;
            }
            a1->f0x54_8 = v13;
        } else {
            v14 = a1->f0x50_32;
            if (v14 != 0) {
                v15 = v14;
            } else {
                a1->f0x50_32 = v5;
                v15 = v5;
            }
            if ((float)(int64_t)(uint64_t)(v5 - v15) >= v3->f0x13c_f32 * 1000.0f) {
                a1->f0x54_8 = 0;
            }
        }
        v16 = a1->f0x4c_32;
        v17 = v5 - v16;
        if (v5 == v16) {
            v18 = 0.0f;
        } else {
            v19 = v3->f0x144_f32 * 1000.0f;
            if (v19 != 0.0f) {
                v20 = (float)v17 / v19;
                v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
            } else {
                v18 = 0.0f;
            }
        }
        v21 = v3->f0x140_f32;
        v22 = as_u32(f32_fma(v18, v3->f0x38_f32 - v21, v21));
    } else {
        v22 = v3->f0x38_32;
    }
    return as_f32(v22);
}

void sub_1413dd9b0(uint64_t a1, struct s_1413dd9b0_1 *a2, struct s_1413dd9b0_2 *a3, struct s_1413dd9b0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4;
    struct s_1413dd9b0_32 *v2;
    uint32_t v3, v10, v15, v17;
    struct s_1413dd9b0_33 *v5;
    uint128_t v6, v9, v13, v14, v16, v18, v21, v23, v25;
    struct s_1413dd9b0_34 *v7;
    uint64_t v8, v11;
    float v12, v19, v20, v22, v24;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (struct s_1413dd9b0_32 *)a5;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(v2->f0x12c_8 != 1), 1)) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v3 = a2->f0x30_32;
    if (v3 == 128 || v3 == 256) {
        return;
    }
    v4 = (void *)(a1 & 0xfffffffffffffff0);
    v5 = (struct s_1413dd9b0_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v4)) + 156));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1413dd9b0_34 *)v5->f0x860_64;
        if (v7 == NULL) {
            sub_144e40a00(v5, local_d8);
            v6 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else if ((v7->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v5, local_d8);
            v6 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else {
            v8 = v5->f0x688_64;
            local_e0 = 0xffffffff00000000;
            *(uint64_u *)local_d8 = v8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_d8, &local_e0, v10) == 0) {
                sub_144e40a00(v5, local_d8);
                v6 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else {
                sub_144e40a00(v5, local_d8);
                local_98 = *(uint128_t *)(((char *)(v4)) + 112);
                sub_144dc3790(&local_98, &local_88);
                v11 = local_e0;
                local_a8 = local_88;
                sub_14551dd20(v11, &local_78, &local_a8, v10);
                v6 = v_fsub32x4(*(uint128_t *)local_d8, local_78);
            }
        }
    }
    v12 = v2->f0x130_f32;
    v13 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))), 1)) {
        local_b8 = *(uint128_t *)a3;
        v15 = a3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v15, 1,   &v16);
        v17 = a4->f0x10_32;
        local_c8 = *(uint128_t *)a4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v17, 1,   &v18);
        v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v16);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        v24 = f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23));
        ((void (*)(FD_ANYARGS))sub_145bc4110)(v4,   &v25);
        *(uint8_t *)v1 = v24 >= as_f32((uint32_t)v25);
    }
    return;
}

void class_1463d6590::sub_1413ddc10(struct s_1413ddc10_1 *a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v10, v12, v14, v16, v19, v22, v24, v29;
    void *v2, *v3;
    struct s_1413ddc10_32 *v4;
    struct s_1413ddc10_33 *v5;
    struct s_1413ddc10_34 *v6;
    float v7, v20, v21, v23, v25, v26, v27, v28, v30;
    uint32_t v8, v13, v18;
    uint8_t v9, v32;
    uint64_t v11, v15, v17, v31;
    uint8_t local_e9;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (struct s_1413ddc10_32 *)a5;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v3 = 0;
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_e8)), v1, a4, ((uint64_t)(v4)));
    v5 = (struct s_1413ddc10_33 *)v4->f0x2688_64;
    if (__builtin_expect(!!((uint8_t)sub_1403cc930(v5) != 0 && v5 != NULL), 0)) {
        *(uint8_t *)v3 = 1;
        if (__builtin_expect(!!(a4->f0x195_8 == 1), 0)) {
            *(uint8_t *)v2 = 1;
            sub_1419d3390(a2, a3->f0x9c_32, v4, v5->f0x1bc_32); return;
        }
        v6 = (struct s_1413ddc10_34 *)sub_14044a450(a3->f0x9c_32);
        if (v6 != NULL) {
            local_e9 = 0;
            if ((uint8_t)sub_1413ddff0(v6, &local_e9) == 0) {
                v7 = v6->f0x840_f32;
                v8 = this->f0x20_32;
                v9 = local_e9;
                if (__builtin_expect(!!(v9 == 1), 1)) {
                    *(uint8_t *)v2 = 1;
                    if (v8 == 1) {
                        v10 = 0;
                        v11 = 0x3f00000000000000;
                        v12 = (uint128_t)as_u32(v7);
                        goto L_b14;
                    }
                    if ((uint8_t)sub_1413de220(((void *)(v6->f0x290_64))) != 0) {
                        v13 = *(uint32_u *)&local_e8[16];
                        local_c8 = *(uint128_t *)local_e8;
                        if ((uint8_t)sub_1413de260(v6, &local_c8, v13) != 0) goto L_b1;
                        v10 = 0;
                        v11 = 0x3f00000000000000;
                        v12 = (uint128_t)as_u32(v7);
                        goto L_b14;
                    }
                } else if (v8 == 1) {
                    v14 = 0;
                    v15 = 0x3f00000000000000;
                    v16 = *(uint128_t *)(((char *)((void *)a4)) + 256);
                    v17 = (uint64_t)local_98;
                    goto L_b20;
                }
                v18 = *(uint32_u *)&local_e8[16];
                local_a8 = *(uint128_t *)local_e8;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v18, 1,   &v19);
                v20 = as_f32((uint32_t)v19) - v7;
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v22 = fmodf(v21 + v20, 6.2831855f);
                v23 = as_f32((uint32_t)v22) - v21;
                v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                v25 = f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24));
                if (__builtin_expect(!!(!(v25 > 1.5707964f)), 1)) {
                    v26 = v5->f0x1c0_f32 * 0.017453292f;
                    if (!(v25 > v26)) goto L_b1;
                    v27 = f32_fma(v26, as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) == 0.0f), 0, 32) & 0x3f800000)), v7);
                    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v29 = fmodf(v28 + v27, 6.2831855f);
                    v30 = as_f32((uint32_t)v29) - v28;
                    v12 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
                    v10 = 0;
                    v11 = 0x3f00000000000000;
                    goto L_b14;
                }
                if (v9 != 0) {
                    v10 = 0;
                    v11 = 0x3f00000000000000;
                    v12 = (uint128_t)as_u32(v7);
                    goto L_b14;
                }
                v14 = 0;
                v15 = 0x3f00000000000000;
                v16 = *(uint128_t *)(((char *)((void *)a4)) + 256);
                v17 = (uint64_t)local_b8;
            L_b20:
                *(uint128_t *)a2 = v14;
                a2->f0x10_64 = v15;
                a2->f0x18_8 = 2;
                *(uint128_t *)v17 = v16;
                sub_1452444e0(a2, ((void *)(v17)));
                return;
            }
            *(uint8_t *)v2 = 1;
            v12 = v6->f0x750_32;
            v10 = 0;
            v11 = 0x3f00000000000000;
        L_b14:
            *(uint128_t *)a2 = v10;
            a2->f0x10_64 = v11;
            a2->f0x18_8 = 2;
            sub_144e2d0f0(a2, v12);
            return;
        }
    }
L_b1:
    v32 = *(uint8_t *)&local_e8[24];
    v31 = *(uint64_u *)&local_e8[16];
    a2->f0x10_64 = v31;
    *(uint128_t *)a2 = *(uint128_t *)local_e8;
    a2->f0x18_8 = v32;
    return;
}

void *sub_1413ddfb0(uint32_t a1)
{
    struct s_1413ddfb0_32 *v1;
    void *v2;

    v1 = (struct s_1413ddfb0_32 *)sub_1452503a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (v1->f0xd0_32 & 0x7ff) == 276 ? (void *)v1 : NULL;
    }
    return v2;
}

int32_t sub_1413ddff0(struct s_1413ddff0_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_1413de200_0 *v1;
    uint64_t v2, v4, v8, v9, v10;
    uint32_t v3;
    uint128_t v5, v6, v7, v13, v16, v18;
    struct s_1413ddff0_33 *v11;
    float v12, v14, v15, v17;
    uint128_t local_68;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1413de200_0 *)a1->f0x290_64;
    v2 = sub_1413de200(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0 || a1->f0x84f_8 != 1) {
        return v3;
    }
    if (__builtin_expect(!!(a1->f0x85d_8 == 1), 0)) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x84c_8 != 1), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1413de220(v1) != 0 || a1->f0x84e_8 != 1) {
        return v3;
    }
    if (a1->f0x84d_8 == 1) {
        v4 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156))))))), 0x1aede49f8);
        *(uint8_t *)a2 = (uint8_t)v4 ^ 1;
        return v4;
    }
    sub_1430a8280(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_68);
    v5 = local_68;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    v8 = a1->f0x10_64 + 156;
    v9 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v8)))))), 0xd74d43bf);
    v10 = (uint32_t)v9;
    v11 = (struct s_1413ddff0_33 *)sub_144d9f7c0(*(uint32_u *)v8);
    if ((uint8_t)v9 != 1) {
        v12 = a1->f0x848_f32 - v11->f0x1378_f32;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12) >= 0.001f)) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    } else {
        v13 = atan2f((uint128_t)v11->f0x1360_32 ^ u128(0x8000000080000000, 0x8000000080000000), v11->f0x1364_32);
        v14 = a1->f0x844_f32 - as_f32((uint32_t)v13);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        if (!(f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > 0.2618f)) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint8_t *)a2 = 1;
    return 0;
}

int8_t sub_1413de200(struct s_1413de200_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1bc_32 - 1 < 2;
}

uint64_t sub_1413de220(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 15)(a1);
}

void sub_1413de230(struct class_1463d6cc0 *a1, uint8_t a2, uint8_t a3, struct s_14004d4a0_0 *a4)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x56_8 = (uint8_t)sub_145758160(a3, a4);
    }
    return;
}

int8_t sub_1413de260(struct s_1413de260_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    float v2, v4, v5, v7;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    local_a0 = 0;
    local_9c = 0;
    sub_1413de3f0(a1, &local_9c, &local_a0);
    v2 = a1->f0x750_f32;
    local_98 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, a3, 1,   &v3);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = local_a0;
    v9 = v_fsub32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32)), (uint128_t)local_9c, 0, 4, -1, -1));
    v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v11 = v_fadd32x4(v10, v9);
    v12 = fmodf(v11, 6.2831855f);
    v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
    v14 = v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13);
    v15 = v_select32x4(v_fcmp_ole32x4(0, v14), v14, v_fadd32x4(v14, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    return as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) >= as_f32((uint32_t)v15);
}

void sub_1413de3f0(struct s_1413de3f0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v6, v7, v8, v10, v11, v12, v15, v16, v17, v19;
    uint128_t v4, v5, v9, v13, v14, v18;

    sub_1413de5a0(((struct s_1413de5a0_0 *)(a1->f0x290_64)), a1->f0x85c_8, a2, a3);
    v1 = *(float_u *)a2;
    v2 = *(float_u *)(a1->f0x290_64 + 448) * 0.017453292f;
    v3 = v1 - v2;
    v4 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v3), 0, 4, 2, 3);
    v5 = v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v4, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v5), v6) || f32_unordered(as_f32((uint32_t)v5), v6)), 1)) {
        v7 = as_f32((uint32_t)v5) * 1.1920929e-7f;
    } else {
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v3, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v7 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
    }
    *(float_u *)a2 = v7;
    v11 = *(float_u *)a3;
    v12 = v11 + v2;
    v13 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v12), 0, 4, 2, 3);
    v14 = v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v13, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v14), v15) || f32_unordered(as_f32((uint32_t)v14), v15)), 1)) {
        v16 = as_f32((uint32_t)v14) * 1.1920929e-7f;
    } else {
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v12, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v16 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32)));
    }
    *(float_u *)a3 = v16;
    return;
}

void sub_1413de5a0(struct s_1413de5a0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    float v1, v2, v4, v5, v6, v8, v10, v11, v13, v14, v15, v17;
    uint128_t v3, v7, v12, v16;
    uint32_t v9;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 0.017453292f * a1->f0x1c4_f32;
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, 0xc0490fdb));
        v3 = fmodf(v2 + v1, 6.2831855f);
        v4 = as_f32((uint32_t)v3) - v2;
        *(uint32_u *)a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
        v5 = 0.017453292f * a1->f0x1c8_f32;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    } else {
        v10 = 0.017453292f * a1->f0x1c8_f32;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        *(uint32_u *)a3 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
        v14 = 0.017453292f * a1->f0x1c4_f32;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v9 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0xc0490fdb, insert128(v16, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    *(uint32_u *)a4 = v9;
    return;
}

int32_t sub_1413de740(uint32_t a1, void *a2, struct s_1413de740_2 *a3, float a4)
{
    int32_t v1, v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 - a1;
    if (v1 == a1) {
        v3 = 0.0f;
    } else {
        v3 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)v2 * 0.002f);
    }
    if (__builtin_expect(!!(!(1.0f > v3)), 0)) {
        a3->f0x124_32 = 0x3f800000;
        return v2;
    }
    v4 = v3 + -0.9f;
    if (v4 != 0.0f) {
        v5 = v4 * 9.999998f;
        v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
    } else {
        v6 = 0.0f;
    }
    v7 = 1.0f - v6;
    a3->f0x124_f32 = f32_fma(v7, -0.3f, 1.0f);
    v8 = *(float_u *)a2;
    *(float_u *)a2 = f32_fma(-v7, f32_fma(-a4, 60.0f, v8), v8);
    return v2;
}
