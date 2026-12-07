#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/physics/physics_141249360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"

void class_1466503a0::class_1463ca1c0__vf15_off1()
{
    struct s_14197e330_32 *v1;
    uint64_t v2;
    uint8_t local_110[34];
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    sub_14197e420(this);
    v1 = (struct s_14197e330_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)&local_e8[16] = local_c8;
    *(uint64_u *)local_e8 = 2;
    *(uint64_u *)local_c8 = 0x8080808080808080;
    *(uint64_u *)&local_c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_c8[80] = 0x8080808080808080;
    *(uint64_u *)&local_c8[88] = 0x8080808080808080;
    sub_144da60a0(((struct s_144cd75c0_0 *)(local_110)), ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0x687ad00d);
    if (__builtin_expect(!!(*(uint8_t *)&local_110[33] == 0), 0)) {
        for (;;) {
            sub_144391050(((struct s_1400525e0_35 *)(*(uint64_u *)(*(uint64_u *)&local_110[8] + 40))), local_e8);
            sub_144db7670(((struct s_144cd75c0_0 *)(local_110)));
            if (*(uint8_t *)&local_110[33] == 1) break;
        }
    }
    sub_14197e540(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0xb58_64)), ((uint64_t)(local_e8)));
    sub_140de2fc0(((struct s_1400056a0_0 *)(local_e8)));
    v2 = *(uint64_u *)&local_e8[16];
    if (((v2 == 0) | ((uint64_t)local_c8 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_14197e420(struct class_1466503a0 *a1)
{
    struct s_14197e630_0 *v1, *v2;
    struct s_14197e420_32 *v3;
    bool v4;

    v1 = (struct s_14197e630_0 *)a1->f0x10_64;
    v2 = (struct s_14197e630_0 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_14197e420_32 *)a1->f0x950_64;
        if (v3 != NULL) {
            v4 = (v3->f0x78_32 >> 24) & 1;
            sub_14197e490(((struct class_1462e6510 *)(v4 ? (uint64_t)v2 : (uint64_t)v1)), ((struct class_1462e6510 *)(v4 ? (uint64_t)v1 : (uint64_t)v2)), ((struct s_1401ef860_0 *)(a1->f0xb58_64)), v1); return;
        }
    }
    return;
}

void sub_14197e490(struct s_14197e630_0 *a1, struct s_14197e630_1 *a2, struct s_1401ef860_0 *a3, void *a4)
{
    sub_14197e630(a1, a2, a3, a4); return;
}

void *sub_14197e4a0(struct s_14197e4c0_0 *a1)
{
    struct s_14197e4a0_32 *v1;

    v1 = (struct s_14197e4a0_32 *)sub_14197e4c0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_14197e4c0(struct s_14197e4c0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14197e4c0_32 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x480_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_14197e540(struct s_14197e540_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3)
{
    uint8_t v1, v2;
    struct s_14197e540_32 *v3;
    int32_t v4;
    uint8_t local_21;

    if (a2 == NULL) {
        return;
    }
    sub_144f97b70(((void *)(sub_144d9fa40(a1->f0x9c_32))), &local_21);
    v1 = local_21;
    if ((uint32_t)((uint64_t)v1 - 2) > 1) {
        if (v1 != 4) goto L_14197e5c4;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) goto L_14197e5c4;
    }
    sub_1437b13e0(a2, 0xa838eb46);
    sub_1437b13e0(a2, 0x2d53450);
    return;
L_14197e5c4:
    sub_1437b1400(a1, a2, 0xa126aee1, 0xa838eb46, a3);
    sub_1437b1400(a1, a2, 0xd7228c31, 0x2d53450, a3);
    return;
}

void sub_14197e630(struct s_14197e630_0 *a1, struct s_14197e630_1 *a2, struct s_1401ef860_0 *a3, void *a4)
{
    uint8_t v1, v2, v5;
    struct s_14197e630_33 *v3;
    int32_t v4, v7, v210;
    struct s_14197e630_34 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208;
    struct s_14197e630_32 *v40;
    uint64_t v41, v188;
    struct class_146681060 *v121;
    bool v146;
    void *v189, *v211;
    struct s_1420cad50_1 *v209;
    uint8_t local_2f9[33];
    uint64_t local_2d8;
    uint8_t local_2b8[112];
    uint8_t local_248[8];
    uint8_t local_240[24];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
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
    uint8_t local_148[64];
    uint8_t local_108[64];

    if (a3 == NULL) {
        return;
    }
    sub_144f97b70(((void *)(sub_144d9fa40(a1->f0x9c_32))), local_2f9);
    v1 = *(uint8_t *)local_2f9;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        sub_14197f6b0(a3);
        return;
    }
    if (__builtin_expect(!!((uint32_t)v1 - 2 < 2), 0)) {
        v2 = a1->f0x30_8;
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)) {
            v5 = a2->f0x30_8;
            v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) << 2;
            if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) {
                sub_14197f6b0(a3);
                return;
            }
        }
    }
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14197f6c0(a1, local_108, 0xecdd5687) == 0), 1)) {
        sub_14197f6b0(a3);
        return;
    }
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    if ((uint8_t)sub_14197f6c0(a2, local_148, 0xecdd5687) == 0) {
        sub_14197f6b0(a3);
        return;
    }
    v8 = *(uint128_t *)&local_108[48];
    v9 = *(uint128_t *)&local_148[48];
    *(uint128_t *)&local_2b8[96] = v_sub16x8(v9, v8);
    v10 = v_shuffle32x4(v_fsub32x4(v9, v8), *(uint128_u *)&local_2b8[96], 0, 1, 2, 7);
    *(uint128_t *)&local_2b8[80] = v8;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), v8), *(uint128_u *)&local_2b8[80], 0, 1, 2, 7);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    v18 = *(uint128_t *)&local_108[32];
    local_1c8 = *(uint128_t *)&local_148[32];
    local_1b8 = v18;
    local_1d8 = v16;
    sub_1437b0bb0(&local_158, &local_1b8, &local_1c8, &local_1d8);
    v19 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_158);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
    v22 = v_fmuladd32x4(v19, v21, v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 4, 4), v_shuffle32x4(v19, v19, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v23 = (uint32_t)v19;
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v22, v22)));
    v25 = rsqrtps(v24);
    *(uint64_u *)&local_2f9[17] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2f9[25] = 0x7fffffff7fffffff;
    v26 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_shuffle32x4(0, v26, 4, 1, 2, 3);
    v28 = v_select32x4(v27, v21, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v20, v_shuffle32x4(v20, v20, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 5, 2, 3));
    v29 = v_select32x4(v27, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
    v30 = rcpps(v28);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
    v32 = rcpps(v31);
    v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_2f9[1] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_2f9[9] = 0x3fc90fdb3fc90fdb;
    v34 = v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v33 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v34)));
    v38 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v38), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v38), v_fadd32x4(v37, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v37)), v_select32x4(v26, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v40 = (struct s_14197e630_32 *)sub_1401ef860(a3, ((void *)(&g_1465e4008)));
    if (v40 != NULL) {
        sub_144e3ba40(v40->f0x8_64, &local_2d8);
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            local_198 = v17;
            sub_140657c40(&local_2d8, &local_198);
            local_1a8 = v39;
            v41 = (uint64_t)&local_1a8;
        } else {
            v42 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
            v43 = v_fmul32x4(v42, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v51 = v45 & u128(0x100000001, 0x100000001);
            v52 = *(uint128_t *)(((char *)(a4)) + 112);
            v53 = v_select32x4(v_eq32x4(v51, 0), v50, v49);
            v54 = v_select32x4(v_sub32x4(0, v51), v50, v49);
            v55 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            v56 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
            v57 = v_fmul32x4(v_shuffle32x4(v56, v55, 2, 6, 3, 7), v_shuffle32x4(v55, v56, 1, 1, 5, 4));
            v58 = (uint32_t)v55;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = (uint32_t)v56;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = v_shuffle32x4(v_shuffle32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v63 = v_fmuladd32x4(v62, v61, v_fmul32x4(v57, v59));
            v64 = *(uint128_t *)(((char *)(a4)) + 80);
            v65 = v_fmuladd32x4(v_fneg32x4(v59), v62, v_fmul32x4(v57, v61));
            v66 = *(uint128_t *)(((char *)(a4)) + 64);
            v67 = *(uint128_t *)(((char *)(a4)) + 96);
            *(uint128_t *)&local_2b8[64] = v_sub16x8(v17, v52);
            v68 = v_shuffle32x4(v_fsub32x4(v17, v52), *(uint128_u *)&local_2b8[64], 0, 1, 2, 7);
            v69 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v68);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v67), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
            v74 = v_shuffle32x4(v_fmul32x4(v71, v66), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v71, v64), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v73, v69, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v73, v69, 2, 6, 3, 7);
            v78 = (uint32_t)v63;
            v79 = v_shuffle32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v80 = v_fmuladd32x4(v79, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76)));
            v81 = (uint32_t)v65;
            v82 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
            v83 = v_fmuladd32x4(v79, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
            v84 = v_fadd32x4(v_shuffle32x4(v72, v75, 0, 2, 4, 6), v_shuffle32x4(v72, v75, 1, 3, 5, 7));
            local_178 = v_fadd32x4(v_shuffle32x4(v82, v84, 0, 2, 4, 6), v_shuffle32x4(v82, v84, 1, 3, 5, 7));
            sub_14065a490(&local_2d8, &local_178);
            v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
            v90 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
            v91 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
            v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmul32x4(v90, v_shuffle32x4(v80, v80, 1, 2, 4, 7)));
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            v97 = (uint32_t)v89;
            v98 = v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96));
            v99 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v91));
            v100 = v_shuffle32x4(v98, v98, 2, 2, 6, 6);
            v101 = rcpps(v100);
            v102 = v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101));
            v103 = (uint32_t)v99;
            v104 = v_fmuladd32x4(v_fneg32x4(v98), v98, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v105 = rsqrtps(v104);
            v106 = *(uint128_t *)&local_2f9[17];
            v107 = v106 & v100;
            v108 = v_fcmp_ugt32x4(v_fadd32x4(v107, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v107));
            v109 = v_select32x4(v108, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v104), v89, 1, 3), v_shuffle64x2(v89, v98, 1, 2), 2, 0, 6, 4), v_fmul32x4(v102, v_shuffle32x4(v97, v97, 0, 0, 0, 0)));
            v110 = v_select32x4(v108, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v99, v98, 1, 3), v98, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
            v111 = rcpps(v109);
            v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), v110);
            v113 = rcpps(v112);
            v114 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106 & v112);
            v115 = v_select32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113)), v112);
            v116 = v_fmul32x4(v115, v115);
            v117 = v_fmul32x4(v116, v116);
            v118 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v116, v115), v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v114 & ((v112 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2f9[1]), v115)));
            v119 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
            v120 = v_select32x4(v_fcmp_oeq32x4(v109, v119), v_select32x4(v_fcmp_olt32x4(0, v110), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v109, v119), v_fadd32x4(v118, v_select32x4(v_fcmp_olt32x4(v110, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v118));
            local_188 = v_shuffle32x4(v_select32x4(v108, v120, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v100)), v120, 4, 1, 2, 3);
            v41 = (uint64_t)&local_188;
        }
        sub_145358920(((struct s_1400df830_32 *)(local_2d8)), ((void *)(v41)));
        return;
    }
    v121 = (struct class_146681060 *)sub_144f97130(32);
    ((struct class_146681060 *)(v121))->ctor();
    *(uint64_u *)(((char *)((void *)v121)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v121)) + 24) = 0x3f8000003ba3d70a;
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_2d8))->ctor_3();
    v122 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
    *(ptr_u *)&local_2b8[16] = v121;
    v123 = v_fmul32x4(v122, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v124 = (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v125 = v_ftosi_rtz32x4(v_fadd32x4(v123, v124));
    v126 = v_sitof32x4(v125);
    v127 = v_fmuladd32x4(v126, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v126, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v122));
    v128 = v_fmul32x4(v127, v127);
    v129 = v_fmuladd32x4(v_fmul32x4(v128, v127), v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v127);
    v130 = v125 & u128(0x100000001, 0x100000001);
    v131 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = v_select32x4(v_eq32x4(v130, 0), v129, v131);
    v133 = v_select32x4(v_sub32x4(0, v130), v129, v131);
    v134 = v_select32x4(v_eq32x4(v125 & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
    v135 = v_select32x4(v_eq32x4(v_sub32x4(v125, v_eq32x4(v124, v124)) & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000));
    v136 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
    v137 = v_shuffle32x4(v135, v134, 2, 6, 3, 7);
    v138 = (uint32_t)v134;
    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
    v140 = v_fmul32x4(v137, v_shuffle32x4(v134, v135, 1, 1, 5, 4));
    v141 = v_shuffle32x4(v_shuffle32x4(v136, v135, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v142 = (uint32_t)v135;
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = v_fmuladd32x4(v141, v143, v_fmul32x4(v140, v139));
    v145 = v_fmuladd32x4(v_fneg32x4(v139), v141, v_fmul32x4(v143, v140));
    v146 = a4 == NULL;
    if (__builtin_expect(!!(v146), 0)) {
        v147 = v_fmul32x4(v137, v_shuffle32x4(v135, v136, 1, 1, 5, 4));
        local_218 = v17;
        sub_1454061c0(((struct class_1465e5b10 *)(&local_2d8)), &local_218);
        v148 = v_shuffle32x4(v145, v_shuffle32x4(v147, v144, 0, 5, 2, 3), 4, 5, 2, 3);
        v149 = v_shuffle32x4(v_shuffle32x4(v147, v144, 4, 5, 2, 3), v145, 0, 5, 2, 3);
        v150 = v_shuffle32x4(v149, v149, 1, 2, 4, 4);
        v151 = v_fadd32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 6), v_shuffle32x4(v148, v148, 1, 2, 4, 5));
        v152 = v_fadd32x4(v151, v_shuffle32x4(v148, v148, 0, 1, 6, 4));
        v153 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v148, v151), v152, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v154 = rsqrtps(v153);
        v155 = v_shuffle32x4(v144, v144, 1, 1, 5, 5);
        v156 = v_shuffle32x4(v145, v145, 2, 2, 6, 6);
        v157 = v_shuffle32x4(v_shuffle32x4(v144, v145, 4, 5, 2, 3), v147, 2, 0, 5, 4);
        v158 = (uint32_t)v147;
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = v_fadd32x4(v157, v150);
        v161 = v_fsub32x4(v157, v150);
        v162 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154));
        v163 = v_shuffle32x4(v160, v161, 4, 1, 2, 3);
        v164 = (uint32_t)v162;
        v165 = v_shuffle32x4(v160, v161, 0, 5, 2, 3);
        v166 = (uint32_t)v_fcmp_olt32x4(0, v152);
        v167 = v_fmul32x4(v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_shuffle32x4(v161, v153, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v159, v156) & v_fcmp_olt32x4(v155, v156), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v160, v161, 1, 0, 6, 6), v153, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v159, v155), v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v165, v165, 1, 2), v153, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v163, v163, 0, 2, 5, 4), v153, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v168 = v_shuffle32x4(v167, v167, 3, 3, 7, 7);
        v169 = v_fmul32x4(v167, v167);
        v170 = v_fmuladd32x4(v167, v168, v_fmul32x4(v_shuffle32x4(v167, v167, 1, 0, 4, 4), v_shuffle32x4(v167, v167, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v171 = (uint32_t)v167;
        v172 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v170, v170)));
        v173 = rsqrtps(v172);
        v174 = *(uint128_t *)&local_2f9[17];
        v175 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v174 & v_shuffle32x4(v170, v170, 1, 1, 5, 5));
        v176 = v_shuffle32x4(0, v175, 4, 1, 2, 3);
        v177 = v_select32x4(v176, v168, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v169, v_shuffle32x4(v169, v169, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172), 0, 5, 2, 3));
        v178 = v_select32x4(v176, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v170);
        v179 = rcpps(v177);
        v180 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v178);
        v181 = rcpps(v180);
        v182 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v174 & v180);
        v183 = v_select32x4(v182, v_fmuladd32x4(v_fmuladd32x4(v180, v181, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v180);
        v184 = v_fmul32x4(v183, v183);
        v185 = v_fmul32x4(v184, v184);
        v186 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v182 & ((v180 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2f9[1]), v183)));
        v187 = v177 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_2b8 = v_fmul32x4(v_select32x4(v175, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v177, v187), v_select32x4(v_fcmp_olt32x4(0, v178), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v177, v187), v_fadd32x4(v186, v_select32x4(v_fcmp_olt32x4(v178, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v186)));
        v188 = (uint64_t)local_240;
        v189 = NULL;
    } else {
        v190 = *(uint128_t *)(((char *)(a4)) + 112);
        v191 = *(uint128_t *)(((char *)(a4)) + 64);
        v192 = *(uint128_t *)(((char *)(a4)) + 96);
        v193 = *(uint128_t *)(((char *)(a4)) + 80);
        v194 = (uint32_t)v144;
        v195 = v_shuffle32x4(v191, v192, 0, 4, 1, 5);
        v196 = v_shuffle32x4(v193, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_2b8[48] = v_sub16x8(v17, v190);
        v197 = v_shuffle32x4(v_fsub32x4(v17, v190), *(uint128_u *)&local_2b8[48], 0, 1, 2, 7);
        v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v199 = v_fmuladd32x4(v_shuffle64x2(v198, v198, 1, 3), 0x4200000042000000, v197);
        v200 = v_shuffle32x4(v195, v196, 2, 6, 3, 7);
        v201 = v_shuffle32x4(v_shuffle32x4(v191, v192, 2, 6, 3, 7), v_shuffle32x4(v193, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v202 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
        v203 = (uint32_t)v145;
        v204 = v_shuffle32x4(v_fmul32x4(v199, v191), 0, 0, 1, 2, 7);
        v205 = v_shuffle32x4(v_fmul32x4(v199, v193), 0, 0, 1, 2, 7);
        v206 = v_shuffle32x4(v_fmul32x4(v199, v192), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v204, v205, 0, 2, 4, 6), v_shuffle32x4(v204, v205, 1, 3, 5, 7));
        v208 = v_fadd32x4(v_shuffle32x4(v206, v205, 0, 2, 4, 6), v_shuffle32x4(v206, v205, 1, 3, 5, 7));
        local_1e8 = v_fadd32x4(v_shuffle32x4(v207, v208, 0, 2, 4, 6), v_shuffle32x4(v207, v208, 1, 3, 5, 7));
        sub_14065a5d0(((struct class_1465e5b10 *)(&local_2d8)), &local_1e8);
        local_208 = v_fmuladd32x4(v201, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v202)));
        local_1f8 = v_fmuladd32x4(v201, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v202)));
        sub_1437b10a0(&local_1f8, &local_208, local_2b8);
        v188 = (uint64_t)local_240;
        v189 = a4;
    }
    sub_14021d8c0(((struct s_14021d8c0_0 *)(v188)), v189, ((struct class_1466e2750 *)(&local_2d8)), 1);
    v209 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_240)));
    if (v209 != NULL) {
        if (sub_14065f580(a3, ((void *)(&g_1465e4008)), v209, 0) != 0) {
            v210 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)v146;
            sub_144e3ba40(((uint64_t)(v209)), local_248);
            local_168 = *(uint128_t *)local_2b8;
            sub_141249360(local_248, 2, v210, 3.0f, ((uint64_t)(&local_168)));
        }
    }
    v211 = *(ptr_u *)&local_240[16];
    if (v211 != NULL) {
        VCALL(v211, 0)(v211, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_2d8))->dtor();
    return;
}

void sub_14197f6b0(struct s_140665a50_0 *a1)
{
    sub_140665a50(a1, ((void *)(&g_1465e4008))); return;
}
