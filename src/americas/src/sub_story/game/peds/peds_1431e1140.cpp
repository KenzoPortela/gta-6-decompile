#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e1140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/network/network_141920db0.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434e40c0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143c939c0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d6b60 *class_1463d6b60::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x5a35eeff, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6b60_vtbl *)((void *)&g_1463d6b60));
    this->f0x48_16 = 0;
    this->f0x4c_32 = 0;
    return this;
}

uint64_t class_1463d6b60::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct class_1463d6b60 *self = this;
    uint32_t v1, v3, v10, v17, v21, v23, v24, v27, v32, v40, v50, v52, v81, v159, v166, v168, v173, v182,
        v192, v195, v200, v205, v210, v243, v246, v271, v274, v284;
    uint64_t v2, v4, v7, v11, v13, v14, v16, v20, v31, v44, v46, v54, v120, v126, v128, v191, v219;
    struct s_1431e1180_32 *v5;
    struct s_1431e1180_33 *v6;
    uint8_t v8, v9, v25, v26, v59, v124, v201, v217, v223, v225, v226, v228, v270;
    struct s_145419390_1 *v12, *v15;
    float v18, v30, v115, v116, v117, v125, v131, v143, v152, v153, v155, v157, v158, v161, v162, v163,
        v170, v172, v174, v175, v177, v180, v181, v194, v198, v199, v202, v203, v204, v207, v208, v209,
        v211, v212, v213, v214, v215, v216, v222, v245, v248, v249, v251, v253, v254, v269, v273, v275,
        v277, v282, v285, v286;
    struct s_145345e70_2 *v19;
    uint128_t v22, v34, v35, v36, v37, v38, v39, v41, v42, v51, v53, v55, v56, v57, v58, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v118, v119, v121, v122, v123,
        v127, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v145, v146, v147,
        v148, v149, v150, v151, v154, v160, v164, v167, v169, v171, v176, v178, v179, v183, v184, v185,
        v187, v188, v190, v193, v196, v218, v220, v221, v224, v227, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v244, v247, v250, v252, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v272, v276, v278, v280, v281, v283;
    struct s_1431e1180_34 *v28;
    struct s_1431e1180_35 *v29;
    struct s_1431e1180_36 *v33;
    struct s_140066b50_0 *v43;
    struct s_1431e1180_37 *v45;
    struct s_1431e1180_38 *v47;
    struct s_1431e1180_39 *v48;
    struct s_14027f120_0 *v49;
    struct s_14013fb30_0 *v60;
    struct s_1431e1180_41 *v80;
    struct s_1431e1180_42 *v82;
    struct s_14013fb30_0 *v142;
    bool v144, v156, v186, v206;
    struct s_1431e1180_43 *v165;
    void *v189, *v197;
    struct s_1403cd410_2 *v279;
    uint8_t local_f31;
    uint8_t local_f30;
    uint8_t local_f2f;
    uint8_t local_f2e;
    uint8_t local_f2d;
    uint8_t local_f2c[4];
    uint8_t local_f28[8];
    uint8_t local_f1c[32];
    uint8_t local_efc[80];
    uint8_t local_eac[20];
    uint8_t local_e98[16];
    uint8_t local_e88[48];
    uint8_t local_e58[16];
    uint8_t local_e48[32];
    uint8_t local_e28[32];
    uint8_t local_e08[32];
    uint128_t local_de8;
    uint8_t local_dd8[64];
    uint128_t local_d98;
    uint8_t local_d88[20];
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint8_t local_b98[20];
    uint64_t local_b78;
    uint8_t local_b68[28];
    uint8_t local_b48[8];
    uint8_t local_b38[2628];

    if (a3 == NULL) {
        v1 = *(uint32_u *)156;
        v2 = 0;
    } else {
        v3 = a3->f0x9c_32;
        v4 = sub_144e6ea40(v3);
        if (v4 == 0) {
            v1 = v3;
            v2 = 0;
        } else {
            v2 = ((uint64_t)(sub_144e6e9f0(((void *)(v4)))));
            v1 = v3;
        }
    }
    v5 = (struct s_1431e1180_32 *)sub_1450bd950(v1);
    if (v5 == NULL || v2 == 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_1431e1180_33 *)v5->f0x2148_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return (uint64_t)v5;
    }
    *(uint64_u *)&local_f1c[4] = v2;
    v7 = sub_1434a5830(a3);
    v8 = (uint8_t)sub_1434e40c0(a3);
    local_f2d = v8;
    v9 = (uint8_t)v7 | v8;
    *(uint128_t *)local_b68 = 0;
    *(uint32_u *)&local_b68[16] = 0x3f800000;
    local_b78 = (uint64_t)a3;
    sub_1434a51b0(local_b68, a3);
    *(uint8_t *)&local_b68[20] = 0;
    *(uint32_u *)&local_b68[24] = (uint32_t)sub_1434a5700(a3);
    *(uint8_t *)&local_efc[4] = v9;
    if (v9 != 1) {
        *(uint64_u *)local_b48 = 32;
        v10 = v6->f0x308d4_32;
        if (v10 != 0) {
            *(ptr_u *)local_f28 = self;
            v11 = (uint64_t)v10 << 4;
            if (__builtin_expect(!!(v10 >= 33), 0)) {
                *(uint32_u *)local_b48 = v10;
            }
            v12 = ((struct s_1402b1050_0 *)(((char *)((void *)v6)) + 0x308e0));
            v13 = (uint64_t)local_b38;
            v14 = v11 + ((uint64_t)v10 << 6);
            do {
                v15 = ((struct s_1402b1050_0 *)(((char *)((void *)v12)) + 80));
                v16 = v13 + 80;
                sub_145419390(((struct s_1402b1050_0 *)(v13)), v12);
                v12 = v15;
                v13 = v16;
                v14 = v14 - 80;
            } while (v14 != 0);
            self = ((struct class_1463d6b60 *)(*(ptr_u *)local_f28));
            *(uint32_u *)&local_b48[4] = v10;
        }
        *(uint128_t *)&local_b38[2560] = *(uint128_t *)(((char *)((void *)v6)) + 0x312e0);
        *(uint64_u *)&local_b38[2576] = v6->f0x312f0_64;
        *(uint8_t *)&local_b38[2584] = v6->f0x312f8_8;
        *(v256_u *)&local_b38[2592] = *(v256_u *)(((char *)((void *)v6)) + 0x31300);
        *(uint32_u *)&local_b38[2624] = v6->f0x31320_32;
    } else {
        sub_140e19b70(((struct s_140513ef0_32 *)(local_b48)), &local_b78);
    }
    v17 = a3->f0x9c_32;
    v18 = *(float_u *)&local_b38[2624];
    local_f2f = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_b38[2608] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0;
    local_f2e = v18 > 0.0f;
    v19 = (struct s_145345e70_2 *)sub_144d9f7c0(v17);
    v20 = *(uint64_u *)&local_f1c[4];
    *(uint32_u *)local_f2c = *(uint32_u *)(self->f0x10_64 + ((uint64_t)((uint32_t)self->f0x3c_8 ^ 1) << 2) + 2932);
    sub_145345e70(((struct class_1463d67a0 *)(self)), ((struct s_140030e90_1 *)(local_d88)), v19, a4, (uint32_t)a2, v20, 0);
    sub_1403cd450(((struct class_1463d67a0 *)(self)), ((struct s_140030e90_1 *)(local_b98)), a2, a4, ((uint64_t)(v19)));
    v21 = *(uint32_u *)&local_d88[16];
    local_c38 = *(uint128_t *)local_d88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c38, v21, 1,   &v22);
    *(uint32_u *)local_efc = v22;
    *(ptr_u *)&local_efc[28] = a4;
    v23 = self->f0x1c_32;
    v24 = self->f0x20_32;
    v25 = (uint8_t)sub_1403cc990(v23, v24, a3->f0x9c_32);
    v26 = self->f0x48_8 & v25;
    local_f30 = v26;
    v27 = v26 != 0 ? v24 : v23;
    v28 = (struct s_1431e1180_34 *)sub_145243f40(((void *)(self->f0x10_64)), v27);
    v29 = ((struct s_140b89fb0_0 *)(*(ptr_u *)&local_efc[28]));
    *(ptr_u *)&local_efc[20] = v19;
    v30 = v29->f0xb0_f32;
    ((struct class_1463d6590 *)(self))->sub_1403ccaa0(((struct s_140341340_1 *)(local_e08)), a3, v19, 0, 0);
    v31 = a3->f0x9c_32;
    v32 = v27 - 1;
    *(uint64_u *)&local_e28[24] = v27;
    v33 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
    v34 = sub_1453454b0(((struct s_140030e40_0 *)(local_d88)), v31, 2, v32 < 5 ? v32 : 5);
    v35 = v28->f0x40_32;
    v36 = v28->f0x44_32;
    *(ptr_u *)&local_efc[52] = v28;
    v37 = v28->f0x48_32;
    v38 = sub_1453453d0(v34, v36, v35, v37);
    v39 = *(uint128_t *)(((char *)((void *)v33)) + 16);
    *(uint32_u *)&local_efc[68] = v38;
    v40 = *(uint32_u *)&local_b98[16];
    v41 = *(uint128_t *)local_b98;
    *(uint128_t *)local_e48 = v39;
    local_c48 = v41;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c48, v40, 1,   &v42);
    *(uint32_u *)local_f1c = v42;
    v43 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    *(uint32_u *)&local_efc[76] = self->f0x4c_32;
    v44 = sub_140611c30(v43);
    local_f31 = v25;
    if (v25 == 0) {
        v45 = NULL;
    } else {
        v45 = (struct s_1431e1180_37 *)sub_1403cca60(a3->f0x9c_32);
    }
    v46 = sub_14044d3a0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_f1c[4])), 0x3d84c2f1);
    v47 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)&local_efc[52]));
    v48 = ((struct s_140213480_33 *)(*(ptr_u *)&local_efc[20]));
    if ((uint8_t)v46 != 0 || v45 == NULL || (uint8_t)v44 != 1) {
        v49 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
        if ((uint8_t)sub_14027f120(v49, 0x4b79f5e, local_f1c) == 0) {
            v50 = 0;
        } else {
            v50 = (uint32_t)sub_14027f120(v49, 0xbed1e1c7, local_efc);
        }
    } else {
        *(uint32_u *)local_efc = v45->f0x7a8_32;
        *(uint32_u *)local_f1c = v45->f0x888_32;
        v50 = 0;
    }
    *(uint32_u *)local_f28 = a2;
    *(float_u *)&local_f1c[24] = v30;
    if ((uint8_t)v50 == 0) {
        v51 = (uint128_t)as_u32(v30);
    } else {
        v51 = (uint128_t)as_u32(f32_min_x86(self->f0x4c_f32, v30));
    }
    v52 = *(uint32_u *)local_f1c;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e88[24] = 2;
    sub_144e2d0f0(local_e88, v52);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_dd8, 1);
    v53 = *(uint128_t *)local_dd8;
    local_ba8 = v39;
    v54 = sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_ba8, 0.0f, ((uint64_t)(local_e48)), ((uint64_t)(local_dd8)));
    v55 = *(uint128_t *)local_dd8;
    if ((uint8_t)v54 == 0 || (v56 = v_shuffle32x4(v_fmul32x4(v53, v55), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))))) {
        v58 = 0x3f800000;
    } else {
        v58 = 0xbf800000;
    }
    sub_144f7ac60(&local_bb8);
    v59 = *(uint8_t *)&local_efc[4];
    v60 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    *(uint128_t *)&local_efc[4] = v51;
    v61 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = local_bb8;
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v55);
    v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7)), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    if (v59 == 0) {
        sub_14013fb30(v60, local_e88, 0x6a1a615e);
        if (*(uint32_u *)local_e88 == 0x63d33609) {
            v72 = 0;
        } else {
            *(uint128_t *)local_e88 = 0;
            sub_1404b8f60(v60, 0x32fa1659, local_e88);
            v73 = *(uint128_t *)local_e88;
            v72 = v_shuffle32x4(v73, v73, 0, -1, -1, 4);
        }
    } else {
        v72 = 0;
    }
    *(uint128_t *)&local_eac[4] = v39;
    v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    *(uint128_t *)&local_dd8[48] = v76;
    if (1.1920929e-7f > as_f32((uint32_t)v76)) {
        v77 = 0;
    } else {
        local_c58 = v55;
        sub_1452445a0(local_e88, &local_c58);
        v78 = (uint32_t)v72;
        v77 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), *(uint128_u *)&local_e88[32], v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), *(uint128_u *)&local_e88[16], v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)local_e88)));
    }
    *(uint128_t *)&local_dd8[16] = v72;
    *(uint128_t *)&local_e48[16] = v53;
    v79 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
    *(uint32_u *)&local_efc[64] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_e08)), a3, local_e88, 0, 0);
    v80 = ((struct s_1431e1180_41 *)(*(ptr_u *)(self->f0x30_64 + 1720)));
    if (__builtin_expect(!!(v80 == NULL), 0)) {
        v81 = 0x3f800000;
    } else {
        v82 = (struct s_1431e1180_42 *)v80->f0x90_64;
        if (v82 == NULL) {
            v81 = 0x3f800000;
        } else {
            v81 = v82->f0x4_32;
        }
    }
    v83 = (uint32_t)v58;
    *(uint32_u *)&local_f1c[28] = v81;
    v84 = v_fmuladd32x4(v79, v77, *(uint128_u *)local_e48);
    *(uint128_t *)&local_e08[16] = v58;
    v85 = v_fmul32x4(v55, v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
    *(uint128_t *)local_dd8 = v90;
    local_c68 = v90;
    sub_1452445a0(local_e88, &local_c68);
    v91 = *(uint128_t *)&local_e88[16];
    v92 = *(uint128_t *)local_e88;
    v93 = *(uint128_t *)&local_e88[32];
    v94 = *(uint128_t *)&local_eac[4];
    *(uint128_t *)&local_efc[36] = v90;
    *(uint128_t *)&local_dd8[32] = v84;
    v95 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
    v96 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
    v97 = v_shuffle32x4(v_shuffle32x4(v92, v93, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v98 = v_shuffle32x4(v95, v96, 0, 4, 1, 5);
    v99 = v_shuffle32x4(v95, v96, 2, 6, 3, 7);
    v100 = (uint32_t)v84;
    v101 = (uint32_t)v94;
    v102 = v_fmuladd32x4(v97, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v98, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
    v103 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v102))));
    v104 = (uint32_t)v103;
    v105 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v_shuffle32x4(v79, v79, 1, 2, 4, 7)));
    v106 = v_fmuladd32x4(0, v93, v_fmuladd32x4(v91, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmuladd32x4(v92, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v84)));
    v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    v111 = v_fcmp_olt32x4(0, v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v105);
    v112 = v_shuffle32x4(v_fmul32x4(v106, v111), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    local_c88 = u128(0xc0000000c0000000, 0x8000000080000000);
    local_c78 = v94;
    local_c98 = v_shuffle32x4(v111, v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_c78, &local_c88, ((struct s_140004550_0 *)(&local_c98)), local_eac, 0) != 0) {
        v114 = *(uint32_u *)local_eac;
        v106 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), u128(0xc0000000c0000000, 0x8000000080000000), v94);
    }
    v115 = *(float_u *)local_e08;
    v116 = v115 * *(float_u *)&local_f1c[28] * v47->f0x28_f32;
    if ((uint8_t)sub_140140130(v60, 0xeda0eb5c, local_e88) == 0 || *(uint32_u *)local_e88 == 2 || *(int32_u *)&local_b48[4] < 1) {
        v117 = v116;
    } else {
        v118 = (uint32_t)v106;
        v119 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v97, v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v99, v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v98, v102 ^ u128(0x8000000080000000, 0x8000000080000000))));
        v117 = f32_max_x86(v116 + as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3)), 0.0f);
    }
    v120 = sub_143ac9d00(a3, local_e88, ((uint64_t)(local_e58)), ((uint64_t)(local_e28)));
    v121 = *(uint128_t *)local_e88;
    v122 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    local_cb8 = v121;
    local_ca8 = v122;
    if (0.43560004f >= as_f32((uint32_t)sub_143ac9e70(&local_ca8, (uint32_t)v120, &local_cb8))) {
        v123 = v_fmul32x4(v_fsub32x4(v121, v94), *(uint128_u *)&local_efc[36]);
        v124 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
    } else {
        v124 = 0;
    }
    v125 = as_f32((uint32_t)*(uint128_t *)&local_e08[16]);
    v126 = sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_f1c[4])), 0xbfe2778);
    *(uint64_u *)&local_eac[4] = 0x8000000080000000;
    *(uint64_u *)&local_eac[12] = 0x8000000080000000;
    *(float_u *)&local_efc[72] = v115;
    if (v124 != 0 || (uint8_t)v126 != 0) {
        if (__builtin_expect(!!(!(v115 > 0.2f)), 0)) {
            v127 = *(uint128_t *)&local_e48[16];
            goto L_b66;
        }
    } else {
        local_bc8 = *(uint128_t *)local_e48;
        v128 = sub_140e1b420(((struct s_140513ef0_32 *)(local_b48)), &local_bc8, 0.15f);
        v127 = *(uint128_t *)&local_e48[16];
        if ((uint8_t)v128 != 0) goto L_b66;
        local_bd8 = *(uint128_t *)local_e48;
        if ((uint8_t)sub_140e1b4e0(((struct s_140513ef0_32 *)(local_b48)), &local_bd8, 0.15f) != 0) goto L_b66;
        if (!(v115 > 0.2f)) goto L_b66;
    }
    v129 = *(uint128_t *)local_e48;
    v130 = *(uint128_t *)&local_dd8[32];
    v131 = f32_fma(*(float_u *)&local_efc[64], 4.0f, -6.0f);
    local_be8 = v106;
    *(uint128_t *)local_e58 = v129;
    v132 = *(uint128_t *)local_dd8;
    *(uint128_t *)local_e98 = v130;
    local_d98 = v132;
    sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_be8, v117 * v125, ((uint64_t)(local_e98)), ((uint64_t)(&local_d98)));
    local_bf8 = v106;
    sub_144e2e6a0(((struct s_140513ef0_32 *)(local_b48)), &local_bf8, 0.0f, ((uint64_t)(local_e58)), ((uint64_t)(local_e28)));
    if (1.1920929e-7f > *(float_u *)&local_dd8[48]) {
        v133 = 0;
        v134 = 0;
    } else {
        v135 = local_d98;
        local_cc8 = v135;
        sub_1452445a0(local_e88, &local_cc8);
        v136 = *(uint128_t *)&local_dd8[16];
        v137 = (uint32_t)v136;
        v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
        v139 = v_shuffle32x4(v136, v136, 1, 1, 5, 5);
        v140 = v_shuffle32x4(v136, v136, 2, 2, 6, 6);
        v134 = v_fmuladd32x4(v140, *(uint128_u *)&local_e88[32], v_fmuladd32x4(v139, *(uint128_u *)&local_e88[16], v_fmul32x4(v138, *(uint128_u *)local_e88)));
        local_cd8 = v135;
        sub_1452445a0(local_e88, &local_cd8);
        v133 = v_fmuladd32x4(v140, *(uint128_u *)&local_e88[32], v_fmuladd32x4(v139, *(uint128_u *)&local_e88[16], v_fmul32x4(v138, *(uint128_u *)local_e88)));
    }
    v141 = v_fadd32x4(v133, *(uint128_u *)local_e58);
    v142 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_f1c[4]));
    local_f2f = local_f2f & local_f2e;
    v143 = f32_min_x86(1.0f, v131);
    v144 = v131 < 0.0f;
    v145 = v_fadd32x4(v_fsub32x4(v134, v106), *(uint128_u *)local_e98);
    v146 = v_fsub32x4(v141, v106);
    v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v149 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
    v153 = as_f32(rsqrtss(as_u32(v152)));
    v154 = rsqrtps(v151);
    v155 = f32_fma(f32_fma(v152 * (v153 * v153), -0.5f, 0.5f), v153, v153);
    sub_14013fb30(v142, local_e88, 0x6a1a615e);
    v156 = *(uint32_u *)local_e88 == 0x8da2e8b;
    if (local_f2d != 0) {
        v157 = *(float_u *)(g_14616c4a0 + ((uint64_t)v156 << 2));
    } else {
        v157 = 0.2f;
    }
    v48 = ((struct s_140213480_33 *)(*(ptr_u *)&local_efc[20]));
    v158 = v155 * v152;
    v159 = -(int32_t)(1.1754944e-38f <= v152);
    if (local_f2f != 0) {
        v157 = 0.1f;
    }
    v160 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v151), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v151, v_fmul32x4(v154, v154)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v145), *(uint128_t *)&local_efc[36]);
    sub_14013fb30(v142, local_e88, 0xdab449e3);
    if (__builtin_expect(!!(*(uint32_u *)local_e88 == 0xd9634f29), 0)) {
        v157 = 0.04f;
    }
    v161 = as_f32(v159 & as_u32(v158)) / v157;
    v162 = as_f32((uint32_t)~(int32_t)-(int32_t)v144 & as_u32(v143));
    v163 = as_f32((uint32_t)~(int32_t)-(int32_t)(v161 < 0.0f) & as_u32(f32_min_x86(1.0f, v161)));
    local_cf8 = *(uint128_t *)&local_efc[36];
    local_d08 = v160;
    v164 = (uint128_t)as_u32(f32_fma(v163, v163 - v162, v162));
    local_ce8 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
    sub_145180510(local_e88, &local_ce8, &local_cf8, &local_d08);
    v127 = *(uint128_t *)local_e88;
    v50 = v50;
L_b66:
    v165 = (struct s_1431e1180_43 *)sub_144ecfea0(v48);
    local_d18 = *(uint128_t *)v165;
    v166 = v165->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d18, v166, 1,   &v167);
    v168 = *(uint32_u *)&local_d88[16];
    local_d28 = *(uint128_t *)local_d88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d28, v168, 1,   &v169);
    v170 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v169)), 0x40490fdb, 0xc0490fdb));
    v171 = fmodf(v170 + as_f32((uint32_t)v169), 6.2831855f);
    v172 = as_f32((uint32_t)v171) - v170;
    v173 = v33->f0x2d8_32;
    v174 = as_f32((uint32_t)v_select32x4(insert128(v171, (uint32_t)-(int32_t)(v172 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v171, as_u32(v172), 0, 32))) - as_f32((uint32_t)v167);
    v175 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v174), 0x40490fdb, 0xc0490fdb));
    v176 = fmodf(v175 + v174, 6.2831855f);
    v177 = as_f32((uint32_t)v176) - v175;
    v178 = v_select32x4(insert128(v176, (uint32_t)-(int32_t)(v177 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v176, as_u32(v177), 0, 32));
    if (__builtin_expect(!!(v173 == 3), 1)) {
        v179 = *(uint32_u *)local_f28;
        v180 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        v178 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v178)), v178, insert128(v178, as_u32(as_f32((uint32_t)v178) + 6.2831855f), 0, 32));
    } else {
        v180 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        if (v173 == 2) {
            v179 = *(uint32_u *)local_f28;
            v178 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v178)), insert128(v178, as_u32(as_f32((uint32_t)v178) + -6.2831855f), 0, 32), v178);
        } else {
            v179 = *(uint32_u *)local_f28;
            if (v173 == 1) {
                v178 = insert128(v178, as_u32(as_f32((uint32_t)v178) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v178)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
            }
        }
    }
    v181 = 1.0f / *(float_u *)local_f2c;
    *(uint128_t *)local_e88 = 0;
    *(uint32_u *)&local_e88[16] = 0;
    local_d38 = v127;
    sub_1452444e0(local_e88, &local_d38);
    v182 = *(uint32_u *)&local_e88[16];
    local_d48 = *(uint128_t *)local_e88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d48, v182, 1,   &v183);
    v184 = sub_1403cdc30(v167, v179, v33, a3->f0x9c_32);
    v185 = sub_144e2d5a0(((struct s_140341340_1 *)(local_e08)), a3, local_e88, 2, 0);
    v186 = as_f32((uint32_t)v185) > v180;
    v187 = ((struct class_1463d6590 *)(self))->sub_1403cdfc0(a3, (uint32_t)(((uint64_t)local_e88 & 0xffffffffffffff00) | (uint8_t)v186));
    v188 = sub_1403ccbc0(v186, v47, v33->f0x124_32, v33->f0x154_32, *(uint64_u *)(self->f0x30_64 + 1720));
    v189 = ((char *)((void *)v33)) + 112;
    v190 = insert128(v187, as_u32(as_f32((uint32_t)v187) * as_f32((uint32_t)v179) * v47->f0x34_f32), 0, 32);
    *(uint128_t *)local_e58 = *(uint128_t *)v189;
    v191 = sub_145126dc0(v48->f0x1b8_32, (uint8_t)v48->f0x1bc_32);
    *(uint128_t *)&local_f1c[4] = v190;
    if ((uint8_t)v191 == 0) {
        v192 = *(uint32_u *)&local_e58[8];
        *(uint32_u *)local_e98 = 0;
        ((void * (*)(FD_ANYARGS))sub_1403cd760)(v47->f0x2c_32, v47->f0x30_32, v178, v181, *(uint32_u *)&local_efc[68], v192, (uint32_t)v179, local_e98, 0x3f800000, 0x3f800000,   &v193);
        v194 = *(float_u *)local_e98;
        v195 = *(uint32_u *)local_f28;
        v196 = v_shuffle32x4(v193, (uint128_t)as_u32(v194), -1, -1, 4, -1);
        *(uint128_t *)local_e58 = v196;
        v197 = ((char *)((void *)v33)) + 160;
        *(uint128_t *)local_e28 = *(uint128_t *)v197;
        sub_1453457a0(((struct s_14001b8c0_0 *)(local_e88)), local_e58, ((struct s_140105560_49 *)(local_e28)), ((struct s_1406e8cd0_34 *)(v47)), v195, ((uint64_t)(v33)));
        v198 = v194 * *(float_u *)local_f28;
        *(uint128_t *)v189 = v196;
        *(uint128_t *)(((char *)((void *)v33)) + 128) = v196;
        v199 = *(float_u *)local_f28;
        v33->f0x24_f32 = v198;
        *(uint128_t *)v197 = *(uint128_t *)local_e88;
    } else {
        sub_1431e2df0(((struct s_1431e2df0_0 *)(((char *)((void *)v48)) + 440)), ((struct s_140060340_1 *)(v47)), v179, a3, ((uint64_t)(v33)));
        v199 = as_f32((uint32_t)v179);
    }
    v200 = v48->f0x1b8_32;
    v201 = v48->f0x1bc_32;
    if ((uint8_t)sub_145126dc0(v200, v201) == 0 || self->f0x1c_32 != 1) {
        v202 = as_f32((uint32_t)v188) / as_f32((uint32_t)v187);
        v203 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
        v204 = f32_max_x86(v199, 0.0f);
        v205 = f32_to_i64_trunc(f32_round_floor(v204 * *(float_u *)local_f2c));
        v206 = v205 == 0;
        if (v206) {
            v207 = 0.0f;
            v208 = v203;
        } else {
            v207 = 0.0f;
            v209 = v203;
            v210 = v205;
            do {
                v211 = v181 / (v202 - v207);
                if (v211 > 1.0f) {
                    v209 = as_f32((uint32_t)v185);
                    goto continue_b81;
                }
                if (f32_max_x86(0.0f, v211) > 0.0f) {
                    v212 = 1.0f / f32_fma(v211 * v211, 0.5f, v211 + 1.0f);
                    v209 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v212 < 0.0f) & as_u32(f32_min_x86(1.0f, v212))), v209 - as_f32((uint32_t)v185), as_f32((uint32_t)v185));
                }
            continue_b81:
                v207 = v181 + v207;
                v210 = v210 - 1;
            } while (v210 != 0);
            v208 = v209;
        }
        v213 = v204 - v207;
        if (__builtin_expect(!!(!(v213 > 0.0f)), 1)) {
            v214 = *(float_u *)&local_f1c[24];
        } else {
            v214 = *(float_u *)&local_f1c[24];
            v215 = v213 / (v202 - v204);
            if (v215 > 1.0f) {
                v208 = as_f32((uint32_t)v185);
            } else if (f32_max_x86(0.0f, v215) > 0.0f) {
                v216 = 1.0f / f32_fma(v215 * v215, 0.5f, v215 + 1.0f);
                v208 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v216 < 0.0f) & as_u32(f32_min_x86(1.0f, v216))), v208 - as_f32((uint32_t)v185), as_f32((uint32_t)v185));
            }
        }
        v217 = v33->f0x195_8;
        *(float_u *)&local_efc[20] = v208;
        *(uint128_t *)local_e88 = 0;
        *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e88[24] = 2;
        *(uint8_t *)local_f2c = v217;
        sub_144e2d0f0(local_e88, v184);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_e28, 1);
        *(uint128_t *)local_e88 = 0;
        *(uint64_u *)&local_e88[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e88[24] = 2;
        sub_144e2d0f0(local_e88, v183);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_e88)), local_e98, 1);
        if (!(v214 > *(float_u *)&local_efc[76])) {
            v218 = *(uint128_t *)&local_eac[4];
            v219 = 0;
        } else {
            v218 = *(uint128_t *)&local_eac[4];
            if (!(v203 > as_f32((uint32_t)v185))) {
                v219 = 0;
            } else {
                v220 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_e28, *(uint128_u *)local_e98), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                v219 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)));
            }
        }
        v222 = v33->f0xf0_f32;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)v218 ^ as_u32(v222)), v222)) {
            v223 = local_f30 | (0.01f >= f32_max_x86(as_f32(as_u32(v203) ^ (uint32_t)v218), v203));
            local_f30 = v223;
            if (__builtin_expect(!!(v223 != 0), 0)) {
                v224 = *(uint128_t *)local_e98;
                v225 = local_f31;
                v226 = *(uint8_t *)local_f2c;
                v227 = v224;
                goto L_b118;
            }
        } else if (local_f30 != 0) {
            v224 = *(uint128_t *)local_e98;
            v225 = local_f31;
            v226 = *(uint8_t *)local_f2c;
            v227 = v224;
            goto L_b118;
        }
        v228 = (uint8_t)v219 | (((uint8_t)v50 ^ 1) & self->f0x49_8);
        if (v228 != 1) {
            v229 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v230 = *(uint128_t *)local_e28;
            v231 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v232 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            v227 = *(uint128_t *)local_e98;
            *(uint128_t *)&local_e48[16] = v230;
            *(uint128_t *)&local_efc[36] = v229;
            v233 = v_shuffle32x4(v_fmul32x4(v230, v229), 0, 0, 1, 2, 7);
            v234 = v_shuffle32x4(v_fmul32x4(v230, v231), 0, 0, 1, 2, 7);
            v235 = v_shuffle32x4(v_fmul32x4(v232, v230), 0, 0, 1, 2, 7);
            v236 = v_fadd32x4(v_shuffle32x4(v235, v234, 0, 2, 4, 6), v_shuffle32x4(v235, v234, 1, 3, 5, 7));
            v237 = v_fadd32x4(v_shuffle32x4(v233, v234, 0, 2, 4, 6), v_shuffle32x4(v233, v234, 1, 3, 5, 7));
            v238 = v_shuffle32x4(v_fmul32x4(v227, v231), 0, 0, 1, 2, 7);
            v239 = v_shuffle32x4(v_fmul32x4(v227, v229), 0, 0, 1, 2, 7);
            v240 = v_shuffle32x4(v_fmul32x4(v227, v232), 0, 0, 1, 2, 7);
            v241 = v_fadd32x4(v_shuffle32x4(v240, v238, 0, 2, 4, 6), v_shuffle32x4(v240, v238, 1, 3, 5, 7));
            v242 = v_fadd32x4(v_shuffle32x4(v239, v238, 0, 2, 4, 6), v_shuffle32x4(v239, v238, 1, 3, 5, 7));
            local_c08 = v_fadd32x4(v_shuffle32x4(v242, v241, 0, 2, 4, 6), v_shuffle32x4(v242, v241, 1, 3, 5, 7));
            v243 = *(uint64_u *)&local_e28[24];
            sub_1413dd630(((void *)(v33->f0x1a0_64)), &local_de8, v243, ((struct s_14001b8c0_0 *)(&local_c08)), (uint32_t)v185, 0x3f800000);
            local_c28 = v_fadd32x4(v_shuffle32x4(v237, v236, 0, 2, 4, 6), v_shuffle32x4(v237, v236, 1, 3, 5, 7));
            sub_1413dd630(((void *)(v33->f0x1a0_64)), &local_c18, v243, ((struct s_14001b8c0_0 *)(&local_c28)), v203, 0x3f800000);
            v244 = local_c18;
            if (__builtin_expect(!!(v206), 0)) {
                v245 = 0.0f;
                v246 = v205;
                v33 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
                v226 = *(uint8_t *)local_f2c;
            } else {
                v247 = local_de8;
                v33 = ((struct s_1400f5540_0 *)(*(ptr_u *)&local_efc[28]));
                v226 = *(uint8_t *)local_f2c;
                v245 = 0.0f;
                for (;;) {
                    v248 = v181 / (v202 - v245);
                    if (v248 > 1.0f) {
                        v244 = v247;
                        goto continue_b104;
                    }
                    if (f32_max_x86(0.0f, v248) > 0.0f) {
                        v249 = 1.0f / f32_fma(v248 * v248, 0.5f, v248 + 1.0f);
                        v250 = (uint32_t)~(int32_t)-(int32_t)(v249 < 0.0f) & as_u32(f32_min_x86(1.0f, v249));
                        v244 = v_fmuladd32x4(v_fsub32x4(v244, v247), v_shuffle32x4(v250, v250, 0, 0, 0, 0), v247);
                    }
                continue_b104:
                    v245 = v181 + v245;
                    v246 = v205 - 1;
                    if (__builtin_expect(!!(v205 != 1), 0)) {
                        v205 = v246;
                    } else {
                        break;
                    }
                }
            }
            v251 = v204 - v245;
            if (!(v251 > 0.0f)) {
                v225 = local_f31;
                v252 = v244;
            } else {
                v225 = local_f31;
                v253 = v251 / (v202 - v204);
                v252 = local_de8;
                if (!(v253 > 1.0f)) {
                    if (!(f32_max_x86(0.0f, v253) > 0.0f)) {
                        v252 = v244;
                    } else {
                        v254 = 1.0f / f32_fma(v253 * v253, 0.5f, v253 + 1.0f);
                        v255 = (uint32_t)~(int32_t)-(int32_t)(v254 < 0.0f) & as_u32(f32_min_x86(1.0f, v254));
                        v252 = v_fmuladd32x4(v_fsub32x4(v244, v252), v_shuffle32x4(v255, v255, 0, 0, 0, 0), v252);
                    }
                }
            }
            v256 = (uint32_t)v252;
            v257 = v_fmuladd32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v232, v_fmuladd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v231, v_fmul32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), *(uint128_t *)&local_efc[36])));
            v258 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
            v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
            v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v260) > 0.0f)) {
                v224 = v227;
                v185 = *(uint32_u *)&local_efc[20];
                v203 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
            } else {
                v261 = rsqrtps(v260);
                v185 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v260) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v260);
                v262 = v_shuffle32x4(v_fmul32x4(v257, *(uint128_u *)&local_e48[16]), 0, 0, 1, 2, 7);
                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7)))) {
                    v264 = (uint32_t)v185;
                    v257 = v_fmul32x4(v227, v_shuffle32x4(v264, v264, 0, 0, 0, 0));
                }
                v265 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
                v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                v268 = rsqrtps(v267);
                v224 = v_fmul32x4(v257, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268));
                v203 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
            }
            v218 = *(uint128_t *)&local_eac[4];
        } else {
            v224 = *(uint128_t *)local_e98;
            v225 = local_f31;
            v226 = *(uint8_t *)local_f2c;
            v227 = v224;
        }
    L_b118:
        v269 = as_f32((uint32_t)v167) + v33->f0x24_f32;
        v270 = v225 & v226;
        *(uint128_t *)local_e88 = 0;
        *(uint32_u *)&local_e88[16] = 0;
        local_d58 = v224;
        sub_1452444e0(local_e88, &local_d58);
        v271 = *(uint32_u *)&local_e88[16];
        local_d68 = *(uint128_t *)local_e88;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d68, v271, 1,   &v272);
        v273 = as_f32((uint32_t)v272) - v269;
        v274 = v33->f0x2d8_32;
        v275 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v273), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v276 = fmodf(v275 + v273, 6.2831855f);
        v277 = as_f32((uint32_t)v276) - v275;
        v278 = v_select32x4(insert128(v276, (uint32_t)-(int32_t)(v277 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v276, as_u32(v277), 0, 32));
        if (__builtin_expect(!!(v274 == 3), 0)) {
            v279 = ((struct s_140060340_1 *)(*(ptr_u *)&local_efc[52]));
            v278 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v278)), v278, insert128(v278, as_u32(as_f32((uint32_t)v278) + 6.2831855f), 0, 32));
            v280 = *(uint128_t *)&local_f1c[4];
        } else {
            v279 = ((struct s_140060340_1 *)(*(ptr_u *)&local_efc[52]));
            if (__builtin_expect(!!(v274 == 2), 1)) {
                v278 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v278)), insert128(v278, as_u32(as_f32((uint32_t)v278) + -6.2831855f), 0, 32), v278);
                v280 = *(uint128_t *)&local_f1c[4];
            } else {
                v280 = *(uint128_t *)&local_f1c[4];
                if (v274 == 1) {
                    v281 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v278)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v278 = insert128(v281, as_u32(as_f32((uint32_t)v281) + as_f32((uint32_t)v278)), 0, 32);
                }
            }
        }
        sub_1403cd260(v33, v278, v279, *(uint32_u *)local_f28, v270);
        *(uint128_t *)(((char *)((void *)v33)) + 48) = v224;
        *(uint128_t *)(((char *)((void *)v33)) + 256) = v227;
        v282 = as_f32((uint32_t)v185) - v203;
        *(uint128_t *)(((char *)((void *)v33)) + 128) = *(uint128_t *)local_e58;
        v283 = v218 ^ v280;
        v284 = *(uint32_u *)&local_efc[72];
        v285 = v203 + as_f32((uint32_t)v_select32x4(insert128(v185, (uint32_t)-(int32_t)(v282 < as_f32((uint32_t)v283)), 0, 32), v283, insert128(v280, as_u32(f32_min_x86(as_f32((uint32_t)v280), v282)), 0, 32)));
        v33->f0xb0_f32 = v285;
        v33->f0xec_f32 = v285;
        v33->f0xf0_32 = v284;
        v286 = v203;
    } else {
        sub_1431e3630(v200, v201, a3, v33);
        v286 = as_f32((uint32_t)*(uint128_t *)&local_efc[4]);
    }
    v33->f0x11c_64 = 0;
    v33->f0x128_64 = 0;
    v33->f0x144_16 = 257;
    v33->f0x148_8 = 1;
    self->f0x48_8 = self->f0x1c_32 == 1;
    self->f0x49_8 = v50;
    self->f0x4c_f32 = v286;
    return 0;
}

uint64_t class_1463d6b60::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

uint64_t sub_1431e2bc0(uint64_t a1, uint32_t a2)
{
    struct s_1431e2bc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

void *class_1463d6b60::vf18()
{
    struct s_1431e2c90_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6b60;
            *(uint64_u *)(((char *)(v10)) + 72) = this->f0x48_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1431e2df0(struct s_1431e2df0_0 *a1, struct s_1403cd410_2 *a2, uint128_t a3, struct s_1431e2df0_3 *a4, uint64_t a5)
{
    uint32_t v1, v13, v15, v20, v26, v35, v47;
    struct s_1431e2df0_32 *v2;
    struct s_1431e2df0_33 *v3;
    void *v4, *v89;
    float v5, v17, v19, v21, v22, v24, v28, v29, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v81, v82, v83, v85, v87;
    uint128_t v6, v7, v8, v9, v10, v11, v14, v16, v18, v23, v25, v27, v30, v34, v46, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v86, v88, v90, v91;
    struct s_1431e2df0_35 *v12;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[20];
    uint8_t local_108[20];

    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32) == 0) {
        return;
    }
    v2 = (struct s_1431e2df0_32 *)a5;
    v3 = (struct s_1431e2df0_33 *)sub_144d9f7c0(v1);
    v4 = (void *)v3->f0x28d8_64;
    v5 = *(float_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)*(uint8_t *)(v2->f0x380_64 + 60) ^ 1) << 2) + 2932);
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0;
    sub_140612080(a4, &local_138, ((struct s_140030e90_1 *)(local_108)), 0, 0);
    local_168 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_168, &local_148);
    v6 = v_fsub32x4(local_138, local_148);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v3))), &local_158, 1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), local_158);
    v12 = (struct s_1431e2df0_35 *)sub_144ecfea0(v3);
    local_178 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v13, 1,   &v14);
    v15 = *(uint32_u *)&local_108[16];
    local_188 = *(uint128_t *)local_108;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v15, 1,   &v16);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + as_f32((uint32_t)v16), 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v2->f0x2d8_32;
    v21 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32))) - as_f32((uint32_t)v14);
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (__builtin_expect(!!(v20 == 3), 0)) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
    } else if (v20 == 2) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32), v25);
    } else if (v20 == 1) {
        v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    local_1c8 = v11;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    local_198 = v11;
    sub_1452444e0(local_128, &local_198);
    v26 = *(uint32_u *)&local_128[16];
    local_1a8 = *(uint128_t *)local_128;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v26, 1,   &v27);
    v28 = as_f32((uint32_t)v27) - as_f32((uint32_t)v14);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
    v33 = a1->f0x14_f32;
    v34 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
    v35 = f32_to_i64_trunc(f32_round_floor(v5 * v32));
    if (__builtin_expect(!!(v35 == 0), 0)) {
        v36 = 0.0f;
        v37 = 0.0f;
    } else {
        v38 = 1.0f / v5;
        v39 = 0.0f;
        v40 = 0.0f;
        do {
            v41 = v38 / (v33 - v39);
            if (v41 > 1.0f) {
                v40 = as_f32((uint32_t)v25);
                goto continue_b11;
            }
            if (f32_max_x86(0.0f, v41) > 0.0f) {
                v42 = 1.0f / f32_fma(v41 * v41, 0.5f, v41 + 1.0f);
                v40 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), v40 - as_f32((uint32_t)v25), as_f32((uint32_t)v25));
            }
        continue_b11:
            v36 = v39 + v38;
            v39 = v36;
            v35 = v35 - 1;
        } while (v35 != 0);
        v37 = v40;
    }
    v43 = v32 - v36;
    local_1ec = a3;
    local_1e8 = v34;
    local_1d8 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 1e-6f)), 0, 32);
    if (__builtin_expect(!!(v43 > 0.0f), 1)) {
        v44 = v43 / (v33 - v32);
        if (!(v44 > 1.0f)) {
            if (f32_max_x86(0.0f, v44) > 0.0f) {
                v45 = 1.0f / f32_fma(v44 * v44, 0.5f, 1.0f + v44);
                v37 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), v37 - as_f32((uint32_t)v25), as_f32((uint32_t)v25));
            }
        } else {
            v37 = as_f32((uint32_t)v25);
        }
    }
    v46 = (uint32_t)v27;
    v47 = local_1e8;
    v2->f0x24_f32 = v37;
    v48 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.63661975f);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v51 = v_sitof32x4(v50);
    v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
    v53 = v_fmul32x4(v52, v52);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
    v55 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v50 & u128(0x100000001, 0x100000001);
    v57 = v_select32x4(v_eq32x4(v56, 0), v54, v55);
    v58 = v_select32x4(v_sub32x4(0, v56), v54, v55);
    v59 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_eq32x4(v59, v59);
    v61 = v_select32x4(v_eq32x4(v_sub32x4(v50, v60) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v62 = (uint128_t)as_u32(as_f32(v47) * 0.63661975f);
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v47;
    v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v66 = v_sitof32x4(v65);
    v67 = v_fmul32x4(v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v59), 0x3f80000000000000);
    v68 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v_fmul32x4(v68, v69), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v71 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v65 & u128(0x100000001, 0x100000001);
    v73 = v_select32x4(v_eq32x4(v72, 0), v70, v71);
    v74 = v_select32x4(v_sub32x4(0, v72), v70, v71);
    v75 = v_select32x4(v_eq32x4(v_sub32x4(v65, v60) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 7), 0x3f800000);
    v77 = v_fmul32x4(v_shuffle32x4(v75, v75, 1, 0, 7, 7), 0x3f800000);
    v78 = v_fadd32x4(v67, v76);
    *(uint128_t *)(((char *)((void *)v2)) + 48) = v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 6, 5), v_fsub32x4(v76, v67), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)v2)) + 256) = local_1c8;
    v79 = v_fmul32x4(v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v80 = v_fadd32x4(v79, v77);
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v80, v80, 0, 0, 6, 5), v_fsub32x4(v77, v79), 5, 1, -1, 3);
    sub_1403cd410(v2, &local_1b8, a2, local_1ec, 0);
    v81 = v2->f0xa8_f32;
    v82 = as_f32((uint32_t)local_1d8);
    v83 = v2->f0x24_f32 / v82;
    v84 = v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)v2)) + 112) = v84;
    *(uint128_t *)(((char *)((void *)v2)) + 128) = v84;
    v85 = v82 / (*(float_u *)(((char *)(v4)) + 124) - v82);
    if (v85 > 1.0f) {
        v86 = (uint128_t)as_u32(v83);
    } else if (!(f32_max_x86(0.0f, v85) > 0.0f)) {
        v86 = (uint128_t)as_u32(v81);
    } else {
        v87 = 1.0f / f32_fma(v85 * v85, 0.5f, 1.0f + v85);
        v86 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v87 < 0.0f) & as_u32(f32_min_x86(1.0f, v87))), v81 - v83, v83));
    }
    v88 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
    v89 = ((char *)((void *)v2)) + 160;
    v90 = *(uint128_t *)v89;
    v91 = rcpps(v88);
    *(uint128_t *)v89 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v88, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91)), v_fmul32x4(v_fsub32x4(v90, v_shuffle32x4(v86, v86, -1, -1, 4, -1)), v88), v90);
    return;
}

int32_t sub_1431e3630(uint32_t a1, uint8_t a2, struct s_1431e3630_2 *a3, struct s_1431e3630_3 *a4)
{
    uint64_t v1, v5, v8;
    struct s_1431e3630_32 *v2;
    uint128_t v3, v6, v9, v11, v12;
    struct s_1431e3630_33 *v4;
    uint32_t v7, v14;
    float v10, v13;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144e238f0(a3->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_145126dc0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v2 = (struct s_1431e3630_32 *)sub_144e63d10(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1431e3630_33 *)v2->f0x860_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_144e40a00(v2, local_88);
            v3 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v2)) + 2096));
        } else if ((v4->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v2, local_88);
            v3 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v2)) + 2096));
        } else {
            v5 = v2->f0x688_64;
            local_90 = 0xffffffff00000000;
            *(uint64_u *)local_88 = v5;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
            v7 = (uint32_t)(uint16_t)v6 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v2))->vf47(local_88, &local_90, v7) == 0) {
                sub_144e40a00(v2, local_88);
                v3 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v2)) + 2096));
            } else {
                sub_144e40a00(v2, local_88);
                local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v8 = local_90;
                local_78 = local_58;
                sub_14551dd20(v8, &local_48, &local_78, v7);
                v3 = v_fsub32x4(*(uint128_t *)local_88, local_48);
            }
        }
    }
    v1 = sub_144ead850(a3);
    v9 = v_fmul32x4(v3, v3);
    if ((uint8_t)v1 == 0) {
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    } else {
        v11 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    }
    v13 = as_f32(rsqrtss(as_u32(v10)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v10, -0.5f, 0.5f), v13, v13) * v10), 0, 32);
    a4->f0xb0_32 = v14;
    a4->f0xec_32 = v14;
    a4->f0xf0_32 = 0;
    a4->f0x17c_64 = 0;
    return v1;
}

void *class_1463d6cc0::vf18()
{
    struct s_1431e3820_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6cc0;
            *(uint128_u *)(((char *)(v10)) + 72) = *(uint128_u *)(((char *)((void *)this)) + 72);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint128_t sub_1431e3980(struct s_1431e3980_0 *a1)
{
    float v1, v3, v4;
    uint128_t v2, v5;

    v1 = a1->f0x14_f32;
    v2 = sub_141b652c0(v1, a1->f0x1c_32);
    v3 = a1->f0x20_f32;
    v4 = v3 - as_f32((uint32_t)v2) + v1;
    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v5, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v5), v4) <= 1e-6f), 0, 32) & (uint128_t)as_u32(v3 / v4);
}

struct class_1463d6900 *class_1463d6900::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x25324d00, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6900_vtbl *)((void *)&g_1463d6900));
    return this;
}

int32_t class_1463d6900::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct s_1431e3a10_32 *v1;
    struct s_1431e3a10_33 *v2;
    uint64_t v3, v5;
    struct s_1431e3a10_34 *v4;
    uint128_t v6;

    if (a3 != NULL) {
        v1 = (struct s_1431e3a10_32 *)sub_144dd79f0(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1431e3a10_33 *)sub_143ccc830(v1);
            if (v2 != NULL) {
                v3 = v1->f0x13b8_64;
                if (v3 != 0 && (v2->f0xec_32 & 8) != 0) {
                    sub_1431e4060(this, a2, a3, a4, v3);
                }
            }
        }
    }
    v4 = (struct s_1431e3a10_34 *)sub_144d9f7c0(a3->f0x9c_32);
    v5 = sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = sub_14088a1c0(a3, a2, 0);
    sub_1431e2df0(((struct s_1431e2df0_0 *)(((char *)((void *)v4)) + 440)), ((struct s_140060340_1 *)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x1c_32))), v6, a3, ((uint64_t)(a4)));
    return sub_1431e3630(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32, a3, a4);
}

int32_t class_1463d6900::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

int32_t class_1463d6900::vf9()
{
    uint64_t rsi;
    struct s_1431e3b30_32 *v1, *v6;
    uint64_t v2;
    struct s_1431e3b30_33 *v3;
    struct s_1431e3b30_34 *v4;
    struct s_1431e3b30_35 *v5;
    void *v7;
    float v8, v31, v32, v34;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v35, v36, v37, v38;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1431e3b30_32 *)this->f0x30_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1431e3b30_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_1431e3b30_34 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_1431e3b30_35 *)sub_143ccc830(v4);
    if (v5 != NULL && v4->f0x13b8_64 != 0) {
        if ((v5->f0xec_32 & 8) != 0) {
            v6 = (struct s_1431e3b30_32 *)this->f0x30_64;
            v7 = ((char *)((void *)v6)) + 2320;
            sub_14046fd00(((struct s_1400f5540_0 *)(v7)), &local_b8);
            v8 = v6->f0x930_f32;
            v9 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)v6)) + 2336));
            sub_1414f69c0(((struct s_1400f5540_0 *)(v7)), &local_c8);
            v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
            v11 = v_fmul32x4(v10, v10);
            v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
            v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v14 = (uint32_t)v10;
            v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
            v16 = rsqrtps(v15);
            v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
            v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15), 0, 5, 2, 3));
            v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
            v21 = rcpps(v19);
            v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
            v24 = rcpps(v23);
            v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v25, v26)));
            v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v22), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), ~v17 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) - v8;
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v33 = fmodf(v32 + v31, 6.2831855f);
            v34 = as_f32((uint32_t)v33) - v32;
            v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
            v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fmul32x4(v9, v9);
            v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v2 = (uint32_t)(v_fcmp_olt32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0x3c23d70b) & v_fcmp_olt32x4(insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v35))), 0, 32), 0x3d8efa35));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *class_1463d6900::vf18()
{
    struct s_1431e3f10_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463d6590;
            v11 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v10)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v10)) + 8) = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)(((char *)(v10)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v10)) + 40) = this->f0x28_32;
            *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v10)) + 64) = this->f0x40_8;
            *(ptr_u *)v10 = (void *)&g_1463d6900;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1431e4060(struct class_1463d6900 *a1, uint128_t a2, struct s_1431e4060_2 *a3, struct s_1431e4060_3 *a4, uint64_t a5)
{
    uint64_t v1, v6, v12, v18, v19, v20, v21, v66, v67, v69, v72, v78, v91, v105, v149, v150, v151, v152,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v191;
    uint128_t v2, v9, v15, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49, v53, v58, v71, v75, v77, v83, v88,
        v92, v95, v101, v103, v106, v107, v112, v114, v117, v122, v127, v128, v132, v133, v134, v136,
        v137, v141, v145, v147, v148, v165, v166, v167, v168, v169, v172, v175, v176, v177, v188, v190,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v229, v230, v231, v232, v233, v234, v235, v236, v239, v243, v245, v248, v250,
        v252, v253, v254, v255, v256, v257, v260, v261, v262, v263, v264, v265, v266;
    uint32_t v3, v5, v7, v14, v45, v48, v102, v104, v109, v119, v123;
    void *v4, *v8, *v13, *v131, *v142, *v228;
    float v10, v16, v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v63, v68, v70, v73, v74, v76,
        v79, v80, v81, v82, v84, v85, v86, v87, v89, v90, v93, v94, v96, v97, v98, v99, v100, v108, v110,
        v111, v113, v115, v116, v118, v121, v124, v125, v126, v129, v130, v135, v138, v139, v146, v170,
        v171, v173, v174, v178, v179, v180, v181, v183, v184, v185, v186, v187, v189, v192, v237, v238,
        v240, v241, v242, v244, v246, v247, v249, v251, v258, v259;
    struct s_144e2e750_0 *v11;
    struct s_1431e4060_32 *v64;
    struct class_1463d6900 *v65;
    bool v120, v140, v164;
    struct s_1431e4060_34 *v143, *v153;
    struct class_1463d6900 *v144;
    struct s_145243df0_0 *v182;
    uint8_t local_568[112];
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[160];
    uint8_t local_448[32];
    uint8_t local_428[25];
    uint128_t local_408;
    uint8_t local_3f8[25];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint32_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[472];

    v1 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
    *(uint64_u *)&local_568[96] = v1;
    ((struct class_1463d6590 *)(a1))->sub_1403ccaa0(((struct s_140341340_1 *)(&local_378)), a3, ((void *)(v1)), 0, 0);
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_378)), a3, local_2c8, 2, 0);
    v3 = a1->f0x1c_32;
    v4 = (void *)a1->f0x10_64;
    v5 = v3 != 1 ? v3 : 2;
    *(uint64_u *)&local_4e8[104] = v5;
    v6 = ((uint64_t)(sub_145243f40(v4, v5)));
    v7 = a1->f0x3c_8;
    v8 = ((char *)((void *)a4)) + 16;
    v9 = *(uint128_t *)v8;
    *(ptr_u *)&local_568[64] = a1;
    v10 = *(float_u *)(((char *)(v4)) + ((uint64_t)(v7 ^ 1) << 2) + 2932);
    if (a4->f0x4b0_8 != 1) {
        local_3d8 = *(uint128_t *)v8;
    } else {
        sub_14046fd00(a4, &local_3d8);
    }
    v11 = (struct s_144e2e750_0 *)a5;
    local_388 = 0;
    local_4ec = 0xffffffff;
    local_4f0 = 0x3f800000;
    local_2d8 = v9;
    v12 = sub_144e2e750(v11, &local_2d8, &local_388, &local_4f0, ((uint64_t)(&local_4ec)));
    v13 = *(ptr_u *)&local_568[96];
    *(uint128_t *)&local_4e8[80] = a2;
    *(uint64_u *)&local_448[24] = v6;
    *(uint128_t *)&local_4e8[112] = v9;
    if ((uint8_t)v12 == 0) {
        local_4ec = 0xffffffff;
        local_388 = v9;
        local_4f0 = 0x3f800000;
        v14 = 0xffffffff;
        v15 = 0x3f800000;
    } else {
        v14 = local_4ec;
        v15 = local_4f0;
    }
    *(float_u *)&local_4e8[64] = v10;
    *(ptr_u *)&local_4e8[40] = a3;
    *(float_u *)&local_568[92] = 1.0f / v10;
    v16 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v13)) + 5264)), a3, local_2c8, 2, 0)), as_f32((uint32_t)v2)) * 0.06666667f;
    *(uint64_u *)&local_2c8[16] = 0;
    *(uint32_u *)&local_4e8[128] = v2;
    *(uint32_u *)&local_4e8[16] = v15;
    *(uint128_t *)local_2c8 = 0;
    *(uint128_t *)&local_2c8[32] = 0;
    *(uint64_u *)&local_2c8[48] = 0;
    *(uint128_t *)&local_2c8[64] = 0;
    *(uint64_u *)&local_2c8[80] = 0;
    *(uint128_t *)&local_2c8[96] = 0;
    *(uint64_u *)&local_2c8[112] = 0;
    *(uint128_t *)&local_2c8[128] = 0;
    *(uint64_u *)&local_2c8[144] = 0;
    *(uint128_t *)&local_2c8[160] = 0;
    *(uint64_u *)&local_2c8[176] = 0;
    *(uint128_t *)&local_2c8[192] = 0;
    *(uint64_u *)&local_2c8[208] = 0;
    *(uint64_u *)&local_2c8[240] = 0;
    *(uint128_t *)&local_2c8[224] = 0;
    *(uint64_u *)&local_2c8[272] = 0;
    *(uint128_t *)&local_2c8[256] = 0;
    *(uint64_u *)&local_2c8[304] = 0;
    *(uint128_t *)&local_2c8[288] = 0;
    *(uint64_u *)&local_2c8[336] = 0;
    *(uint128_t *)&local_2c8[320] = 0;
    *(uint64_u *)&local_2c8[368] = 0;
    *(uint128_t *)&local_2c8[352] = 0;
    *(uint64_u *)&local_2c8[400] = 0;
    *(uint128_t *)&local_2c8[384] = 0;
    *(uint64_u *)&local_2c8[432] = 0;
    *(uint128_t *)&local_2c8[416] = 0;
    *(uint64_u *)&local_2c8[464] = 0;
    *(uint128_t *)&local_2c8[448] = 0;
    *(uint64_u *)&local_4e8[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[56] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4e8[144] = 0x8000000080000000;
    *(uint64_u *)&local_4e8[152] = 0x8000000080000000;
    v17 = 0;
    v18 = 0;
    do {
        v19 = sub_144e2ed90(((struct s_140513ef0_32 *)(a5)), v14, v15, v17, ((uint64_t)(local_3f8)), ((uint64_t)(local_4e8)), ((uint64_t)(&local_3a8)), ((uint64_t)(local_448)));
        v20 = (uint64_t)local_568 + v18;
        v21 = v20 + 672;
        if (__builtin_expect(!!((uint8_t)v19 == 0), 1)) {
            *(uint128_t *)v21 = local_3d8;
            sub_1414f69c0(a4, &local_398);
            v22 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_398);
            v23 = v_fmul32x4(v22, v22);
            v24 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
            v25 = v_fmuladd32x4(v22, v24, v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 4, 4), v_shuffle32x4(v22, v22, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v26 = (uint32_t)v22;
            v27 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v25, v25)));
            v28 = rsqrtps(v27);
            v29 = *(uint128_t *)&local_4e8[48];
            v30 = *(uint128_t *)&local_4e8[144];
            v31 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v29 & v_shuffle32x4(v25, v25, 1, 1, 5, 5));
            v32 = v_shuffle32x4(0, v31, 4, 1, 2, 3);
            v33 = v_select32x4(v32, v24, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v23, v_shuffle32x4(v23, v23, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), 0, 5, 2, 3));
            v34 = v_select32x4(v32, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
            v35 = rcpps(v33);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
            v37 = rcpps(v36);
            v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29 & v36);
            v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmul32x4(v40, v40);
            v42 = v30 ^ v33;
            v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v30 & v36) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
            v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v33, v42), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v42), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), ~v31 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_shuffle64x2(v44, v44, 1, 2);
            v15 = *(uint32_u *)&local_4e8[16];
        } else {
            v46 = *(uint128_t *)local_3f8;
            v47 = *(uint128_t *)local_4e8;
            *(uint128_t *)local_428 = 0;
            *(uint64_u *)&local_428[16] = 0x3f00000000000000;
            *(uint8_t *)&local_428[24] = 2;
            *(uint128_t *)v21 = v46;
            local_3b8 = v47;
            sub_1452444e0(local_428, &local_3b8);
            v48 = *(uint32_u *)&local_428[16];
            local_3c8 = *(uint128_t *)local_428;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_3c8, v48, 1,   &v49);
            v45 = v49;
        }
        *(uint32_u *)(v20 + 688) = v45;
        *(uint32_u *)(v20 + 692) = 0;
        v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) + v16), 0, 32);
        v18 = v18 + 32;
    } while (v18 != 480);
    v50 = *(float_u *)&local_2c8[48];
    v51 = *(float_u *)&local_2c8[16] - v50;
    v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
    v53 = fmodf(v52 + v51, 6.2831855f);
    v54 = as_f32((uint32_t)v53) - v52;
    v55 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + *(float_u *)&local_2c8[20];
    v56 = v50 - *(float_u *)&local_2c8[80];
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = v55 + as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v61 = v60 + -0.34906584f;
    *(float_u *)&local_2c8[20] = v60;
    if (v61 != 0.0f) {
        v62 = v61 * 0.95492965f;
        v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
    } else {
        v63 = 0.0f;
    }
    v64 = ((struct s_1403ccbc0_1 *)(*(ptr_u *)&local_448[24]));
    v65 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    v66 = 1;
    v67 = 0;
    v68 = f32_max_x86(v63, 0.0f);
    do {
        if (v66 < 2) {
            v69 = (uint64_t)local_568 + (v67 << 3);
            v70 = *(float_u *)(v69 + 688);
            v71 = *(uint32_u *)(v69 + 724);
        } else {
            v72 = (uint64_t)local_568 + (v67 << 3);
            v70 = *(float_u *)(v72 + 688);
            v73 = *(float_u *)(v72 + 656) - v70;
            v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v73), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v75 = fmodf(v74 + v73, 6.2831855f);
            v76 = as_f32((uint32_t)v75) - v74;
            v77 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v75, as_u32(v76), 0, 32) & *(uint128_u *)&local_4e8[48]);
            v71 = insert128(v77, as_u32(as_f32((uint32_t)v77) + *(float_u *)(v72 + 724)), 0, 32);
        }
        v78 = (uint64_t)local_568 + (v67 << 3);
        v79 = *(float_u *)(v78 + 720);
        v80 = *(float_u *)(v78 + 752);
        v81 = v70 - v79;
        v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, 0xc0490fdb));
        v83 = fmodf(v82 + v81, 6.2831855f);
        v84 = as_f32((uint32_t)v83) - v82;
        v85 = as_f32((uint32_t)v71) + as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v86 = v79 - v80;
        v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), 0x40490fdb, 0xc0490fdb));
        v88 = fmodf(v87 + v86, 6.2831855f);
        v89 = as_f32((uint32_t)v88) - v87;
        v90 = v85 + as_f32((uint32_t)v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v89 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v88, as_u32(v89), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v91 = v78 + 724;
        *(float_u *)v91 = v90;
        if (v67 == 48) {
            v92 = insert128(v71, as_u32(v90), 0, 32);
        } else {
            v93 = v80 - *(float_u *)(v78 + 784);
            v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v95 = fmodf(v94 + v93, 6.2831855f);
            v96 = as_f32((uint32_t)v95) - v94;
            v97 = v90 + as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v96 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v95, as_u32(v96), 0, 32) & *(uint128_u *)&local_4e8[48]));
            *(float_u *)v91 = v97;
            v92 = insert128(v71, as_u32(v97), 0, 32);
        }
        v98 = as_f32((uint32_t)v92) + -0.34906584f;
        if (v98 != 0.0f) {
            v99 = v98 * 0.95492965f;
            v100 = as_f32((uint32_t)(~insert128(v92, (uint32_t)-(int32_t)(v99 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v99)), 0, 32)));
        } else {
            v100 = 0.0f;
        }
        v68 = f32_max_x86(v100 * *(float_u *)(g_1463d69b4 + v67), v68);
        v66 = v66 + 1;
        v67 = v67 + 4;
    } while (v67 != 52);
    v101 = *(uint128_t *)&local_4e8[80];
    sub_145345e70(((struct class_1463d67a0 *)(v65)), ((struct s_140030e90_1 *)(local_428)), ((struct s_14002fc40_0 *)(*(uint64_u *)&local_568[96])), a4, (uint32_t)v101, 0, 0);
    v102 = *(uint32_u *)&local_428[16];
    local_328 = *(uint128_t *)local_428;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_328, v102, 1,   &v103);
    v104 = *(uint64_u *)&local_4e8[104] - 1;
    v105 = v104 < 5 ? v104 : 5;
    v106 = sub_1453454b0(((struct s_140030e40_0 *)(local_428)), *(uint32_u *)(*(uint64_u *)&local_4e8[40] + 156), 2, v105);
    v107 = sub_1453453d0(v106, v64->f0x44_32, v64->f0x40_32, v64->f0x48_32);
    v108 = a4->f0x20_f32;
    v109 = a4->f0x2d8_32;
    *(float_u *)&local_4e8[40] = v108;
    v110 = as_f32((uint32_t)v103) - v108;
    v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v112 = fmodf(v111 + v110, 6.2831855f);
    v113 = as_f32((uint32_t)v112) - v111;
    v114 = v_select32x4(insert128(v112, (uint32_t)-(int32_t)(v113 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v112, as_u32(v113), 0, 32));
    if (__builtin_expect(!!(v109 == 3), 0)) {
        v115 = *(float_u *)&local_4e8[64];
        v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v114)), v114, insert128(v114, as_u32(as_f32((uint32_t)v114) + 6.2831855f), 0, 32));
        v116 = *(float_u *)&local_568[92];
    } else {
        v116 = *(float_u *)&local_568[92];
        v115 = *(float_u *)&local_4e8[64];
        if (__builtin_expect(!!(v109 == 2), 1)) {
            v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v114)), insert128(v114, as_u32(as_f32((uint32_t)v114) + -6.2831855f), 0, 32), v114);
        } else if (v109 == 1) {
            v117 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v114)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v114 = insert128(v117, as_u32(as_f32((uint32_t)v117) + as_f32((uint32_t)v114)), 0, 32);
        }
    }
    v118 = f32_max_x86(as_f32((uint32_t)v101), 0.0f);
    v119 = f32_to_i64_trunc(f32_round_floor(v118 * v115));
    v120 = v119 == 0;
    if (__builtin_expect(!!(v120), 0)) {
        v121 = 0.0f;
        v122 = 0;
    } else {
        v121 = 0.0f;
        v122 = 0;
        v123 = v119;
        do {
            v124 = v116 / (as_f32((uint32_t)v107) - v121);
            if (__builtin_expect(!!(v124 > 1.0f), 0)) {
                v122 = v114;
                goto continue_b33;
            }
            if (f32_max_x86(0.0f, v124) > 0.0f) {
                v125 = 1.0f / f32_fma(v124 * v124, 0.5f, 1.0f + v124);
                v122 = insert128(v122, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v125 < 0.0f) & as_u32(f32_min_x86(1.0f, v125))), as_f32((uint32_t)v122) - as_f32((uint32_t)v114), as_f32((uint32_t)v114))), 0, 32);
            }
        continue_b33:
            v121 = v116 + v121;
            v123 = v123 - 1;
        } while (v123 != 0);
    }
    v126 = v118 - v121;
    if (!(v126 > 0.0f)) {
        v114 = v122;
        v127 = *(uint128_t *)&local_4e8[112];
        v128 = *(uint32_u *)&local_4e8[16];
    } else {
        v128 = *(uint32_u *)&local_4e8[16];
        v129 = v126 / (as_f32((uint32_t)v107) - v118);
        if (!(v129 > 1.0f)) {
            v127 = *(uint128_t *)&local_4e8[112];
            if (!(f32_max_x86(0.0f, v129) > 0.0f)) {
                v114 = v122;
            } else {
                v130 = 1.0f / f32_fma(v129 * v129, 0.5f, 1.0f + v129);
                v114 = insert128(v122, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v130 < 0.0f) & as_u32(f32_min_x86(1.0f, v130))), as_f32((uint32_t)v122) - as_f32((uint32_t)v114), as_f32((uint32_t)v114))), 0, 32);
            }
        } else {
            v127 = *(uint128_t *)&local_4e8[112];
        }
    }
    v131 = ((char *)((void *)a4)) + 112;
    v132 = v64->f0x2c_32;
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = v133 ^ *(uint128_u *)&local_4e8[144];
    v135 = v64->f0x30_f32;
    *(uint128_t *)local_4e8 = *(uint128_t *)v131;
    v136 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_4e8[8], insert128(v114, as_u32(as_f32((uint32_t)v114) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v101)), v101, u128(0x358637bd358637bd, 0x358637bd358637bd)))), 0, 32), 0, 4, 2, 3);
    v137 = v_select32x4(v_fcmp_olt32x4(v136, v134), v134, v_fmin_x86_32x4(v133, v136));
    *(uint32_u *)&local_4e8[8] = v137;
    v138 = as_f32((uint32_t)v_shuffle32x4(v137, v137, 1, 1, 3, 3));
    if (!(v138 > as_f32((uint32_t)v137))) {
        if (!(as_f32((uint32_t)v137) > v138)) goto L_1431e4c3d;
        v139 = f32_fma(-as_f32((uint32_t)v101), v135, as_f32((uint32_t)v137));
        v140 = !(v138 > v139);
    } else {
        v139 = f32_fma(as_f32((uint32_t)v101), v135, as_f32((uint32_t)v137));
        v140 = !(v139 > v138);
    }
    *(float_u *)&local_4e8[8] = v139;
    if (__builtin_expect(!!(!v140), 0)) {
        *(float_u *)&local_4e8[8] = v138;
    }
L_1431e4c3d:
    a4->f0x24_32 = v114;
    v141 = *(uint128_t *)local_4e8;
    *(uint128_t *)v131 = v141;
    v142 = ((char *)((void *)a4)) + 160;
    *(uint128_t *)local_3f8 = *(uint128_t *)v142;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_3a8)), local_4e8, ((struct s_140105560_49 *)(local_3f8)), ((struct s_1406e8cd0_34 *)(v64)), (uint32_t)v101, ((uint64_t)(a4)));
    *(uint128_t *)v142 = local_3a8;
    *(uint64_u *)&local_3f8[16] = 0x3f00000000000000;
    *(uint128_t *)local_3f8 = 0;
    *(uint8_t *)&local_3f8[24] = 2;
    local_338 = v_fsub32x4(*(uint128_t *)&local_2c8[32], v127);
    sub_1452444e0(local_3f8, &local_338);
    v143 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
    if (__builtin_expect(!!(v143->f0x148c_8 != 0 || v143->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v143);
    }
    *(float_u *)&local_4e8[48] = v118;
    *(uint128_t *)&local_4e8[64] = v141;
    if (__builtin_expect(!!(v104 <= 4), 1)) {
        switch ((uint64_t)v104) {
        case 0:
            v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
            v145 = 0;
            v146 = 0.0f;
            v147 = 0;
            v148 = 0;
            goto L_b68;
        case 1:
            if (__builtin_expect(!!(v143->f0x1475_8 == 1), 0)) {
                if ((v143->f0x1474_8 & 1) != 0) {
                    v145 = v143->f0x1424_32;
                } else {
                    v145 = 0;
                }
                v149 = 60;
                v150 = 5176;
                v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v148 = v143->f0x144c_32;
                v146 = *(float_u *)(((char *)((void *)v143)) + v150);
                v147 = *(uint32_u *)(((char *)((void *)v143)) + v149 + 5156);
                goto L_b68;
            }
            if (v143->f0x1474_8 != 0) {
                v145 = *(uint32_u *)(*(uint64_u *)&local_568[96] + 5156);
            } else {
                v145 = 0;
            }
            v151 = 20;
            v152 = 5176;
            v153 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
            v128 = *(uint32_u *)&local_4e8[16];
            v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
            v148 = v145;
            goto L_b127;
        case 2:
            if (v143->f0x1475_8 == 1) {
                v154 = 64;
                v155 = 5180;
                v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)(uint8_t)~v143->f0x1474_8 & 1) << 4) + 5160);
                v148 = v143->f0x1450_32;
                v146 = *(float_u *)(((char *)((void *)v143)) + v155);
                v147 = *(uint32_u *)(((char *)((void *)v143)) + v154 + 5156);
                goto L_b68;
            }
            v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)v143->f0x1474_8 ^ 1) << 4) + 5160);
            v156 = 24;
            v157 = 5180;
            break;
        case 3:
            if (v143->f0x1475_8 == 1) {
                v158 = 68;
                v159 = 5184;
                v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)(uint8_t)~v143->f0x1474_8 & 1) << 4) + 5164);
                v148 = v143->f0x1454_32;
                v146 = *(float_u *)(((char *)((void *)v143)) + v159);
                v147 = *(uint32_u *)(((char *)((void *)v143)) + v158 + 5156);
                goto L_b68;
            }
            v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)v143->f0x1474_8 ^ 1) << 4) + 5164);
            v156 = 28;
            v157 = 5184;
            break;
        case 4:
            if (v143->f0x1475_8 == 1) {
                v160 = 72;
                v161 = 5188;
                v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
                v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)(uint8_t)~v143->f0x1474_8 & 1) << 4) + 5168);
                v148 = v143->f0x1458_32;
                v146 = *(float_u *)(((char *)((void *)v143)) + v161);
                v147 = *(uint32_u *)(((char *)((void *)v143)) + v160 + 5156);
                goto L_b68;
            }
            v145 = *(uint32_u *)(((char *)((void *)v143)) + (((uint32_t)v143->f0x1474_8 ^ 1) << 4) + 5168);
            v156 = 32;
            v157 = 5188;
            break;
        default:
            __unreachable();
        }
        v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
        v148 = v145;
        v146 = *(float_u *)(((char *)((void *)v143)) + v157);
        v147 = *(uint32_u *)(((char *)((void *)v143)) + v156 + 5156);
        goto L_b68;
    }
    if (v143->f0x1475_8 == 1) {
        v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
        if ((v143->f0x1474_8 & 1) != 0) {
            v145 = v143->f0x1424_32;
        } else {
            v145 = 0;
        }
        v162 = 72;
        v163 = 5188;
        v148 = v143->f0x144c_32;
        v146 = *(float_u *)(((char *)((void *)v143)) + v163);
        v147 = *(uint32_u *)(((char *)((void *)v143)) + v162 + 5156);
        goto L_b68;
    }
    if (v143->f0x1474_8 != 0) {
        v145 = *(uint32_u *)(*(uint64_u *)&local_568[96] + 5156);
        v151 = 32;
        v152 = 5188;
        v153 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
        v128 = *(uint32_u *)&local_4e8[16];
        v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    } else {
        v145 = 0;
        v151 = 32;
        v152 = 5188;
        v153 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
        v128 = *(uint32_u *)&local_4e8[16];
        v144 = ((struct class_1463d6900 *)(*(ptr_u *)&local_568[64]));
    }
    v148 = v145;
L_b127:
    v146 = *(float_u *)(((char *)((void *)v153)) + v152);
    v147 = *(uint32_u *)(((char *)((void *)v153)) + v151 + 5156);
L_b68:
    v164 = !(1.0f > as_f32((uint32_t)v128));
    if (v164) {
        sub_14046fd00(a4, &local_408);
        local_348 = *(uint128_t *)(*(uint64_u *)v144->f0x30_64 + 112);
        sub_144dc3790(&local_348, &local_2e8);
        v165 = v_fsub32x4(local_408, local_2e8);
        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = rsqrtps(v168);
        *(uint128_t *)local_448 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(local_3f8)), local_448, 1);
    }
    if (!(v68 > 0.0f)) {
        v170 = 0.0f;
    } else {
        v171 = as_f32((uint32_t)v145) - v146;
        v172 = insert128(v145, as_u32(v171), 0, 32);
        v173 = v171 * v68;
        if (!(v171 > 0.0f)) {
            v170 = as_f32((uint32_t)v_select32x4(insert128(v145, (uint32_t)-(int32_t)(v173 < v171), 0, 32), v172, (uint128_t)as_u32(f32_min_x86(0.0f, v173))));
        } else {
            v170 = f32_min_x86(v171, v173);
        }
    }
    v174 = *(float_u *)&local_4e8[128] - v170;
    v175 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v174 < as_f32((uint32_t)v148)), v148, insert128(v147, as_u32(f32_min_x86(as_f32((uint32_t)v147), v174)), 0, 32));
    if (v164) {
        sub_14046fd00(a4, &local_408);
        local_358 = *(uint128_t *)(*(uint64_u *)v144->f0x30_64 + 112);
        sub_144dc3790(&local_358, &local_2f8);
        v176 = v_fsub32x4(local_408, local_2f8);
        v177 = v_fmul32x4(v176, v176);
        v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
        v179 = as_f32(rsqrtss(as_u32(v178)));
        v180 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v178) & as_u32(f32_fma(f32_fma(v179 * v179 * v178, -0.5f, 0.5f), v179, v179) * v178));
    } else {
        v180 = as_f32((uint32_t)sub_140e1b5a0(((struct s_140513ef0_32 *)(a5)), v128, 1.0f));
    }
    v181 = as_f32((uint32_t)*(uint128_t *)&local_4e8[80]);
    v182 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_568[96]));
    if (!(0.8f > v180)) {
        v183 = as_f32((uint32_t)v175);
    } else {
        v184 = a4->f0xb0_f32;
        if (!(v180 > 0.4f) || !(v184 > 1e-6f)) {
            if (!(v180 > 1e-6f)) {
                v183 = 0.0f;
            } else {
                v183 = v184 - v184 * v184 * v181 / (v180 + v180);
            }
        } else {
            v185 = as_f32((uint32_t)sub_143c939c0(v182, v105, v175, a4->f0x14c_32));
            v183 = f32_fma(v185, v185, -(v184 * v184)) * v181 / f32_fma(v180, 2.0f, -0.8f) + v184;
        }
    }
    v186 = as_f32((uint32_t)v114) + *(float_u *)&local_4e8[40];
    v187 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v186), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v188 = fmodf(v187 + v186, 6.2831855f);
    v189 = as_f32((uint32_t)v188) - v187;
    v190 = *(uint128_t *)&local_4e8[144];
    v191 = *(uint64_u *)&local_4e8[104];
    *(uint64_u *)&local_568[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_568[72] = 0x3f0000003f000000;
    v192 = as_f32((uint32_t)v_select32x4(insert128(v188, (uint32_t)-(int32_t)(v189 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v188, as_u32(v189), 0, 32)));
    v193 = v_shuffle32x4((uint128_t)as_u32(v192), (uint128_t)as_u32(v192), 0, 0, 0, 0);
    *(uint128_t *)&local_4e8[128] = v193;
    v194 = (uint128_t)as_u32(as_f32(as_u32(v192) ^ (uint32_t)v190) * 0.63661975f);
    v195 = v_shuffle32x4(v194, v194, 0, 0, 0, 0);
    v196 = v_ftosi_rtz32x4(v_fadd32x4(v195, (v190 & v195) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v197 = v_sitof32x4(v196);
    v198 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v197, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v197), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v193)));
    v199 = v_fmul32x4(v198, v198);
    v200 = v_fmuladd32x4(v_fmul32x4(v199, v198), v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v198);
    v201 = v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v202 = v196 & u128(0x100000001, 0x100000001);
    v203 = v_select32x4(v_eq32x4(v202, 0), v200, v201);
    v204 = v_select32x4(v_sub32x4(0, v202), v200, v201);
    v205 = v_eq32x4(v196 & u128(0x200000002, 0x200000002), 0);
    v206 = v_select32x4(v205, v203, v190 ^ v203);
    *(uint128_t *)&local_4e8[16] = v206;
    v207 = v_select32x4(v_eq32x4(v_sub32x4(v196, v_eq32x4(v205, v205)) & u128(0x200000002, 0x200000002), 0), v204, v190 ^ v204);
    v208 = *(uint128_t *)local_448;
    *(uint128_t *)&local_568[96] = v207;
    v209 = v_fmul32x4(v207, v208);
    v210 = v_fmul32x4(v206, v208);
    v211 = v_shuffle32x4(v209, v209, 1, 0, 7, 7);
    v212 = v_fadd32x4(v210, v211);
    local_308 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v211, v210), v212, 0, 4, 1, 5), v_shuffle32x4(v208, v212, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1413dd630(((void *)(a4->f0x1a0_64)), &local_408, v191, ((struct s_14001b8c0_0 *)(&local_308)), v183, 0x3f800000);
    v213 = a4->f0xb0_32;
    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
    v215 = local_408;
    v216 = sub_1403ccbc0(v183 > as_f32((uint32_t)v214), v64, a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(v144->f0x30_64 + 1720));
    v217 = (uint128_t)as_u32(v192 * 0.63661975f);
    v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
    v219 = v_ftosi_rtz32x4(v_fadd32x4(v218, (v190 & v218) | *(uint128_u *)&local_568[64]));
    v220 = v_sitof32x4(v219);
    v221 = v_fmuladd32x4(v220, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_4e8[128]));
    v222 = v_fmul32x4(v221, v221);
    v223 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v224 = v_fmuladd32x4(v_fmul32x4(v221, v222), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
    v225 = v219 & u128(0x100000001, 0x100000001);
    v226 = v_select32x4(v_sub32x4(0, v225), v224, v223);
    v227 = v_select32x4(v_eq32x4(v225, 0), v224, v223);
    v228 = ((char *)((void *)a4)) + 48;
    v229 = v_fmul32x4(v214, *(uint128_u *)v228);
    v230 = v_select32x4(v_eq32x4(v219 & u128(0x200000002, 0x200000002), 0), v227, v190 ^ v227);
    v231 = v_select32x4(v_eq32x4(v_sub32x4(v219, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v226, v190 ^ v226);
    v232 = v_fmul32x4(v215, v230);
    v233 = v_fmul32x4(v215, v231);
    v234 = v_shuffle32x4(v233, v233, 1, 0, 7, 7);
    v235 = v_fadd32x4(v232, v234);
    v236 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v234, v232), v235, 0, 4, 1, 5), v_shuffle32x4(v215, v235, 2, 1, 5, 7), 2, 1, 4, 6);
    if (v120) {
        v237 = *(float_u *)&local_4e8[48];
        v238 = 0.0f;
        v239 = *(uint128_t *)&local_4e8[80];
    } else {
        v239 = *(uint128_t *)&local_4e8[80];
        v240 = *(float_u *)&local_568[92];
        v237 = *(float_u *)&local_4e8[48];
        v238 = 0.0f;
        do {
            v241 = v240 / (as_f32((uint32_t)v216) - v238);
            if (v241 > 1.0f) {
                v229 = v236;
                goto continue_b90;
            }
            if (f32_max_x86(0.0f, v241) > 0.0f) {
                v242 = 1.0f / f32_fma(v241 * v241, 0.5f, v241 + 1.0f);
                v243 = (uint32_t)~(int32_t)-(int32_t)(v242 < 0.0f) & as_u32(f32_min_x86(1.0f, v242));
                v229 = v_fmuladd32x4(v_fsub32x4(v229, v236), v_shuffle32x4(v243, v243, 0, 0, 0, 0), v236);
            }
        continue_b90:
            v238 = v240 + v238;
            v119 = v119 - 1;
        } while (v119 != 0);
    }
    v244 = v237 - v238;
    if (!(v244 > 0.0f)) {
        v236 = v229;
        v245 = *(uint128_t *)&local_4e8[64];
    } else {
        v245 = *(uint128_t *)&local_4e8[64];
        v246 = v244 / (as_f32((uint32_t)v216) - v237);
        if (!(v246 > 1.0f)) {
            if (!(f32_max_x86(0.0f, v246) > 0.0f)) {
                v236 = v229;
            } else {
                v247 = 1.0f / f32_fma(v246 * v246, 0.5f, 1.0f + v246);
                v248 = (uint32_t)~(int32_t)-(int32_t)(v247 < 0.0f) & as_u32(f32_min_x86(1.0f, v247));
                v236 = v_fmuladd32x4(v_fsub32x4(v229, v236), v_shuffle32x4(v248, v248, 0, 0, 0, 0), v236);
            }
        }
    }
    v249 = v64->f0x34_f32;
    v250 = v_fmul32x4(v230, 0x3f80000000000000);
    v251 = f32_fma(-as_f32((uint32_t)v239), v249, -0.0f);
    v252 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
    v255 = rsqrtps(v254);
    v256 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255);
    v257 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v254)), 0, 32) & insert128(v256, as_u32(as_f32((uint32_t)v256) * as_f32((uint32_t)v254)), 0, 32);
    v258 = as_f32((uint32_t)v257) - as_f32((uint32_t)v214);
    v259 = as_f32((uint32_t)v214) + as_f32((uint32_t)v_select32x4(insert128(v257, (uint32_t)-(int32_t)(v258 < v251), 0, 32), (uint128_t)as_u32(v251), (uint128_t)as_u32(f32_min_x86(v249 * as_f32((uint32_t)v239), v258))));
    v260 = v_fmul32x4(v_shuffle32x4(v231, v231, 1, 0, 7, 7), 0x3f800000);
    v261 = v_fadd32x4(v250, v260);
    v262 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v254), v_fmul32x4(v256, v236), v_shuffle32x4(v_shuffle32x4(v261, v261, 0, 0, 6, 5), v_fsub32x4(v260, v250), 5, 1, -1, 3));
    v263 = v_fmul32x4(v262, *(uint128_u *)&local_568[96]);
    v264 = v_fmul32x4(v262, *(uint128_u *)&local_4e8[16]);
    v265 = v_shuffle32x4(v263, v263, 1, 0, 7, 7);
    v266 = v_fadd32x4(v265, v264);
    local_368 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v265, v264), v266, 0, 4, 1, 5), v_shuffle32x4(v262, v266, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1403cd410(a4, &local_368, ((struct s_140060340_1 *)(v64)), v239, 0);
    *(uint128_t *)v228 = v262;
    sub_144fb81a0(((struct s_140030e40_0 *)(local_3f8)), &local_318, 1);
    *(uint128_t *)(((char *)((void *)a4)) + 256) = local_318;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v245;
    a4->f0xb0_f32 = v259;
    a4->f0xec_f32 = v259;
    a4->f0x11c_64 = 0;
    a4->f0xf0_32 = local_378;
    a4->f0x128_64 = 0;
    a4->f0x144_16 = 257;
    return;
}
