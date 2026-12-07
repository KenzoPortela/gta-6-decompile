#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/peds/peds_14050e480.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/control/control_140784610.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/task/ai_1409b2990.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_140edeb40.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/physics/physics_141245520.h"
#include "americas/src/sub_story/game/task/ai_1412460c0.h"
#include "americas/src/sub_story/game/system/system_14146ee00.h"
#include "americas/src/sub_story/game/system/system_14146f050.h"
#include "americas/src/sub_story/game/audio/audio_1414aa8e0.h"
#include "americas/src/sub_story/game/script/script_14154e0b0.h"
#include "americas/src/sub_story/game/peds/peds_141701fa0.h"
#include "americas/src/sub_story/game/task/ai_1417341a0.h"
#include "americas/src/sub_story/game/network/network_1417ff3d0.h"
#include "americas/src/sub_story/game/peds/peds_141a35400.h"
#include "americas/src/sub_story/game/peds/peds_141aeb220.h"
#include "americas/src/sub_story/game/network/network_141b46c10.h"
#include "americas/src/sub_story/game/renderer/renderer_142027e70.h"
#include "americas/src/sub_story/game/renderer/renderer_142027f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420280b0.h"
#include "americas/src/sub_story/game/peds/peds_1420281d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142028220.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d040.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14502fd60.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/system/system_145d5b160.h"

void sub_140c485f0(struct s_140c485f0_0 *a1, struct s_140c485f0_1 *a2)
{
    struct s_140c48c60_1 *v1;
    v256_t v2;
    uint64_t v3, v4, v6, v7, v17, v26, v27, v28;
    uint32_t v5, v9, v10, v11, v19, v24, v25;
    struct s_140c485f0_32 *v8;
    void *v12, *v16;
    struct s_140c485f0_33 *v13, *v21;
    struct s_140c485f0_34 *v14;
    uint8_t v15;
    struct s_140c485f0_35 *v18;
    uint128_t v20, v22, v23;
    uint8_t local_368[192];
    uint8_t local_2a8[20];
    uint128_t local_288;
    uint8_t local_270[24];
    uint8_t local_258[328];
    uint8_t local_101[89];
    uint8_t local_99[89];

    v1 = (struct s_140c48c60_1 *)a1->f0x4268_64;
    *(ptr_u *)local_270 = v1;
    *(uint128_u *)&local_270[8] = *(uint128_u *)((void *)a1 + 0x4270);
    memcpy(local_258, (void *)a1 + 0x4280, 265);
    *(uint64_u *)&local_258[268] = a1->f0x438c_64;
    v2 = *(v256_u *)((void *)a1 + 0x4394);
    *(v256_u *)&local_258[296] = *(v256_u *)((void *)a1 + 0x43a8);
    *(v256_u *)&local_258[276] = v2;
    v3 = a1->f0x4420_64;
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a1 + 0x43d7) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_101[65] = a1->f0x4418_64;
    *(uint64_u *)&local_101[73] = v3;
    *(uint64_u *)&local_101[81] = a1->f0x4428_64;
    v4 = a1->f0x4488_64;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0, (void *)a1 + 0x4430);
    }
    *(uint64_u *)&local_99[65] = a1->f0x4480_64;
    *(uint64_u *)&local_99[73] = v4;
    *(uint64_u *)&local_99[81] = a1->f0x4490_64;
    *(uint64_u *)&local_258[284] = 0x1ffff0001ffff;
    *(uint32_u *)&local_258[228] = 0;
    v5 = a2->f0xe8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = __clobbered_r8;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = (uint64_t)g_14abbe7c0;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                v7 = v9;
            } else {
                v10 = v8->f0x30_32;
                v11 = v9 & v10;
                if (v11 != v10) {
                    v7 = v11;
                } else {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v12 + (uint32_t)v6 * v8->f0x8_32;
                        v14 = (struct s_140c485f0_34 *)sub_140bc7ef0(v13, v1, ((uint64_t)v11 & 0xffffffffffffff00) | 1, 0);
                        v15 = 0;
                        goto L_b10;
                    }
                    v7 = v11;
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0xb8_8 != 1), 0)) {
        v13 = NULL;
        goto L_b11;
    }
    v15 = 1;
    local_288 = *(uint128_t *)((void *)a2 + 160);
    v14 = (struct s_140c485f0_34 *)sub_143510780(&local_288, v1, (v7 & 0xffffffffffffff00) | 1, 0);
    v13 = NULL;
L_b10:
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        VCALL(v14, 2)(v14, local_368);
        if (__builtin_expect(!!(*(uint32_u *)local_368 != 0xefd538a2), 0)) {
            VCALL(v14, 2)(v14, local_368);
            if (*(uint32_u *)local_368 != 0x985f0113) goto L_b11;
            v16 = (void *)&g_148766390;
            v17 = (uint64_t)&local_258[288];
        } else {
            v16 = (void *)&g_148766388;
            v17 = (uint64_t)&local_258[284];
        }
        v18 = *(ptr_u *)v16;
        v19 = (uint32_t)(((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        if (v14->f0x70_32 != -1) {
            sub_145071840(local_368);
            sub_140fb8050(v14, local_368);
            if ((uint8_t)sub_145311e80(local_368) != 0) {
                ((void (*)(FD_ANYARGS))sub_140c4a230)(local_368, v1,   &v20);
                *(uint32_u *)&local_258[228] = v20;
            }
        }
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v21 = NULL;
        } else {
            v21 = v13->f0x30_8 == 3 ? v13 : NULL;
        }
        if ((uint8_t)sub_140c48c60(v14, v1, v21) != 0) {
            *(uint16_u *)&local_258[76] = 0;
            *(uint8_t *)&local_258[78] = 0;
            *(uint8_t *)&local_258[112] = 0;
        }
    }
L_b11:
    *(uint64_u *)local_258 = a2->f0xec_64;
    v22 = *(uint128_t *)((void *)a2 + 208);
    v23 = *(uint128_u *)&local_270[8];
    *(uint128_t *)&local_368[128] = *(uint128_u *)&local_270[8];
    *(uint128_t *)&local_368[16] = v23;
    *(ptr_u *)local_368 = v1;
    *(ptr_u *)&local_368[8] = local_270;
    *(ptr_u *)&local_368[32] = v13;
    *(uint64_u *)&local_368[40] = 0;
    *(uint128_t *)&local_368[48] = v22;
    *(uint128_t *)&local_368[64] = v22;
    *(uint32_u *)&local_368[104] = 0;
    *(uint128_t *)&local_368[80] = 0;
    *(uint32_u *)&local_368[96] = 0;
    *(uint64_u *)&local_368[108] = 0xffffffffffffffff;
    *(uint32_u *)&local_368[120] = 0xbf800000;
    *(uint16_u *)&local_368[124] = 0;
    *(uint16_u *)&local_368[144] = 0;
    *(uint128_t *)&local_368[160] = 0;
    *(uint64_u *)&local_368[176] = 0x10001ffff;
    *(uint32_u *)&local_368[184] = 0;
    *(uint8_t *)&local_368[188] = 0;
    *(uint128_t *)local_2a8 = 0;
    *(uint32_u *)&local_2a8[16] = 1;
    if (__builtin_expect(!!(a2->f0xb8_8 == 1), 0)) {
        *(v256_u *)&local_368[160] = *(v256_u *)((void *)a2 + 160);
    }
    v24 = a2->f0xe4_32;
    if (v24 != -1) {
        *(uint32_u *)&local_368[112] = v24;
    }
    *(uint32_u *)&local_368[116] = a2->f0xe0_32;
    if (a2->f0x1c_8 == 1) {
        *(uint16_u *)&local_368[144] = 1;
        *(uint32_u *)&local_368[120] = a2->f0x18_32;
        sub_14350c9f0(local_2a8, (void *)a2 + 64);
    }
    if (*(uint32_u *)&local_258[276] == 7) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xbb25f739)   != 0) {
            if (a2->f0x1d0_32 != 4 || a2->f0x1ce_16 != 0) {
                v25 = a2->f0x130_32;
                if (v25 != 0) {
                    *(uint32_u *)&local_2a8[16] = v25;
                }
            } else {
                *(uint16_u *)&local_368[144] = 1;
            }
        }
    }
    *(uint8_t *)&local_368[124] = a2->f0xf4_8;
    *(uint128_t *)&local_368[80] = *(uint128_t *)((void *)a2 + 192);
    sub_140c48b70(a1, local_368);
    *(uint32_u *)&local_2a8[4] = 0;
    v26 = *(uint64_u *)&local_2a8[8];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = *(uint64_u *)&local_99[81];
    if (v27 != 0) {
        ((fn_t)v27)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v28 = *(uint64_u *)&local_101[81];
    if (v28 != 0) {
        ((fn_t)v28)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    return;
}

void sub_140c48b70(struct s_140c48dd0_0 *a1, struct s_140c48c00_0 *a2)
{
    uint64_t local_18;

    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a2 + 128);
    sub_140c48c00(a2);
    local_18 = 0;
    sub_140c48dd0(a1, a2, &local_18);
    sub_140c48bc0();
    return;
}

void sub_140c48bc0(void)
{
    sub_140c48bd0(); return;
}

void sub_140c48bd0(void)
{
    int32_t v1;

    v1 = (uint32_t)sub_14502fd60();
    if (v1 != -1) {
        *(uint32_u *)(g_1487668a0 + ((int64_t)v1 << 2)) = 3;
    }
    return;
}

void sub_140c48c00(struct s_140c48c00_0 *a1)
{
    struct s_140c48c00_32 *v1;
    uint64_t v2, v4;
    struct s_140c48c00_34 *v3;
    uint32_t v5;

    v1 = (struct s_140c48c00_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x0_64;
    if (v2 == 0 || *(uint32_u *)(a1->f0x8_64 + 300) >= 4) {
        return;
    }
    v3 = (struct s_140c48c00_34 *)sub_144fa0d70(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_1409548d0(v2);
        v5 = v3->f0xf0_32;
        if (v5 <= 2 && v5 != (uint32_t)v4) {
            sub_143509850(v5); return;
        }
    }
    return;
}

int32_t sub_140c48c60(struct s_140c48c60_0 *a1, struct s_140c48c60_1 *a2, struct s_140c48c60_2 *a3)
{
    uint64_t rdi;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    uint128_t local_38;

    v1 = a1->f0xd8_8;
    local_38 = *(uint128_t *)((void *)a1 + 192);
    v2 = sub_140c48d00(&local_38, v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = a1->f0x80_64;
    if (((uint8_t)v4 & 4) != 0) {
        return v3;
    }
    if (a3 == NULL) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2 != NULL && (v4 & 0x200000) != 0), 1)) {
        if ((uint8_t)sub_140ef1420(v5, a3->f0x9c_32, 1) != 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_140c48d20(v5, a3, 0, 0) == 0) {
        return v3;
    }
    return 0;
}

uint64_t sub_140c48d00(void *a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 1) != 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
    }
    return 0;
}

int32_t sub_140c48d20(uint32_t a1, struct s_140c48d20_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140c48d20_32 *v3;
    uint64_t v4;
    struct s_140c48d20_33 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140c48d20_32 *)sub_144fa0d70(v2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 4) != 0), 0)) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return v1;
    }
    v4 = sub_144ef6280(v2);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if ((*(uint8_t *)(v4 + 43) & 0x10) != 0 || (*(uint8_t *)(v4 + 183) & 0x10) != 0) {
            return 0;
        }
        if (a3 != 0) {
            if ((*(uint8_t *)(v4 + 115) & 0x20) != 0 || (*(uint8_t *)(v4 + 255) & 0x20) != 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_140c48d20_33 *)sub_144fa1860(v2);
    if (v5 == NULL || (int8_t)v5->f0xe4d_8 >= 0) {
        if (__builtin_expect(!!(a4 == 0), 1)) {
            return v1;
        }
        if ((uint8_t)sub_14146f090(a1, a2) == 0) {
            return v1;
        }
    }
    return 0;
}

void sub_140c48dd0(struct s_140c48dd0_0 *a1, struct s_140c48dd0_1 *a2, void *a3)
{
    uint64_t v1, v2, v11, v12, v15, v17, v18, v19, v24, v25, v37, v38, v45, v46, v47, v51, v52, v55, v62,
        v71, v78, v80, v87, v88, v91, v105, v118, v131, v141, v142, v145, v148, v158, v159, v162, v164,
        v165, v166, v167, v168, v169, v170, v171;
    struct s_140c48dd0_32 *v3, *v10;
    struct s_140c48dd0_33 *v4;
    bool v5, v161;
    struct s_140c48dd0_34 *v6;
    void *v7, *v13, *v16, *v21, *v60, *v69, *v70, *v103, *v143, *v146, *v156, *v172;
    uint128_t v8, v14, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v41, v79,
        v81, v82, v83, v84, v85, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v124, v125,
        v127, v140, v144;
    struct s_140bc7f80_1 *v9;
    uint32_t v20, v43, v44, v49, v50, v54, v56, v57, v61, v76, v106, v109, v111, v113, v114, v115, v117,
        v120, v121, v123, v128, v132, v133, v138, v139, v149, v155, v160, v163, v174;
    float v40, v66, v73, v86, v89, v90, v104, v107, v108, v136;
    uint8_t v42, v48, v53, v58, v59, v64, v65, v126, v130, v134, v135, v150, v153, v154;
    struct s_14146ee00_0 *v63;
    struct s_14146f090_1 *v67;
    struct s_140c48dd0_38 *v68;
    uint16_t v72, v110, v137;
    struct s_140c48dd0_39 *v74, *v147;
    struct s_140c48dd0_41 *v75;
    struct s_140c48dd0_42 *v77;
    struct s_140c48dd0_45 *v112;
    struct s_140c48dd0_46 *v116;
    struct s_140c48dd0_47 *v119;
    struct s_140c48dd0_48 *v122;
    v256_t v129;
    struct s_140c48dd0_49 *v151;
    struct s_140c48dd0_51 *v152;
    struct s_140c48dd0_52 *v157;
    struct s_140c48dd0_53 *v173;
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint8_t local_2d1[41];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint128_t local_248;
    uint8_t local_1e8[32];
    uint8_t local_1c8[112];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a2->f0xd0_32 == 2) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a1->f0x43b0_64;
    v3 = (struct s_140c48dd0_32 *)a2->f0x20_64;
    *(ptr_u *)&local_278[24] = a3;
    v4 = (struct s_140c48dd0_33 *)a2->f0x8_64;
    *(uint64_u *)local_2e0 = v1;
    local_2e8 = v2;
    v5 = v3 == NULL;
    if (v5) {
        v6 = (struct s_140c48dd0_34 *)sub_1404582a0(v4->f0x134_32, v4->f0x138_32);
        if (v6 == NULL) {
            v7 = (void *)a2 + 48;
            v8 = *(uint128_t *)v7;
            v9 = *(ptr_u *)local_2e0;
            *(uint64_u *)&local_2d1[25] = 0;
            *(ptr_u *)&local_2d1[1] = v7;
            v10 = NULL;
            *(uint128_t *)local_278 = v8;
            goto L_b39;
        }
        v10 = NULL;
    } else {
        v11 = v4->f0x1b0_64;
        if (v11 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(((uint64_t)v4 + 367) & 0xfffffffffffffff0, v3)   == 0) {
                return;
            }
        }
        v10 = v3->f0x30_8 == 3 ? v3 : NULL;
        v6 = (struct s_140c48dd0_34 *)sub_1404582a0(v4->f0x134_32, v4->f0x138_32);
        if (v6 == NULL) {
            v9 = *(ptr_u *)local_2e0;
            if (v10 != NULL) {
                v12 = sub_144ef6280(v10->f0x9c_32);
                if (v12 != 0) {
                    if ((*(uint8_t *)(v12 + 115) & 2) != 0 || (*(uint8_t *)(v12 + 255) & 2) != 0) {
                        a2->f0x10_64 = a2->f0x10_64 | 0x8000000020;
                    }
                }
            }
            v13 = (void *)a2 + 48;
            v14 = *(uint128_t *)v13;
            *(uint64_u *)&local_2d1[25] = 0;
            *(ptr_u *)&local_2d1[1] = v13;
            *(uint128_t *)local_278 = v14;
            goto L_b27;
        }
    }
    v15 = v6->f0x80_64;
    if ((uint8_t)sub_1409b2990(v15, *(uint64_u *)local_2e0, v10) == 0) {
        v16 = (void *)sub_144e76200();
        v17 = VCALL(v16, 30)(v16);
        if ((uint8_t)v17 == 0) {
            v9 = *(ptr_u *)local_2e0;
            if ((v6->f0x82_8 & 2) != 0) {
                v18 = (v17 & 0xffffffffffffff00) | 1;
                goto L_b15;
            }
        } else {
            v19 = sub_141b46d10(v6, *(uint64_u *)local_2e0);
            v20 = v6->f0x80_64;
            if ((uint8_t)v19 != 0) {
                a2->f0x10_8 = a2->f0x10_8 | 0x20;
                v18 = (v20 >> 17) & 1;
                v9 = *(ptr_u *)local_2e0;
                goto L_b15;
            }
            v9 = *(ptr_u *)local_2e0;
            if ((v20 >> 17) & 1) {
                v18 = (v19 & 0xffffffffffffff00) | 1;
                goto L_b15;
            }
        }
        *(uint64_u *)&local_2d1[25] = 0;
        goto L_b16;
    }
    v18 = ((uint32_t)v15 >> 17) & 1;
    a2->f0x10_8 = a2->f0x10_8 | 0x20;
    v9 = *(ptr_u *)local_2e0;
L_b15:
    a2->f0x14_8 = a2->f0x14_8 | 0x80;
    *(uint64_u *)&local_2d1[25] = v18;
L_b16:
    v21 = (void *)a2 + 48;
    v22 = *(uint128_t *)v21;
    *(ptr_u *)&local_2d1[1] = v21;
    *(uint128_t *)local_278 = v22;
    if (v3 == NULL) goto L_b39;
L_b27:
    v23 = *(uint128_t *)((void *)a2 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
        if (v3->f0x30_8 == 2 && (a2->f0x11_8 & 0x10) != 0) {
            sub_140edeae0(&local_248, v3);
            sub_140252ef0(&local_248, local_1c8, 0x3734a143);
            v24 = *(uint64_u *)&local_1c8[8];
            v25 = *(uint64_u *)&local_1c8[16];
            if (((v24 != 0) & (v25 != 0)) == 0) {
                sub_140252ef0(&local_248, local_1e8, 0x15f74ca4);
                sub_145105fd0(local_1c8, local_1e8);
                v24 = *(uint64_u *)&local_1c8[8];
                v25 = *(uint64_u *)&local_1c8[16];
            }
            v9 = *(ptr_u *)local_2e0;
            if (v24 != 0 && v25 != 0) {
                local_b8 = *(uint128_t *)((void *)v9 + 112);
                sub_140edeb40(local_1e8, &local_b8, v3, local_1c8, 0, 0);
                v26 = *(uint128_t *)local_1e8;
                goto L_b33;
            }
        }
        sub_140e9fd60(&local_248, v3, v9, (__clobbered_r9 & 0xffffffffffffff00) | v4->f0x119_8, 0, v4->f0x1c_32);
        v27 = local_248;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
            local_138 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_138, local_278);
            goto L_b39;
        }
        v28 = local_248;
        *(uint128_t *)local_278 = v28;
        goto L_b39;
    }
    v29 = *(uint128_t *)((void *)v3 + 112);
    v30 = (uint32_t)v23;
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v29)));
    v33 = v_shuffle32x4(v32, v29, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v33));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v26 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29), 0, 1, 2, 7);
L_b33:
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_278 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v26);
L_b39:
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_278 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        if (v5) {
            return;
        }
        local_148 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_148, local_278);
    }
    *(uint128_t *)*(uint64_u *)&local_2d1[1] = *(uint128_t *)local_278;
    if (!v5 && (a2->f0x14_32 & 0x20) != 0) {
        sub_14050d710(&local_248, local_278, v3->f0x30_8, v3->f0x9c_32);
        *(uint128_t *)((void *)a2 + 64) = local_248;
    }
    v37 = sub_1404582a0(v4->f0x134_32, v4->f0x138_32);
    v38 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140bc8240)(*(uint32_u *)(a2->f0x8_64 + 300), v9, v3, v4->f0x150_64, 0, v4->f0x18_32, v4->f0x11a_8, v37,   &v39)).reg[0]);
    v4->f0x18_32 = v39;
    v40 = a2->f0x78_f32;
    if (!(v40 > 0.0f)) {
        v38 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(*(uint32_u *)(a2->f0x8_64 + 300), v9, v3, v4->f0x150_64, 0, (uint32_t)v39, 0,   &v41)).reg[0]);
        v40 = as_f32((uint32_t)v41);
    }
    v4->f0x1c_f32 = v40;
    v42 = v4->f0x119_8;
    v43 = (v38 & 0xffffffffffffff00) | v42;
    if (__builtin_expect(!!(v3 == NULL && v42 != 0), 1)) {
        if (a2->f0xb8_8 != 1) {
            if (v4->f0x11d_8 != 1) {
                v43 = 0;
            } else {
                v44 = a2->f0x74_32;
                if (v44 == 0) {
                    v43 = 0;
                } else {
                    v45 = sub_144f1f810(v44);
                    v43 = (v45 & 0xffffffffffffff00) | (uint8_t)(v45 != 0);
                }
            }
        } else if (a2->f0xbb_8 != 0) {
            v43 = 1;
        } else {
            v43 = a2->f0xbc_32;
        }
    }
    *(uint32_u *)&local_2d1[21] = v43;
    sub_142027e70(v4, local_1c8);
    sub_142027f80(v4, &local_248);
    if ((a2->f0x16_8 & 0x40) == 0) {
        v46 = sub_1404582a0(v4->f0x134_32, v4->f0x138_32);
        v47 = a1->f0x4288_64;
        v48 = v4->f0x119_8;
        local_c8 = *(uint128_u *)&a2->f0x10_8;
        sub_1417341a0(v9, v3, local_2e8, local_1c8, &local_c8, v48, v47, v46);
        sub_1420280b0(v9, local_1c8);
    }
    v49 = v4->f0x134_32;
    v50 = v4->f0x138_32;
    *(ptr_u *)&local_2a8[40] = v10;
    v51 = sub_1404582a0(v49, v50);
    v52 = a1->f0x4288_64;
    v53 = v4->f0x119_8;
    local_d8 = *(uint128_u *)&a2->f0x10_8;
    sub_1414aa8e0(v9, v3, local_2e8, &local_248, &local_d8, v53, v52, v51);
    if (*(uint8_t *)(sub_1452e3b10() + 12) != 1) {
        v54 = a2->f0x14_32 & 0xfffffff7;
    } else if ((a2->f0x19_8 & 2) != 0) {
        v54 = a2->f0x14_32 & 0xfffffff7;
    } else if ((a2->f0x10_32 & 2) == 0) {
        v54 = a2->f0x14_32 & 0xfffffff7;
    } else if (sub_1404582a0(v4->f0x134_32, v4->f0x138_32) == 0) {
        v54 = a2->f0x14_32 | 8;
    } else {
        v54 = a2->f0x14_32 & 0xfffffff7;
    }
    a2->f0x14_32 = v54;
    if (v5) {
        local_e8 = *(uint128_t *)local_278;
        v55 = sub_145d5b160(&local_e8);
    } else {
        v55 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v3, 0);
    }
    sub_1420281d0(local_2a8, (uint8_t)v55);
    v56 = a2->f0x10_32;
    if (__builtin_expect(!!((v56 >> 12) & 1), 0)) {
        sub_1417ff3d0(a1, a2, local_2a8);
        if (0.0f >= *(float_u *)&local_2a8[12]) {
            return;
        }
        v54 = a2->f0x14_32;
        v57 = a2->f0x10_32;
    } else {
        v57 = v56;
    }
    local_2e8 = (uint64_t)a1;
    if (((uint8_t)v54 & 8) != 0) {
        v58 = v4->f0x118_8 ^ 1;
    } else {
        v58 = 0;
    }
    v59 = *(uint8_t *)(sub_1452e3b10() + 988);
    *(ptr_u *)&local_2d1[33] = (void *)a2 + 16;
    if (__builtin_expect(!!(v59 != 1 || v4->f0x119_8 != 0), 0)) {
        *(uint32_u *)&local_2d1[9] = 0;
        v60 = (void *)a2 + 16;
    } else {
        v61 = a2->f0x10_32;
        if (((uint8_t)v61 & 2) == 0) {
            *(uint32_u *)&local_2d1[9] = 0;
            v60 = *(ptr_u *)&local_2d1[33];
        } else {
            v62 = sub_144dd7510(*(uint32_u *)(*(uint64_u *)local_2e0 + 156));
            if ((((v61 & 0x1008) != 0) | (v62 != 0)) != 0) {
                *(uint32_u *)&local_2d1[9] = 0;
            } else {
                *(uint32_u *)&local_2d1[9] = (v62 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v61 & 0x10) == 0);
            }
            v60 = *(ptr_u *)&local_2d1[33];
        }
    }
    v63 = (struct s_14146ee00_0 *)local_2e8;
    *(uint8_t *)local_2d1 = 0;
    local_f8 = *(uint128_u *)v60;
    if ((uint8_t)sub_14146ee00(v63, v3, v4, &local_f8, local_2d1) != 0) {
        *(uint8_t *)v60 = *(uint8_t *)v60 | 0x20;
        if (*(uint8_t *)local_2d1 == 1) {
            a2->f0x14_8 = a2->f0x14_8 | 0x80;
        }
    }
    if (((uint8_t)v57 & 1) != 0) {
        sub_142028220(local_2e8, a2, local_1c8, &local_248, local_2a8);
    }
    if (((uint8_t)*(uint64_u *)&local_2d1[25] | ((uint8_t)v55 ^ 1)) == 0 && (*(uint8_t *)v60 & 0x20) == 0 && (a2->f0x1a_8 & 8) == 0) {
        if ((uint8_t)sub_141701fa0(local_2e8, *(uint64_u *)local_2e0, *(uint64_u *)&local_2d1[1], (__clobbered_r9 & 0xffffffffffffff00) | v4->f0x119_8, 0, 0) != 0) {
            v64 = 1;
            v65 = 0;
            v66 = 1.0f;
            goto L_b96;
        }
    }
    if (v4->f0x119_8 != 1) {
        v65 = 0;
        v66 = 1.0f;
    } else {
        v67 = *(ptr_u *)&local_2a8[40];
        if (v67 == NULL) {
            v65 = 0;
            v66 = 1.0f;
        } else {
            v68 = *(ptr_u *)local_2e0;
            if ((uint8_t)sub_14146f050(v68->f0x9c_32, v67) == 0) {
                v65 = 0;
                v66 = 1.0f;
            } else {
                v69 = (void *)local_2e8;
                v70 = *(ptr_u *)&local_2d1[1];
                *(uint32_u *)local_1e8 = 0x3f800000;
                v71 = sub_141701fa0(v69, v68, v70, (__clobbered_r9 & 0xffffffffffffff00) | v4->f0x119_8, 1, local_1e8);
                v65 = v71;
                if ((uint8_t)v71 == 0) {
                    v66 = 1.0f;
                } else {
                    v66 = f32_fma(*(float_u *)local_1e8, -0.19999999f, 1.0f);
                }
            }
        }
    }
    if (((uint8_t)v57 & 2) == 0) {
        v64 = 0;
    } else {
        sub_141245520(local_2e8, a2, local_1c8, &local_248, local_2a8);
        v64 = 0;
    }
L_b96:
    if (((uint8_t)v57 & 4) != 0) {
        sub_143509880(local_2e8, a2, local_1c8, &local_248, local_2a8);
    }
    if (((v58 ^ 1) | v64) == 0) {
        sub_143509d40(local_2e8, a2, local_1c8, &local_248, local_2a8);
    }
    if (((uint8_t)v54 & 4) != 0) {
        sub_14350a060(local_2e8, a2, local_1c8, &local_248, local_2a8);
    }
    v72 = v57 & 2;
    if (((v64 ^ 1) & *(uint8_t *)&local_2d1[9]) == 1 && ((v58 | (uint8_t)(v72 >> 1)) & 1) != 0) {
        sub_14350a340(local_2e8, a2, local_2a8);
    }
    if (v65 != 0) {
        *(float_u *)local_2a8 = v66 * *(float_u *)local_2a8;
    }
    v73 = *(float_u *)&local_2a8[16];
    if (v73 > 0.0f) {
        *(float_u *)local_2a8 = *(float_u *)local_2a8 / v73;
    }
    v74 = (struct s_140c48dd0_39 *)local_2e8;
    if ((*(uint8_t *)*(uint64_u *)&local_2d1[33] & 0x18) != 0) {
        sub_14350a540(v74, a2, local_1c8, &local_248, (uint8_t)(v72 >> 1), local_2a8);
    }
    if ((a2->f0x15_8 & 1) != 0) {
        sub_14350aee0(v74, a2, local_1c8, &local_248, local_2a8);
    }
    if ((a2->f0x1c_8 & 0x10) != 0 && *(uint64_u *)&local_2a8[40] != 0) {
        v75 = (struct s_140c48dd0_41 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)local_2e0 + 156));
        if (__builtin_expect(!!(v75 != NULL), 1)) {
            v76 = v75->f0x9c_32;
            v77 = (struct s_140c48dd0_42 *)sub_144eb3780(v76);
            if (v77 != NULL && (v77->f0x15_8 & 0x10) != 0) {
                v78 = sub_144eb3750(v76);
                if (v78 != 0) {
                    if ((uint8_t)sub_14050e480(*(uint64_u *)local_2e0, 1) != 0) {
                        v79 = *(uint128_t *)((void *)v75 + 80);
                        v80 = *(uint64_u *)&local_2a8[40];
                        v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = rsqrtps(v83);
                        v85 = v_fmul32x4(v_fmul32x4(v79, *(uint128_u *)((void *)v74 + 0x44e0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                        v86 = 1.0f - as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v87 = sub_145324240(v80);
                        v88 = sub_1412460c0(*(uint32_u *)(*(uint64_u *)local_2e0 + 156), v80, (uint16_t)a2->f0x18_32, v74->f0x4288_64, v87, 1);
                        if (v78 == v80) {
                            if ((uint8_t)v88 != 0) {
                                v89 = 0.55f;
                            } else {
                                v89 = 0.5f;
                            }
                            if (v86 > v89) {
                                return;
                            }
                        } else {
                            if ((uint8_t)v88 != 0) {
                                v90 = 0.45f;
                            } else {
                                v90 = 0.5f;
                            }
                            if (v90 > v86) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v74->f0x1_8 == 1) {
        local_108 = *(uint128_t *)*(uint64_u *)&local_2d1[1];
        if ((uint8_t)sub_14350b230(&local_108, local_1c8, &local_248) == 0) {
            return;
        }
    }
    if (v74->f0x2_8 == 1) {
        local_118 = *(uint128_t *)*(uint64_u *)&local_2d1[1];
        if ((uint8_t)sub_14350b230(&local_118, local_1c8, &local_248) == 0) {
            return;
        }
        v91 = sub_144dd7510(*(uint32_u *)(*(uint64_u *)local_2e0 + 156));
        if (v91 != 0) {
            v92 = *(uint128_t *)(v91 + 80);
            local_158 = *(uint128_t *)(v91 + 112);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            sub_144dc3790(&local_158, &local_128);
            v97 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_2d1[1], local_128);
            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v_fmul32x4(v92, v_fcmp_olt32x4(0, v100) & v_fmul32x4(rsqrtps(v100), v97))), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    if ((v64 | ((a2->f0x16_8 & 8) == 0)) == 0) {
        sub_14350b3e0(v74, a2, local_1c8, &local_248, local_2a8);
    }
    v103 = *(ptr_u *)&local_2d1[33];
    if ((a2->f0x1c_8 & 4) != 0 && (v74->f0x2_8 != 0 || v74->f0x1_8 == 1) && !v5) {
        v104 = *(float_u *)local_2a8;
        if (__builtin_expect(!!(v104 > 0.0f && v3->f0x30_8 == 2), 1)) {
            v105 = sub_144eb3550(v3->f0x9c_32);
            if (v105 != 0) {
                if ((uint32_t)sub_140603590(v105 + 128, 24) != 0) {
                    v106 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(24, 24);
                    if (v106 == 0) {
                        v107 = 1.0f;
                    } else {
                        v107 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)v106 * 0.0005f), -0.66999996f, 1.0f);
                    }
                    *(float_u *)local_2a8 = v107 * v104;
                }
            }
        }
    }
    v108 = *(float_u *)local_2a8 * v4->f0xe8_f32;
    *(float_u *)local_2a8 = v108;
    v109 = *(uint32_u *)v103;
    if (((0.0f >= v108) & (((uint8_t)v109 & 0x20) == 0)) != 0) {
        return;
    }
    if ((v109 >> 11) & 1) {
        sub_14154e0b0(v74, a2, *(uint64_u *)&local_2a8[40], local_2a8);
        v110 = a2->f0x10_32;
    } else {
        v110 = v109;
    }
    if ((v110 >> 10) & 1 || (!v5 && (a2->f0x18_32 & 0x800000) != 0 && v3->f0x30_8 == 2)) {
        sub_141a35400(v74, a2, local_2a8);
        if (0.0f >= *(float_u *)&local_2a8[8]) {
            return;
        }
    }
    if (((((uint8_t)v54 & 0x40) == 0) | *(uint8_t *)&local_2d1[9]) == 0) {
        if ((uint8_t)sub_141aeb220(v74, a2, &local_248, local_2a8) == 0) {
            return;
        }
    }
    if ((*(uint8_t *)&local_2d1[21] & 1) != 0) {
        v74->f0x3_8 = 1;
    }
    if (a2->f0x7d_8 != 0) {
        return;
    }
    v111 = v4->f0x134_32;
    if (v111 != 0x1ffff) {
        v112 = *(ptr_u *)&g_148766388;
        v113 = v111 & 0x1ffff;
        v114 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2));
        if (__builtin_expect(!!((v114 ^ v111) > 0x1ffff || (v115 = v112->f0x30_32, (v114 & v115) != v115)), 0)) {
            v116 = NULL;
        } else {
            v116 = (struct s_140c48dd0_46 *)(v113 * v112->f0x8_32 + v112->f0x0_64);
        }
    } else {
        v116 = NULL;
    }
    v117 = v4->f0x138_32;
    v118 = (uint64_t)a2 + 160;
    if (__builtin_expect(!!(v117 != 0x1ffff), 0)) {
        v119 = *(ptr_u *)&g_148766390;
        v120 = v117 & 0x1ffff;
        v121 = *(uint32_u *)(v119->f0x28_64 + ((uint64_t)v120 << 2));
        if (__builtin_expect(!!((v121 ^ v117) > 0x1ffff), 1)) {
            v122 = NULL;
            v74 = (struct s_140c48dd0_39 *)(uint64_t)v111;
        } else {
            v123 = v119->f0x30_32;
            if ((v121 & v123) != v123) {
                v122 = NULL;
                v74 = (struct s_140c48dd0_39 *)(uint64_t)v111;
            } else {
                v122 = (struct s_140c48dd0_48 *)(v120 * v119->f0x8_32 + v119->f0x0_64);
                v74 = (struct s_140c48dd0_39 *)(uint64_t)v111;
            }
        }
    } else {
        v122 = NULL;
    }
    v124 = *(uint128_t *)local_278;
    v125 = *(uint128_u *)local_2a8;
    v126 = *(uint8_t *)&local_2a8[24] << 2;
    *(uint64_u *)&local_2d1[33] = a2->f0x28_64;
    *(uint128_u *)&local_1c8[96] = v124;
    v127 = *(uint128_t *)((void *)a2 + 80);
    v128 = v4->f0xfc_32;
    v129 = *(v256_u *)v118;
    v130 = v126 | a2->f0x7c_8;
    v131 = a2->f0x68_64;
    *(uint32_u *)&local_2d1[1] = a2->f0x60_32;
    *(uint64_u *)&local_2a8[40] = v131;
    *(v256_u *)local_1e8 = v129;
    if (v116 == NULL) {
        v132 = 0;
    } else if (v116->f0x6c_32 == -1) {
        v132 = 0;
    } else if ((v116->f0x85_8 & 2) != 0) {
        v132 = (v118 & 0xffffffffffffff00) | 1;
    } else if (v116->f0x9c_8 == 0) {
        v132 = (v118 & 0xffffffffffffff00) | (v116->f0x9d_8 ^ 1);
    } else {
        v132 = 0;
    }
    v133 = *(uint32_u *)&local_2d1[21];
    *(uint32_u *)local_2e0 = v132;
    v134 = (uint8_t)v133 << 3;
    if (v122 == NULL) {
        v135 = 0;
    } else {
        v135 = (v122->f0x70_32 != -1) << 1;
    }
    v136 = a2->f0x78_f32;
    v137 = a2->f0x90_16;
    v138 = a2->f0xc4_32;
    v139 = ((uint64_t)v133 & 0xffffffffffffff00) | (v134 & 8);
    *(uint64_u *)&local_2d1[9] = v138;
    *(uint16_u *)&local_2d1[25] = v137;
    v140 = (uint32_t)-(int32_t)(0.0f < v136);
    if (__builtin_expect(!!(v138 != 0), 0)) {
        *(uint32_u *)&local_2d1[21] = v139;
        v141 = *(uint64_u *)&local_2d1[9];
        *(uint64_u *)&local_278[32] = a2->f0xc8_64;
        v142 = v141 << 2;
        *(uint64_u *)&local_278[40] = v142;
        v143 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v142,   &v144);
        if (v143 == NULL) {
            __trap("bp");
        }
        v145 = 0;
        do {
            v146 = v143 + v145;
            if (v146 != NULL) {
                *(uint32_u *)v146 = *(uint32_u *)(*(uint64_u *)&local_278[32] + v145);
            }
            v145 = v145 + 4;
        } while (*(uint64_u *)&local_278[40] != v145);
        v139 = *(uint32_u *)&local_2d1[21];
        v147 = (struct s_140c48dd0_39 *)(uint64_t)v4->f0x134_32;
        v148 = v4->f0x138_32;
    } else {
        v147 = (struct s_140c48dd0_39 *)(uint64_t)v111;
        v148 = v117;
        v144 = 0;
        v143 = NULL;
    }
    v149 = a2->f0x74_32;
    v150 = v130 | (uint8_t)v139;
    v151 = (struct s_140c48dd0_49 *)sub_1404582a0(v147, v148);
    if (v151 != NULL && (v151->f0x80_8 & 1) != 0) {
        *(uint8_t *)(local_2e8 + 4) = 1;
    }
    v152 = (struct s_140c48dd0_51 *)local_2e8;
    v153 = v135 | *(uint8_t *)local_2e0;
    v154 = v150 ^ 8;
    v155 = v152->f0x10_32;
    v156 = *(ptr_u *)&local_278[24];
    v157 = (struct s_140c48dd0_52 *)local_2e8;
    v158 = v152->f0x14_32;
    for (;;) {
        if ((uint32_t)v158 == v155) {
            v159 = v155;
            break;
        }
        v160 = atomic_cas32((uint64_t)&v157->f0x14_32, (uint32_t)v158, (uint32_t)(v158 + 1));
        v161 = (uint32_t)v158 == v160;
        v159 = v161 ? (uint64_t)(uint32_t)v158 : (uint64_t)v160;
        if ((uint32_t)v158 == v160) {
            v162 = *(uint64_u *)&local_2d1[33];
            v163 = *(uint32_u *)&local_2d1[1];
            v164 = *(uint64_u *)&local_2a8[40];
            v165 = v159 * 176;
            v166 = local_2e8 + v165;
            *(ptr_u *)(v166 + 32) = v3;
            *(uint64_u *)(v166 + 40) = v162;
            *(v256_u *)(v166 + 48) = *(v256_u *)local_1e8;
            *(uint32_u *)(v166 + 80) = v111;
            *(uint32_u *)(v166 + 84) = v117;
            v167 = *(uint64_u *)&local_2d1[9];
            *(uint128_u *)(v166 + 88) = *(uint128_u *)&local_1c8[88];
            *(uint64_u *)(v166 + 104) = *(uint64_u *)&local_1c8[104];
            *(uint128_t *)(v166 + 112) = v127;
            *(uint32_u *)(v166 + 128) = v163;
            *(uint64_u *)(v166 + 136) = v164;
            *(uint128_t *)(v166 + 144) = v_shuffle32x4(v125, v125, 0, 1, 3, 2);
            *(uint32_u *)(v166 + 160) = v128;
            *(uint64_u *)(v166 + 164) = v_shuffle32x4(v144, v_select32x4(v140, (uint128_t)as_u32(v136), 0xbf800000), -1, 4, -1, -1);
            *(uint32_u *)(v166 + 172) = v149;
            *(uint8_t *)(v166 + 176) = v154;
            *(uint8_t *)(v166 + 177) = v153;
            *(uint128_u *)(v166 + 184) = 0;
            if ((uint32_t)v167 != 0) {
                v168 = v167 << 2;
                v169 = local_2e8 + v165 + 184;
                v170 = sub_144d9c140(4, v168);
                *(uint64_u *)(v166 + 192) = v170;
                if (v170 == 0) {
                    __trap("bp");
                }
                v156 = *(ptr_u *)&local_278[24];
                *(uint32_u *)v169 = v167;
                v171 = 0;
                do {
                    v172 = (void *)(v170 + v171);
                    if (v172 != NULL) {
                        *(uint32_u *)v172 = *(uint32_u *)(v143 + v171);
                    }
                    v171 = v171 + 4;
                } while (v168 != v171);
                *(uint32_u *)(v166 + 188) = v167;
            }
            *(uint16_u *)(v166 + 200) = *(uint16_u *)&local_2d1[25];
            break;
        }
        v158 = v159;
    }
    v173 = (struct s_140c48dd0_53 *)local_2e8;
    v174 = v173->f0x14_32;
    if (v156 != NULL && (uint32_t)v159 != v174) {
        *(ptr_u *)v156 = (void *)v173 + (uint64_t)(uint32_t)v159 * 176 + 32;
    }
    if (v143 == NULL) {
        return;
    }
    sub_144d9c130(v143);
    return;
}

void sub_140c4a230(struct s_140c4a230_0 *a1, void *a2)
{
    struct s_140c4a230_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v11, v13, v18, v21, v22, v23, v24, v25;
    uint64_t v3, v4, v8;
    struct s_140c4a230_33 *v5;
    void *v12, *v19, *v20;
    struct s_14286d4f0_0 *v14;
    uint8_t v15;
    uint128_t v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1499aaa48);
        return;
    }
    v2 = a1->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0;
                } else {
                    v8 = v5->f0x0_64;
                    if (v8 == 0) {
                        v4 = 0;
                    } else {
                        v4 = v8 + (uint32_t)v3 * v5->f0x8_32;
                    }
                }
            }
        }
    }
    v9 = v1->f0xc_32;
    if (v9 == 0) {
        sub_144d9dab0(&g_1499aaa48);
        return;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = (void *)v1->f0x0_64;
            v13 = v10 & 0x1ffff;
            if (((v12 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
            v14 = v12 + v13 * v1->f0x8_32;
            v15 = *(uint8_t *)((void *)v14 + 216);
            local_88 = *(uint128_t *)((void *)v14 + 192);
            if ((uint8_t)sub_140c48d00(&local_88, v15) == 0) goto continue_b16;
            sub_140ef1a90(v14, &local_68);
            sub_144fa06a0(a1, &local_78);
            v17 = local_78;
            v16 = local_68;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) break;
            v11 = v1->f0xc_32;
        continue_b16:
            v18 = v10 + 1;
            if (v18 >= v11) {
                sub_144d9dab0(&g_1499aaa48);
                return;
            }
            v10 = v18;
        }
    } else {
        v19 = (void *)v1->f0x0_64;
        if (v19 == NULL) {
            sub_144d9dab0(&g_1499aaa48);
            return;
        }
        v20 = (void *)v1->f0x28_64;
        v21 = v1->f0x30_32;
        v22 = v1->f0x8_32;
        v23 = 0;
        for (;;) {
            v24 = v23 & 0x1ffff;
            if ((~*(uint32_u *)(v20 + ((uint64_t)v24 << 2)) & v21) != 0) goto continue_140c4a320;
            v14 = v19 + v24 * v22;
            if (*(uint64_u *)((void *)v14 + 16) == v4) break;
        continue_140c4a320:
            v25 = v23 + 1;
            if (v9 == v25) {
                sub_144d9dab0(&g_1499aaa48);
                return;
            }
            v23 = v25;
        }
    }
    local_98 = *(uint128_t *)(a2 + 112);
    sub_14286d4f0(v14, &local_98);
    sub_144d9dab0(&g_1499aaa48);
    return;
}
