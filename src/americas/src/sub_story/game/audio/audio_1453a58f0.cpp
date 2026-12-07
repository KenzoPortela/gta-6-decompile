#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e530.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e970.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f060.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f080.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f150.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f210.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f460.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f500.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f5a0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/physics/physics_1421109a0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f83a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453a58f0(struct s_1453a58f0_0 *a1, struct s_144da0e70_0 *a2)
{
    uint64_t v1;

    a1->f0x5fb_8 = a1->f0x5fb_8 & 0xbf;
    if ((uint8_t)sub_144ee2e60(((void *)(a1->f0x40_64)), 14) != 0) {
        ((void (*)(FD_ANYARGS))sub_1453a59e0)(a1, 14);
        VCALL(a1, 29)(a1); return;
    }
    if ((a1->f0xa9e_8 & 1) != 0) {
        sub_1453a5be0(a1, a2);
        sub_14072e590(a1, a2);
        sub_14072e970(((struct class_1467236a0 *)(a1->f0x6f8_64)), a2, ((char *)((void *)a1)) + 2192, a1->f0xa96_8);
    }
    sub_1453a59e0(((struct s_145147150_0 *)(a1)));
    v1 = *(uint64_u *)(a1->f0x0_64 + 232);
    if (v1 != (uint64_t)class_146727850__vf29) {
        ((fn_t)v1)(a1); return;
    }
    class_146727850__vf29((struct class_146727850 *)a1); return;
}

void class_146727850__vf29(struct class_146727850 *self)
{
    sub_1450f8430(self, 0, 0);
    sub_1450f83a0(self, 0, 0); return;
}

void sub_1453a59e0(struct s_1453a59e0_0 *a1)
{
    struct s_1453a59e0_32 *v1;
    struct s_1453a59e0_33 *v2, *v3;
    uint8_t local_28[12];

    v1 = (struct s_1453a59e0_32 *)a1->f0x6c8_64;
    if (v1 == NULL) {
        a1->f0x774_32 = a1->f0x708_32;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453a5a60(a1) == 0), 1)) {
        a1->f0x774_32 = a1->f0x708_32;
        return;
    }
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0x10009;
    if ((v1->f0x17_8 & 2) != 0) {
        v2 = (struct s_1453a59e0_33 *)v1->f0x30_64;
        while (v2 != NULL) {
            v3 = (struct s_1453a59e0_33 *)v2->f0x10_64;
            VCALL(v2, 2)(v2, local_28);
            v2 = v3;
        }
    }
    a1->f0xa9d_8 = a1->f0xa9d_8 | 0x40;
    a1->f0x774_32 = a1->f0x708_32;
    return;
}

int8_t sub_1453a5a60(struct s_1453a5a60_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = 1;
    if ((a1->f0x5fc_8 & 0x40) == 0) {
        return v1;
    }
    v2 = a1->f0xa9d_8;
    if (__builtin_expect(!!((v2 & 0x40) != 0), 1)) {
        return v1;
    }
    if ((v2 & 0x20) == 0) {
        return 0;
    }
    if (a1->f0x7d8_f32 >= 1.0f) {
        return v1;
    }
    if (a1->f0x700_32 != 0) {
        return 0;
    }
    v3 = a1->f0x380_32;
    if (__builtin_expect(!!(((v3 == 2 || v3 == 4) && (a1->f0x5fa_8 & 2) != 0) || a1->f0xa58_32 != 0), 1)) {
        if ((a1->f0x5fe_8 & 4) != 0) {
            return v1;
        }
    }
    return 0;
}

void class_146724f30::vf2(struct s_140014c20_0 *a2)
{
    void *v1;

    if (__builtin_expect(!!((a2->f0x8_32 & 0xfffffffe) != 0x1000000), 1)) {
        return;
    }
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14072e530(v1);
    }
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void class_1466793a0::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_1453a5b10_32 *v3;
    uint64_t v4;

    v1 = a2->f0x8_32;
    if (v1 != 0x10005) {
        v2 = v1;
    } else {
        v3 = (struct s_1453a5b10_32 *)this->f0x8_64;
        ((fn_t)this->f0x30_64)(v3->f0x28_64, v3, this->f0x40_32, this->f0x38_64);
        v2 = a2->f0x8_32;
    }
    if (__builtin_expect(!!(v2 > 16777215), 0)) {
        if (v2 == 16777216 || v2 == 16777218) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    } else {
        if (v2 != 851994 && v2 != 786458) {
            return;
        }
        v4 = this->f0x30_64;
        if (v4 == (uint64_t)sub_1453a5bc0 || v4 == (uint64_t)sub_144f9e650 || v4 == (uint64_t)sub_1451cf5c0) {
            ((fn_t)v4)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, this->f0x40_32, this->f0x38_64); return;
        }
    }
    return;
}

void sub_1453a5bc0(struct s_1453a5bc0_0 *a1, struct s_1453a5bc0_1 *a2, uint32_t a3)
{
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, *(uint32_u *)(a2->f0x40_64 + 408)); return;
}

void sub_1453a5be0(struct s_1453a5be0_0 *a1, struct s_1453a5be0_1 *a2)
{
    uint64_t v1, v7, v9, v10, v70, v73, v74, v75, v78, v81, v84, v86, v89, v135, v138, v140, v143, v189,
        v191, v192, v238, v240, v286;
    struct s_1453a5be0_32 *v2;
    struct s_1453a5be0_33 *v3;
    void *v4;
    struct s_1453a5be0_34 *v5;
    uint8_t v6, v8, v71, v76, v79, v82, v85, v90, v136, v139, v144, v190, v193, v239, v241, v287;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v88,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v142, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285;
    int32_t v24, v25;
    struct s_14072f080_0 *v26, *v80, *v83, *v91, *v137, *v145, *v194, *v242;
    struct s_1453a5be0_36 *v27;
    struct s_1453a5be0_37 *v72;
    uint32_t v77, v87, v141;
    struct s_1453a5be0_38 *v92;
    struct s_1453a5be0_39 *v146;
    struct s_1453a5be0_40 *v195;
    struct s_1453a5be0_42 *v243;
    uint8_t local_40c8[48];
    uint8_t local_4098[16];
    uint8_t local_4088[32];
    uint128_t local_4068;
    uint128_t local_4058;
    uint128_t local_4048;
    uint128_t local_4038;
    uint128_t local_4028;
    uint128_t local_4018;
    uint128_t local_4008;
    uint128_t local_3ff8;
    uint128_t local_3fe8;
    uint128_t local_3fd8;
    uint128_t local_3fc8;
    uint8_t local_3fb8[32];
    uint8_t local_3f98[32];
    uint8_t local_3f78[872];
    uint8_t local_3c08[32];
    uint8_t local_3be8[2284];
    uint8_t local_32f8[12804];

    __chkstk();
    v1 = a1->f0x6f8_64;
    *(uint64_u *)&local_40c8[40] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1453a5be0_32 *)a1->f0x8_64;
    v3 = (struct s_1453a5be0_33 *)sub_1453d8fb0(v2, 0);
    v4 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_4088[16] = v3->f0x10_16;
    v5 = (struct s_1453a5be0_34 *)((uint64_t (*)(FD_ANYARGS))sub_1453d8fd0)(v4, 0);
    v6 = a1->f0xa97_8;
    v7 = v5->f0x10_16;
    v8 = a1->f0xa9d_8;
    *(uint64_u *)&local_4088[24] = a1->f0xa96_8;
    if (v6 >= 2) {
        v9 = 0;
        v10 = 1;
        do {
            sub_144daa460(a2, &local_4068, *(uint16_u *)(((char *)((void *)a1)) + v9 + 2194));
            sub_1453a7450(((void *)(a1->f0x6f8_64)), local_4098, (uint32_t)v10);
            v11 = local_4068;
            v12 = *(uint32_u *)&local_4098[12];
            v13 = *(uint32_u *)local_4098;
            v14 = *(uint32_u *)&local_4098[4];
            v15 = *(uint32_u *)&local_4098[8];
            v10 = v10 + 1;
            v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_shuffle32x4(v16, v11, 0, 5, 2, 7);
            v18 = v_shuffle32x4(v16, v11, 4, 1, 2, 7);
            v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v11, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11))))));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)(local_40c8 + (v9 << 3) + 352) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v9 = v9 + 2;
        } while (v10 < a1->f0xa97_8);
    }
    *(ptr_u *)&local_3f78[864] = a1;
    *(uint64_u *)local_3c08 = 0;
    sub_144e2aaa0(local_3c08, ((struct s_14019c3e0_33 *)(a2->f0x0_64)), 1);
    *(uint64_u *)&local_3c08[24] = a2->f0x18_64;
    *(uint128_u *)&local_3c08[8] = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v24 = a2->f0x908_32;
    *(uint32_u *)&local_3be8[2280] = v24;
    if (v24 != 0) {
        memcpy(local_3be8, ((char *)((void *)a2)) + 32, (int64_t)v24 << 1);
    }
    v25 = a2->f0x3b10_32;
    *(uint32_u *)&local_32f8[12800] = v25;
    if (v25 != 0) {
        memcpy(local_32f8, ((char *)((void *)a2)) + 2320, (int64_t)v25 << 5);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_40c8[40] + 1460) == 2) {
        sub_144db6f00(a2, &local_3fc8, a1->f0x890_16);
        v26 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        sub_14072e850(v26, &local_3fd8, 0);
        v27 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        local_3fc8 = v_fsub32x4(local_3fc8, local_3fd8);
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_3fe8, a1->f0x890_16);
        sub_14072f060(((void *)(v27->f0x6f8_64)), local_4088, 0);
        v28 = local_3fe8;
        v29 = *(uint32_u *)&local_4088[12];
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint32_u *)local_4088;
        v32 = *(uint32_u *)&local_4088[4];
        v33 = *(uint32_u *)&local_4088[8];
        v34 = *(uint128_t *)local_4088;
        v35 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v28, 0, 5, 2, 7);
        v37 = v_shuffle32x4(v35, v28, 4, 1, 2, 7);
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v28, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v30, v28))))));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
        v47 = rsqrtps(v46);
        v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
        v49 = v_fmul32x4(v44, v44);
        v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v51 = v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v50));
        v52 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v53 = v_fadd32x4(v51, v51);
        v54 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
        v55 = v_fmuladd32x4(v54, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v52));
        v56 = v_fadd32x4(v55, v55);
        v57 = v_fcmp_olt32x4(v53, 0);
        v58 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v53, v_select32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v53);
        v59 = v_fmul32x4(v58, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
        v62 = v_sitof32x4(v61);
        v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v58, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v61 & u128(0x100000001, 0x100000001);
        v67 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
        v68 = v_select32x4(v_eq32x4(v66, 0), v67, v65);
        v69 = v_select32x4(v_sub32x4(0, v66), v67, v65);
        local_3fe8 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v52)), v_fmuladd32x4(v56, v30, v43))), v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v70 = sub_14072f210(v26, &local_3fe8, &local_3fc8);
        v71 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v71 & 0xfd) | (uint8_t)((uint8_t)v70 == 0 ? (uint32_t)(v71 & 2) : 2);
    }
    v72 = ((struct s_1453a5be0_37 *)(*(ptr_u *)&local_40c8[40]));
    v73 = *(uint64_u *)&local_4088[16];
    v74 = v73 + 2;
    if (v72->f0x5a0_32 == 2) {
        v75 = sub_14072f460(((struct class_1467236a0 *)(a1->f0x6f8_64)), local_3f78 + ((uint32_t)((v8 & 2) >> 1) << 4) + 16, v73);
        v76 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v76 & 0xfd) | (uint8_t)((uint8_t)v75 == 0 ? (uint32_t)(v76 & 2) : 2);
    }
    if (v72->f0x5a4_32 == 2) {
        v77 = v74 + v7;
        v78 = sub_14072f500(((struct class_1467236a0 *)(a1->f0x6f8_64)), local_40c8 + ((uint32_t)v74 << 4) + 336, v7);
        v79 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v79 & 0xfd) | (uint8_t)((uint8_t)v78 != 0 ? 2 : (uint32_t)(v79 & 2));
        v80 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_3ff8 = *(uint128_t *)(local_40c8 + (v77 << 4) + 336);
        v81 = sub_14072f1c0(v80, &local_3ff8);
        v82 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v82 & 0xfd) | (uint8_t)((uint8_t)v81 != 0 ? 2 : (uint32_t)(v82 & 2));
    }
    if ((a1->f0xa9d_8 & 8) == 0 && v72->f0x5c0_32 == 2) {
        v83 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_4008 = *(uint128_t *)(local_40c8 + ((uint32_t)(v74 + v7 + 2) << 4) + 336);
        v84 = sub_14072f0e0(v83, 0, &local_4008);
        v85 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v85 & 0xfd) | (uint8_t)((uint8_t)v84 == 0 ? (uint32_t)(v85 & 2) : 2);
    }
    if (v72->f0x5a8_32 == 2) {
        v86 = v74 + v7;
        v87 = v86 + 7;
        v88 = *(uint128_t *)(local_40c8 + ((uint32_t)(v86 + 6) << 4) + 336);
        *(uint128_t *)local_3f98 = *(uint128_t *)(local_40c8 + ((uint32_t)(v86 + 3) << 4) + 336);
        *(uint128_t *)&local_3f98[16] = v88;
        v89 = sub_14072f5a0(((void *)(a1->f0x6f8_64)), 0, local_3f98);
        v90 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v90 & 0xfd) | (uint8_t)((uint8_t)v89 != 0 ? 2 : (uint32_t)(v90 & 2));
        v91 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v92 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4018, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v87 << 1) + 2192));
        sub_14072f060(((void *)(v92->f0x6f8_64)), local_4088, 3);
        v93 = local_4018;
        v94 = *(uint32_u *)&local_4088[12];
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = *(uint32_u *)local_4088;
        v97 = *(uint32_u *)&local_4088[4];
        v98 = *(uint32_u *)&local_4088[8];
        v99 = *(uint128_t *)local_4088;
        v72 = ((struct s_1453a5be0_37 *)(*(ptr_u *)&local_40c8[40]));
        v100 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
        v101 = v_shuffle32x4(v100, v93, 0, 5, 2, 7);
        v102 = v_shuffle32x4(v100, v93, 4, 1, 2, 7);
        v103 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0)), v_shuffle32x4(v102, v102, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle64x2(v93, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v95, v93))))));
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        v108 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
        v109 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v111 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v110);
        v112 = rsqrtps(v111);
        v113 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v111);
        v114 = v_fmul32x4(v109, v109);
        v115 = v_fmuladd32x4(v_fmul32x4(v114, v114), v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v116 = v_select32x4(v109, v_fmuladd32x4(v_fneg32x4(v115), v113, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v113, v115));
        v117 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
        v118 = v_fadd32x4(v116, v116);
        v119 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7));
        v120 = v_fmuladd32x4(v119, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v117));
        v121 = v_fadd32x4(v120, v120);
        v122 = v_fcmp_olt32x4(v118, 0);
        v123 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v118, v_select32x4(v122, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v122, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v118);
        v124 = v_fmul32x4(v123, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v125 = (v124 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v126 = v_ftosi_rtz32x4(v_fadd32x4(v124, v125));
        v127 = v_sitof32x4(v126);
        v128 = v_fmuladd32x4(v127, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v127, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v123, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v129 = v_fmul32x4(v128, v128);
        v130 = v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v131 = v126 & u128(0x100000001, 0x100000001);
        v132 = v_fmuladd32x4(v_fmul32x4(v128, v129), v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v128);
        v133 = v_select32x4(v_eq32x4(v131, 0), v132, v130);
        v134 = v_select32x4(v_sub32x4(0, v131), v132, v130);
        local_4018 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v126 & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v117)), v_fmuladd32x4(v121, v95, v108))), v_select32x4(v_eq32x4(v_sub32x4(v126, v_eq32x4(v125, v125)) & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v135 = sub_14072f150(v91, 0, &local_4018);
        v136 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v136 & 0xfd) | (uint8_t)((uint8_t)v135 != 0 ? 2 : (uint32_t)(v136 & 2));
    }
    if ((a1->f0xa9d_8 & 8) == 0 && v72->f0x5c4_32 == 2) {
        v137 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        local_4028 = *(uint128_t *)(local_40c8 + ((uint32_t)(v74 + v7 + 4) << 4) + 336);
        v138 = sub_14072f0e0(v137, 1, &local_4028);
        v139 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v139 & 0xfd) | (uint8_t)((uint8_t)v138 == 0 ? (uint32_t)(v139 & 2) : 2);
    }
    if (v72->f0x5ac_32 == 2) {
        v140 = v74 + v7;
        v141 = v140 + 9;
        v142 = *(uint128_t *)(local_40c8 + ((uint32_t)(v140 + 8) << 4) + 336);
        *(uint128_t *)local_3fb8 = *(uint128_t *)(local_40c8 + ((uint32_t)(v140 + 5) << 4) + 336);
        *(uint128_t *)&local_3fb8[16] = v142;
        v143 = sub_14072f5a0(((void *)(a1->f0x6f8_64)), 1, local_3fb8);
        v144 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v144 & 0xfd) | (uint8_t)((uint8_t)v143 != 0 ? 2 : (uint32_t)(v144 & 2));
        v145 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v146 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4038, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v141 << 1) + 2192));
        sub_14072f060(((void *)(v146->f0x6f8_64)), local_4088, 4);
        v147 = local_4038;
        v148 = *(uint32_u *)&local_4088[12];
        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
        v150 = *(uint32_u *)local_4088;
        v151 = *(uint32_u *)&local_4088[4];
        v152 = *(uint32_u *)&local_4088[8];
        v153 = *(uint128_t *)local_4088;
        v154 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
        v155 = v_shuffle32x4(v154, v147, 0, 5, 2, 7);
        v156 = v_shuffle32x4(v154, v147, 4, 1, 2, 7);
        v157 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0)), v_shuffle32x4(v156, v156, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle64x2(v147, v154, 1, 2), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v155, v155, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v149, v147))))));
        v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = rsqrtps(v160);
        v162 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v160) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157);
        v163 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v157, v157, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v164 = v163 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v165 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164);
        v166 = rsqrtps(v165);
        v167 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165);
        v168 = v_fmul32x4(v163, v163);
        v169 = v_fmuladd32x4(v_fmul32x4(v168, v168), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v170 = v_select32x4(v163, v_fmuladd32x4(v_fneg32x4(v169), v167, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v167, v169));
        v171 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
        v172 = v_fadd32x4(v170, v170);
        v173 = v_fneg32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7));
        v174 = v_fmuladd32x4(v173, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v171));
        v175 = v_fadd32x4(v174, v174);
        v176 = v_fcmp_olt32x4(v172, 0);
        v177 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v172, v_select32x4(v176, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v176, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v172);
        v178 = v_fmul32x4(v177, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v179 = (v178 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v180 = v_ftosi_rtz32x4(v_fadd32x4(v178, v179));
        v181 = v_sitof32x4(v180);
        v182 = v_fmuladd32x4(v181, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v181, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v177, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v183 = v_fmul32x4(v182, v182);
        v184 = v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v185 = v180 & u128(0x100000001, 0x100000001);
        v186 = v_fmuladd32x4(v_fmul32x4(v182, v183), v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
        v187 = v_select32x4(v_eq32x4(v185, 0), v186, v184);
        v188 = v_select32x4(v_sub32x4(0, v185), v186, v184);
        local_4038 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v180 & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v173, v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v171)), v_fmuladd32x4(v175, v149, v162))), v_select32x4(v_eq32x4(v_sub32x4(v180, v_eq32x4(v179, v179)) & u128(0x200000002, 0x200000002), 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v189 = sub_14072f150(v145, 1, &local_4038);
        v190 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v190 & 0xfd) | (uint8_t)((uint8_t)v189 != 0 ? 2 : (uint32_t)(v190 & 2));
    }
    v191 = *(uint64_u *)&local_4088[24];
    if (v72->f0x5b8_32 == 2) {
        v192 = sub_14072f2b0(((void *)(a1->f0x6f8_64)), 0, local_40c8 + ((uint32_t)v191 << 4) + 336);
        v193 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v193 & 0xfd) | (uint8_t)((uint8_t)v192 != 0 ? 2 : (uint32_t)(v193 & 2));
        v194 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v195 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4048, *(uint16_u *)(((char *)((void *)a1)) + (v191 << 1) + 2196));
        sub_14072f060(((void *)(v195->f0x6f8_64)), local_4088, 1);
        v196 = local_4048;
        v197 = *(uint32_u *)&local_4088[12];
        v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
        v199 = *(uint32_u *)local_4088;
        v200 = *(uint32_u *)&local_4088[4];
        v201 = *(uint32_u *)&local_4088[8];
        v202 = *(uint128_t *)local_4088;
        v203 = v196 ^ u128(0x8000000080000000, 0x8000000080000000);
        v204 = v_shuffle32x4(v203, v196, 0, 5, 2, 7);
        v205 = v_shuffle32x4(v203, v196, 4, 1, 2, 7);
        v206 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0)), v_shuffle32x4(v205, v205, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle64x2(v196, v203, 1, 2), v_fmuladd32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v204, v204, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v198, v196))))));
        v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v210 = rsqrtps(v209);
        v211 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v206);
        v212 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v206, v206, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v213 = v212 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v214 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v213);
        v215 = rsqrtps(v214);
        v216 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v214) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215), v214);
        v217 = v_fmul32x4(v212, v212);
        v218 = v_fmuladd32x4(v_fmul32x4(v217, v217), v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v219 = v_select32x4(v212, v_fmuladd32x4(v_fneg32x4(v218), v216, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v216, v218));
        v220 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
        v221 = v_fadd32x4(v219, v219);
        v222 = v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7));
        v223 = v_fmuladd32x4(v222, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 2, 0, 5, 7), v220));
        v224 = v_fadd32x4(v223, v223);
        v225 = v_fcmp_olt32x4(v221, 0);
        v226 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v221, v_select32x4(v225, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v225, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v221);
        v227 = v_fmul32x4(v226, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v228 = (v227 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v229 = v_ftosi_rtz32x4(v_fadd32x4(v227, v228));
        v230 = v_sitof32x4(v229);
        v231 = v_fmuladd32x4(v230, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v230, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v226, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v232 = v_fmul32x4(v231, v231);
        v233 = v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v234 = v229 & u128(0x100000001, 0x100000001);
        v235 = v_fmuladd32x4(v_fmul32x4(v231, v232), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v231);
        v236 = v_select32x4(v_eq32x4(v234, 0), v235, v233);
        v237 = v_select32x4(v_sub32x4(0, v234), v235, v233);
        local_4048 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v229 & u128(0x200000002, 0x200000002), 0), v236, v236 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v222, v_shuffle32x4(v224, v224, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v224, v224, 2, 0, 5, 7), v220)), v_fmuladd32x4(v224, v198, v211))), v_select32x4(v_eq32x4(v_sub32x4(v229, v_eq32x4(v228, v228)) & u128(0x200000002, 0x200000002), 0), v237, v237 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v238 = sub_14072f080(v194, 0, &local_4048);
        v239 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v239 & 0xfd) | (uint8_t)((uint8_t)v238 != 0 ? 2 : (uint32_t)(v239 & 2));
    }
    if (*(uint32_u *)(*(uint64_u *)&local_40c8[40] + 1468) == 2) {
        v240 = sub_14072f2b0(((void *)(a1->f0x6f8_64)), 1, local_40c8 + ((uint32_t)(v191 + 5) << 4) + 336);
        v241 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v241 & 0xfd) | (uint8_t)((uint8_t)v240 != 0 ? 2 : (uint32_t)(v241 & 2));
        v242 = (struct s_14072f080_0 *)a1->f0x6f8_64;
        v243 = ((struct s_1453a5be0_36 *)(*(ptr_u *)&local_3f78[864]));
        sub_144db6f30(((struct class_146696f80 *)(local_3c08)), &local_4058, *(uint16_u *)(((char *)((void *)a1)) + (v191 << 1) + 2206));
        sub_14072f060(((void *)(v243->f0x6f8_64)), local_4088, 2);
        v244 = local_4058;
        v245 = *(uint32_u *)&local_4088[12];
        v246 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
        v247 = *(uint32_u *)local_4088;
        v248 = *(uint32_u *)&local_4088[4];
        v249 = *(uint32_u *)&local_4088[8];
        v250 = *(uint128_t *)local_4088;
        v251 = v244 ^ u128(0x8000000080000000, 0x8000000080000000);
        v252 = v_shuffle32x4(v251, v244, 0, 5, 2, 7);
        v253 = v_shuffle32x4(v251, v244, 4, 1, 2, 7);
        v254 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0)), v_shuffle32x4(v253, v253, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_shuffle64x2(v244, v251, 1, 2), v_fmuladd32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_shuffle32x4(v252, v252, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v246, v244))))));
        v255 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
        v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
        v258 = rsqrtps(v257);
        v259 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v257) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258), v254);
        v260 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v254, v254, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v261 = v260 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v262 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v261);
        v263 = rsqrtps(v262);
        v264 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v262) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v262);
        v265 = v_fmul32x4(v260, v260);
        v266 = v_fmuladd32x4(v_fmul32x4(v265, v265), v_fmuladd32x4(v261, v_fmuladd32x4(v261, v_fmuladd32x4(v261, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v261, v_fmuladd32x4(v261, v_fmuladd32x4(v261, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v267 = v_select32x4(v260, v_fmuladd32x4(v_fneg32x4(v266), v264, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v264, v266));
        v268 = v_shuffle32x4(v250, v250, 1, 2, 4, 7);
        v269 = v_fadd32x4(v267, v267);
        v270 = v_fneg32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 7));
        v271 = v_fmuladd32x4(v270, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v268));
        v272 = v_fadd32x4(v271, v271);
        v273 = v_fcmp_olt32x4(v269, 0);
        v274 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v269, v_select32x4(v273, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v273, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v269);
        v275 = v_fmul32x4(v274, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v276 = (v275 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v277 = v_ftosi_rtz32x4(v_fadd32x4(v275, v276));
        v278 = v_sitof32x4(v277);
        v279 = v_fmuladd32x4(v278, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v278, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v274, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v280 = v_fmul32x4(v279, v279);
        v281 = v_fmuladd32x4(v280, v_fmuladd32x4(v280, v_fmuladd32x4(v280, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v282 = v277 & u128(0x100000001, 0x100000001);
        v283 = v_fmuladd32x4(v_fmul32x4(v279, v280), v_fmuladd32x4(v280, v_fmuladd32x4(v280, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v279);
        v284 = v_select32x4(v_eq32x4(v282, 0), v283, v281);
        v285 = v_select32x4(v_sub32x4(0, v282), v283, v281);
        local_4058 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v277 & u128(0x200000002, 0x200000002), 0), v284, v284 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v270, v_shuffle32x4(v272, v272, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v272, v272, 2, 0, 5, 7), v268)), v_fmuladd32x4(v272, v246, v259))), v_select32x4(v_eq32x4(v_sub32x4(v277, v_eq32x4(v276, v276)) & u128(0x200000002, 0x200000002), 0), v285, v285 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v286 = sub_14072f080(v242, 1, &local_4058);
        v287 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v287 & 0xfd) | (uint8_t)((uint8_t)v286 != 0 ? 2 : (uint32_t)(v287 & 2));
    }
    sub_144e2aa90(local_3c08);
    return;
}

void sub_1453a7450(void *a1, void *a2, int32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((int64_t)a3 << 4) + 16);
    return;
}
