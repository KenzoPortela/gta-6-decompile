#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_1403341f0.h"
#include "americas/src/sub_story/game/physics/physics_140334520.h"
#include "americas/src/sub_story/game/physics/physics_140334680.h"
#include "americas/src/sub_story/game/physics/physics_140334a50.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_140515b00.h"
#include "americas/src/sub_story/game/system/system_1405169c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/network/network_140734840.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/physics/physics_140be68d0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/physics/physics_141063df0.h"
#include "americas/src/sub_story/game/physics/physics_141063e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412e5060.h"
#include "americas/src/sub_story/game/physics/physics_142115c90.h"
#include "americas/src/sub_story/game/physics/physics_142115d50.h"
#include "americas/src/sub_story/game/physics/physics_142116770.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e27600.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/physics/physics_1451f0a90.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/system/system_1452e7a80.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/physics/physics_1453ab520.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_1454ae590.h"
#include "americas/src/sub_story/game/physics/physics_14559b620.h"
#include "americas/src/sub_story/game/physics/physics_14559e780.h"
#include "americas/src/sub_story/game/physics/physics_1455d0f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1447b6e60(struct s_1447b6e60_0 *a1)
{
    a1->f0x114_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x210_32 = 0;
    return;
}

void sub_1447b6e80(struct s_1447b6e80_0 *a1, struct s_1447b6e80_1 *a2, uint16_t a3)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 16) = a2;
    a2->f0x1da_16 = a3;
    a2->f0x1d9_8 = 255;
    a2->f0x1c4_32 = 0;
    return;
}

void sub_1447b6eb0(struct s_1447b6eb0_0 *a1, uint8_t a2, struct s_1447b6eb0_2 *a3, struct s_1447b6eb0_3 *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = a5;
    v2 = a1->f0xc_32;
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 16) = a4;
    a4->f0x1da_16 = v1;
    a4->f0x1d9_8 = a2;
    a4->f0x1c4_32 = a3->f0x194_32;
    v3 = a1->f0x114_32;
    a1->f0x114_32 = v3 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 280) = a3;
    a3->f0x38c_8 = a2;
    a3->f0x38d_8 = v2;
    v4 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 16);
    *(uint128_t *)(((char *)((void *)a3)) + 464) = *(uint128_t *)(((char *)(v4)) + 224);
    *(uint128_t *)(((char *)((void *)a3)) + 448) = *(uint128_t *)(((char *)(v4)) + 208);
    return;
}

void sub_1447b6f40(struct s_1447b6f40_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v10, v17;
    uint128_t v3, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v19, v20, v22, v23, v24, v25;
    struct s_1447b6f40_32 *v5;
    struct s_1447b6f40_33 *v12;
    void *v18, *v21;
    uint128_t local_48;

    v1 = a1->f0xc_8;
    if (v1 == 0) {
        local_48 = *(uint128_t *)a2;
        sub_1451f0a90(((struct s_14004cb50_0 *)(a1)), ((uint64_t)(&local_48)), a3);
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 16)));
            v2 = v2 + 1;
            prefetch_nta((uint64_t)v5 + 64);
            prefetch_nta((uint64_t)v5 + 160);
            v6 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v7 = *(uint128_t *)(((char *)((void *)v5)) + 224);
            v8 = v5->f0x11c_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v3 = v_fadd32x4(v9, v3);
            v4 = v_fmuladd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v5)) + 208))), v4);
        } while (v1 != v2);
        local_48 = *(uint128_t *)a2;
        sub_1451f0a90(((struct s_14004cb50_0 *)(a1)), ((uint64_t)(&local_48)), a3);
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 16)));
            v10 = v10 + 1;
            v13 = *(uint128_t *)(((char *)((void *)v12)) + 48);
            v14 = *(uint128_t *)(((char *)((void *)v12)) + 224);
            v15 = v12->f0x11c_32;
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v12)) + 208))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v11);
        } while (v1 != v10);
        v16 = rcpps(v3);
        v17 = 0;
        do {
            v18 = *(ptr_u *)(((char *)((void *)a1)) + (v17 << 3) + 16);
            v17 = v17 + 1;
            v19 = *(uint128_t *)(((char *)(v18)) + 48);
            v20 = *(uint128_t *)(((char *)(v18)) + 224);
            v21 = ((char *)(v18)) + 208;
            v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v22), v23, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v25), v24, v_fsub32x4(v_fmuladd32x4(v25, v24, v_fneg32x4(v_fmuladd32x4(v22, v23, *(uint128_t *)v21))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(v11, v4))))));
        } while (v1 != v17);
    }
    return;
}

void sub_1447b70d0(struct s_1447b70d0_0 *a1)
{
    struct s_1447b70d0_32 *v1;
    uint8_t v2, v6, v7, v16;
    uint64_t v3, v4, v8, v12;
    struct s_1447b70d0_33 *v5;
    struct s_1447b70d0_35 *v9;
    struct s_1447b70d0_36 *v10;
    uint32_t v11, v15;
    struct s_1447b70d0_37 *v13;
    struct s_1447b70d0_38 *v14;

    v1 = (struct s_1447b70d0_32 *)a1->f0x10_64;
    *(uint128_u *)(((char *)((void *)v1)) + 456) = 0;
    v1->f0x1d8_8 = 0;
    v2 = a1->f0xc_8;
    if (v2 < 2) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = 1;
        do {
            v5 = ((struct s_1447b70d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 16)));
            v6 = v5->f0x1d9_8;
            v5->f0x1cc_64 = 0;
            if ((v6 != 0 || a1->f0x218_8 == 0) && (*(uint8_t *)&g_149e4ec44 & 1) == 0) {
                v5->f0x1d8_8 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 16) + 472);
            } else {
                v5->f0x1d8_8 = v4;
            }
            v3 = a1->f0xc_8;
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    v7 = (uint8_t)v3 - 1;
    if ((uint8_t)v3 == 1) {
        return;
    }
    v8 = v7;
    do {
        v9 = ((struct s_1447b70d0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 16)));
        v10 = ((struct s_140a903e0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v9->f0x1d9_8 << 3) + 16)));
        if (__builtin_expect(!!(v8 == v9->f0x1d8_8), 1)) {
            v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            v9->f0x1d0_32 = v9->f0x1d0_32 | v11;
        } else {
            v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            v10->f0x1d0_32 = v9->f0x1d0_32 | v10->f0x1d0_32 | v11;
        }
        v10->f0x1cc_32 = v10->f0x1cc_32 | (v11 | v9->f0x1cc_32);
        v8 = v8 - 1;
    } while ((uint8_t)v8 != 0);
    if ((uint8_t)v3 < 2) {
        return;
    }
    v12 = 1;
    do {
        v13 = ((struct s_1447b70d0_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (v12 << 3) + 16)));
        v14 = ((struct s_1447b70d0_38 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v13->f0x1d9_8 << 3) + 16)));
        v15 = (uint64_t)1 << ((uint8_t)v12 & 0x3f);
        v13->f0x1d4_32 = v14->f0x1d4_32 | v15;
        v16 = v13->f0x1d8_8;
        if (__builtin_expect(!!(v12 == v16), 0)) {
            v13->f0x1c8_32 = v15;
            v13->f0x1cc_32 = v13->f0x1cc_32 | v15;
        } else {
            v13->f0x1c8_32 = v14->f0x1c8_32 | v15;
            v13->f0x1cc_32 = (-(int32_t)(v16 != 0) | ~v15) & v14->f0x1cc_32;
        }
        v12 = v12 + 1;
    } while ((uint8_t)v3 != v12);
    return;
}

void sub_1447b7260(struct s_1447b7260_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    a1->f0x210_32 = 0;
    v1 = a1->f0x114_8;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            v5 = v3 + ((uint64_t)(*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 280) + 156) == 1) << 1) + 1;
            v2 = v4;
            v3 = v5;
        } while (v1 != v2);
        a1->f0x210_32 = v5;
    }
    return;
}

void sub_1447b72b0(struct s_1447b72b0_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint128_t v5;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 16;
    v2 = *(ptr_u *)v1;
    v3 = ((char *)(v2)) + 224;
    v4 = ((char *)(v2)) + 208;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)v3, *(uint128_u *)(((char *)(a3)) + 16));
    *(uint128_t *)v4 = v_fadd32x4(v5, *(uint128_u *)a3);
    a1->f0x4_32 = a1->f0x4_32 | *(uint32_u *)(*(uint64_u *)v1 + 460);
    sub_145336810(a1); return;
}

void sub_1447b7300(struct s_1447b7300_0 *a1)
{
    uint8_t v1, v4;
    void *v2, *v6;
    uint64_t v3;
    struct s_1447b7300_32 *v5;
    uint128_t v7, v8, v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = a1->f0xc_32;
    if ((v1 & 0xfe) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 280;
    v3 = 1;
    v4 = v1;
    do {
        v5 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)(v2)) - 256)));
        if (v3 == v5->f0x1d8_8) {
            v6 = *(ptr_u *)v2;
            VCALL(v6, 1)(v6, a1, local_88, &local_b8, &local_c8);
            v7 = local_c8;
            v8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v9 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7), local_b8)), *(uint128_u *)(((char *)((void *)v5)) + 208));
            *(uint128_t *)&local_a8[16] = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)v5)) + 224));
            *(uint128_t *)local_a8 = v9;
            sub_1447b72b0(a1, (uint8_t)v3, local_a8);
            v4 = a1->f0xc_8;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 8;
    } while (v3 < v4);
    return;
}

void sub_1447b73f0(struct s_1447b73f0_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v7, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44,
        v47, v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v77, v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55, v69,
        v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    if (a1->f0x2c_8 == 0) {
        return;
    }
    a1->f0x2c_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 * 48 - 48;
    v6 = (v5 / 48 + 32) & 0xffffffffffffffe0;
    v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 5);
    v9 = 0;
    v10 = (void *)(a1->f0x20_64 + 1518);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1488) = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1440) = 0;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1392) = 0;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1344) = 0;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1296) = 0;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1248) = 0;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1200) = 0;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1152) = 0;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1104) = 0;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1056) = 0;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1008) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 960) = 0;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 912) = 0;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 864) = 0;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 816) = 0;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 768) = 0;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 720) = 0;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 672) = 0;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 624) = 0;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 576) = 0;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 528) = 0;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 480) = 0;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 432) = 0;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 384) = 0;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 336) = 0;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 288) = 0;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 240) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 192) = 0;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 144) = 0;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 96) = 0;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 48) = 0;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v10 = 0;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 1536;
    } while (v6 != v9);
    return;
}

void sub_1447b7c70(struct s_1447b7c70_0 *a1, uint64_t a2)
{
    struct s_1447b7c70_32 *v1, *v14;
    uint64_t v2, v6, v13;
    struct s_1447b7c70_33 *v3;
    int8_t v4, v10, v15;
    uint16_t v5, v7;
    bool v8, v16;
    void *v9, *v11, *v12, *v18, *v19, *v20;
    uint32_t v17;

    v1 = (struct s_1447b7c70_32 *)a1->f0x0_64;
    v2 = (uint16_t)a2;
    v3 = (struct s_1447b7c70_33 *)v1->f0x30_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0xfffe;
    } else {
        v6 = v3->f0x8_64 + (v2 << 2);
        v7 = *(uint16_u *)(v6 + 2);
        v8 = v7 != 0xfffe;
        if (v8) {
            v9 = (void *)a1->f0x20_64;
            v4 = *(uint8_t *)(((char *)(v9)) + ((uint32_t)((uint64_t)v7 * 3) << 4) + 30);
        } else {
            v4 = 0;
        }
        v10 = *(uint8_t *)v6;
        v11 = (void *)v3->f0x18_64;
        if (((v11 == NULL) | (v10 == 255)) != 0) {
            v5 = v7;
        } else {
            v12 = ((char *)(v11)) + (uint64_t)v10 * 432;
            if ((*(uint8_t *)(((char *)(v12)) + 429) & 2) == 0) {
                v5 = v7;
            } else {
                if (!v8) {
                    v13 = sub_1407a07b0(v1);
                    a2 = (uint32_t)a2;
                    if (__builtin_expect(!!((uint16_t)v13 == 0), 0)) {
                        v14 = (struct s_1447b7c70_32 *)a1->f0x0_64;
                        v15 = v14->f0x1a_8;
                        v16 = (v14->f0x1c_8 & 8) == 0;
                        if ((v15 & 0x10) == 0 && ((v15 >> 5) & v16) == 0 && v14->f0x28_64 == 0) {
                            v4 = 0;
                            v5 = 0xfffe;
                            goto L_b13;
                        }
                    }
                }
                v17 = a1->f0x2c_32;
                v18 = (void *)a1->f0x30_64;
                a1->f0x2c_32 = v17 + 1;
                *(ptr_u *)(((char *)(v18)) + ((uint64_t)v17 << 3)) = v12;
                v4 = a1->f0x2c_8;
                v5 = v7;
            }
        }
    }
L_b13:
    v19 = (void *)a1->f0x20_64;
    if (v4 == 0) {
        if (a1->f0x12_16 == 0xffff) {
            a1->f0x12_16 = a2;
        }
    }
    v20 = ((char *)(v19)) + ((uint32_t)(v2 * 3) << 4);
    *(uint16_u *)(((char *)(v20)) + 28) = v5;
    *(uint8_t *)(((char *)(v20)) + 30) = v4;
    return;
}

void sub_1447b7d80(struct s_1447b7d80_0 *a1, uint16_t a2, void *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3;

    v1 = (void *)a5;
    v2 = a2;
    if (*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 112) + (v2 << 3)) == 0) {
        *(uint128_t *)v1 = 0;
        a4 = 0;
    } else if (0.0f > as_f32((uint32_t)a4)) {
        a4 = 0;
    }
    v3 = v_shuffle32x4(*(uint128_t *)v1, a4, 0, 1, 2, 4);
    v4 = a1->f0x20_64 + ((uint32_t)(v2 * 3) << 4);
    *(v256_u *)v4 = *(v256_u *)a3;
    *(uint128_t *)(v4 + 32) = v3;
    sub_1447b7c70(a1, a2); return;
}

int8_t sub_1447b7de0(struct s_1447b7de0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_1447b7de0_32 *rax;
    int16_t v1, v19, v45;
    uint32_t v2, v3, v11, v23, v24, v26, v38, v40, v49, v55, v56;
    uint64_t v4, v6, v7, v9, v10, v13, v14, v16, v17, v21, v22, v25, v27, v31, v37, v41, v42, v43, v46,
        v47, v50;
    struct s_1447b7de0_32 *v5, *v12, *v20, *v30, *v44;
    struct s_142115d50_0 *v8;
    void *v15, *v29, *v33, *v39, *v51, *v52, *v53;
    bool v18;
    uint8_t v28, v35, v36, v48;
    struct s_1447b7de0_33 *v32;
    struct s_1447b7de0_34 *v34;
    uint128_t v54;
    uint8_t local_8a;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_7a[58];

    v1 = *(uint16_u *)(a2 + 44);
    v2 = a1->f0x524_32;
    local_88 = (uint64_t)a1;
    if (v2 == 0) {
        v3 = 0;
        v4 = a2;
    } else {
        v5 = (struct s_1447b7de0_32 *)a1->f0x528_64;
        v6 = (uint64_t)v2 << 5;
        do {
            ((void (*)(FD_ANYARGS))sub_142115d50)(v5,   &rax);
            v5 = ((struct s_1402e1a80_35 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
        a1 = (struct s_1447b7de0_0 *)local_88;
        v3 = a1->f0x524_32;
        v4 = __clobbered_rdx;
    }
    if (__builtin_expect(!!(v3 >= v1), 0)) {
        if (v3 > v1) {
            v7 = (uint32_t)v1 << 5;
            v8 = (struct s_142115d50_0 *)(a1->f0x528_64 + v7);
            v9 = ((uint64_t)v3 << 5) - v7;
            for (;;) {
                ((void (*)(FD_ANYARGS))sub_142115d50)(v8,   &rax);
                v8 = ((struct s_1402e1a80_35 *)(((char *)((void *)v8)) + 32));
                v10 = v9 - 32;
                if (v9 == 32) {
                    a1 = (struct s_1447b7de0_0 *)local_88;
                    v4 = __clobbered_rdx;
                    break;
                }
                v9 = v10;
            }
        }
    } else {
        if (__builtin_expect(!!(a1->f0x520_32 >= v1), 0)) {
            rax = (struct s_1447b7de0_32 *)a1->f0x528_64;
        } else {
            rax = (struct s_1447b7de0_32 *)sub_144d9c140(8, (uint32_t)v1 << 5);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v11 = a1->f0x524_32;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (struct s_1447b7de0_32 *)a1->f0x528_64;
                v13 = (uint64_t)v11 << 5;
                v14 = 0;
                do {
                    v15 = ((char *)((void *)rax)) + v14;
                    if (v15 != NULL) {
                        *(v256_u *)v15 = *(v256_u *)(((char *)((void *)v12)) + v14);
                    }
                    v14 = v14 + 32;
                } while (v13 != v14);
                do {
                    sub_142115d50(v12);
                    a1 = (struct s_1447b7de0_0 *)local_88;
                    v12 = ((struct s_1402e1a80_35 *)(((char *)((void *)v12)) + 32));
                    v13 = v13 - 32;
                } while (v13 != 0);
            }
            v16 = a1->f0x528_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            a1->f0x528_64 = (uint64_t)rax;
            a1->f0x520_32 = v1;
            v3 = a1->f0x524_32;
            v4 = __clobbered_rdx;
        }
        if (v3 != v1) {
            v4 = (uint64_t)v3 << 5;
            rax = ((struct s_1402e1a80_35 *)(((char *)((void *)rax)) + v4));
            v17 = ((uint32_t)v1 << 5) - v4;
            do {
                if (rax != NULL) {
                    rax->f0x8_64 = 0;
                    rax->f0x10_32 = 0;
                }
                rax = ((struct s_1402e1a80_35 *)(((char *)((void *)rax)) + 32));
                v17 = v17 - 32;
            } while (v17 != 0);
        }
    }
    a1->f0x524_32 = v1;
    v18 = v1 == 0;
    if (v18) {
        v19 = 0;
    } else {
        v20 = (struct s_1447b7de0_32 *)a1->f0x528_64;
        v21 = 0;
        v19 = 0;
        v22 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_142115c90)(((char *)((void *)v20)) + v21, *(uint64_u *)(*(uint64_u *)(a2 + 48) + (v22 << 3)), v19,   &rax);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v22 = v22 + 1;
            v20 = (struct s_1447b7de0_32 *)a1->f0x528_64;
            v19 = v19 + *(uint16_u *)(((char *)((void *)v20)) + v21 + 22);
            v21 = v21 + 32;
        } while (v1 != v22);
        v4 = __clobbered_rdx;
    }
    v23 = v19;
    if (a1->f0x534_32 < v23) {
        if (a1->f0x530_32 < v23) {
            rax = (struct s_1447b7de0_32 *)sub_144d9c140(16, v23 << 6);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v24 = a1->f0x534_32;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(rax, ((void *)(a1->f0x538_64)), (uint64_t)v24 << 6);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            v25 = a1->f0x538_64;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                sub_144d9c130(v25);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            a1->f0x538_64 = (uint64_t)rax;
            a1->f0x530_32 = v23;
            v4 = __clobbered_rdx;
        }
    }
    a1->f0x534_32 = v23;
    if (v18) {
        v26 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)&local_7a[34] = a2;
        *(uint64_u *)&local_7a[26] = v1;
        v27 = 0;
        v28 = 1;
        do {
            v29 = *(ptr_u *)(a2 + 48);
            v30 = (struct s_1447b7de0_32 *)a1->f0x528_64;
            *(uint64_u *)&local_7a[10] = v27;
            local_8a = v28;
            v31 = v27 << 5;
            v32 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v29)) + (v27 << 3))));
            v33 = ((char *)((void *)v30)) + v31;
            v34 = ((struct s_1447b7de0_34 *)(*(ptr_u *)v33));
            *(ptr_u *)&local_7a[42] = v32;
            v35 = v32->f0x2c_8;
            *(ptr_u *)&local_7a[50] = v34;
            v36 = v35 + v28;
            v37 = ((uint64_t)v32 & 0xffffffffffffff00) | v36;
            local_89 = v36;
            if (v27 == 0) {
                v38 = ((uint64_t)v34 & 0xffffffffffff0000) | 0xffff;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1447bbea0)(a1, local_7a, *(uint64_u *)(v34->f0x38_64 + 176),   &v37);
                v38 = *(uint16_u *)local_7a;
                a1 = (struct s_1447b7de0_0 *)local_88;
                v28 = __clobbered_rdx;
            }
            v39 = ((char *)(v33)) + 22;
            if (*(uint16_u *)v39 == 0) goto continue_b43;
            v40 = *(uint16_u *)&local_7a[10];
            local_8a = local_8a - 1;
            v37 = (uint16_t)v38;
            *(uint32_u *)&local_7a[6] = v38;
            *(uint64_u *)&local_7a[18] = v37;
            *(uint32_u *)&local_7a[2] = v40;
            v41 = 30;
            v42 = 0;
            do {
                v43 = *(uint16_u *)(((char *)(v33)) + 20);
                if (*(uint8_t *)(((char *)(v33)) + 24) != 1) {
                    v44 = (struct s_1447b7de0_32 *)a1->f0x538_64;
                    v45 = 0xfffe;
                    if ((uint16_t)v38 == 0xffff) {
                        v31 = 0;
                        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v37 = (uint32_t)*(uint64_u *)&local_7a[18] << 6;
                        v31 = (v31 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v44)) + v37 + 12);
                        rbp = v38;
                    }
                    v46 = (v37 & 0xffffffffffff0000) | 0xfffe;
                } else {
                    v47 = *(uint64_u *)(*(uint64_u *)&local_7a[42] + 32) + v41;
                    v48 = *(uint8_t *)v47;
                    if ((uint16_t)v38 == 0xffff || v48 != 0) {
                        v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(v48 + local_8a);
                    } else {
                        v31 = (v31 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x538_64 + ((uint32_t)*(uint64_u *)&local_7a[18] << 6) + 12);
                    }
                    v49 = *(uint32_u *)(v47 - 2);
                    rbp = (uint16_t)v49 == 0xfffe ? v38 : (uint32_t)(v43 + v49);
                    v46 = sub_1401c0010(((void *)(*(uint64_u *)&local_7a[50])), (uint16_t)v42);
                    v45 = v42;
                    v44 = (struct s_1447b7de0_32 *)a1->f0x538_64;
                }
                v50 = v42 + 1;
                v51 = ((char *)((void *)v44)) + ((uint32_t)(uint16_t)(v43 + v42) << 6);
                v52 = ((char *)(v51)) + 60;
                *(uint32_u *)v52 = ((uint32_t)v46 << 16) | v45;
                v53 = ((char *)(v51)) + 48;
                v54 = *(uint128_t *)v53;
                *(uint32_u *)(((char *)(v51)) + 8) = 0;
                *(uint64_u *)v51 = 0x3f800000;
                *(uint32_u *)(((char *)(v51)) + 12) = (uint8_t)v31;
                v55 = *(uint32_u *)&local_7a[2];
                *(uint32_u *)(((char *)(v51)) + 24) = 0;
                *(uint64_u *)(((char *)(v51)) + 16) = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v51)) + 28) = (uint16_t)rbp;
                *(uint64_u *)(((char *)(v51)) + 32) = 0;
                *(uint32_u *)(((char *)(v51)) + 40) = 0x3f800000;
                *(uint32_u *)(((char *)(v51)) + 44) = v55;
                *(uint32_u *)(((char *)(v51)) + 56) = 0;
                *(uint64_u *)v53 = 0;
                v56 = ((uint32_t)(v54 >> 96) & 0xffff0000) | (uint16_t)(v54 >> 96);
                *(uint32_u *)v52 = v56;
                v37 = *(uint16_u *)v39;
                v41 = v41 + 48;
                v38 = *(uint32_u *)&local_7a[6];
                v42 = v50;
                v28 = v56;
            } while (v42 < v37);
        continue_b43:
            v26 = (v37 & 0xffffffffffffff00) | local_89;
            v27 = *(uint64_u *)&local_7a[10] + 1;
            a2 = *(uint64_u *)&local_7a[34];
            v28 = v26;
        } while (v27 != *(uint64_u *)&local_7a[26]);
    }
    return v26;
}

void sub_1447b82a0(struct s_1447b82a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v23, v31;
    int8_t v2, v16, v19, v20;
    uint64_t v3, v4, v7, v8, v12, v17, v21, v22, v26, v28, v33, v34, v35;
    uint128_t v5, v10, v11, v13, v14, v29, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117, v118, v119, v120,
        v122, v123;
    uint32_t v6, v25;
    struct s_1447b82a0_32 *v9;
    struct s_1447b82a0_34 *v15;
    void *v18, *v24, *v114, *v121;
    struct s_1447b82a0_36 *v27;
    struct s_1447b82a0_37 *v32;
    struct s_1447b82a0_38 *v124;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x524_32;
    *(ptr_u *)&local_128[24] = a2;
    if (v1 == 0) {
        v2 = a4;
        v3 = 0;
    } else {
        *(ptr_u *)&local_128[48] = a3;
        *(uint8_t *)&local_128[32] = a4;
        v4 = (uint32_t)v1 << 6;
        __chkstk();
        v3 = (uint64_t)&local_168 - v4;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        v6 = (uint32_t)(uint16_t)v5 | 0x10000;
        v7 = 0;
        v8 = 0;
        do {
            v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x528_64 + v7)));
            v10 = *(uint128_t *)(((char *)((void *)v9)) + 128);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            sub_144e43930(v9, ((struct s_14016a100_0 *)(local_128)));
            v12 = *(uint64_u *)local_128;
            *(uint32_u *)(v3 - 16) = v6;
            sub_14026e850(&local_168, v9, v12, ((uint64_t)(local_148)), __unset(stack_28));
            sub_14026e160(local_128, v9, v6);
            if (v9->f0x156_8 != 2) {
                v13 = 0;
            } else {
                v14 = v9->f0x14_32;
                VCALL(v9, 12)(v9, &local_158);
                v13 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), local_158);
            }
            v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            v16 = v15->f0x10_8;
            *(uint128_t *)local_148 = local_168;
            v8 = v8 + 1;
            *(uint128_t *)&local_148[16] = *(uint128_t *)local_128;
            v17 = v3 + (v7 << 1);
            *(v256_u *)v17 = *(v256_u *)local_148;
            *(uint128_t *)(v17 + 32) = v13;
            *(uint64_u *)(v17 + 48) = v16 != 6 ? 0 : (uint64_t)v15;
            v7 = v7 + 32;
        } while (v8 < a1->f0x524_16);
        v2 = *(uint8_t *)&local_128[32];
        a3 = *(ptr_u *)&local_128[48];
    }
    v18 = ((char *)((void *)a1)) + 768;
    sub_145336810(((struct s_140233fd0_0 *)(v18)));
    v19 = a1->f0x518_8;
    if (__builtin_expect(!!(v19 < a1->f0x30c_8), 1)) {
        v20 = v2 ^ 1;
        *(uint64_u *)&local_128[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_128[56] = 0x7fffffff7fffffff;
        v21 = v19;
        do {
            v22 = (uint64_t)a1 + (v21 << 3) + 784;
            v23 = *(uint16_u *)(*(uint64_u *)v22 + 474);
            if ((uint8_t)sub_1447ba490(a1, v23, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_128[24])), a3) == 0) goto continue_b13;
            v24 = (void *)a1->f0x528_64;
            v25 = *(uint16_u *)(a1->f0x538_64 + ((uint32_t)v23 << 6) + 44);
            v26 = v3 + (v25 << 6);
            v27 = ((struct s_1447b82a0_36 *)(*(ptr_u *)(v26 + 48)));
            v28 = v25 << 5;
            if (((v27 == NULL) | v20) != 0) {
                v29 = 0;
                v30 = 0;
            } else {
                v31 = v23 - *(uint16_u *)(((char *)(v24)) + v28 + 20);
                v32 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v27->f0x70_64 + ((uint64_t)v31 << 3))));
                v33 = (uint32_t)v31 << 6;
                v34 = v27->f0x78_64 + v33;
                v35 = v27->f0x80_64 + v33;
                v36 = *(uint128_t *)v35;
                v37 = *(uint128_t *)v34;
                v38 = *(uint128_t *)(v35 + 16);
                v39 = *(uint128_t *)(v34 + 16);
                v40 = *(uint128_t *)(v35 + 32);
                v41 = *(uint128_t *)(v34 + 32);
                v42 = v32->f0x50_32;
                v43 = v32->f0x54_32;
                v44 = v32->f0x58_32;
                v45 = v_shuffle32x4(v_fmul32x4(v37, v38), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v39, v38), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v37, v40), 0, 0, 1, 2, 7);
                v48 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
                v49 = v_shuffle32x4(v_fmul32x4(v41, v36), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v48, v45, 0, 2, 4, 6), v_shuffle32x4(v48, v45, 1, 3, 5, 7));
                *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fsub32x4(v41, v40), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v39, v38), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v37, v36), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v34 + 48), *(uint128_u *)(v35 + 48)))));
                v52 = v_shuffle32x4(v_fmul32x4(v41, v38), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v47, 0, 2, 4, 6), v_shuffle32x4(v52, v47, 1, 3, 5, 7));
                v54 = v_shuffle32x4(v_fmul32x4(v41, v40), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v48, v46, 0, 2, 4, 6), v_shuffle32x4(v48, v46, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v49, v54, 0, 2, 4, 6), v_shuffle32x4(v49, v54, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v55, v57, 0, 2, 4, 6), v_shuffle32x4(v55, v57, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v57, v55, 0, 2, 4, 6), v_shuffle32x4(v57, v55, 1, 3, 5, 7));
                v62 = v_shuffle32x4(v60, v60, 0, 1, 7, 4);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 1, 2, 7, 5), v_shuffle32x4(v60, v60, 1, 3, 4, 5));
                v64 = v_fadd32x4(v63, v62);
                v65 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7));
                v66 = rsqrtps(v65);
                v67 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v67, 0, 0, 2, 4, 6), v_shuffle32x4(v67, 0, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v53, v70, 0, 2, 4, 6), v_shuffle32x4(v53, v70, 1, 3, 5, 7));
                v72 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v57, v69, 0, 2, 4, 6), v_shuffle32x4(v57, v69, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v51, 0, 0, 2, 4, 6), v_shuffle32x4(v51, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
                v73 = v_fadd32x4(v72, v71);
                v74 = v_fsub32x4(v72, v71);
                v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
                v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
                v78 = (uint32_t)v75;
                v79 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = (uint32_t)v_fcmp_olt32x4(0, v64);
                v82 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v80) & v_fcmp_olt32x4(v58, v80), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v59), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
                v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v84 = v83 & *(uint128_u *)&local_128[48];
                v85 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84);
                v86 = v_fmul32x4(v83, v83);
                v87 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v88 = rsqrtps(v85);
                v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v85);
                v90 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = v_select32x4(v83, v_fmuladd32x4(v_fneg32x4(v87), v89, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v89));
                v93 = v_fadd32x4(v92, v92);
                v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v96 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v82);
                v97 = (uint32_t)v96;
                v98 = *(uint128_t *)(v26 + 32);
                v99 = v_fmul32x4(v98, *(uint128_u *)&local_128[32]);
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
                v105 = rcpps(v104);
                v106 = v_fcmp_olt32x4(v93, 0);
                v107 = v_fmul32x4(v_fmul32x4(v98, v_fmuladd32x4(v40, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v36)))), v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v93, v_select32x4(v106, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v106, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v93));
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = rsqrtps(v110);
                v112 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110);
                v113 = rcpps(v112);
                v29 = v_select32x4(v_fcmp_olt32x4(u128(0x4316000043160000, 0x4316000043160000), v104), v_fmul32x4(v_fmul32x4(u128(0x4316000043160000, 0x4316000043160000), v99), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105)), v99);
                v30 = v_select32x4(v_fcmp_olt32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v112), v_fmul32x4(v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v107), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113)), v107);
            }
            v114 = *(ptr_u *)(((char *)(v24)) + v28);
            v115 = (uint32_t)v29;
            v116 = *(uint128_t *)(((char *)(v114)) + 80);
            v117 = *(uint128_t *)(((char *)(v114)) + 96);
            v118 = *(uint128_t *)(((char *)(v114)) + 112);
            v119 = v_fmuladd32x4(v118, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v117, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v116, v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)v26)));
            v120 = (uint32_t)v30;
            v121 = *(ptr_u *)v22;
            v122 = v_fmuladd32x4(v118, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v117, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v116, v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)(v26 + 16))));
            *(uint128_t *)(((char *)(v121)) + 224) = v122;
            v123 = *(uint128_t *)(*(uint64_u *)v22 + 48);
            *(uint128_t *)(((char *)(v121)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7)), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119));
        continue_b13:
            v21 = v21 + 1;
        } while (v21 < a1->f0x30c_8);
    }
    sub_1451eedb0(((struct s_140233fd0_0 *)(v18)));
    sub_1451ee910(a1);
    v124 = (struct s_1447b82a0_38 *)sub_144ece020(a1);
    if (v124 != NULL) {
        v124->f0x8_8 = v124->f0x8_8 | 1;
    }
    return;
}

struct s_1447b8ad0_0 *sub_1447b8ad0(struct s_1447b8ad0_0 *a1, struct s_1447b8ad0_1 *a2)
{
    struct s_1447b8ad0_33 *v1;
    uint64_t v2, v5, v9, v19, v25, v29, v31, v32, v35, v39, v41, v43;
    struct s_1447b8ad0_43 *v3;
    void *v4, *v18, *v26, *v33, *v34;
    struct s_1447b8ad0_35 *v6, *v30, *v42;
    struct s_1447b8ad0_44 *v7;
    uint8_t v8, v13, v16, v22, v23, v37;
    struct s_1447b8ad0_45 *v10;
    uint16_t v11, v15, v27, v38;
    struct s_1447b8ad0_46 *v12;
    struct s_1447b8ad0_47 *v14;
    uint32_t v17, v20, v24;
    struct s_1447b8ad0_37 *v21;
    struct s_1447b8ad0_38 *v28;
    uint32_t v36, v40;

    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    v1 = (struct s_1447b8ad0_33 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x15_8 = a2->f0x15_8;
    a1->f0x14_8 = a2->f0x14_8;
    if (v1 != NULL) {
        a1->f0x10_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v2 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
            v3 = (struct s_1447b8ad0_43 *)v1->f0x38_64;
            if (v3 != NULL) {
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = v3->f0xa8_64;
                v6 = ((struct s_14002dab0_33 *)(*(ptr_u *)v4));
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8 = v7->f0x8_8;
                v9 = 0;
                v10 = ((struct s_140038110_0 *)(((char *)((void *)v6)) + 4848));
                for (;;) {
                    if (v8 == 0) {
                        sub_1455db994();
                    }
                    v11 = v6->f0x12ea_16;
                    if (v9 >= v11) break;
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13 = v12->f0x8_8;
                    if (v13 != 0) {
                        v8 = v13;
                    } else {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v8 = v14->f0x8_8;
                    }
                    if (v10->f0x0_64 == v5) {
                        a1->f0xc_32 = v9;
                        v10->f0x8_16 = v10->f0x8_16 + 1;
                        goto L_b4;
                    }
                    v9 = v9 + 1;
                    v10 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 16));
                }
                a1->f0xc_32 = 0xffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = v6->f0x12ea_16;
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v6->f0x12ea_16 = (uint64_t)v15 + 1;
                    a1->f0xc_32 = v15;
                    if (v16 != 0) {
                        v17 = v15;
                    } else {
                        sub_1455db994();
                        v17 = a1->f0xc_32;
                    }
                } else {
                    v6->f0x12ea_16 = v11 + 1;
                    a1->f0xc_32 = v11;
                    v17 = v11;
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v17 << 4);
                v18 = (void *)v3->f0xa8_64;
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            }
        }
    }
L_b4:
    if (a2->f0x10_8 != 1) {
        a2->f0x0_64 = 0;
        return a1;
    }
    a2->f0x10_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        a2->f0x0_64 = 0;
        return a1;
    }
    v20 = a2->f0xc_32;
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (v20 < 0) {
        v23 = v22;
    } else {
        if (v22 != 0) {
            v24 = v20;
        } else {
            sub_1455db994();
            v24 = a2->f0xc_32;
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v24 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
            v29 = v28->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v30 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
        a2->f0xc_32 = 0xffffffff;
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v23 == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v35 = v36;
        if (__builtin_expect(!!(v37 != 0), 1)) {
            v38 = v36;
        } else {
            sub_1455db994();
            v38 = *(uint16_u *)v35;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = (uint32_t)*(uint16_u *)v39 - 1;
        *(uint16_u *)v39 = v40;
        v38 = v40;
    }
    if (v38 != 0) {
        a2->f0x0_64 = 0;
        return a1;
    }
    v41 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v42 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v43 != v41) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    a2->f0x0_64 = 0;
    return a1;
}

void class_14667cfd0__vf6(uint64_t a1, struct s_1409b9690_2 *a2)
{
    uint8_t v1, v35, v36;
    float v2, v31, v33, v34, v37, v38, v39, v40, v41, v42;
    struct s_1447b8f60_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v43, v44, v45, v46;
    void *v13, *v14;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint8_t *)(a1 + 444);
    if ((uint8_t)(v1 - 2) > 2) {
        v2 = 0.0f;
    } else {
        v3 = ((struct s_1409b8fe0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + 909) - 1) << 3) + 280)));
        v4 = v3->f0x370_32;
        v5 = v3->f0x374_32;
        v6 = v3->f0x378_32;
        v7 = v3->f0x300_32;
        v8 = v3->f0x304_32;
        v9 = v3->f0x308_32;
        v10 = v3->f0x318_32;
        v11 = v3->f0x328_32;
        v12 = v3->f0x338_32;
        v13 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3->f0x38d_8 << 3) + 16);
        v14 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3->f0x38c_8 << 3) + 16);
        v15 = *(uint128_t *)v14;
        v16 = *(uint128_t *)(((char *)(v14)) + 16);
        v17 = *(uint128_t *)(((char *)(v14)) + 32);
        v18 = v3->f0x310_32;
        v19 = v3->f0x314_32;
        v20 = v3->f0x320_32;
        v21 = v3->f0x324_32;
        v22 = v3->f0x330_32;
        v23 = v3->f0x334_32;
        v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 48))))), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 16), v_fmuladd32x4(*(uint128_t *)v13, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 48)))));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        local_88 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        v30 = sub_144e27600(&local_88);
        v31 = *(float_u *)(a1 + 412);
        v2 = v31 * (as_f32((uint32_t)sub_1409b9680(*(uint32_u *)(a1 + 144), *(uint32_u *)(a1 + 148), *(uint32_u *)(a1 + 368))) - as_f32((uint32_t)v30));
    }
    if (v1 > 4 || !(((uint32_t)26 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v32 = 0;
    } else {
        v33 = *(float_u *)(a1 + 384);
        v34 = *(float_u *)(a1 + 416);
        v35 = *(uint8_t *)(a1 + 908);
        v36 = *(uint8_t *)(a1 + 909);
        local_98 = *(uint128_t *)(a1 + 912);
        sub_140334a50(v35, v36, &local_a8, a2, ((uint64_t)(&local_98)));
        v32 = (uint128_t)as_u32(v34 * (v33 - as_f32(local_a8)));
    }
    local_78 = *(uint128_t *)(a1 + 912);
    sub_1409b9690(((struct class_14667cfd0 *)(a1)), &local_a8, a2, ((struct s_140005a50_0 *)(&local_78)));
    v37 = as_f32(local_a8);
    if (!(v37 > 1e-12f)) {
        return;
    }
    v38 = *(float_u *)(a1 + 408);
    v39 = as_f32((uint32_t)v32) + v2;
    v40 = as_f32(as_u32(v38) ^ 0x80000000);
    v41 = f32_max_x86(v38, v40);
    if (v38 >= v40) {
        v42 = v39 / v37;
        v43 = (uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v43)), 0, 32), v43, (uint128_t)as_u32(f32_min_x86(v41, v42)));
    } else {
        v45 = (uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v39 < as_f32((uint32_t)v45)), 0, 32), v45, (uint128_t)as_u32(f32_min_x86(v41, v39)));
        v44 = insert128(v46, as_u32(as_f32((uint32_t)v46) / v37), 0, 32);
    }
    sub_1447b9580(((void *)(a1)), a2, v44); return;
}

float class_14667cfd0::vf13()
{
    struct class_14667cfd0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22,
        v24, v25, v26, v27;
    float v18, v19, v23, v28;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 560);
    v2 = *(uint128_t *)(((char *)((void *)self)) + 528);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 544);
    v4 = self->f0x398_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = self->f0x390_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0x394_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 960) = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v9)));
    v12 = *(uint128_t *)(((char *)((void *)self)) + 496);
    v13 = *(uint128_t *)(((char *)((void *)self)) + 512);
    v14 = *(uint128_t *)(((char *)((void *)self)) + 480);
    v15 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v9)));
    *(uint128_t *)(((char *)((void *)self)) + 976) = v17;
    v18 = self->f0x1b0_f32;
    v19 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&self->f0x390_32), 0, 0, 1, 2, 7);
    v21 = self->f0x3f4_32;
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v19), (uint128_t)as_u32(v19), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v18)), 0, 32)));
    v24 = (uint128_t)as_u32(1.0f - v23);
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
    v27 = rcpps(v26);
    v28 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v27), as_f32((uint32_t)v27)) * as_f32((uint32_t)v25);
    self->f0x3e4_f32 = v28;
    return v28;
}

float class_14667cfd0::vf14()
{
    struct class_14667cfd0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v23;
    float v21, v22, v24;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 704);
    v2 = *(uint128_t *)(((char *)((void *)self)) + 672);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 688);
    v4 = self->f0x398_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = self->f0x390_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0x394_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 928) = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v9)));
    v12 = *(uint128_t *)(((char *)((void *)self)) + 640);
    v13 = *(uint128_t *)(((char *)((void *)self)) + 656);
    v14 = *(uint128_t *)(((char *)((void *)self)) + 624);
    v15 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v9)));
    *(uint128_t *)(((char *)((void *)self)) + 944) = v17;
    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&self->f0x390_32), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    self->f0x3f4_32 = v20;
    v21 = self->f0x1b0_f32;
    v22 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v23 = rcpps(v20);
    v24 = (1.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v22), (uint128_t)as_u32(v22), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v21)), 0, 32)))) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v23, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v23), as_f32((uint32_t)v23));
    self->f0x3e0_f32 = v24;
    return v24;
}

uint64_t sub_1447b9580(void *a1, void *a2, float a3)
{
    void *v1, *v4, *v5, *v9, *v11, *v12, *v14;
    uint128_t v2, v3, v6, v7, v8, v13;
    uint8_t v10;

    v1 = ((char *)(a1)) + 909;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 912));
    v4 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)v1 << 3) + 16);
    v5 = ((char *)(v4)) + 416;
    *(uint128_t *)v5 = v_fadd32x4(v3, *(uint128_u *)v5);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = *(uint128_t *)(((char *)(v4)) + 48);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = ((char *)(v4)) + 432;
    *(uint128_t *)v9 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v6))), *(uint128_u *)v9);
    v10 = *(uint8_t *)v1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)v10 << 3) + 16) + 472) == v10) {
        v11 = (void *)(uint64_t)v10;
    } else {
        v11 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + 908) << 3) + 16);
        v12 = ((char *)(v11)) + 416;
        v13 = *(uint128_t *)(((char *)(v11)) + 48);
        *(uint128_t *)v12 = v_fsub32x4(*(uint128_t *)v12, v3);
        v14 = ((char *)(v11)) + 432;
        *(uint128_t *)v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v6)), *(uint128_u *)v14);
    }
    return (uint64_t)v11;
}

uint64_t class_14667ae50::vf6(struct s_1405ab720_37 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154;
    void *v6, *v10;
    int8_t v92;
    uint32_t v115;
    float v129, v130;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = this->f0x300_32;
    v2 = this->f0x304_32;
    v3 = this->f0x308_32;
    v4 = this->f0x358_32;
    v5 = this->f0x368_32;
    v6 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38c_8 << 3) + 16);
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)(v6)) + 16);
    v9 = *(uint128_t *)(((char *)(v6)) + 32);
    v10 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16);
    v11 = this->f0x310_32;
    v12 = this->f0x314_32;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v14 = this->f0x320_32;
    v15 = this->f0x318_32;
    v16 = this->f0x324_32;
    v17 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    v18 = this->f0x328_32;
    v19 = this->f0x340_32;
    v20 = this->f0x348_32;
    v21 = *(uint128_t *)v10;
    v22 = *(uint128_t *)(((char *)(v10)) + 16);
    v23 = v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v24 = this->f0x344_32;
    v25 = *(uint128_t *)(((char *)(v10)) + 32);
    v26 = this->f0x350_32;
    v27 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v28 = this->f0x354_32;
    v29 = this->f0x360_32;
    v30 = v_fmuladd32x4(v25, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v31 = this->f0x364_32;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v33 = v_shuffle32x4(v32, v_shuffle32x4(v27, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v_shuffle32x4(v27, v30, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v_shuffle32x4(v30, v32, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v43 = (uint32_t)v27;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fadd32x4(v35, v42);
    v46 = v_fsub32x4(v42, v35);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    v51 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    v52 = v_shuffle32x4(v_shuffle32x4(v13, v17, 4, 5, 2, 3), v23, 0, 5, 2, 3);
    v53 = (uint32_t)v_fcmp_olt32x4(0, v37);
    v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
    v55 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v41) & v_fcmp_olt32x4(v40, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
    v56 = v_shuffle32x4(v23, v_shuffle32x4(v13, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v61 = rsqrtps(v59);
    v62 = v_shuffle32x4(v_shuffle32x4(v17, v23, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v63 = v_fadd32x4(v62, v54);
    v64 = v_fsub32x4(v62, v54);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v68 = (uint32_t)v65;
    v69 = (uint32_t)v13;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v72 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v51) & v_fcmp_olt32x4(v71, v51), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v59, 0, 1, 6, 3), v_shuffle32x4(v65, v65, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v70, v71), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
    v73 = (uint32_t)v72;
    v74 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = v_shuffle32x4(v74, v55, 0, 5, 2, 7);
    v76 = v_shuffle32x4(v74, v55, 4, 1, 2, 7);
    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)this)) + 368);
    sub_14543b480(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 16)), local_f8, local_148);
    local_108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6)), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle64x2(v55, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v55, v_shuffle32x4(v72, v72, 3, 3, 7, 7)))))));
    sub_14543b800(this, ((struct s_1400947e0_0 *)(&local_e8)), ((struct s_140006c10_32 *)(&local_108)), ((struct s_140006c10_32 *)(local_f8)), ((uint64_t)(local_148)));
    v77 = *(uint32_u *)local_148;
    v78 = *(uint32_u *)&local_148[4];
    v79 = *(uint32_u *)&local_148[8];
    v80 = local_e8;
    v81 = *(uint32_u *)&local_148[16];
    v82 = *(uint32_u *)&local_148[20];
    v83 = *(uint32_u *)&local_148[32];
    v84 = v_fmuladd32x4(v23, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    v85 = *(uint32_u *)&local_148[24];
    v86 = *(uint32_u *)&local_148[36];
    v87 = v_fmuladd32x4(v23, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v88 = *(uint32_u *)&local_148[40];
    v89 = v_shuffle32x4(v87, 0, 0, 4, 1, 5);
    v90 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16) + 224), *(uint128_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38c_8 << 3) + 16) + 224));
    v91 = v_fmuladd32x4(v23, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
    v92 = this->f0x1bc_8;
    v93 = v_shuffle32x4(v84, v91, 0, 4, 1, 5);
    v94 = (uint32_t)v90;
    if ((uint8_t)(v92 - 2) > 2) {
        v95 = 0;
    } else {
        v96 = this->f0x19c_32;
        v95 = v_fmul32x4(v80, v_shuffle32x4(v96, v96, 0, 0, 0, 0));
    }
    v97 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v91, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v93, v89, 2, 6, 3, 7), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v93, v89, 0, 4, 1, 5))));
    if (v92 <= 4 && ((uint32_t)26 >> ((uint32_t)v92 & 0x1f)) & 1) {
        v98 = *(uint128_t *)&local_148[16];
        v99 = *(uint128_t *)local_148;
        v100 = *(uint128_t *)&local_148[32];
        v101 = this->f0x184_32;
        v102 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
        v103 = this->f0x180_32;
        v104 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
        v105 = this->f0x188_32;
        v106 = this->f0x1a0_32;
        v95 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v99, v100, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v104, v102, 2, 6, 3, 7), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v102, 0, 4, 1, 5)))), v97), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v95);
    }
    v107 = *(uint128_t *)a3;
    v108 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v109 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
        v110 = v_fmuladd32x4(v107, v_fmuladd32x4(v108, v107, v_shuffle32x4(v97, v97, 2, 2, 6, 6)), v_fneg32x4(v109));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v109 ^ u128(0x8000000080000000, 0x8000000080000000), v110)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v111 = rcpps(v107);
            v112 = v_select32x4(v_fcmp_oeq32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111));
            v113 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v112, v112)), v110, v108);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v108, v113)) == 0) {
                v113 = 0;
            }
            v108 = v113;
        }
    }
    v114 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v115 = v80;
    } else {
        v116 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
        local_178 = v80;
        v117 = v_fmuladd32x4(v107, v_fmuladd32x4(v114, v107, v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v_fneg32x4(v116));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v116 ^ u128(0x8000000080000000, 0x8000000080000000), v117)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v118 = rcpps(v107);
            v119 = v_select32x4(v_fcmp_oeq32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
            v120 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v119, v119)), v117, v114);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v114, v120)) == 0) {
                v120 = 0;
            }
            v114 = v120;
        }
        v115 = local_178;
    }
    v121 = (uint32_t)v95;
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v123 = (uint32_t)v97;
        v124 = v_shuffle32x4((uint128_t)v115, (uint128_t)v115, 0, 0, 0, 0);
        v125 = v_fmuladd32x4(v107, v_fmuladd32x4(v122, v107, v_shuffle32x4(v123, v123, 0, 0, 0, 0)), v_fneg32x4(v124));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v125, v124 ^ u128(0x8000000080000000, 0x8000000080000000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v126 = rcpps(v107);
            v127 = v_select32x4(v_fcmp_oeq32x4(v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126));
            v128 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v127, v127)), v125, v122);
            if (__builtin_expect(!!(v_fcmp_ole32x4(0, v_fmul32x4(v122, v128)) == 0), 0)) {
                v128 = 0;
            }
            v122 = v128;
        }
    }
    v129 = this->f0x198_f32;
    v130 = as_f32(as_u32(v129) ^ 0x80000000);
    v131 = (uint128_t)as_u32(f32_max_x86(v129, v130));
    v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
    if (v129 >= v130) {
        local_168 = v84;
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v133 = local_158;
        v134 = (uint32_t)v122;
        local_168 = v87;
        v135 = rcpps(v133);
        v136 = v_fmul32x4(v84, v_fmin_x86_32x4(v_fcmp_une32x4(v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v_shuffle32x4(v134, v134, 0, 0, 0, 0)), v132));
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v137 = local_158;
        v138 = (uint32_t)v114;
        local_168 = v91;
        v139 = rcpps(v137);
        v140 = v_fmuladd32x4(v87, v_fmin_x86_32x4(v_fcmp_une32x4(v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139), v_shuffle32x4(v138, v138, 0, 0, 0, 0)), v132), v136);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v141 = local_158;
        v142 = (uint32_t)v108;
        v143 = rcpps(v141);
        v144 = v_fmuladd32x4(v91, v_fmin_x86_32x4(v_fcmp_une32x4(v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143), v_shuffle32x4(v142, v142, 0, 0, 0, 0)), v132), v140);
    } else {
        local_168 = v84;
        v145 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v122, v108, 0, 4, 1, 5), v114, 0, 4, 1, 5), v132);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v146 = local_158;
        v147 = (uint32_t)v145;
        local_168 = v87;
        v148 = rcpps(v146);
        v149 = v_fmul32x4(v84, v_fcmp_une32x4(v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v148, v148), v_shuffle32x4(v147, v147, 0, 0, 0, 0)));
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v150 = local_158;
        local_168 = v91;
        v151 = rcpps(v150);
        v152 = v_fmuladd32x4(v87, v_fcmp_une32x4(v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v150, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))), v151, v151), v_shuffle32x4(v145, v145, 1, 1, 5, 5)), v149);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v153 = local_158;
        v154 = rcpps(v153);
        v144 = v_fmuladd32x4(v91, v_fcmp_une32x4(v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v154, u128(0xbf800000bf800000, 0xbf800000bf800000))), v154, v154), v_shuffle32x4(v145, v145, 2, 2, 6, 6)), v152);
    }
    local_118 = v144;
    return sub_140be6a90(this, a2, &local_118);
}

uint64_t class_14667cf40::vf6(struct s_1405ab720_37 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v31, v33, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v55, v56, v57, v58;
    struct s_1447ba080_32 *v2;
    void *v11, *v13, *v34;
    uint8_t v27, v35, v36;
    float v29, v30, v32, v41, v52, v53, v54;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;

    v1 = sub_1409b3bd0(((struct s_1409b3bd0_0 *)(((char *)((void *)this)) + 16)), this->f0x170_32);
    v2 = ((struct s_1447ba080_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(this->f0x38d_8 - 1) << 3) + 280)));
    v3 = v2->f0x340_32;
    v4 = v2->f0x344_32;
    v5 = v2->f0x348_32;
    v6 = v2->f0x300_32;
    v7 = v2->f0x304_32;
    v8 = v2->f0x308_32;
    v9 = v2->f0x318_32;
    v10 = v2->f0x328_32;
    v11 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38d_8 << 3) + 16);
    v12 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v11)));
    v13 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38c_8 << 3) + 16);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(v13)) + 16);
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = v2->f0x310_32;
    v18 = v2->f0x314_32;
    v19 = v2->f0x320_32;
    v20 = v2->f0x324_32;
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v22, 0, 2, 4, 6), v_shuffle32x4(v24, v22, 1, 3, 5, 7));
    local_a8 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
    v26 = sub_144e27620(&local_a8);
    v27 = this->f0x1bc_8;
    if ((uint8_t)(v27 - 2) > 2) {
        v28 = 0;
    } else {
        v29 = as_f32((uint32_t)v1) - as_f32((uint32_t)v26);
        if (this->f0x94_f32 - this->f0x90_f32 > 6.2831855f) {
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + v29, 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v29 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32)));
        }
        v33 = (uint128_t)as_u32(v29 * this->f0x19c_f32);
        v28 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    }
    v34 = ((char *)((void *)this)) + 928;
    v35 = this->f0x38c_8;
    v36 = this->f0x38d_8;
    local_b8 = *(uint128_t *)v34;
    sub_140334520(v35, v36, &local_c8, a2, ((uint64_t)(&local_b8)));
    if (v27 > 4 || !(((uint32_t)26 >> ((uint32_t)v27 & 0x1f)) & 1)) {
        v37 = 0;
    } else {
        v38 = this->f0x180_32;
        v39 = this->f0x1a0_32;
        v37 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_c8), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    }
    v40 = v_fadd32x4(v37, v28);
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v41 = as_f32((uint32_t)v40);
    } else {
        v42 = *(uint128_t *)a3;
        v43 = (uint128_t)as_u32(as_f32((uint32_t)v26) - as_f32((uint32_t)v1));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v40, v42, local_c8), v44);
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v45, v44)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = as_f32((uint32_t)v40);
        } else {
            v46 = rcpps(v42);
            v47 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
            v48 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v47, v47)), v45, v40);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v40, v48)) != 0) {
                v41 = as_f32((uint32_t)v48);
            } else {
                v41 = 0.0f;
            }
        }
    }
    local_98 = *(uint128_t *)v34;
    ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_88, a2, ((struct s_140005a50_0 *)(&local_98)));
    v49 = local_88;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v51 = 0;
    } else {
        v52 = this->f0x198_f32;
        v53 = as_f32(as_u32(v52) ^ 0x80000000);
        v54 = f32_max_x86(v52, v53);
        if (v52 >= v53) {
            v55 = rcpps(v50);
            v56 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v41 * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v55, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v55), as_f32((uint32_t)v55)), as_f32(as_u32(v54) ^ 0x80000000)), v54));
            v51 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        } else {
            v57 = rcpps(v50);
            v58 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v41, as_f32(as_u32(v54) ^ 0x80000000)), v54));
            v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
        }
    }
    return sub_140be6a60(this, a2, v51);
}

int32_t sub_1447ba490(struct s_1447ba490_0 *a1, uint64_t a2, struct s_1447ba490_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v37, v41, v46;
    struct s_1447ba490_33 *v2;
    void *v4, *v12, *v23, *v28, *v35;
    uint64_t v5, v7, v9, v11, v24, v27, v31, v33, v34, v36, v40, v42, v44;
    uint16_t v6, v18, v20, v22, v29, v39, v45;
    struct s_1447ba490_37 *v8, *v25;
    uint8_t v10, v15, v38;
    struct s_1447ba490_35 *v13, *v32, *v43;
    struct s_1447ba490_41 *v14;
    struct s_1447ba490_42 *v16;
    struct s_1447ba490_43 *v17;
    struct s_1447ba490_44 *v19;
    struct s_1447ba490_51 *v21;
    struct s_1447ba490_38 *v26;
    struct s_1447ba490_47 *v30;
    uint16_t local_62;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    v2 = (struct s_1447ba490_33 *)a1->f0x8_64;
    v3 = a2;
    if ((void *)v2 == a3) {
        if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
            return 0;
        }
    } else {
        if (a3->f0x38_64 == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v6 = *(uint16_u *)v5;
        local_50 = v5;
        local_48 = (uint64_t)a1;
        if (v6 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            local_62 = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = (struct s_1447ba490_37 *)a3->f0x38_64;
            if (v8 == NULL) {
                v9 = 0xffffffff;
                v3 = (uint16_t)a2;
                v10 = 1;
                goto L_b30;
            }
            local_60 = (uint64_t)a4;
            local_58 = (uint64_t)v8;
            v11 = v8->f0xa8_64;
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = ((struct s_140064630_40 *)(*(ptr_u *)v12));
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            v9 = 0;
            v16 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 4848));
            for (;;) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v17->f0x8_8;
                }
                v18 = v13->f0x12ea_16;
                if (v9 >= v18) break;
                if (v15 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v19->f0x8_8;
                }
                if (v16->f0x0_64 == v11) {
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                    v3 = (uint16_t)a2;
                    goto L_b11;
                }
                v9 = v9 + 1;
                v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
            }
            if (v15 == 0) {
                sub_1455db994();
                v20 = v13->f0x12ea_16;
                v3 = (uint16_t)a2;
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v13->f0x12ea_16 = (uint32_t)v20 + 1;
                if (v21->f0x8_8 != 0) {
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v22 = v20;
                }
            } else {
                v13->f0x12ea_16 = v18 + 1;
                v22 = v18;
                v3 = (uint16_t)a2;
            }
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
            v23 = (void *)v8->f0xa8_64;
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
            v9 = v22;
        } else {
            v9 = 0xffffffff;
        }
    L_b11:
        v25 = (struct s_1447ba490_37 *)a3->f0x38_64;
        v10 = 1;
        if (__builtin_expect(!!(v25 != NULL), 1)) {
            v26 = (struct s_1447ba490_38 *)v2->f0x38_64;
            if (v26 != NULL) {
                v10 = v25->f0xa8_64 != v26->f0xa8_64;
            }
        }
    L_b30:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v5 == 0), 1)) {
            if ((int32_t)v9 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                v28 = (void *)(v27 + 4856);
                v29 = *(uint16_u *)v28;
                *(uint16_u *)v28 = v29 - 1;
                if (__builtin_expect(!!(v29 == 1), 0)) {
                    v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + 4848)));
                    v31 = v30->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v32 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v32->f0x1440_8 = 1;
                        v33 = sub_1400063f0();
                        v32->f0x1438_64 = v33;
                        v3 = v3;
                    } else {
                        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v33 != v31) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v35 = (void *)*(uint64_t __seg_gs *)0x58;
                v36 = *(uint64_u *)v35 + 4976;
                v37 = (uint32_t)*(uint16_u *)v36 - 1;
                v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v36 = v37;
                if (v38 != 0) {
                    v39 = v37;
                } else {
                    sub_1455db994();
                    v39 = *(uint16_u *)v36;
                }
            } else {
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v41 = (uint32_t)*(uint16_u *)v40 - 1;
                *(uint16_u *)v40 = v41;
                v39 = v41;
            }
            if (v39 == 0) {
                v42 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v43 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v43->f0x1440_8 = 1;
                    v44 = sub_1400063f0();
                    v43->f0x1438_64 = v44;
                } else {
                    v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v44 != v42) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if ((v10 | ((uint16_t)v3 == 0xffff)) != 0) {
            return 0;
        }
    }
    v45 = *(uint16_u *)(a1->f0x538_64 + ((uint32_t)(uint16_t)v3 << 6) + 44);
    if (v45 != (uint16_t)sub_1407a07b0(a3)) {
        v1 = 0;
    } else if (a4 != NULL) {
        v46 = (uint16_t)((uint16_t)v3 - *(uint16_u *)(a1->f0x528_64 + ((uint32_t)v45 << 5) + 20));
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1);
    }
    return v1;
}

void sub_1447ba9f0(struct s_1447ba9f0_0 *a1, void *a2)
{
    void *v1, *v7, *v18, *v30, *v37;
    uint64_t v2, v3, v5, v6, v19, v28, v29, v33, v35, v36, v38, v42, v44, v46;
    struct s_1447ba9f0_36 *v4, *v20;
    struct s_1447ba9f0_34 *v8, *v34, *v45;
    struct s_1447ba9f0_44 *v9;
    uint8_t v10, v40;
    struct s_1447ba9f0_45 *v11;
    struct s_1447ba9f0_46 *v12;
    uint16_t v13, v15, v17, v31, v41;
    struct s_1447ba9f0_47 *v14;
    struct s_1447ba9f0_49 *v16;
    uint128_t v21, v22, v23, v24, v25, v26, v27;
    struct s_1447ba9f0_39 *v32;
    uint32_t v39, v43;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_1447ba9f0_36 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_48 = (uint64_t)v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            v18 = (void *)v4->f0xa8_64;
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (struct s_1447ba9f0_36 *)a1->f0x38_64;
    if (v20 == NULL || v20->f0x88_64 == 0) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96), 4, 5, 6, 3);
        v25 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112), 4, 5, 6, 3);
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a2)) + 16) = v24;
        *(uint128_t *)(((char *)(a2)) + 32) = v25;
    } else {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        sub_14559b620(v20, a2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v30 = (void *)(v29 + 4856);
        v31 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v31 - 1;
        if (v31 == 1) {
            v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v29 + 4848)));
            v33 = v32->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v34 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v34->f0x1440_8 = 1;
                v35 = sub_1400063f0();
                v34->f0x1438_64 = v35;
            } else {
                v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v35 != v33) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v32)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint64_u *)v37 + 4976;
        v39 = (uint32_t)*(uint16_u *)v38 - 1;
        v40 = *(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v38 = v39;
        if (__builtin_expect(!!(v40 != 0), 1)) {
            v41 = v39;
        } else {
            sub_1455db994();
            v41 = *(uint16_u *)v38;
        }
    } else {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v43 = (uint32_t)*(uint16_u *)v42 - 1;
        *(uint16_u *)v42 = v43;
        v41 = v43;
    }
    if (v41 != 0) {
        return;
    }
    v44 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v45 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v45->f0x1440_8 = 1;
        v46 = sub_1400063f0();
        v45->f0x1438_64 = v46;
    } else {
        v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v46 != v44), 1)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

int8_t sub_1447baf30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v13, *v19, *v75;
    uint32_t v4;
    uint64_t v5, v9, v58;
    uint16_t v6, v7;
    struct s_1447baf30_33 *v8;
    uint8_t v10;
    struct s_1447baf30_34 *v11;
    uint128_t v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = *(uint16_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a6 << 3) + 784) + 474);
    v5 = *(uint64_u *)(((char *)(a1)) + 1336) + (v4 << 6);
    v6 = *(uint16_u *)(v5 + 44);
    v7 = *(uint16_u *)(v5 + 60);
    v8 = ((struct s_14016fd00_37 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v6 << 3))));
    v9 = v8->f0x20_64 + ((uint32_t)((uint64_t)v7 * 3) << 4);
    v10 = *(uint8_t *)(v9 + 30);
    if (v10 == 0) {
        return 0;
    }
    v11 = ((struct s_1447baf30_34 *)(*(ptr_u *)(v8->f0x30_64 + ((uint64_t)(uint8_t)(v10 - 1) << 3))));
    if (v11->f0x182_16 != v7) {
        return 0;
    }
    v12 = *(uint128_t *)a3;
    v13 = ((char *)(a4)) + ((uint32_t)v6 << 6);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(v13)) + 16);
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = *(uint128_t *)(((char *)(v13)) + 48);
    v18 = v_shuffle32x4(v_fsub32x4(v17, v12), v_sub16x8(v17, v12), 0, 1, 2, 7);
    v19 = ((char *)(v3)) + (v4 << 5);
    v20 = *(uint128_t *)v19;
    v21 = *(uint32_u *)(((char *)(v19)) + 12);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v11->f0x14c_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v20, v20);
    v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v29, v_fmul32x4(v26, v25));
    v31 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v22));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_shuffle32x4(v30, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = *(uint128_t *)(((char *)((void *)v11)) + 320);
    v35 = v_shuffle32x4(v31, v_shuffle32x4(v30, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_fadd32x4(v34, v34);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v38, v36, v_fmul32x4(v39, v24));
    v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v24), v41, v_fmul32x4(v37, v36));
    v43 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v44 = (uint32_t)v43;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v40;
    v47 = v11->f0x150_32;
    v48 = v11->f0x154_32;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v18);
    v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
    v53 = v_shuffle32x4(v32, v_shuffle32x4(v31, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v33)));
    v55 = v11->f0x158_32;
    v56 = v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 16))));
    v57 = v_fround_rtz32x4(v_fmul32x4(v50, v52));
    v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
    if (__builtin_expect(!!(*(uint16_u *)(v9 + 28) == 0xfffe), 0)) {
        v60 = *(uint128_t *)(((char *)((void *)v11)) + 288);
        v61 = v11->f0x12c_32;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_fadd32x4(v60, v60);
        v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v62));
        v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v64, v63));
        v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v71 = v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3);
        v72 = v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
        v73 = v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v74 = *(uint128_t *)&v11->f0x130_32;
    } else {
        v75 = ((char *)(v3)) + ((uint32_t)*(uint16_u *)(v5 + 28) << 5);
        v76 = *(uint128_t *)v75;
        v77 = *(uint32_u *)(((char *)(v75)) + 12);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_fadd32x4(v76, v76);
        v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
        v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
        v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v78));
        v85 = v_fmuladd32x4(v_fneg32x4(v78), v83, v_fmul32x4(v80, v79));
        v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v87 = v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3);
        v88 = *(uint128_t *)(((char *)((void *)v11)) + 288);
        v89 = v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3);
        v90 = v11->f0x12c_32;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
        v93 = v_fadd32x4(v88, v88);
        v94 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
        v95 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
        v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v95, v93, v_fmul32x4(v96, v91));
        v99 = v_fmuladd32x4(v_fneg32x4(v91), v97, v_fmul32x4(v94, v93));
        v100 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v94, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v101 = (uint32_t)v100;
        v102 = (uint32_t)v99;
        v103 = (uint32_t)v98;
        v104 = v11->f0x134_32;
        v105 = v11->f0x138_32;
        v106 = v11->f0x130_32;
        v71 = v_fmuladd32x4(v89, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v87)));
        v72 = v_fmuladd32x4(v89, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v87)));
        v73 = v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v87)));
        v74 = v_fmuladd32x4(v89, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(((char *)(v75)) + 16))));
    }
    v107 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
    v112 = rcpps(v111);
    v113 = v_select32x4(v_fcmp_oeq32x4(v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112));
    v114 = v_fmul32x4(v113, v72);
    v115 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = rsqrtps(v117);
    v119 = v_fmul32x4(v113, v73);
    v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117);
    v121 = rcpps(v120);
    v122 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v123 = v_fmul32x4(v122, v56);
    v124 = v_select32x4(v_fcmp_oeq32x4(v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121));
    v125 = v_fmul32x4(v113, v71);
    v126 = v_fmul32x4(v124, v_fmuladd32x4(v53, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v33))));
    v127 = (uint32_t)v125;
    v128 = (uint32_t)v119;
    v129 = (uint32_t)v114;
    v130 = v_fmul32x4(v74, v122);
    v131 = v_fmul32x4(v124, v_fmuladd32x4(v53, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v33))));
    v132 = (uint32_t)v130;
    v133 = v_fmul32x4(v54, v124);
    v134 = (uint32_t)v133;
    v135 = (uint32_t)v131;
    v136 = (uint32_t)v126;
    v137 = (uint32_t)v123;
    v138 = v_fmuladd32x4(v16, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v59)));
    v139 = v_shuffle32x4(v138, v59, 0, 1, 2, 7);
    v140 = v_fround_rtz32x4(v_fmul32x4(v52, v139));
    v141 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
    v142 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), v_add16x8(v59, v_shuffle32x4(v141, v141, 0, 0, 0, 0)), 0, 1, 2, 7);
    v143 = v_fmuladd32x4(v16, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v59)));
    v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v145 = v_shuffle32x4(v143, v59, 0, 1, 2, 7);
    v146 = v_fround_rtz32x4(v_fmul32x4(v52, v145));
    v147 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
    v148 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v145), 4, 5, 2, 3), v_add16x8(v59, v_shuffle32x4(v147, v147, 0, 0, 0, 0)), 0, 1, 2, 7);
    v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v2 = v_fmuladd32x4(v16, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
    v150 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v111);
    v151 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v120);
    *(uint128_t *)(((char *)(v2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v128, v128, 0, 0, 0, 0)))), v150, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(v2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v114, v114, 2, 2, 2, 2), v_fmuladd32x4(v15, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v129, v129, 0, 0, 0, 0)))), v150, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(v2)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v144, v144, 1, 3), v142);
    *(uint128_t *)v1 = v_fmuladd32x4(v16, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v135, v135, 0, 0, 0, 0)))), v151, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v136, v136, 0, 0, 0, 0)))), v151, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(v1)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v149, v149, 1, 3), v148);
    return 1;
}

void sub_1447bb7d0(struct s_1447bb7d0_0 *a1, struct s_1447bb7d0_1 *a2)
{
    uint64_t v1, v31, v49, v50, v52, v56, v57, v58, v62, v67, v75, v77;
    uint32_t v2, v60, v61, v65, v71, v74;
    struct s_1447bb7d0_36 *v3;
    void *v4, *v53, *v54, *v70;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    struct s_144e43940_1 *v25;
    struct s_1447bb7d0_38 *v51;
    uint16_t v55, v66, v73;
    struct s_1447bb7d0_39 *v59;
    struct s_1447bb7d0_41 *v63;
    struct s_1447bb7d0_43 *v64;
    v256_t v68;
    struct s_1447bb7d0_44 *v69;
    uint8_t v72;
    struct s_1447bb7d0_34 *v76;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[128];
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    if (*(uint16_u *)v1 == 0) {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    local_1d8 = v1;
    *(uint64_u *)local_138 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    *(uint32_u *)&local_138[8] = v2;
    if (__builtin_expect(!!((uint8_t)sub_14559e780(((struct s_140233fd0_0 *)(((char *)((void *)a1)) + 768)), local_138, &local_148) != 0), 1)) {
        v3 = (struct s_1447bb7d0_36 *)a1->f0x310_64;
        v4 = ((char *)((void *)a1)) + 192;
        v5 = *(uint128_t *)v4;
        v6 = v_fadd32x4(v5, local_148);
        v7 = v3->f0x8_32;
        v8 = *(uint128_t *)v3;
        v9 = v_shuffle32x4(0, *(uint128_u *)&v3->f0x10_32, 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)&v3->f0x20_32, 4, 5, 6, 3);
        v11 = v3->f0x0_32;
        v12 = v3->f0x4_32;
        v13 = v3->f0x10_32;
        v14 = v3->f0x14_32;
        v15 = v3->f0x20_32;
        v16 = v3->f0x24_32;
        v17 = v3->f0x28_32;
        *(uint128_t *)&local_1c8[80] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v18 = v3->f0x18_32;
        *(uint128_t *)&local_1c8[64] = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_1c8[112] = v5;
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v21 = v_shuffle32x4(v6, *(uint128_u *)&local_1c8[112], 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v8;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v10;
        v22 = v_fround_rtz32x4(v_fmul32x4(v20, v21));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        *(uint128_t *)v4 = v24;
        v25 = (struct s_144e43940_1 *)a1->f0x8_64;
        v26 = *(uint128_t *)(((char *)((void *)v25)) + 128);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
        v29 = *(uint128_t *)(((char *)((void *)v25)) + 80);
        v30 = v_fround_rtz32x4(v_fmul32x4(v28, v20));
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = *(uint128_t *)(((char *)((void *)v25)) + 96);
        v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
        v34 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        *(uint128_t *)&local_1c8[96] = v_sub16x8(v24, v33);
        v35 = v_shuffle32x4(v_fsub32x4(v24, v33), *(uint128_u *)&local_1c8[96], 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
        v39 = v_shuffle32x4(v29, v34, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v39, v37, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v39, v37, 2, 6, 3, 7);
        v42 = v_shuffle32x4(v_shuffle32x4(v29, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v43 = v_fmuladd32x4(v42, *(uint128_u *)&local_1c8[64], v_fmuladd32x4(v41, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v44 = v_shuffle32x4(v_fmul32x4(v38, v29), 0, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fmuladd32x4(v42, *(uint128_u *)&local_1c8[80], v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v43;
        *(uint128_t *)(((char *)((void *)a1)) + 304) = v_fmuladd32x4(v42, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        v45 = v_shuffle32x4(v_fmul32x4(v38, v32), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v38, v34), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        if (((uint32_t)a1->f0x524_16 & 0xfffe) != 0) {
            v49 = 1;
            do {
                v50 = a1->f0x528_64 + (v49 << 5);
                v51 = ((struct s_140015330_32 *)(*(ptr_u *)(*(uint64_u *)v50 + 56)));
                if (v51 == NULL) goto continue_b26;
                v52 = v51->f0xb0_64 & 0xffffffffffff;
                sub_144e43930(((struct s_14002cd70_0 *)(a1->f0x8_64)), ((struct s_14016a100_0 *)(&local_1d0)));
                if (v52 != (local_1d0 & 0xffffffffffff)) goto continue_b26;
                sub_1447ba9f0(((struct s_14002cd70_0 *)(*(uint64_u *)v50)), local_128);
                v53 = (void *)(v50 + 22);
                v54 = (void *)(v50 + 20);
                v55 = *(uint16_u *)v54;
                if (v55 >= (uint16_t)(*(uint16_u *)v53 + v55)) goto continue_b26;
                v56 = (uint64_t)((uint32_t)v55 << 6) | 0x3c;
                v57 = v55;
                do {
                    v58 = a1->f0x538_64 + v56;
                    v59 = ((struct s_140003340_34 *)(*(ptr_u *)(a1->f0x528_64 + ((uint32_t)*(uint16_u *)(v58 - 16) << 5))));
                    if (v59 == NULL) {
                        v60 = 0;
                    } else {
                        v61 = v59->f0x10_32;
                        v60 = v61 + (v61 == 0);
                    }
                    v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
                    if (*(uint16_u *)(v62 + 8) == (uint16_t)(v60 >> 16)) {
                        v63 = ((struct s_1447bb7d0_41 *)(*(ptr_u *)v62));
                        if (v63 != NULL) {
                            v64 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                            if (v64 != NULL && v64->f0x10_8 == 6) {
                                v65 = *(uint32_u *)v58 >> 16;
                                if (v65 != 0xfffe) {
                                    v66 = (uint16_t)sub_1403dc2f0(v63, (uint16_t)v65);
                                    if (v66 != 0xffff && v66 < v64->f0x9a_16) {
                                        v67 = v64->f0x78_64 + ((uint32_t)v66 << 6);
                                        v68 = *(v256_u *)v67;
                                        *(v256_u *)&local_1c8[32] = *(v256_u *)(v67 + 32);
                                        *(v256_u *)local_1c8 = v68;
                                        goto continue_1447bbc97;
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_1c8 = 0x3f800000;
                    *(uint64_u *)&local_1c8[8] = 0;
                    *(uint64_u *)&local_1c8[24] = 0;
                    *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_1c8[32] = 0;
                    *(uint64_u *)&local_1c8[40] = 0x3f800000;
                    *(uint128_t *)&local_1c8[48] = 0;
                continue_1447bbc97:
                    sub_1454ae590(a1, (uint16_t)v57, local_1c8, local_128);
                    v57 = v57 + 1;
                    v56 = v56 + 64;
                } while (v57 < (uint16_t)(*(uint16_u *)v54 + *(uint16_u *)v53));
            continue_b26:
                v49 = v49 + 1;
            } while (v49 < a1->f0x524_16);
        }
    }
    v69 = (struct s_1447bb7d0_44 *)sub_144ece020(a1);
    if (v69 != NULL) {
        v69->f0x8_8 = v69->f0x8_8 | 1;
    }
    a1->f0x560_8 = a1->f0x560_8 | 6;
    v70 = (void *)local_1d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = (uint32_t)*(uint16_u *)v70 - 1;
        v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v70 = v71;
        if (v72 != 0) {
            v73 = v71;
        } else {
            sub_1455db994();
            v73 = *(uint16_u *)v70;
        }
    } else {
        v74 = (uint32_t)*(uint16_u *)v70 - 1;
        *(uint16_u *)v70 = v74;
        v73 = v74;
    }
    if (__builtin_expect(!!(v73 != 0), 1)) {
        return;
    }
    v75 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v76 = ((struct s_1447bb7d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v76->f0x1440_8 = 1;
        v77 = sub_1400063f0();
        v76->f0x1438_64 = v77;
    } else {
        v77 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v77 != v75) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

uint64_t sub_1447bbea0(struct s_1447bbea0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rsi;
    uint16_t v1;
    void *v2, *v3;
    struct s_1407a07b0_0 *v4;
    uint64_t v5, v6;

    v1 = 0xffff;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(a3 >> 16)) {
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v2 = v3;
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    if ((uint16_t)(a3 >> 32) == 0xfffe) {
        v5 = (rsi & 0xffffffffffff0000) | 0xfffe;
    } else {
        v2 = (void *)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a3 >> 32));
        if (__builtin_expect(!!((uint16_t)(uint64_t)v2 == 0xffff), 0)) {
            *(uint16_u *)a2 = v1;
            return (uint64_t)v2;
        }
        v5 = (uint32_t)(uint64_t)v2;
    }
    v6 = sub_1407a07b0(v4);
    v2 = (void *)(((uint32_t)(uint16_t)v6 << 5) + a1->f0x528_64);
    if ((uint16_t)v5 == 0xfffe || *(uint8_t *)(((char *)(v2)) + 24) == 0) {
        v1 = *(uint16_u *)(((char *)(v2)) + 20);
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    if ((uint16_t)v5 < *(uint16_u *)(((char *)(v2)) + 22)) {
        v1 = (uint16_t)v5 + *(uint16_u *)(((char *)(v2)) + 20);
    }
    *(uint16_u *)a2 = v1;
    return (uint64_t)v2;
}

uint64_t class_14667ad00__vf1(void)
{
    return (uint64_t)&g_146d7a570;
}

void *class_14667ad00::vf19(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = ((char *)((void *)this)) + 336;
    } else {
        v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784) + 320);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}

void *class_14667ad00::vf22(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 368);
    } else {
        v2 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784);
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = *(uint128_t *)(((char *)(v2)) + 368);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)(v2)) + 352)));
    }
    return a2;
}

void *class_14667ad00::vf23(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = ((char *)((void *)this)) + 384;
    } else {
        v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784) + 368);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}

void class_14667ad00::vf31(void *a2)
{
    struct s_1447bc070_33 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v3, *v5;
    uint128_t local_28;

    if (this->f0x518_8 == 0) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_28);
        v1 = (struct s_1447bc070_33 *)this->f0x310_64;
        v2 = *(uint128_t *)a2;
        v3 = ((char *)((void *)v1)) + 384;
        *(uint128_t *)v3 = v_fadd32x4(v2, *(uint128_u *)v3);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v5 = ((char *)((void *)v1)) + 400;
        v6 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)))), *(uint128_u *)v5);
        *(uint128_t *)v5 = v6;
        v7 = local_28;
        if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = v1->f0x110_32;
            v9 = v1->f0x114_32;
            v10 = v1->f0x118_32;
            v11 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v7);
            v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            *(uint128_t *)v5 = v_select32x4(v_fcmp_olt32x4(v11, v16), v_fmul32x4(v_fmul32x4(v11, v6), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17)), v6);
        }
    }
    return;
}

void *class_14667ad00::vf35(void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1;
    uint64_t v2, v3, v5, v21, v22, v30, v67, v96, v145, v152;
    void *v4, *v6, *v8, *v9, *v11, *v13, *v23, *v24, *v95, *v98, *v104, *v127, *v132;
    v256_t v7, v10;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v97, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148, v149,
        v150, v151;
    uint32_t v94;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[80];
    uint8_t local_228[96];
    uint128_t local_1c8;
    uint8_t local_1b8[96];
    uint8_t local_158[96];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = this->f0x30c_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1 * 96;
        __chkstk();
        v2 = (uint64_t)&local_2f8 - v3;
    }
    *(uint32_u *)&local_f8[4] = 0;
    *(uint64_u *)&local_f8[8] = v2;
    *(uint32_u *)local_f8 = v1;
    if (a3 == NULL) {
        v4 = ((char *)((void *)this)) + 768;
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2e8);
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2d8);
        sub_140334680(((struct s_140233fd0_0 *)(v4)), local_2d8, local_2e8, 0);
        local_1c8 = 0;
        v5 = 0;
    } else {
        v6 = ((char *)(a3)) + 96;
        v7 = *(v256_u *)v6;
        v8 = ((char *)(a3)) + 128;
        v9 = ((char *)(a3)) + 160;
        v10 = *(v256_u *)v9;
        v11 = ((char *)((void *)this)) + 768;
        *(v256_u *)&local_1b8[64] = v10;
        *(v256_u *)&local_1b8[32] = *(v256_u *)v8;
        *(v256_u *)local_1b8 = v7;
        v12 = *(uint128_t *)&local_1b8[48];
        v13 = ((char *)((void *)this)) + 192;
        v14 = *(uint128_t *)v13;
        *(uint128_t *)&local_278[16] = v_sub16x8(v12, v14);
        v15 = v_shuffle32x4(v_fsub32x4(v12, v14), *(uint128_u *)&local_278[16], 0, 1, 2, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
        v20 = v_fround_rtz32x4(v_fmul32x4(v19, v17));
        v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2e8);
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2d8);
        sub_140334680(((struct s_140233fd0_0 *)(v11)), local_2d8, local_2e8, local_1b8);
        if (this->f0x30c_8 != 0) {
            *(uint128_t *)&local_228[64] = v19;
            *(uint64_u *)&local_228[80] = 0x8000000080000000;
            *(uint64_u *)&local_228[88] = 0x8000000080000000;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(((char *)((void *)this)) + (v22 << 3) + 784);
                *(uint64_u *)local_1b8 = 0x3f800000;
                *(uint64_u *)&local_1b8[8] = 0;
                *(uint64_u *)&local_1b8[24] = 0;
                *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1b8[32] = 0;
                *(uint64_u *)&local_1b8[40] = 0x3f800000;
                *(uint128_t *)&local_1b8[48] = 0;
                v24 = ((char *)(v23)) + 224;
                local_2c8 = *(uint128_t *)v24;
                v25 = *(uint128_t *)(((char *)(v23)) + 48);
                v26 = *(uint128_t *)v24;
                local_2b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7), *(uint128_u *)(((char *)(v23)) + 208)));
                *(uint128_t *)local_158 = *(uint128_t *)v23;
                v27 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v23)) + 16), 4, 5, 6, 3);
                v28 = v_fround_rtz32x4(v_fmul32x4(v19, v25));
                v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v23)) + 32), 4, 5, 6, 3);
                v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
                *(uint128_t *)&local_158[16] = v27;
                *(uint128_t *)&local_158[32] = v29;
                sub_145431f90(local_1b8, local_158, &local_2b8, &local_2c8);
                v31 = *(uint128_t *)v13;
                v32 = *(uint128_t *)&local_1b8[48];
                *(uint128_t *)&local_278[32] = v31;
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32), v31), *(uint128_u *)&local_278[32], 0, 1, 2, 7);
                v35 = v_fround_rtz32x4(v_fmul32x4(v19, v34));
                v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34), 0, 1, 2, 7);
                *(uint128_t *)&local_1b8[48] = v37;
                v38 = *(uint128_t *)(((char *)(a3)) + 48);
                v39 = v_sub16x8(v37, v38);
                v40 = v_fsub32x4(v37, v38);
                *(uint128_t *)&local_278[48] = v39;
                v41 = v_shuffle32x4(v40, *(uint128_u *)&local_278[48], 0, 1, 2, 7);
                v42 = *(uint128_t *)(((char *)(a3)) + 16);
                v43 = *(uint128_t *)(((char *)(a3)) + 32);
                v44 = *(uint32_u *)&local_1b8[8];
                v45 = *(uint32_u *)&local_1b8[24];
                v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v47 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v41);
                v48 = *(uint128_t *)a3;
                v49 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                v50 = v_shuffle32x4(v48, v43, 0, 4, 1, 5);
                v51 = *(uint32_u *)local_1b8;
                v52 = v_shuffle32x4(v_fmul32x4(v47, v42), 0, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v43, v47), 0, 0, 1, 2, 7);
                v54 = v_shuffle32x4(v_shuffle32x4(v48, v43, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v55 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
                v56 = v_shuffle32x4(v50, v49, 2, 6, 3, 7);
                v57 = *(uint32_u *)&local_1b8[4];
                v58 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                v59 = v_shuffle32x4(v_fmul32x4(v47, v48), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v52, 0, 2, 4, 6), v_shuffle32x4(v59, v52, 1, 3, 5, 7));
                v61 = *(uint32_u *)&local_1b8[16];
                v62 = v_fadd32x4(v_shuffle32x4(v60, v58, 0, 2, 4, 6), v_shuffle32x4(v60, v58, 1, 3, 5, 7));
                v63 = *(uint32_u *)&local_1b8[20];
                *(uint128_t *)local_158 = v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v55)));
                v64 = *(uint32_u *)&local_1b8[36];
                v65 = v_fround_rtz32x4(v_fmul32x4(v19, v62));
                v66 = *(uint32_u *)&local_1b8[32];
                v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v67 << 64) | v67, 0, 1, 2, 4);
                *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v55))), 0, 0, 1, 2, 7);
                v68 = *(uint32_u *)&local_1b8[40];
                *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v55))), 0, 0, 1, 2, 7);
                v69 = *(uint128_t *)&local_1b8[64];
                *(uint128_t *)&local_278[64] = v39;
                v70 = v_shuffle32x4(v40, *(uint128_u *)&local_278[64], 0, 1, 2, 7);
                v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v72 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v70);
                v73 = *(uint128_t *)(((char *)(a3)) + 80);
                v74 = v_fadd32x4(v69, v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_shuffle32x4(v72, v72, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)))));
                v75 = (uint32_t)v74;
                v76 = v_fsub32x4(*(uint128_t *)&local_1b8[80], v73);
                v77 = (uint32_t)v76;
                v78 = v_fmuladd32x4(v54, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v55)));
                v79 = v_fmuladd32x4(v54, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v55)));
                *(uint128_t *)&local_158[64] = v78;
                *(uint128_t *)&local_158[80] = v79;
                sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_2a8);
                v80 = local_2a8;
                v81 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                v86 = rcpps(v85);
                sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_298);
                v87 = local_298;
                *(uint128_t *)local_278 = v_select32x4(v_fcmp_olt32x4(v80, v85), v_fmul32x4(v_fmul32x4(v78, v80), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86)), v78);
                v88 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = rsqrtps(v90);
                v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
                v93 = rcpps(v92);
                local_288 = v_select32x4(v_fcmp_olt32x4(v87, v92), v_fmul32x4(v_fmul32x4(v79, v87), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93)), v79);
                sub_145431f90(local_158, local_158, local_278, &local_288);
                *(uint128_t *)local_228 = *(uint128_t *)a2;
                sub_144447fd0(local_158, local_228);
                v94 = *(uint32_u *)&local_f8[4];
                v95 = *(ptr_u *)&local_f8[8];
                *(uint32_u *)&local_f8[4] = v94 + 1;
                v96 = (uint64_t)v94 * 96 + (uint64_t)v95;
                if (v95 != NULL) {
                    *(uint64_u *)v96 = 0x3f800000;
                    *(uint64_u *)(((char *)((void *)v96)) + 8) = 0;
                    *(uint64_u *)(v96 + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)((void *)(v96 + 16))) + 8) = 0;
                    *(uint64_u *)(v96 + 32) = 0;
                    *(uint64_u *)(((char *)((void *)(v96 + 32))) + 8) = 0x3f800000;
                    *(uint128_t *)(v96 + 48) = 0;
                }
                v97 = *(uint128_t *)&local_158[48];
                v98 = ((char *)(a3)) + 112;
                v99 = *(uint128_t *)v98;
                v100 = *(uint128_t *)local_158;
                v101 = *(uint128_t *)v6;
                v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v103 = *(uint128_t *)v8;
                v104 = ((char *)(a3)) + 144;
                v105 = *(uint128_t *)v104;
                v106 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v97), v_fadd32x4(v_shuffle32x4(v99, v_shuffle32x4(v103, v99, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v107 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = rsqrtps(v109);
                v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
                v112 = rcpps(v111);
                v113 = v_select32x4(v_fcmp_oeq32x4(v111 ^ *(uint128_u *)&local_228[80], v111), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112));
                v114 = v_fmul32x4(v113, *(uint128_u *)&local_158[16]);
                v115 = v_fmul32x4(v113, *(uint128_u *)&local_158[32]);
                v116 = v_fmul32x4(v100, v113);
                v117 = (uint32_t)v116;
                v118 = (uint32_t)v114;
                v119 = (uint32_t)v115;
                v120 = (uint32_t)v106;
                v19 = *(uint128_t *)&local_228[64];
                v121 = v_fmuladd32x4(v103, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmuladd32x4(v101, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v105)));
                *(uint128_t *)v96 = v_fmuladd32x4(v103, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v101)));
                v122 = v_shuffle32x4(v121, v105, 0, 1, 2, 7);
                v123 = v_fadd32x4(v111, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v124 = v_fround_rtz32x4(v_fmul32x4(v19, v122));
                *(uint128_t *)(v96 + 16) = v_shuffle32x4(v_fmuladd32x4(v103, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v101))), v123, 0, 1, 2, 4);
                *(uint128_t *)(v96 + 32) = v_shuffle32x4(v_fmuladd32x4(v103, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v101))), v123, 0, 1, 2, 6);
                v125 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v124));
                v126 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v105), 0, 1, 2, 7);
                v127 = (void *)(v96 + 48);
                *(uint128_t *)v127 = v126;
                v128 = *(uint128_t *)v104;
                *(uint128_t *)&local_228[16] = v_sub16x8(v126, v128);
                v129 = v_shuffle32x4(v_fsub32x4(v126, v128), *(uint128_u *)&local_228[16], 0, 1, 2, 7);
                v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v131 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v130, v130, 1, 3), v129);
                v132 = ((char *)(a3)) + 176;
                v133 = *(uint128_t *)v132;
                v134 = *(uint32_u *)&local_158[64];
                v135 = *(uint32_u *)&local_158[68];
                v136 = *(uint32_u *)&local_158[72];
                *(uint128_t *)(v96 + 64) = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)v98, v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7)), v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_shuffle32x4(v131, v131, 2, 0, 5, 7), *(uint128_u *)v9)))));
                v137 = *(uint32_u *)&local_158[80];
                v138 = *(uint32_u *)&local_158[84];
                v139 = *(uint32_u *)&local_158[88];
                *(uint128_t *)(v96 + 80) = v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), *(uint128_u *)v98, v_fmuladd32x4(*(uint128_t *)v6, v_shuffle32x4(v137, v137, 0, 0, 0, 0), *(uint128_u *)v132)));
                v140 = *(uint128_t *)v13;
                *(uint128_t *)&local_228[32] = v_sub16x8(v126, v140);
                v141 = v_shuffle32x4(v_fsub32x4(v126, v140), *(uint128_u *)&local_228[32], 0, 1, 2, 7);
                v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v141, v141, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v143 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v142, v142, 1, 3), v141);
                v144 = v_fround_rtz32x4(v_fmul32x4(v19, v143));
                v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
                v146 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v143), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
                *(uint128_t *)v127 = v146;
                if (v22 != 0) {
                    v147 = *(uint128_t *)(*(uint64_u *)&local_f8[8] + 48);
                    *(uint128_t *)&local_228[48] = v_sub16x8(v146, v147);
                    v148 = v_shuffle32x4(v_fsub32x4(v146, v147), *(uint128_u *)&local_228[48], 0, 1, 2, 7);
                    v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v150 = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v148);
                    v151 = v_fround_rtz32x4(v_fmul32x4(v19, v150));
                    v152 = v_truncsats32to16x4(v_ftosi_rtz32x4(v151));
                    *(uint128_t *)v127 = v_shuffle32x4(v_shuffle32x4(v150, v_fmuladd32x4(v151, u128(0xc2000000c2000000, 0xc2000000c2000000), v150), 4, 5, 2, 3), ((uint128_t)v152 << 64) | v152, 0, 1, 2, 4);
                }
                v22 = v22 + 1;
            } while (v22 < this->f0x30c_8);
        }
        local_1c8 = *(uint128_t *)(((char *)(a3)) + 192);
        v5 = (uint64_t)local_f8;
    }
    local_2f8 = *(uint128_t *)a2;
    return (void *)sub_140db7a80(this, &local_2f8, v5, &local_1c8);
}

void *class_14667ad00::vf38(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8, v9, v22, v25, v29, v31, v32, v34, v38, v40, v42, v43, v47, v49, v50, v52,
        v56, v58, v60;
    struct s_1447bcd80_34 *v2;
    int8_t v3, v13, v23, v36, v54;
    void *v4, *v10, *v21, *v26, *v33, *v44, *v51;
    struct s_1447bcd80_45 *v7;
    struct s_1447bcd80_36 *v11, *v30, *v41, *v48, *v59;
    struct s_1447bcd80_46 *v12;
    struct s_1447bcd80_47 *v14;
    struct s_1447bcd80_48 *v15;
    uint16_t v16, v18, v20, v27, v37, v45, v55;
    struct s_1447bcd80_49 *v17;
    struct s_1447bcd80_51 *v19;
    uint128_t v24;
    struct s_1447bcd80_40 *v28;
    uint32_t v35, v39, v53, v57;
    struct s_1447bcd80_54 *v46;
    v256_t v61;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)), 1)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = a4;
            if ((a3 & 0xffff00000000) != 0xfffe00000000 || (uint64_t)v2 != this->f0x8_64) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = (void *)*(uint64_t __seg_gs *)0x58;
                    v5 = *(uint64_u *)v4 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v6 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    v7 = (struct s_1447bcd80_45 *)v2->f0x38_64;
                    if (v7 == NULL) {
                        v8 = 0xffffffff;
                    } else {
                        local_50 = (uint64_t)a2;
                        local_58 = v5;
                        local_59 = a4;
                        local_48 = (uint64_t)v7;
                        v9 = v7->f0xa8_64;
                        v10 = (void *)*(uint64_t __seg_gs *)0x58;
                        v11 = ((struct s_140064630_40 *)(*(ptr_u *)v10));
                        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v13 = v12->f0x8_8;
                        v8 = 0;
                        v14 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 4848));
                        for (;;) {
                            if (v13 == 0) {
                                sub_1455db994();
                                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v15->f0x8_8;
                            }
                            v16 = v11->f0x12ea_16;
                            if (v8 >= v16) break;
                            if (v13 == 0) {
                                sub_1455db994();
                                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v17->f0x8_8;
                            }
                            if (v14->f0x0_64 == v9) {
                                v14->f0x8_16 = v14->f0x8_16 + 1;
                                v3 = a4;
                                goto L_b11;
                            }
                            v8 = v8 + 1;
                            v14 = ((struct s_140038110_0 *)(((char *)((void *)v14)) + 16));
                        }
                        if (v13 == 0) {
                            sub_1455db994();
                            v18 = v11->f0x12ea_16;
                            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v11->f0x12ea_16 = (uint32_t)v18 + 1;
                            if (__builtin_expect(!!(v19->f0x8_8 != 0), 0)) {
                                v20 = v18;
                            } else {
                                sub_1455db994();
                                v20 = v18;
                            }
                        } else {
                            v11->f0x12ea_16 = v16 + 1;
                            v20 = v16;
                        }
                        v3 = a4;
                        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                        v21 = (void *)v7->f0xa8_64;
                        *(ptr_u *)(v22 + 4848) = v21;
                        *(uint16_u *)(v22 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                        v8 = v20;
                    }
                } else {
                    v8 = 0xffffffff;
                }
            L_b11:
                v23 = (uint8_t)sub_140167cf0(this, v2, a3);
                if (v23 != 255) {
                    if (v3 == 0 || this->f0x518_8 <= v23) {
                        v24 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 3) + 784) + 272);
                    } else {
                        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    }
                    *(uint128_t *)a2 = v_shuffle32x4(0, v24, 4, 1, 2, 3);
                    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v24, 0, 4, 1, 6, 7);
                    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v24, 0, 4, 5, 2, 7);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v5 != 0) {
                        return a2;
                    }
                    if ((int32_t)v8 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v26 = (void *)(v25 + 4856);
                        v27 = *(uint16_u *)v26;
                        *(uint16_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
                            v29 = v28->f0x20_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                v30 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v30->f0x1440_8 = 1;
                                v31 = sub_1400063f0();
                                v30->f0x1438_64 = v31;
                            } else {
                                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v31 != v29) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v33 = (void *)*(uint64_t __seg_gs *)0x58;
                        v34 = *(uint64_u *)v33 + 4976;
                        v35 = (uint32_t)*(uint16_u *)v34 - 1;
                        v36 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v34 = v35;
                        if (v36 != 0) {
                            v37 = v35;
                        } else {
                            sub_1455db994();
                            v37 = *(uint16_u *)v34;
                        }
                    } else {
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v39 = (uint32_t)*(uint16_u *)v38 - 1;
                        *(uint16_u *)v38 = v39;
                        v37 = v39;
                    }
                    if (__builtin_expect(!!(v37 != 0), 1)) {
                        return a2;
                    }
                    v40 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                        v41 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v41->f0x1440_8 = 1;
                        v42 = sub_1400063f0();
                        v41->f0x1438_64 = v42;
                    } else {
                        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v42 == v40) {
                        return a2;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    return a2;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v5 == 0) {
                    if ((int32_t)v8 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v44 = (void *)(v43 + 4856);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 - 1;
                        if (v45 == 1) {
                            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                            v47 = v46->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v48 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v48->f0x1440_8 = 1;
                                v49 = sub_1400063f0();
                                v48->f0x1438_64 = v49;
                            } else {
                                v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v49 != v47) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v51 = (void *)*(uint64_t __seg_gs *)0x58;
                        v52 = *(uint64_u *)v51 + 4976;
                        v53 = (uint32_t)*(uint16_u *)v52 - 1;
                        v54 = *(uint8_t *)(*(uint64_u *)(((char *)(v51)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v52 = v53;
                        if (v54 != 0) {
                            v55 = v53;
                        } else {
                            sub_1455db994();
                            v55 = *(uint16_u *)v52;
                        }
                    } else {
                        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v57 = (uint32_t)*(uint16_u *)v56 - 1;
                        *(uint16_u *)v56 = v57;
                        v55 = v57;
                    }
                    if (v55 == 0) {
                        v58 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v59 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v59->f0x1440_8 = 1;
                            v60 = sub_1400063f0();
                            v59->f0x1438_64 = v60;
                        } else {
                            v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v60 != v58) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        }
    }
    v61 = *(v256_u *)(((char *)((void *)this)) + 432);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 448);
    *(v256_u *)a2 = v61;
    return a2;
}

void sub_1447bd500(void *a1, void *a2, int64_t a3)
{
    int64_t v1, v2, v6, v7, v9, v10, v12, v31;
    uint64_t v3, v4, v5, v11, v13, v14, v15, v21, v28, v29, v32, v36, v37;
    void *v8, *v16, *v17, *v22, *v23, *v24, *v25, *v33, *v38, *v39, *v40;
    int32_t v18, v19, v30, v34;
    bool v20, v35;
    struct s_1447bd500_32 *v26;
    struct s_1447bd500_33 *v27;
    uint8_t local_78[56];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 1) * 3353953467947191203;
    v2 = v1 >> 1;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return;
    }
    v3 = v1 - 1;
    v4 = (int32_t)a3;
    v5 = a3 >> 32;
    *(uint64_u *)&local_78[48] = v3;
    v6 = v3 >> 1;
    *(ptr_u *)&local_78[40] = ((char *)(a1)) + (v1 + (v1 + v3 * 20 - 1) - 1);
    *(ptr_u *)&local_78[32] = ((char *)(a1)) + v6 * 21 + v6;
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + (v2 + (v2 + v7 * 20 - 1) - 1);
        *(uint64_u *)&local_78[14] = *(uint64_u *)(((char *)(v8)) + 14);
        *(uint128_t *)local_78 = *(uint128_u *)v8;
        if (__builtin_expect(!!(v2 > v6), 0)) {
            v9 = v7;
        } else {
            v10 = v7;
            do {
                v11 = v10 << 1;
                v12 = v11 + 2;
                v9 = v11 + 1;
                v13 = v11 + v12 * 20 + 2 + v11 + 2 + (uint64_t)a1;
                v14 = v11 + v9 * 20 + 1 + v11 + 1 + (uint64_t)a1;
                v15 = v4 << 1;
                v16 = (void *)(v13 + v15);
                v17 = (void *)(v14 + v15);
                v18 = *(int16_u *)(((char *)(v16)) + 16) + (int32_t)*(int16_u *)v16;
                v19 = *(int16_u *)(((char *)(v17)) + 16) + (int32_t)*(int16_u *)v17;
                if (v18 != v19) {
                    v20 = v18 <= v19;
                } else {
                    v21 = v5 << 1;
                    v22 = (void *)(v14 + v21);
                    v23 = (void *)(v13 + v21);
                    v20 = *(int16_u *)(((char *)(v23)) + 16) + (int32_t)*(int16_u *)v23 <= *(int16_u *)(((char *)(v22)) + 16) + (int32_t)*(int16_u *)v22;
                }
                if (v20) {
                    v9 = v12;
                }
                v24 = ((char *)(a1)) + v9 * 22;
                v25 = ((char *)(a1)) + v10 * 22;
                *(uint64_u *)(((char *)(v25)) + 14) = *(uint64_u *)(((char *)(v24)) + 14);
                *(uint128_u *)v25 = *(uint128_u *)v24;
                v10 = v9;
            } while (v10 < v6);
        }
        if (((uint8_t)v1 & 1) == 0 && v9 == v6) {
            v26 = ((struct s_140255650_32 *)(*(ptr_u *)&local_78[40]));
            v27 = ((struct s_140255650_32 *)(*(ptr_u *)&local_78[32]));
            v9 = *(uint64_u *)&local_78[48];
            v27->f0xe_64 = v26->f0xe_64;
            *(uint128_u *)v27 = *(uint128_u *)v26;
        }
        if (v9 >= v2) {
            v28 = v4 << 1;
            v29 = (uint64_t)local_78 + v28;
            v30 = *(int16_u *)(v29 + 16) + (int32_t)*(int16_u *)v29;
            for (;;) {
                v31 = (v9 - 1) >> 1;
                v32 = v31 * 21 + (uint64_t)a1 + v31;
                v33 = (void *)(v32 + v28);
                v34 = *(int16_u *)(((char *)(v33)) + 16) + (int32_t)*(int16_u *)v33;
                if (v34 != v30) {
                    v35 = v34 <= v30;
                } else {
                    v36 = v5 << 1;
                    v37 = (uint64_t)local_78 + v36;
                    v38 = (void *)(v32 + v36);
                    v35 = *(int16_u *)(((char *)(v38)) + 16) + (int32_t)*(int16_u *)v38 <= *(int16_u *)(v37 + 16) + (int32_t)*(int16_u *)v37;
                }
                if (v35) break;
                v39 = ((char *)(a1)) + v9 * 22;
                *(uint64_u *)(((char *)(v39)) + 14) = *(uint64_u *)(v32 + 14);
                *(uint128_u *)v39 = *(uint128_u *)v32;
                if (v31 < v2) {
                    v9 = v31;
                    break;
                }
                v9 = v31;
            }
        }
        v40 = ((char *)(a1)) + v9 * 22;
        *(uint64_u *)(((char *)(v40)) + 14) = *(uint64_u *)&local_78[14];
        *(uint128_u *)v40 = *(uint128_t *)local_78;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

void sub_1447bd750(struct s_1447bd750_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v14, *v15, *v20, *v21, *v22, *v23, *v24, *v25, *v33, *v38, *v39, *v40;
    uint64_t v3, v7, v9, v11, v12, v13, v19, v26, v27, v28, v30, v32, v36, v37;
    uint64_t v4, v5, v6, v8, v10, v31;
    int32_t v16, v17, v29, v34;
    bool v18, v35;
    uint8_t local_58[22];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 23) {
        return;
    }
    v1 = ((char *)(a2)) - 8;
    v2 = ((char *)(a2)) - 22;
    v3 = ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 1) * 3353953467947191203;
    *(uint128_t *)local_58 = *(uint128_u *)v2;
    *(uint64_u *)&local_58[14] = *(uint64_u *)v1;
    *(uint64_u *)v1 = a1->f0xe_64;
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v4 = v3 - 1;
    v5 = v4 >> 1;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = a3 >> 32;
        v8 = 0;
        do {
            v9 = v8 << 1;
            v10 = v9 + 2;
            v6 = v9 + 1;
            v11 = v9 + v10 * 20 + 2 + v9 + 2 + (uint64_t)a1;
            v12 = v9 + v6 * 20 + 1 + v9 + 1 + (uint64_t)a1;
            v13 = (int64_t)(int32_t)a3 << 1;
            v14 = (void *)(v11 + v13);
            v15 = (void *)(v12 + v13);
            v16 = *(int16_u *)(((char *)(v14)) + 16) + (int32_t)*(int16_u *)v14;
            v17 = *(int16_u *)(((char *)(v15)) + 16) + (int32_t)*(int16_u *)v15;
            if (v16 != v17) {
                v18 = v16 <= v17;
            } else {
                v19 = v7 << 1;
                v20 = (void *)(v12 + v19);
                v21 = (void *)(v11 + v19);
                v18 = *(int16_u *)(((char *)(v21)) + 16) + (int32_t)*(int16_u *)v21 <= *(int16_u *)(((char *)(v20)) + 16) + (int32_t)*(int16_u *)v20;
            }
            if (v18) {
                v6 = v10;
            }
            v22 = ((char *)((void *)a1)) + v6 * 22;
            v23 = ((char *)((void *)a1)) + v8 * 22;
            *(uint64_u *)(((char *)(v23)) + 14) = *(uint64_u *)(((char *)(v22)) + 14);
            *(uint128_u *)v23 = *(uint128_u *)v22;
            v8 = v6;
        } while (v8 < v5);
    }
    if (((uint8_t)v3 & 1) == 0 && v6 == v5) {
        v24 = ((char *)((void *)a1)) + v4 * 22;
        v25 = ((char *)((void *)a1)) + v5 * 22;
        *(uint64_u *)(((char *)(v25)) + 14) = *(uint64_u *)(((char *)(v24)) + 14);
        *(uint128_u *)v25 = *(uint128_u *)v24;
        v6 = v4;
    }
    if (v6 >= 1) {
        v26 = (int64_t)(int32_t)a3 << 1;
        v27 = (uint64_t)local_58 + v26;
        v28 = a3 >> 32;
        v29 = *(int16_u *)(v27 + 16) + (int32_t)*(int16_u *)v27;
        for (;;) {
            v30 = v6 - 1;
            v31 = v30 >> 1;
            v32 = v31 * 21 + (uint64_t)a1 + v31;
            v33 = (void *)(v32 + v26);
            v34 = *(int16_u *)(((char *)(v33)) + 16) + (int32_t)*(int16_u *)v33;
            if (v34 != v29) {
                v35 = v34 <= v29;
            } else {
                v36 = v28 << 1;
                v37 = (uint64_t)local_58 + v36;
                v38 = (void *)(v32 + v36);
                v35 = *(int16_u *)(((char *)(v38)) + 16) + (int32_t)*(int16_u *)v38 <= *(int16_u *)(v37 + 16) + (int32_t)*(int16_u *)v37;
            }
            if (v35) break;
            v39 = ((char *)((void *)a1)) + v6 * 22;
            *(uint64_u *)(((char *)(v39)) + 14) = *(uint64_u *)(v32 + 14);
            *(uint128_u *)v39 = *(uint128_u *)v32;
            if (v30 <= 1) {
                v6 = 0;
                break;
            }
            v6 = v31;
        }
    }
    v40 = ((char *)((void *)a1)) + v6 * 22;
    *(uint64_u *)(((char *)(v40)) + 14) = *(uint64_u *)&local_58[14];
    *(uint128_u *)v40 = *(uint128_t *)local_58;
    return;
}

void sub_1447bd980(struct class_14667ad00 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint64_t v2;
    float v5;
    struct s_1447bd980_33 *v12;
    void *v14, *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x518_8 <= a4) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v2 = (uint64_t)a1 + ((uint64_t)a4 << 3) + 784;
        v3 = *(uint128_t *)(*(uint64_u *)v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = a1->f0x2e0_f32 + 10.0f;
        v6 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), v3), *(uint128_u *)a3), *(uint128_u *)a5, v3);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = *(uint128_t *)a2;
            local_88 = v_fsub32x4(v6, v3);
            local_78 = v10;
            sub_144448850(&local_58, &local_78, &local_88, ((char *)((void *)a1)) + 768, a4);
            v11 = v_fadd32x4(v3, local_58);
            sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(a1->f0x8_64 + 8))), &local_68);
            v12 = ((struct s_1447bc070_33 *)(*(ptr_u *)v2));
            v13 = *(uint128_t *)a2;
            v14 = ((char *)((void *)v12)) + 384;
            *(uint128_t *)v14 = v_fadd32x4(v13, *(uint128_u *)v14);
            v15 = v_fsub32x4(v11, *(uint128_u *)(((char *)((void *)v12)) + 48));
            v16 = ((char *)((void *)v12)) + 400;
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), *(uint128_u *)v16);
            *(uint128_t *)v16 = v17;
            v18 = local_68;
            if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v19 = v12->f0x110_32;
                v20 = v12->f0x114_32;
                v21 = v12->f0x118_32;
                v22 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v18);
                v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
                v28 = rcpps(v27);
                *(uint128_t *)v16 = v_select32x4(v_fcmp_olt32x4(v22, v27), v_fmul32x4(v_fmul32x4(v22, v17), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28)), v17);
            }
        }
    }
    return;
}

void sub_1447bdbb0(struct s_1447bdbb0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v12;
    void *v2, *v11, *v13;
    float v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x518_8 <= a4) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v2 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a4 << 3) + 784);
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = a1->f0x2e0_f32 + 10.0f;
        v6 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), v3), *(uint128_u *)a3), *(uint128_u *)a5, v3);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = *(uint128_t *)a2;
            local_58 = v_fsub32x4(v6, v3);
            local_48 = v_fmul32x4(v10, u128(0x3d0888893d088889, 0x3d0888893d088889));
            sub_144448850(&local_38, &local_48, &local_58, ((char *)((void *)a1)) + 768, a4);
            v11 = ((char *)(v2)) + 416;
            v12 = local_38;
            *(uint128_t *)v11 = v_fadd32x4(v10, *(uint128_u *)v11);
            v13 = ((char *)(v2)) + 432;
            *(uint128_t *)v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))), *(uint128_u *)v13);
        }
    }
    return;
}

void sub_1447bdcf0(uint32_t a1, void *a2, void *a3, struct s_1447bdcf0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t v1, v5, v10, v11, v13, v15, v21, v23, v31;
    void *v2, *v6, *v7, *v8, *v12, *v17, *v19, *v28, *v29;
    uint16_t v3, v9, v18, v20, v25, v26, v27, v30;
    uint32_t v4, v22, v24;
    struct s_1447bdcf0_3 *v14;
    uint8_t v16;

    v1 = a6;
    v2 = (void *)a7;
    v3 = a5;
    v4 = a1 & 0xffff;
    if (v4 == 0) {
        return;
    }
    if (v3 == 0) {
        v5 = 0;
        for (;;) {
            v6 = ((char *)(a2)) + (v5 << 5);
            v7 = ((char *)(v6)) + 22;
            v8 = ((char *)(v6)) + 20;
            v9 = *(uint16_u *)v8;
            if (v9 >= (uint16_t)(*(uint16_u *)v7 + v9)) goto continue_1447bde8c;
            v10 = v9;
            do {
                *(uint16_u *)(((char *)(a3)) + (v10 << 1)) = 0xffff;
                v10 = v10 + 1;
            } while (v10 < (uint16_t)(*(uint16_u *)v8 + *(uint16_u *)v7));
        continue_1447bde8c:
            v5 = v5 + 1;
            if (v5 == v4) {
                return;
            }
        }
    }
    v11 = 0;
    do {
        v12 = ((char *)(a2)) + (v11 << 5);
        v13 = *(uint64_u *)v12;
        v14 = a4;
        v15 = 0;
        for (;;) {
            if (v14->f0x0_64 != v13) goto continue_1447bdd48;
            if (v15 == 255) {
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            } else {
                v16 = v14->f0x18_8;
                if (__builtin_expect(!!(v16 == *(uint8_t *)(((char *)(v12)) + 24)), 0)) {
                    v17 = ((char *)(v12)) + 20;
                    v18 = *(uint16_u *)v17;
                    v19 = ((char *)(v12)) + 22;
                    if (v18 >= (uint16_t)(*(uint16_u *)v19 + v18)) {
                        rbp = v18;
                        break;
                    }
                    v20 = *(uint16_u *)(((char *)((void *)a4)) + (v15 << 5) + 20);
                    if (__builtin_expect(!!(((v13 == v1) & v16) != 0), 0)) {
                        v21 = v18;
                        v22 = v18;
                    } else {
                        v23 = v18;
                        v24 = v18;
                        for (;;) {
                            *(uint16_u *)(((char *)(a3)) + (v23 << 1)) = (uint32_t)(v20 + v23) - v24;
                            v23 = v23 + 1;
                            v25 = *(uint16_u *)v17;
                            if (v23 >= (uint16_t)(*(uint16_u *)v19 + v25)) {
                                rbp = v25;
                                goto break_b15;
                            }
                            v24 = v25;
                        }
                    }
                    do {
                        v26 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(((uint32_t)v21 - v22) & 0xffff) << 1));
                        *(uint16_u *)(((char *)(a3)) + (v21 << 1)) = v26 == 0xffff ? 0xffff : v26 + (uint32_t)v20;
                        v21 = v21 + 1;
                        v27 = *(uint16_u *)v17;
                        v22 = v27;
                    } while (v21 < (uint16_t)(*(uint16_u *)v19 + v27));
                    rbp = v27;
                    break;
                }
                rbp = v14->f0x14_16;
            }
        L_b7:
            v28 = ((char *)(v12)) + 22;
            v29 = ((char *)(v12)) + 20;
            v30 = *(uint16_u *)v29;
            if (v30 >= (uint16_t)(*(uint16_u *)v28 + v30)) break;
            v31 = v30;
            do {
                *(uint16_u *)(((char *)(a3)) + (v31 << 1)) = rbp;
                v31 = v31 + 1;
            } while (v31 < (uint16_t)(*(uint16_u *)v29 + *(uint16_u *)v28));
            break;
        continue_1447bdd48:
            v15 = v15 + 1;
            if (__builtin_expect(!!(v3 == v15), 0)) {
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                goto L_b7;
            }
            v14 = ((struct s_1447bdcf0_3 *)(((char *)((void *)v14)) + 32));
        }
    break_b15:
        v11 = v11 + 1;
    } while (v11 != v4);
    return;
}

void sub_1447bdeb0(struct s_1447bdeb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v29, *v43, *v56, *v57, *v88, *v92, *v93, *v102, *v147, *v150, *v158, *v167, *v176, *v182,
        *v188, *v190, *v191, *v193, *v195, *v197, *v215, *v216, *v218, *v221, *v223, *v226, *v232;
    uint32_t v2, v3, v5, v13, v14, v18, v23, v25, v27, v36, v41, v42, v50, v64, v69, v72, v73, v94, v99,
        v104, v105, v137, v139, v140, v141, v143, v153, v154, v162, v163, v171, v172, v194, v196, v198,
        v200, v202, v212, v224, v227, v228;
    struct s_1447bdeb0_32 *v4;
    uint64_t v6, v7, v8, v11, v15, v16, v19, v20, v21, v22, v24, v26, v28, v30, v31, v32, v33, v34, v37,
        v38, v39, v40, v51, v52, v60, v63, v70, v71, v75, v76, v78, v79, v82, v83, v90, v91, v96, v101,
        v110, v115, v119, v122, v126, v131, v135, v136, v148, v156, v157, v159, v165, v166, v168, v174,
        v175, v177, v181, v184, v185, v189, v199, v201, v206, v207, v208, v211, v214, v219, v220, v230,
        v231, v233, v236, v237;
    uint128_t v9, v53, v54, v55, v192;
    uint8_t v10, v48, v49, v61, v67, v97, v108, v109, v112, v127, v144, v146, v151, v205, v209, v213,
        v235;
    struct s_1447bdeb0_33 *v12;
    struct s_1447bdeb0_34 *v17;
    struct s_1447bdeb0_36 *v35;
    struct s_1447bdcf0_3 *v44;
    struct s_1447b6e60_0 *v45;
    struct s_1447bdeb0_37 *v46;
    struct s_1447bdeb0_38 *v47;
    struct s_1447bdeb0_39 *v58, *v103;
    uint16_t v59, v66, v74, v77, v80, v86, v87, v89, v95, v107, v128, v149, v183, v186, v187, v229;
    struct s_1447bdeb0_42 *v62, *v84;
    struct s_1447bdeb0_43 *v65;
    struct s_1447bdeb0_40 *v68;
    struct s_1447bdeb0_47 *v81;
    struct s_1447bdeb0_48 *v85;
    struct s_1447bdeb0_49 *v98;
    bool v100, v160, v169, v178, v234;
    struct s_1447bdeb0_51 *v106;
    struct s_1447bdeb0_50 *v111;
    int32_t v113, v117, v120, v124, v129, v133;
    struct s_1447bdeb0_58 *v114;
    struct s_1447bdeb0_59 *v116;
    struct s_1447bdeb0_60 *v118;
    struct s_1447bdeb0_55 *v121;
    struct s_1447bdeb0_56 *v123;
    struct s_1447bdeb0_57 *v125;
    struct s_1447bdeb0_52 *v130;
    struct s_1447bdeb0_53 *v132;
    struct s_1447bdeb0_54 *v134;
    struct s_1447bdeb0_61 *v138;
    struct s_1447b6eb0_0 *v142;
    struct s_1447bdeb0_62 *v145;
    struct s_1447bdeb0_64 *v152, *v161, *v170;
    struct s_1447bdeb0_67 *v155;
    struct s_1447bdeb0_66 *v164;
    struct s_1447bdeb0_65 *v173;
    struct s_1447b70d0_0 *v179;
    struct s_1447bdeb0_68 *v180;
    struct s_142116770_0 *v203;
    struct s_1447bdeb0_69 *v204;
    struct s_1447bdeb0_71 *v210;
    struct s_1406a2840_0 *v217;
    struct s_142115d50_0 *v222, *v238;
    struct s_1447bdeb0_73 *v225;
    uint8_t local_408[12];
    uint8_t local_3f8[12];
    uint128_t local_3e8;
    uint8_t local_3d8[24];
    uint8_t local_3c0[104];
    uint8_t local_358[16];
    uint8_t local_348[24];
    uint8_t local_330[104];
    uint8_t local_2c8[16];
    uint8_t local_2b8[144];
    uint8_t local_228[12];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f0[88];
    uint8_t local_198[240];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = ((char *)((void *)a1)) + 768;
    *(ptr_u *)&local_198[104] = v1;
    sub_145336810(((struct s_140233fd0_0 *)(v1)));
    v2 = *(uint32_u *)a2;
    *(ptr_u *)&local_198[128] = a2;
    a1->f0x514_32 = v2;
    v3 = a1->f0x30c_32;
    v4 = (struct s_1447bdeb0_32 *)a1->f0x528_64;
    *(uint64_u *)&local_198[152] = v3;
    if (v3 == 0) {
        v5 = 0;
        v6 = (uint64_t)local_408;
        v7 = 0;
    } else {
        v8 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = (uint64_t)local_408 - v8;
        v5 = v3;
        v7 = v6;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v10 = v4->f0x19_8;
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v10;
    *(ptr_u *)&local_198[224] = a1;
    memcpy(((void *)(v7)), ((char *)((void *)a1)) + 784, (uint64_t)v5 << 3);
    v12 = ((struct s_1408ad200_32 *)(*(ptr_u *)&local_198[224]));
    v13 = v12->f0x414_32;
    *(uint64_u *)&local_198[176] = v13;
    if (v13 == 0) {
        v14 = 0;
        v15 = 0;
    } else {
        v16 = (((uint64_t)v13 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = v6 - v16;
        v14 = v13;
        v15 = v6;
    }
    *(uint64_u *)&local_1f0[80] = v15;
    memcpy(((void *)(v15)), ((char *)((void *)v12)) + 1048, (uint64_t)v14 << 3);
    v17 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
    v18 = v17->f0x524_32;
    *(uint64_u *)&local_198[136] = v18;
    if (v18 > 512) {
        v19 = (uint64_t)v18 << 5;
        v20 = sub_144d9c140(8, v19);
        v17 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
        *(uint64_u *)&local_198[72] = v20 + v19;
        v21 = 0;
        do {
            v22 = v20 + v21;
            if (v22 != 0) {
                *(uint64_u *)(v22 + 8) = 0;
                *(uint32_u *)(v22 + 16) = 0;
            }
            v21 = v21 + 32;
        } while (v19 != v21);
        v23 = v17->f0x524_32;
        v4 = (struct s_1447bdeb0_32 *)v17->f0x528_64;
        *(uint64_u *)&local_198[64] = v20;
    } else if (v18 == 0) {
        *(uint64_u *)&local_198[64] = 0;
        *(uint64_u *)&local_198[72] = 0;
        v23 = 0;
        v20 = 0;
    } else {
        v24 = (uint64_t)v18 << 5;
        __chkstk();
        v6 = v6 - v24;
        *(uint64_u *)&local_198[64] = 0;
        *(uint64_u *)&local_198[72] = 0;
        v23 = v18;
        v20 = v6;
    }
    *(uint64_u *)&local_198[96] = v20;
    memcpy(((void *)(v20)), v4, (uint64_t)v23 << 5);
    v25 = v17->f0x534_32;
    *(uint64_u *)&local_198[160] = v7;
    *(uint64_u *)&local_1f0[48] = v25;
    if (v25 > 512) {
        v26 = sub_144d9c140(16, (uint64_t)v25 << 6);
        v17 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
        v27 = v17->f0x534_32;
        *(uint64_u *)&local_198[80] = v26;
    } else if (v25 == 0) {
        *(uint64_u *)&local_198[80] = 0;
        v27 = 0;
        v26 = 0;
    } else {
        v28 = (uint64_t)v25 << 6;
        __chkstk();
        v6 = v6 - v28;
        *(uint64_u *)&local_198[80] = 0;
        v27 = v25;
        v26 = v6;
    }
    v29 = (void *)v17->f0x538_64;
    *(uint64_u *)&local_198[168] = v26;
    memcpy(((void *)(v26)), v29, (uint64_t)v27 << 6);
    v30 = (uint64_t)((*(uint32_u *)(*(uint64_u *)&local_198[224] + 780) - 1) >> 5) << 2;
    v31 = v30 + 4;
    v32 = (uint32_t)(v30 + 19) & 0xfffffff0;
    __chkstk();
    v33 = v6 - v32;
    memset(((void *)(v33)), 0, v31);
    v34 = sub_1447b7de0(((struct class_14667ad00 *)(*(uint64_u *)&local_198[224])), *(uint64_u *)&local_198[128]);
    v35 = ((struct s_1447bdeb0_36 *)(*(ptr_u *)&local_198[224]));
    v36 = v35->f0x534_32;
    v37 = (uint64_t)v36 & 0xffff;
    if (((v37 == 0) | ((uint16_t)v36 < 513)) == 0) {
        v38 = sub_144d9c140(2, (uint32_t)v37 << 1);
        v35 = ((struct s_1447bdeb0_36 *)(*(ptr_u *)&local_198[224]));
        *(uint64_u *)&local_198[88] = v38;
        v39 = v33;
    } else if ((uint16_t)(v36 - 1) > 511) {
        *(uint64_u *)&local_198[88] = 0;
        v39 = v33;
        v38 = 0;
    } else {
        v40 = (uint32_t)(((uint64_t)v36 << 1) + 15) & 0xfff0;
        __chkstk();
        v39 = v33 - v40;
        *(uint64_u *)&local_198[88] = 0;
        v38 = v39;
    }
    v41 = *(uint64_u *)&local_198[136];
    v42 = v35->f0x524_32;
    v43 = (void *)v35->f0x528_64;
    v44 = ((struct s_1447bdcf0_3 *)(*(ptr_u *)&local_198[96]));
    *(uint64_u *)(v39 - 16) = *(uint64_u *)a4;
    *(ptr_u *)(v39 - 24) = a3;
    *(uint32_u *)(v39 - 32) = v41;
    *(uint64_u *)&local_198[112] = v38;
    sub_1447bdcf0(v42, v43, ((void *)(v38)), v44, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v45 = ((struct s_140233fd0_0 *)(*(ptr_u *)&local_198[104]));
    sub_1447b6e60(v45);
    v46 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
    v47 = (struct s_1447bdeb0_38 *)v46->f0x8_64;
    v48 = 1;
    v49 = v47->f0x1a_8;
    if (((v49 >> 5) & ((v47->f0x1c_8 & 8) == 0)) != 0) {
        v50 = *(uint64_u *)&local_198[152];
    } else {
        v50 = *(uint64_u *)&local_198[152];
        if (v47->f0x28_64 == 0) {
            v48 = (v49 & 0x10) >> 4;
        }
    }
    v46->f0x518_8 = v48;
    *(uint64_u *)&local_198[184] = *(uint64_u *)&g_14a95dee0;
    *(uint64_u *)&local_1f0[40] = (uint8_t)v34;
    if ((uint8_t)v34 == 0) {
        *(uint64_u *)&local_198[144] = 0;
    } else {
        v51 = ((uint32_t)(uint8_t)v34 + 15) & 0xfffffff0;
        __chkstk();
        v39 = v39 - v51;
        *(uint64_u *)&local_198[144] = v39;
        v46 = (struct s_1447bdeb0_37 *)__clobbered_r10;
        v50 = __clobbered_r11;
    }
    v52 = *(uint64_u *)&local_198[184];
    v53 = *(uint128_t *)(((char *)((void *)v46)) + 144);
    v54 = *(uint128_t *)(((char *)((void *)v46)) + 160);
    v55 = *(uint128_t *)(((char *)((void *)v46)) + 176);
    v56 = *(ptr_u *)&local_198[160];
    v57 = *(ptr_u *)&local_198[112];
    *(uint64_u *)&local_198[216] = v33;
    *(uint64_u *)&local_198[120] = v52 + 528;
    v58 = (struct s_1447bdeb0_39 *)v46->f0x528_64;
    if (v58->f0x19_8 != 1) {
        v59 = *(uint16_u *)v57;
        if (v59 != 0xffff) {
            v60 = (uint32_t)v59 << 6;
            v61 = *(uint8_t *)(*(uint64_u *)&local_198[168] + v60 + 12);
            v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v61;
            if (*(uint16_u *)(*(uint64_u *)(((char *)(v56)) + ((uint64_t)v61 << 3)) + 474) == v59) {
                if (*(uint16_u *)(v60 + *(uint64_u *)&local_198[168] + 60) == 0xfffe) {
                    if (*(uint16_u *)(((char *)((void *)v58)) + ((uint32_t)*(uint16_u *)(v46->f0x538_64 + 44) << 5) + 20) != 0) goto L_b42;
                }
                if (!((*(uint32_u *)(v33 + ((uint64_t)((uint32_t)v61 >> 5) << 2)) >> ((uint32_t)v61 & 0x1f)) & 1)) goto L_b35;
            }
        }
    L_b42:
        if (v50 == 0) goto L_b50;
        v62 = (struct s_1447bdeb0_42 *)v46->f0x538_64;
        v63 = *(uint64_u *)&local_198[168] + 12;
        v64 = 0;
        v11 = 0;
        for (;;) {
            if ((*(uint32_u *)(v33 + ((uint64_t)(v64 >> 5) << 2)) >> (v64 & 0x1f)) & 1) goto continue_b49;
            v65 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint8_t)v11 << 3))));
            if (v65->f0x1c4_32 != 0) goto continue_b49;
            v66 = v65->f0x1da_16;
            if (v66 == 0xffff) goto continue_b49;
            if (*(uint32_u *)&local_1f0[48] <= v66) goto L_b50;
            if (*(uint64_u *)(*(uint64_u *)&local_198[96] + ((uint32_t)*(uint16_u *)(v63 + ((uint32_t)v66 << 6) + 32) << 5)) == *(uint64_u *)(((char *)((void *)v58)) + ((uint32_t)v62->f0x2c_16 << 5))) break;
        continue_b49:
            v67 = (uint8_t)v11 + 1;
            v11 = (v11 & 0xffffffffffffff00) | v67;
            if (v50 <= v67) goto L_b50;
            v64 = v67;
        }
    } else {
        v11 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)-v10;
    }
L_b35:
    if ((uint8_t)v11 != 255) {
        v68 = ((struct s_1402e1a80_36 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint8_t)v11 << 3))));
        v69 = (uint32_t)1 << ((uint8_t)v11 & 0x1f);
        v70 = v33 + ((uint64_t)((uint32_t)(uint8_t)v11 >> 5) << 2);
        *(uint32_u *)v70 = *(uint32_u *)v70 | v69;
        if ((uint8_t)v11 != 0) {
            v71 = 0;
            goto L_b52;
        }
        v72 = ((uint64_t)v69 & 0xffffffffffffff00) | 1;
        for (;;) {
            v73 = (uint8_t)v72;
            if (v50 <= v73) break;
            if ((*(uint32_u *)(v33 + ((uint64_t)(v73 >> 5) << 2)) >> (v73 & 0x1f)) & 1) {
                v72 = (uint64_t)(uint8_t)v72 + 1;
            } else {
                break;
            }
        }
        v11 = 0;
        v71 = v72;
        goto L_b52;
    }
L_b50:
    v68 = (struct s_1447bdeb0_40 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_198[120])));
    if (__builtin_expect(!!(v68 == NULL), 0)) {
        v68 = (struct s_1447bdeb0_40 *)sub_144f97130(480);
        if (v68 == NULL) {
            v46 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
            v68 = NULL;
            v11 = (v11 & 0xffffffffffffff00) | 255;
            v33 = *(uint64_u *)&local_198[216];
            v71 = 0;
            goto L_b52;
        }
        v33 = *(uint64_u *)&local_198[216];
    }
    v46 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
    *(uint128_t *)v68 = v53;
    *(uint128_t *)(((char *)((void *)v68)) + 16) = v54;
    *(uint128_t *)(((char *)((void *)v68)) + 32) = v55;
    *(uint128_t *)(((char *)((void *)v68)) + 48) = 0;
    v68->f0x1c0_64 = 0;
    *(v256_u *)(((char *)((void *)v68)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 416) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)v68)) + 456) = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    v68->f0x1d8_32 = 0xffffff00;
    *(v256_u *)(((char *)((void *)v68)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 352) = v256(0, 0, 0, 0);
    v11 = (v11 & 0xffffffffffffff00) | 255;
    v71 = 0;
L_b52:
    v74 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_198[128] + 48) + 18);
    if (v74 == 0xffff) {
        v75 = 0xffff;
    } else {
        v75 = (uint16_t)(v74 + *(uint16_u *)(v46->f0x528_64 + 20));
    }
    v76 = *(uint64_u *)&local_198[184];
    *(uint64_u *)&local_1f0[64] = v76 + 624;
    *(uint64_u *)&local_1f0[72] = v76 + 592;
    *(uint64_u *)&local_1f0[56] = v76 + 560;
    sub_1447b6e80(((struct s_140006c10_32 *)(*(uint64_u *)&local_198[104])), ((struct s_1447b6e80_1 *)(v68)), v75);
    *(uint8_t *)*(uint64_u *)&local_198[144] = v11;
    v77 = v46->f0x524_16;
    if (v77 != 0) {
        v78 = *(uint64_u *)&local_198[168];
        *(ptr_u *)&local_198[24] = local_358;
        *(ptr_u *)&local_198[32] = local_348;
        *(ptr_u *)&local_198[56] = local_330;
        *(uint64_u *)&local_1f0[16] = v78 + 12;
        *(ptr_u *)&local_198[40] = local_2c8;
        *(ptr_u *)&local_198[48] = local_2b8;
        v79 = 0;
        v80 = v77;
        do {
            v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_198[128] + 48) + (v79 << 3))));
            if (v81->f0x2c_8 == 0) goto continue_b128;
            v82 = v46->f0x528_64;
            *(uint64_u *)&local_1f0[32] = v79;
            *(ptr_u *)&local_198[200] = v81;
            *(uint64_u *)&local_1f0[24] = v82 + (v79 << 5) + 20;
            v83 = 0;
            do {
                v84 = (struct s_1447bdeb0_42 *)v46->f0x538_64;
                v85 = ((struct s_1447bdeb0_48 *)(*(ptr_u *)(v81->f0x30_64 + (v83 << 3))));
                v86 = v85->f0x182_16;
                v87 = *(uint16_u *)*(uint64_u *)&local_1f0[24] + v86;
                v88 = ((char *)((void *)v84)) + ((uint32_t)v87 << 6);
                v89 = *(uint16_u *)(((char *)(v88)) + 28);
                if (v89 == 0xffff) {
                    *(uint32_u *)&local_198[212] = 0;
                } else {
                    v90 = (uint32_t)v89 << 6;
                    *(uint32_u *)&local_198[212] = (v90 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v84)) + v90 + 12);
                }
                v91 = *(uint8_t *)(((char *)(v88)) + 12);
                v92 = *(ptr_u *)&local_198[112];
                *(uint64_u *)&local_198[192] = v87;
                v93 = *(ptr_u *)&local_198[160];
                *(uint64_u *)&local_1f0[8] = v91;
                v94 = v85->f0x184_32;
                v95 = *(uint16_u *)(((char *)(v92)) + ((uint64_t)v87 << 1));
                if (v95 != 0xffff) {
                    v96 = (uint32_t)v95 << 6;
                    v97 = *(uint8_t *)(*(uint64_u *)&local_198[168] + v96 + 12);
                    v11 = (v11 & 0xffffffffffffff00) | v97;
                    v98 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v93)) + ((uint64_t)v97 << 3))));
                    if (v98->f0x1da_16 == v95) {
                        if (*(uint16_u *)(v96 + *(uint64_u *)&local_198[168] + 60) == 0xfffe) {
                            v99 = *(uint64_u *)&local_198[192];
                            v33 = *(uint64_u *)&local_198[216];
                            v100 = *(uint16_u *)(v46->f0x528_64 + ((uint32_t)*(uint16_u *)(((char *)((void *)v84)) + (v99 << 6) + 44) << 5) + 20) != (uint16_t)v99;
                            if (v100) goto L_b72;
                        }
                        if (v94 == 0 || v98->f0x1c4_32 == v94) {
                            if (__builtin_expect(!!(!((*(uint32_u *)(v33 + ((uint64_t)((uint32_t)v97 >> 5) << 2)) >> ((uint32_t)v97 & 0x1f)) & 1)), 1)) {
                                v101 = v97;
                                goto L_b69;
                            }
                        }
                    }
                }
            L_b72:
                *(uint8_t *)&local_198[239] = 1;
                if (*(uint32_u *)&local_198[152] > (uint8_t)v71) {
                    v102 = ((char *)((void *)v84)) + ((uint32_t)*(uint64_u *)&local_198[192] << 6);
                    v103 = (struct s_1447bdeb0_39 *)v46->f0x528_64;
                    v104 = *(uint64_u *)&local_198[152];
                    v105 = (uint8_t)v71;
                    v11 = (uint32_t)v71;
                    do {
                        if ((*(uint32_u *)(v33 + ((uint64_t)(v105 >> 5) << 2)) >> (v105 & 0x1f)) & 1) goto continue_1447be901;
                        v101 = (uint8_t)v11;
                        v106 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v93)) + (v101 << 3))));
                        if (v106->f0x1c4_32 != v94) goto continue_1447be901;
                        v107 = v106->f0x1da_16;
                        if (v107 == 0xffff) goto continue_1447be901;
                        if (*(uint32_u *)&local_1f0[48] <= v107) break;
                        if (*(uint64_u *)(*(uint64_u *)&local_198[96] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_1f0[16] + ((uint32_t)v107 << 6) + 32) << 5)) == *(uint64_u *)(((char *)((void *)v103)) + ((uint32_t)*(uint16_u *)(((char *)(v102)) + 44) << 5))) goto L_b69;
                    continue_1447be901:
                        v108 = (uint8_t)v11 + 1;
                        v11 = (v11 & 0xffffffffffffff00) | v108;
                        v105 = v108;
                    } while (v104 > v108);
                }
                v101 = 255;
                v11 = (v11 & 0xffffffffffffff00) | 255;
                goto L_b81;
            L_b69:
                *(uint8_t *)&local_198[239] = (uint8_t)v11 == 255;
                v109 = v11 - 1;
                if (v109 <= 253) {
                    v110 = *(uint64_u *)&local_1f0[80] + ((uint64_t)v109 << 3);
                    v111 = ((struct class_14667ae50 *)(*(ptr_u *)v110));
                    if (v111 != NULL) {
                        v111->f0x190_16 = v85->f0x180_16;
                        v111->f0x192_16 = v86;
                        *(v256_u *)(((char *)((void *)v111)) + 304) = *(v256_u *)(((char *)((void *)v85)) + 288);
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        *(v256_u *)(((char *)((void *)v111)) + 336) = *(v256_u *)(((char *)((void *)v85)) + 320);
                        *(uint64_u *)v110 = 0;
                        goto L_b106;
                    }
                }
            L_b81:
                v112 = v85->f0x8c_8;
                if (v112 == 2) {
                    *(uint64_u *)&local_3d8[16] = v85->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v85;
                    v113 = v85->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v113;
                    if (v113 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v85)) + 24, (uint64_t)((int64_t)v113 * 12 - 12) / 12 * 12 + 12);
                    }
                    v114 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v85->f0x7c_32;
                    v114->f0x5_64 = v85->f0x85_64;
                    v115 = v85->f0x80_64;
                    v114->f0x0_64 = v115;
                    v116 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v116->f0x10_64 = v85->f0xa0_64;
                    *(uint128_t *)v116 = *(uint128_t *)(((char *)((void *)v85)) + 144);
                    v117 = v85->f0x108_32;
                    *(uint32_u *)&local_330[96] = v117;
                    if (__builtin_expect(!!(v117 != 0), 0)) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v85)) + 168, (uint64_t)((int64_t)v117 * 12 - 12) / 12 * 12 + 12);
                    }
                    v118 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v85->f0x10c_32;
                    v118->f0x5_64 = v85->f0x115_64;
                    v119 = v85->f0x110_64;
                    v118->f0x0_64 = v119;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v85)) + 288, 142);
                    v111 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[64])));
                    if (__builtin_expect(!!(v111 == NULL), 0)) {
                        v111 = (struct s_1447bdeb0_50 *)sub_144f97130(1024);
                        if (v111 == NULL) {
                            v33 = *(uint64_u *)&local_198[216];
                            v111 = NULL;
                            v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            goto L_b101;
                        }
                        v33 = *(uint64_u *)&local_198[216];
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    } else {
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v111))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    v111->f0x0_64 = (uint64_t)&g_14667cfd0;
                    *(v256_u *)(((char *)((void *)v111)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 988) = v256(0, 0, 0, 0);
                } else if (v112 == 1) {
                    *(uint64_u *)&local_3d8[16] = v85->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v85;
                    v120 = v85->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v120;
                    if (v120 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v85)) + 24, (uint64_t)((int64_t)v120 * 12 - 12) / 12 * 12 + 12);
                    }
                    v121 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v85->f0x7c_32;
                    v121->f0x5_64 = v85->f0x85_64;
                    v122 = v85->f0x80_64;
                    v121->f0x0_64 = v122;
                    v123 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v123->f0x10_64 = v85->f0xa0_64;
                    *(uint128_t *)v123 = *(uint128_t *)(((char *)((void *)v85)) + 144);
                    v124 = v85->f0x108_32;
                    *(uint32_u *)&local_330[96] = v124;
                    if (v124 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v85)) + 168, (uint64_t)((int64_t)v124 * 12 - 12) / 12 * 12 + 12);
                    }
                    v125 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v85->f0x10c_32;
                    v125->f0x5_64 = v85->f0x115_64;
                    v126 = v85->f0x110_64;
                    v125->f0x0_64 = v126;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v85)) + 288, 142);
                    v111 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[72])));
                    if (__builtin_expect(!!(v111 == NULL), 0)) {
                        v111 = (struct s_1447bdeb0_50 *)sub_144f97130(1456);
                        if (v111 == NULL) {
                            v33 = *(uint64_u *)&local_198[216];
                            v111 = NULL;
                            v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        } else {
                            v33 = *(uint64_u *)&local_198[216];
                            v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            ((struct class_14667ae50 *)((struct class_14667ae50 *)v111))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                        }
                    } else {
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        ((struct class_14667ae50 *)((struct class_14667ae50 *)v111))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    }
                } else {
                    if (v112 != 0) {
                        sub_1406e9ba0();
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        if (*(uint8_t *)&local_198[239] == 0) {
                            v111 = NULL;
                            goto L_b106;
                        }
                        v111 = NULL;
                        v127 = *(uint32_u *)&local_198[212];
                        v128 = *(uint64_u *)&local_198[192];
                        goto L_b112;
                    }
                    *(uint64_u *)&local_3d8[16] = v85->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v85;
                    v129 = v85->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v129;
                    if (v129 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v85)) + 24, (uint64_t)((int64_t)v129 * 12 - 12) / 12 * 12 + 12);
                    }
                    v130 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v85->f0x7c_32;
                    v130->f0x5_64 = v85->f0x85_64;
                    v131 = v85->f0x80_64;
                    v130->f0x0_64 = v131;
                    v132 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v132->f0x10_64 = v85->f0xa0_64;
                    *(uint128_t *)v132 = *(uint128_t *)(((char *)((void *)v85)) + 144);
                    v133 = v85->f0x108_32;
                    *(uint32_u *)&local_330[96] = v133;
                    if (__builtin_expect(!!(v133 != 0), 0)) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v85)) + 168, (uint64_t)((int64_t)v133 * 12 - 12) / 12 * 12 + 12);
                    }
                    v134 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v85->f0x10c_32;
                    v134->f0x5_64 = v85->f0x115_64;
                    v135 = v85->f0x110_64;
                    v134->f0x0_64 = v135;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v85)) + 288, 142);
                    v111 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[56])));
                    if (__builtin_expect(!!(v111 == NULL), 0)) {
                        v111 = (struct s_1447bdeb0_50 *)sub_144f97130(1040);
                        if (v111 == NULL) {
                            v33 = *(uint64_u *)&local_198[216];
                            v111 = NULL;
                            v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            goto L_b101;
                        }
                        v33 = *(uint64_u *)&local_198[216];
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    } else {
                        v81 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v111))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    v111->f0x0_64 = (uint64_t)&g_14667cf40;
                    *(v256_u *)(((char *)((void *)v111)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v111)) + 1004) = v256(0, 0, 0, 0);
                }
            L_b101:
                if (__builtin_expect(!!(*(uint8_t *)&local_198[239] != 0), 0)) {
                    v127 = *(uint32_u *)&local_198[212];
                    v128 = *(uint64_u *)&local_198[192];
                    goto L_b112;
                }
            L_b106:
                v136 = v33 + ((uint64_t)((uint32_t)v101 >> 5) << 2);
                v137 = *(uint32_u *)v136;
                if ((v137 >> ((uint32_t)v101 & 0x1f)) & 1) {
                    v127 = *(uint32_u *)&local_198[212];
                    v128 = *(uint64_u *)&local_198[192];
                } else {
                    v127 = *(uint32_u *)&local_198[212];
                    v138 = ((struct s_1402e1a80_36 *)(*(ptr_u *)(*(uint64_u *)&local_198[160] + ((uint64_t)(uint8_t)v11 << 3))));
                    *(uint32_u *)v136 = v137 | ((uint32_t)1 << ((uint8_t)v101 & 0x1f));
                    v128 = *(uint64_u *)&local_198[192];
                    v139 = *(uint64_u *)&local_198[152];
                    if ((uint8_t)v71 >= (uint8_t)v11) {
                        v140 = v11 + 1;
                        do {
                            v71 = v140;
                            v141 = (uint8_t)v140;
                            if (v139 <= v141) break;
                            v140 = (uint64_t)(uint8_t)v140 + 1;
                        } while ((*(uint32_u *)(*(uint64_u *)&local_198[216] + ((uint64_t)(v141 >> 5) << 2)) >> (v141 & 0x1f)) & 1);
                    }
                    if (v138 != NULL) goto continue_b114;
                }
            L_b112:
                v138 = (struct s_1447bdeb0_61 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_198[120])));
                if (__builtin_expect(!!(v138 == NULL), 0)) {
                    v138 = (struct s_1447bdeb0_61 *)sub_144f97130(480);
                }
                *(uint128_t *)v138 = v53;
                *(uint128_t *)(((char *)((void *)v138)) + 16) = v54;
                *(uint128_t *)(((char *)((void *)v138)) + 32) = v55;
                *(uint128_t *)(((char *)((void *)v138)) + 48) = 0;
                v138->f0x1c0_64 = 0;
                *(v256_u *)(((char *)((void *)v138)) + 304) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 272) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 416) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v138)) + 456) = v_eq32x4(xmm11, xmm11);
                v138->f0x1d8_32 = 0xffffff00;
                *(v256_u *)(((char *)((void *)v138)) + 208) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 240) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v138)) + 352) = v256(0, 0, 0, 0);
            continue_b114:
                v142 = ((struct s_1447b6eb0_0 *)(*(ptr_u *)&local_198[104]));
                *(uint16_u *)(v39 - 16) = v128;
                sub_1447b6eb0(v142, v127, ((struct s_1447b6eb0_2 *)(v111)), ((struct s_1447b6e80_1 *)(v138)), __unset(stack_28));
                v46 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
                v33 = *(uint64_u *)&local_198[216];
                v83 = v83 + 1;
                *(uint8_t *)(*(uint64_u *)&local_198[144] + *(uint64_u *)&local_1f0[8]) = v11;
            } while (v81->f0x2c_8 > (uint32_t)v83);
            v79 = *(uint64_u *)&local_1f0[32];
            v80 = v46->f0x524_16;
        continue_b128:
            v79 = v79 + 1;
        } while (v79 < v80);
    }
    v143 = *(uint64_u *)&local_198[176];
    if (v143 != 0) {
        v144 = 0;
        do {
            v145 = ((struct s_1412e5370_34 *)(*(ptr_u *)(*(uint64_u *)&local_1f0[80] + ((uint64_t)v144 << 3))));
            v146 = v144 + 1;
            if (v145 == NULL) goto continue_b152;
            v147 = *(ptr_u *)&local_198[96];
            v148 = *(uint64_u *)&local_198[168] + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_198[160] + ((uint64_t)v146 << 3)) + 474) << 6);
            v149 = *(uint16_u *)(v148 + 62);
            v150 = *(ptr_u *)(((char *)(v147)) + ((uint32_t)*(uint16_u *)(v148 + 44) << 5));
            *(ptr_u *)local_3d8 = v145;
            *(ptr_u *)local_228 = local_3d8;
            *(uint16_u *)&local_3d8[8] = v149;
            *(uint32_u *)&local_228[8] = 1;
            VCALL(v150, 87)(v150, local_228, v147);
            v151 = v145->f0x9c_8;
            if (v151 == 2) {
                v152 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v153 = (uint32_t)(uint64_t)v145 - v152->f0x278_32;
                v154 = v152->f0x284_32;
                if (__builtin_expect(!!((v152->f0x280_32 - 1) * v154 < v153), 1)) {
                    VCALL(v145, 0)(v145, 1, v152);
                    v143 = *(uint64_u *)&local_198[176];
                } else if (v153 % v154 != 0) {
                    VCALL(v145, 0)(v145, 1, v152);
                    v143 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v145, 0)(v145, 0, v152);
                    v155 = ((struct s_1447bdeb0_67 *)(*(ptr_u *)&local_198[184]));
                    v143 = *(uint64_u *)&local_198[176];
                    v156 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v145 - v155->f0x278_32) / v155->f0x284_32) << 32;
                    v157 = v155->f0x270_64;
                    for (;;) {
                        v145->f0x0_16 = (uint16_t)(v157 >> 32);
                        v158 = *(ptr_u *)&local_1f0[64];
                        v159 = atomic_cas64((uint64_t)v158, v157, (uint32_t)(v157 + 1) | v156 | ((v157 & 0xffff000000000000) + 0x1000000000000));
                        v160 = v157 == v159;
                        v157 = v160 ? v157 : v159;
                        if (v160) break;
                    }
                }
            } else if (v151 == 1) {
                v161 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v162 = (uint32_t)(uint64_t)v145 - v161->f0x258_32;
                v163 = v161->f0x264_32;
                if (__builtin_expect(!!((v161->f0x260_32 - 1) * v163 < v162), 1)) {
                    VCALL(v145, 0)(v145, 1, v161);
                    v143 = *(uint64_u *)&local_198[176];
                } else if (v162 % v163 != 0) {
                    VCALL(v145, 0)(v145, 1, v161);
                    v143 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v145, 0)(v145, 0, v161);
                    v164 = ((struct s_1447bdeb0_66 *)(*(ptr_u *)&local_198[184]));
                    v143 = *(uint64_u *)&local_198[176];
                    v165 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v145 - v164->f0x258_32) / v164->f0x264_32) << 32;
                    v166 = v164->f0x250_64;
                    for (;;) {
                        v145->f0x0_16 = (uint16_t)(v166 >> 32);
                        v167 = *(ptr_u *)&local_1f0[72];
                        v168 = atomic_cas64((uint64_t)v167, v166, (uint32_t)(v166 + 1) | v165 | ((v166 & 0xffff000000000000) + 0x1000000000000));
                        v169 = v166 == v168;
                        v166 = v169 ? v166 : v168;
                        if (v169) break;
                    }
                }
            } else if (v151 != 0) {
                sub_1406e9ba0();
                v143 = *(uint64_u *)&local_198[176];
            } else {
                v170 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v171 = (uint32_t)(uint64_t)v145 - v170->f0x238_32;
                v172 = v170->f0x244_32;
                if (__builtin_expect(!!((v170->f0x240_32 - 1) * v172 < v171), 1)) {
                    VCALL(v145, 0)(v145, 1, v170);
                    v143 = *(uint64_u *)&local_198[176];
                } else if (v171 % v172 != 0) {
                    VCALL(v145, 0)(v145, 1, v170);
                    v143 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v145, 0)(v145, 0, v170);
                    v173 = ((struct s_1447bdeb0_65 *)(*(ptr_u *)&local_198[184]));
                    v143 = *(uint64_u *)&local_198[176];
                    v174 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v145 - v173->f0x238_32) / v173->f0x244_32) << 32;
                    v175 = v173->f0x230_64;
                    for (;;) {
                        v145->f0x0_16 = (uint16_t)(v175 >> 32);
                        v176 = *(ptr_u *)&local_1f0[56];
                        v177 = atomic_cas64((uint64_t)v176, v175, (uint32_t)(v175 + 1) | v174 | ((v175 & 0xffff000000000000) + 0x1000000000000));
                        v178 = v175 == v177;
                        v175 = v178 ? v175 : v177;
                        if (v178) break;
                    }
                }
            }
        continue_b152:
            v144 = v146;
        } while (v143 > v144);
    }
    v179 = ((struct s_1447b70d0_0 *)(*(ptr_u *)&local_198[104]));
    sub_1447b70d0(v179);
    sub_1447b7260(((struct s_1447b7260_0 *)(v179)));
    v180 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    v181 = *(uint64_u *)&local_198[160];
    v182 = *(ptr_u *)&local_198[112];
    v183 = v180->f0x534_16;
    if (v183 != 0) {
        v184 = 0;
        v185 = 30;
        v186 = v183;
        do {
            v187 = *(uint16_u *)(((char *)(v182)) + (v184 << 1));
            if (v187 != 0xffff) {
                v188 = (void *)v180->f0x538_64;
                v189 = *(uint64_u *)&local_198[168] + ((uint32_t)v187 << 6);
                *(uint32_u *)&local_3d8[8] = *(uint32_u *)(v189 + 24);
                *(uint64_u *)local_3d8 = *(uint64_u *)(v189 + 16);
                *(uint32_u *)&local_208[8] = *(uint32_u *)(v189 + 40);
                *(uint64_u *)local_208 = *(uint64_u *)(v189 + 32);
                *(uint64_u *)local_198 = *(uint64_u *)(v189 + 48);
                *(uint32_u *)&local_198[8] = *(uint32_u *)(v189 + 56);
                v190 = ((char *)(v188)) + (v185 << 1);
                v191 = ((char *)(v190)) - 12;
                v192 = *(uint128_t *)v191;
                v193 = ((char *)(v190)) - 48;
                v194 = *(uint8_t *)v193;
                v195 = ((char *)(v190)) - 32;
                v196 = *(uint16_u *)v195;
                v197 = ((char *)(v190)) - 16;
                v198 = *(uint16_u *)v197;
                v199 = *(uint64_u *)v189;
                v180 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
                *(uint32_u *)(((char *)(v190)) - 52) = *(uint32_u *)(v189 + 8);
                *(uint64_u *)(((char *)(v190)) - 60) = v199;
                *(uint32_u *)v193 = v194;
                *(uint32_u *)(((char *)(v190)) - 36) = *(uint32_u *)&local_3d8[8];
                *(uint64_u *)(((char *)(v190)) - 44) = *(uint64_u *)local_3d8;
                *(uint32_u *)v195 = v196;
                *(uint64_u *)(((char *)(v190)) - 28) = *(uint64_u *)local_208;
                *(uint32_u *)(((char *)(v190)) - 20) = *(uint32_u *)&local_208[8];
                *(uint32_u *)v197 = v198;
                *(uint64_u *)v191 = *(uint64_u *)local_198;
                *(uint32_u *)(((char *)(v190)) - 4) = *(uint32_u *)&local_198[8];
                *(uint32_u *)v190 = ((uint32_t)(v192 >> 96) & 0xffff0000) | (uint16_t)(v192 >> 96);
                v186 = v180->f0x534_16;
            }
            v184 = v184 + 1;
            v185 = v185 + 32;
        } while (v184 < v186);
    }
    *(uint32_u *)local_198 = 0xffffffff;
    sub_1405169c0(v180, *(uint64_u *)&local_198[128]);
    sub_140515b00(((struct class_14667ad00 *)(*(uint64_u *)&local_198[224])), 0);
    v200 = *(uint64_u *)&local_198[152];
    v201 = *(uint64_u *)&local_198[144];
    *(uint64_u *)local_408 = v181;
    local_3e8 = v9;
    *(uint32_u *)&local_408[8] = v200;
    v202 = *(uint64_u *)&local_1f0[40];
    *(uint64_u *)local_3f8 = v201;
    *(uint32_u *)&local_3f8[8] = v202;
    v203 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    *(ptr_u *)(v39 - 16) = &local_3e8;
    sub_142116770(v203, local_198, local_3f8, local_408, __unset(stack_28));
    v204 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    v204->f0x560_8 = v204->f0x560_8 | 6;
    v205 = v204->f0x414_8;
    if (v205 == 0) {
        *(uint64_u *)&local_198[216] = 0;
    } else {
        v206 = (uint32_t)((uint64_t)v205 * 24 + 15) & 0xfffffff0;
        __chkstk();
        *(uint64_u *)&local_198[216] = v39 - v206;
        v204 = (struct s_1447bdeb0_69 *)__clobbered_r11;
    }
    if (v204->f0x524_16 != 0) {
        v207 = 0;
        do {
            v208 = v204->f0x528_64 + (v207 << 5);
            if (*(uint8_t *)(v208 + 24) != 1) goto continue_b177;
            v209 = *(uint8_t *)(*(uint64_u *)&local_198[224] + 1044);
            if (v209 == 0) goto continue_b177;
            v210 = ((struct s_1447bdeb0_71 *)(*(ptr_u *)&local_198[224]));
            *(uint64_u *)&local_198[192] = v208;
            v211 = 0;
            v212 = 0;
            v213 = v209;
            do {
                if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_198[144] + v211 + 1) + 1) > 1) goto continue_b173;
                v214 = *(uint16_u *)(v210->f0x538_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v210)) + (v211 << 3) + 792) + 474) << 6) + 44);
                if (v207 != v214) goto continue_b173;
                sub_145022ff0(v210, ((struct s_14016a100_0 *)(local_1f0)), (uint8_t)(v211 + 1));
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_208)), *(uint64_u *)local_1f0);
                sub_1402d2930(((struct s_1402d2930_0 *)(local_3d8)), ((struct s_1402d2930_1 *)(local_208)));
                v215 = *(ptr_u *)&local_198[216];
                if (v215 != NULL) {
                    sub_1447b8ad0(((struct s_1447b8ad0_0 *)(((char *)(v215)) + (uint64_t)v212 * 24)), ((struct s_1447b8ad0_0 *)(local_3d8)));
                }
                v212 = v212 + 1;
                sub_1406a2840(((struct s_1406a2840_0 *)(local_3d8)));
                sub_1406a2840(((struct s_1406a2840_0 *)(local_208)));
                v210 = ((struct s_1447bdeb0_71 *)(*(ptr_u *)&local_198[224]));
                v213 = v210->f0x414_8;
            continue_b173:
                v211 = v211 + 1;
            } while (v211 < v213);
            v216 = *(ptr_u *)&local_198[192];
            if (v212 == 0) goto continue_b177;
            v217 = ((struct s_1406a2840_0 *)(*(ptr_u *)&local_198[216]));
            v218 = *(ptr_u *)v216;
            *(ptr_u *)local_218 = v217;
            *(uint32_u *)&local_218[8] = v212;
            VCALL(v218, 86)(v218, local_218);
            v219 = v212;
            v220 = (v219 << 3) + (v219 << 4);
            do {
                sub_1406a2840(v217);
                v217 = ((struct s_1406a2840_0 *)(((char *)((void *)v217)) + 24));
                v220 = v220 - 24;
            } while (v220 != 0);
        continue_b177:
            v204 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
            v207 = v207 + 1;
        } while (v207 < v204->f0x524_16);
    }
    v221 = *(ptr_u *)&local_198[160];
    v222 = ((struct s_1402e1a80_35 *)(*(ptr_u *)&local_198[64]));
    v223 = *(ptr_u *)&local_198[72];
    if (*(uint32_u *)&local_198[152] > (uint8_t)v71) {
        v224 = (uint8_t)v71;
        do {
            if ((*(uint32_u *)(v33 + ((uint64_t)(v224 >> 5) << 2)) >> (v224 & 0x1f)) & 1) goto continue_b185;
            v225 = ((struct s_1447bdeb0_73 *)(*(ptr_u *)&local_198[184]));
            v226 = *(ptr_u *)(((char *)(v221)) + ((uint64_t)(uint8_t)v71 << 3));
            v227 = v225->f0x224_32;
            v228 = (uint32_t)(uint64_t)v226 - v225->f0x218_32;
            if ((v225->f0x220_32 - 1) * v227 >= v228) {
                v229 = v228 / v227;
                if (v228 % v227 == 0) {
                    if (v226 == NULL) goto continue_b185;
                    v230 = (uint64_t)v229 << 32;
                    v231 = *(uint64_u *)*(uint64_u *)&local_198[120];
                    for (;;) {
                        *(uint16_u *)v226 = (uint16_t)(v231 >> 32);
                        v232 = *(ptr_u *)&local_198[120];
                        v233 = atomic_cas64((uint64_t)v232, v231, (uint32_t)(v231 + 1) | v230 | ((v231 & 0xffff000000000000) + 0x1000000000000));
                        v234 = v231 == v233;
                        if (v231 == v233) goto continue_b185;
                        v231 = v234 ? v231 : v233;
                    }
                }
            }
            if (__builtin_expect(!!(v226 != NULL), 0)) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v226, 224);
                v204 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
            }
        continue_b185:
            v235 = (uint8_t)v71 + 1;
            v224 = v235;
            v71 = (v71 & 0xffffffffffffff00) | v235;
        } while (*(uint32_u *)&local_198[152] > v235);
    }
    sub_1451ee8c0(v204, __noarg, __noarg, __noarg);
    v236 = *(uint64_u *)&local_198[88];
    if (v236 != 0) {
        sub_144d9c130(v236);
    }
    v237 = *(uint64_u *)&local_198[80];
    if (v237 != 0) {
        sub_144d9c130(v237);
    }
    if (*(uint32_u *)&local_198[136] >= 513) {
        v238 = v222;
        do {
            sub_142115d50(v238);
            v238 = ((struct s_1402e1a80_35 *)(((char *)((void *)v238)) + 32));
        } while (v238 != v223);
    }
    if (v222 != NULL) {
        sub_144d9c130(((uint64_t)(v222)));
    }
    return;
}

uint64_t sub_1447bfa10(struct s_1447bfa10_0 *a1, uint64_t a2)
{
    void *v1;
    uint16_t v2, v6;
    uint64_t v3, v7;
    struct s_1447bfa10_33 *v4;
    struct s_1447bfa10_35 *v5;
    v256_t v8;
    uint16_t local_aa;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (void *)sub_1447bbea0(a1, &local_aa, a2);
    v2 = local_aa;
    if (v2 == 0xffff) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x538_64;
    if (*(uint16_u *)(((char *)(v1)) + ((uint32_t)v2 << 6) + 60) == 0xfffe) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    }
    sub_1447ba9f0(v4, local_68);
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 != NULL) {
        if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) == 0) {
            v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
            if (v6 != 0xffff && v6 < v5->f0x9a_16) {
                v7 = v5->f0x78_64 + ((uint32_t)v6 << 6);
                v8 = *(v256_u *)v7;
                *(v256_u *)&local_a8[32] = *(v256_u *)(v7 + 32);
                *(v256_u *)local_a8 = v8;
                v1 = (void *)sub_1454ae590(a1, v2, local_a8, local_68);
                return (uint64_t)v1;
            }
        }
    }
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    v1 = (void *)sub_1454ae590(a1, v2, local_a8, local_68);
    return (uint64_t)v1;
}

void sub_1447bfb50(struct s_1447bfb50_0 *a1, struct s_1447bfb50_1 *a2, void *a3)
{
    struct s_1447bfb50_33 *v1;
    void *v2, *v9, *v20, *v25, *v32;
    uint64_t v3, v4, v6, v8, v21, v24, v28, v30, v31, v33, v37, v39, v41, v42, v43, v44, v48, v49, v50;
    struct s_1447bfb50_37 *v5, *v22;
    uint8_t v7, v12, v35;
    struct s_1447bfb50_35 *v10, *v29, *v40;
    struct s_1447bfb50_41 *v11;
    struct s_1447bfb50_42 *v13;
    struct s_1447bfb50_43 *v14;
    uint16_t v15, v17, v19, v26, v36, v45, v46;
    struct s_1447bfb50_44 *v16;
    struct s_1447bfb50_54 *v18;
    struct s_1447bfb50_38 *v23;
    struct s_1447bfb50_47 *v27;
    uint32_t v34, v38, v51, v52;
    struct s_1447bfb50_53 *v47;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (struct s_1447bfb50_33 *)a1->f0x8_64;
    if ((void *)v1 != a2) {
        if (a2->f0x38_64 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1447bfb50_37 *)a2->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 0;
                goto L_b27;
            }
            local_98 = v3;
            local_a0 = (uint64_t)v1;
            local_90 = (uint64_t)v5;
            v8 = v5->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v6 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v6 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = (struct s_1447bfb50_33 *)local_a0;
                    v3 = local_98;
                    goto L_b7;
                }
                v6 = v6 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v3 = local_98;
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v3 = local_98;
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v1 = (struct s_1447bfb50_33 *)local_a0;
            v20 = *(ptr_u *)(local_90 + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v6 = v19;
        } else {
            v6 = 0xffffffff;
        }
    L_b7:
        v22 = (struct s_1447bfb50_37 *)a2->f0x38_64;
        if (v22 == NULL) {
            v7 = 0;
        } else {
            v23 = (struct s_1447bfb50_38 *)v1->f0x38_64;
            if (v23 == NULL) {
                v7 = 0;
            } else {
                v7 = v22->f0xa8_64 == v23->f0xa8_64;
            }
        }
    L_b27:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v3 == 0), 1)) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
                    v28 = v27->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (v36 == 0) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            return;
        }
    }
    v42 = sub_1407a07b0(a2);
    v43 = a1->f0x528_64 + ((uint32_t)(uint16_t)v42 << 5);
    if (__builtin_expect(!!(*(uint8_t *)(v43 + 24) != 1), 0)) {
        return;
    }
    sub_1447ba9f0(a2, local_88);
    v44 = *(uint16_u *)(v43 + 22);
    v45 = *(uint16_u *)(v43 + 20);
    v46 = v45 + v44;
    if (v45 >= v46) {
        return;
    }
    v47 = ((struct s_140150ff0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v43 + 8) + 32)));
    if (a3 == NULL) {
        v48 = v45;
        v49 = (uint64_t)((uint32_t)v45 << 6) | 0x3c;
        for (;;) {
            sub_1454ae590(a1, (uint16_t)v48, ((void *)(((uint32_t)*(uint16_u *)(a1->f0x538_64 + v49) << 6) + v47->f0x78_64)), local_88);
            v48 = v48 + 1;
            if (v46 == v48) {
                return;
            }
            v49 = v49 + 64;
        }
    }
    v50 = (uint64_t)((uint32_t)v45 << 6) | 0x3c;
    v51 = v45;
    for (;;) {
        v52 = *(uint16_u *)(a1->f0x538_64 + v50);
        if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v52 >> 5) << 2)) >> (v52 & 0x1f)) & 1) {
            sub_1454ae590(a1, (uint16_t)v51, ((void *)((v52 << 6) + v47->f0x78_64)), local_88);
        }
        if ((uint16_t)v44 != 1) {
            v50 = v50 + 64;
            v51 = v51 + 1;
            v44 = (v44 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v44 - 1);
        } else {
            break;
        }
    }
    return;
}

void sub_1447c0110(struct s_1447c0110_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v12;
    uint64_t v2, v5, v13;
    v256_t v3;
    void *v4, *v15, *v20;
    uint128_t v6, v7, v8, v9, v14, v16, v17, v18, v19, v21, v22, v23;
    struct s_1447c0110_33 *v10;
    struct s_1447c0110_35 *v11;
    uint16_t local_6a;

    sub_1447bbea0(a1, &local_6a, a3);
    v1 = local_6a;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        v2 = a1->f0x538_64 + ((uint32_t)v1 << 6);
        v3 = *(v256_u *)v2;
        v4 = ((char *)(a2)) + 32;
        *(v256_u *)v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)a2 = v3;
        if (*(uint16_u *)(v2 + 60) != 0xfffe) {
            return;
        }
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(a3 >> 16)) {
            v6 = 0x3f800000;
            v7 = 0;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_1447c0110_33 *)(*(ptr_u *)v5));
            if (v10 == NULL) {
                v6 = 0x3f800000;
                v7 = 0;
                v8 = 0x3f80000000000000;
                v9 = u128(0x3f800000, 0x0);
            } else {
                v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 == NULL) {
                    v6 = 0x3f800000;
                    v7 = 0;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v11->f0x10_8 != 6)) != 0) {
                    v6 = 0x3f800000;
                    v7 = 0;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v12 == 0xffff || v12 >= v11->f0x9a_16) {
                        v6 = 0x3f800000;
                        v7 = 0;
                        v8 = 0x3f80000000000000;
                        v9 = u128(0x3f800000, 0x0);
                    } else {
                        v13 = v11->f0x78_64 + ((uint32_t)v12 << 6);
                        v6 = *(uint128_t *)v13;
                        v7 = *(uint128_t *)(v13 + 48);
                        v8 = *(uint128_t *)(v13 + 16);
                        v9 = *(uint128_t *)(v13 + 32);
                    }
                }
            }
        }
        v14 = *(uint128_t *)a2;
        v15 = ((char *)(a2)) + 16;
        v16 = *(uint128_t *)v15;
        v17 = (uint32_t)v6;
        v18 = *(uint128_t *)v4;
        v19 = (uint32_t)v7;
        v20 = ((char *)(a2)) + 48;
        v21 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20);
        v22 = (uint32_t)v8;
        v23 = (uint32_t)v9;
        *(uint128_t *)a2 = v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        *(uint128_t *)v15 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)v4 = v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        *(uint128_t *)v20 = v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v21));
    }
    return;
}

void sub_1447c0320(struct s_1447c0320_0 *a1, struct class_1461ecb50 *a2, uint16_t a3)
{
    void *v1, *v20, *v23;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v15, v16, v17, v18, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint64_t v7, v12, v13, v19, v50;
    struct s_1447c0320_32 *v14;

    if (__builtin_expect(!!(a3 == 0xffff), 0)) {
        v1 = (void *)a1->f0x8_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5)));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = *(uint128_t *)(((char *)(v1)) + 80);
        v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 112), 4, 5, 6, 3);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        v12 = a1->f0x538_64 + ((uint32_t)a3 << 6);
        v13 = a1->f0x528_64 + ((uint32_t)*(uint16_u *)(v12 + 44) << 5);
        v14 = ((struct s_1447c0320_32 *)(*(ptr_u *)v13));
        if (*(uint16_u *)(v12 + 60) == 0xfffe) {
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        } else {
            v19 = *(uint64_u *)(*(uint64_u *)(v14->f0x8_64 + 32) + 120) + ((uint32_t)(uint16_t)(a3 - *(uint16_u *)(v13 + 20)) << 6);
            v15 = *(uint128_t *)v19;
            v16 = *(uint128_t *)(v19 + 16);
            v17 = *(uint128_t *)(v19 + 32);
            v18 = *(uint128_t *)(v19 + 48);
        }
        v20 = (void *)(v12 + 16);
        v21 = *(uint128_t *)v20;
        v22 = *(uint128_t *)v12;
        v23 = (void *)(v12 + 32);
        v24 = *(uint128_t *)v23;
        v25 = *(uint32_u *)(v12 + 36);
        v26 = *(uint32_u *)(v12 + 40);
        v27 = v_shuffle32x4(v22, v24, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v29 = *(uint32_u *)(v12 + 48);
        v30 = *(uint32_u *)v23;
        v31 = *(uint32_u *)(v12 + 52);
        v32 = *(uint32_u *)(v12 + 56);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v27, v28, 0, 4, 1, 5)))));
        v34 = *(uint32_u *)v12;
        v35 = *(uint32_u *)v20;
        v36 = *(uint32_u *)(v12 + 4);
        v37 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v15)));
        v38 = *(uint32_u *)(v12 + 20);
        v39 = *(uint32_u *)(v12 + 8);
        v40 = (uint32_t)v33;
        v41 = *(uint128_t *)(((char *)((void *)v14)) + 80);
        v42 = *(uint32_u *)(v12 + 24);
        v43 = v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18)));
        v44 = *(uint128_t *)(((char *)((void *)v14)) + 128);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        v49 = v_fround_rtz32x4(v_fmul32x4(v46, v48));
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v51, 0, 1, 2, 4);
        v53 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
        v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v59 = rcpps(v58);
        v60 = v_select32x4(v_fcmp_oeq32x4(v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
        v61 = v_fmul32x4(v60, v37);
        v62 = v_fmul32x4(v60, v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15))));
        v63 = v_fmul32x4(v60, v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v15))));
        v64 = (uint32_t)v61;
        v65 = (uint32_t)v62;
        v66 = (uint32_t)v63;
        v67 = (uint32_t)v43;
        v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
        v69 = v_fmuladd32x4(v68, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v52)));
        v70 = v_shuffle32x4(v69, v51, 0, 1, 2, 4);
        v71 = v_fround_rtz32x4(v_fmul32x4(v70, v48));
        v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        v8 = v_fmuladd32x4(v68, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v41)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v52), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v9;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v10;
    v73 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v74 = v_shuffle32x4(v_fsub32x4(v11, v73), v_sub16x8(v11, v73), 0, 1, 2, 7);
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
    return;
}

void sub_1447c07b0(struct s_1447c07b0_0 *a1, struct s_1447c07b0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1447c07b0_33 *v1;
    void *v2, *v9, *v20, *v25, *v32, *v57, *v99, *v100, *v104, *v131;
    uint64_t v3, v4, v6, v8, v21, v24, v28, v30, v31, v33, v37, v39, v41, v44, v45, v46, v47, v48, v53,
        v54, v56, v94, v96;
    struct s_1447c07b0_37 *v5, *v22;
    uint8_t v7, v12, v35, v101;
    struct s_1447c07b0_35 *v10, *v29, *v40;
    struct s_1447c07b0_41 *v11;
    struct s_1447c07b0_42 *v13;
    struct s_1447c07b0_43 *v14;
    uint16_t v15, v17, v19, v26, v36, v49, v97, v98;
    struct s_1447c07b0_44 *v16;
    struct s_1447c07b0_56 *v18;
    struct s_1447c07b0_38 *v23;
    struct s_1447c07b0_47 *v27;
    uint32_t v34, v38, v42, v43, v61;
    uint128_t v50, v51, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168;
    v256_t v52;
    struct s_140734840_0 *v55;
    struct s_1447c07b0_52 *v95;
    uint8_t local_228[12];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[176];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1447c07b0_33 *)a1->f0x8_64;
    *(ptr_u *)&local_198[152] = a3;
    if (__builtin_expect(!!((void *)v1 != a2), 1)) {
        if (a2->f0x38_64 == 0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1447c07b0_37 *)a2->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 0;
                goto L_b27;
            }
            *(uint64_u *)&local_198[168] = v3;
            *(ptr_u *)&local_198[160] = v1;
            v8 = v5->f0xa8_64;
            *(ptr_u *)&local_198[128] = v5;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v6 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v6 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                    v3 = *(uint64_u *)&local_198[168];
                    goto L_b7;
                }
                v6 = v6 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v3 = *(uint64_u *)&local_198[168];
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v3 = *(uint64_u *)&local_198[168];
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v20 = *(ptr_u *)(*(uint64_u *)&local_198[128] + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v6 = v19;
        } else {
            v6 = 0xffffffff;
        }
    L_b7:
        v22 = (struct s_1447c07b0_37 *)a2->f0x38_64;
        if (v22 == NULL) {
            v7 = 0;
        } else {
            v23 = (struct s_1447c07b0_38 *)v1->f0x38_64;
            if (v23 == NULL) {
                v7 = 0;
            } else {
                v7 = v22->f0xa8_64 == v23->f0xa8_64;
            }
        }
    L_b27:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v3 == 0), 1)) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
                    v28 = v27->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (__builtin_expect(!!(v36 == 0), 0)) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (__builtin_expect(!!(v41 != v39), 1)) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (v7 == 0) {
            return;
        }
    }
    v42 = a1->f0x30c_32;
    v43 = v42 & 0xff;
    if (v43 == 0) {
        v44 = 0;
        v45 = (uint64_t)local_228;
    } else {
        v46 = (uint32_t)(uint8_t)v42 << 6;
        __chkstk();
        v45 = (uint64_t)local_228 - v46;
        *(uint64_u *)&local_198[168] = v45;
        v47 = 0;
        v48 = v45;
        do {
            v49 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v47 << 3) + 784) + 474);
            if ((uint8_t)sub_1447ba490(a1, v49, ((struct s_14002cd70_0 *)(a2)), ((void *)(*(uint64_u *)&local_198[152]))) == 0) {
                *(v256_u *)(v48 + 32) = v256(0, 0, 0, 0);
                v50 = 0;
                v51 = 0;
            } else {
                sub_1447c0320(a1, ((struct class_1461ecb50 *)(local_198)), v49);
                v52 = *(v256_u *)local_198;
                *(v256_u *)(v48 + 32) = *(v256_u *)&local_198[32];
                v50 = trunc128_256(v52);
                v51 = extract128_256(v52, 128);
            }
            *(v256_u *)v48 = concat256_128(v51, v50);
            v47 = v47 + 1;
            v48 = v48 + 64;
        } while (v47 < a1->f0x30c_8);
        v44 = *(uint64_u *)&local_198[168];
    }
    *(uint64_u *)local_228 = v44;
    *(uint32_u *)&local_228[8] = v43;
    sub_1447bb7d0(a1, ((struct s_14001b020_1 *)(local_228)));
    v53 = sub_1452e7a80(((struct s_14002cd70_0 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a2))))));
    v54 = (v53 + 15) & 0xfffffffffffffff0;
    __chkstk();
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_198))->ctor(v45 - v54, v53);
    v55 = (struct s_140734840_0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(local_198, 80, 16);
    if (v55 != NULL) {
        sub_1453ab520(v55, ((struct s_14002cd70_0 *)(a2)), ((struct class_1461ecb50 *)(local_198)), 0);
    }
    *(ptr_u *)&local_198[144] = ((char *)((void *)a1)) + 768;
    v56 = VCALL(a2, 121)(a2);
    sub_140734840(v55, (uint8_t)v56);
    v57 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_198[160] = v55;
    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v57, 122))(a2, v55, 0)   == 0) {
        v58 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v59 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        *(uint128_t *)&local_198[64] = v_sub16x8(v58, v59);
        v60 = v_shuffle32x4(v_fsub32x4(v58, v59), *(uint128_u *)&local_198[64], 0, 1, 2, 7);
        v61 = a1->f0x414_32;
        *(uint64_u *)&local_198[168] = v61;
        if (v61 != 0) {
            v62 = *(uint128_t *)&a2->f0x50_32;
            v63 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v64 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v65 = a2->f0x78_32;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = a2->f0x64_32;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            *(uint64_u *)&local_198[168] = *(uint64_u *)&local_198[168] << 3;
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v60);
            v71 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
            v73 = v_fadd32x4(v72, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
            *(uint128_t *)&local_198[80] = v70;
            v74 = (uint32_t)v_fcmp_olt32x4(0, v73);
            v75 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v72), v73, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = rsqrtps(v75);
            v77 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
            v78 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v62, 2, 0, 5, 4);
            v79 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v64, 0, 5, 2, 3);
            v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 4);
            v81 = v_fsub32x4(v78, v80);
            v82 = v_fadd32x4(v78, v80);
            v83 = a2->f0x50_32;
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = v_shuffle32x4(v82, v81, 0, 5, 2, 3);
            v86 = v_shuffle32x4(v82, v81, 4, 1, 2, 3);
            v87 = (uint32_t)v77;
            v88 = v_select32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v_shuffle32x4(v81, v75, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v66) & v_fcmp_olt32x4(v68, v66), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v82, v81, 1, 0, 6, 6), v75, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v68), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v85, v85, 1, 2), v75, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 2, 5, 4), v75, 4, 1, 2, 3)))));
            v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
            v90 = v_shuffle32x4(v88, v88, 3, 3, 7, 7);
            v91 = (uint32_t)v88;
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            *(uint128_t *)&local_198[128] = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
            *(uint128_t *)&local_198[112] = v_shuffle32x4(v88, v88, 2, 2, 6, 6);
            *(uint128_t *)&local_198[96] = v89;
            v93 = v_shuffle32x4(v88, v88, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v94 = 0;
            do {
                v95 = ((struct s_1403e6060_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v94 + 1048)));
                v96 = a1->f0x538_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v95->f0x38d_8 << 3) + 784) + 474) << 6);
                v97 = *(uint16_u *)(v96 + 44);
                if (v97 != (uint16_t)sub_1407a07b0(((struct s_14002cd70_0 *)(a2)))) goto continue_b71;
                v98 = *(uint16_u *)(v96 + 60);
                if (*(uint64_u *)&local_198[152] != 0) {
                    if (!((*(uint32_u *)(*(uint64_u *)&local_198[152] + ((uint64_t)((uint32_t)v98 >> 5) << 2)) >> ((uint32_t)v98 & 0x1f)) & 1)) goto continue_b71;
                }
                v99 = *(ptr_u *)(*(uint64_u *)&local_198[160] + 32);
                v100 = ((char *)(v99)) + ((uint32_t)((uint64_t)v98 * 3) << 4);
                v101 = *(uint8_t *)(((char *)(v100)) + 30);
                if (v101 == 0) goto continue_b71;
                v102 = *(uint128_t *)v100;
                v103 = *(uint128_t *)(((char *)(v100)) + 16);
                v104 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_198[160] + 48) + ((uint64_t)(uint8_t)(v101 - 1) << 3));
                v105 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
                v106 = *(uint128_t *)(((char *)(v104)) + 336);
                v107 = *(uint128_t *)(((char *)(v104)) + 320);
                v108 = v_fneg32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7));
                v109 = v_fmuladd32x4(v108, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v105, v_shuffle32x4(v106, v106, 2, 0, 5, 7)));
                v110 = v_fadd32x4(v109, v109);
                v111 = *(uint32_u *)v100;
                v112 = *(uint32_u *)(((char *)(v100)) + 12);
                v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                v114 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
                v115 = v_shuffle32x4(v114, v107, 0, 5, 2, 7);
                v116 = *(uint32_u *)(((char *)(v100)) + 4);
                v117 = v_shuffle32x4(v114, v107, 4, 1, 2, 7);
                v118 = v_fadd32x4(v_fmuladd32x4(v113, v110, v_fadd32x4(v103, v106)), v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v105)));
                v119 = *(uint32_u *)(((char *)(v100)) + 8);
                v120 = *(uint128_t *)(((char *)(v104)) + 304);
                v121 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle64x2(v107, v114, 1, 2), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 3, 2, 5, 4), v_fmul32x4(v107, v113))));
                v122 = v_fmuladd32x4(v93, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
                v123 = v_fadd32x4(v122, v122);
                v124 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
                v125 = v_shuffle32x4(v124, v121, 4, 1, 2, 7);
                v126 = v_shuffle32x4(v124, v121, 0, 5, 2, 7);
                v127 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 0, 7, 6), *(uint128_u *)&local_198[112], v_fmuladd32x4(v_shuffle64x2(v121, v124, 1, 2), *(uint128_u *)&local_198[128], v_fmuladd32x4(v92, v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v90, v121))));
                v128 = *(uint128_t *)(((char *)(v104)) + 288);
                if (__builtin_expect(!!((uint16_t)(v103 >> 96) != 0xfffe), 1)) {
                    v129 = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v130 = v_shuffle32x4(v129, v128, 0, 5, 2, 7);
                    v131 = ((char *)(v99)) + ((uint32_t)((uint64_t)(uint16_t)(v103 >> 96) * 3) << 4);
                    v132 = *(uint128_t *)v131;
                    v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
                    v134 = v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7));
                    v135 = v_fmuladd32x4(v134, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v133, v_shuffle32x4(v120, v120, 2, 0, 5, 7)));
                    v136 = v_fadd32x4(v135, v135);
                    v137 = *(uint32_u *)(((char *)(v131)) + 8);
                    v138 = *(uint32_u *)(((char *)(v131)) + 12);
                    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                    v140 = *(uint32_u *)v131;
                    v141 = *(uint32_u *)(((char *)(v131)) + 4);
                    v142 = v_shuffle32x4(v129, v128, 4, 1, 2, 7);
                    v128 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v142, v142, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle64x2(v128, v129, 1, 2), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v130, v130, 3, 2, 5, 4), v_fmul32x4(v139, v128))));
                    v120 = v_fadd32x4(v_fmuladd32x4(v139, v136, v_fadd32x4(v120, *(uint128_u *)(((char *)(v131)) + 16))), v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133)));
                }
                v143 = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                v144 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
                v145 = v_shuffle32x4(v143, v128, 0, 5, 2, 7);
                v146 = v_shuffle32x4(v143, v128, 4, 1, 2, 7);
                v147 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 1, 0, 7, 6), *(uint128_u *)&local_198[112], v_fmuladd32x4(v_shuffle64x2(v128, v143, 1, 2), *(uint128_u *)&local_198[128], v_fmuladd32x4(v92, v_shuffle32x4(v145, v145, 3, 2, 5, 4), v_fmul32x4(v90, v128))));
                v148 = v_fadd32x4(v147, v147);
                v149 = v_shuffle32x4(v147, v147, 3, 3, 7, 7);
                v150 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
                v151 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
                v152 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                v153 = v_shuffle32x4(v148, v148, 2, 0, 5, 7);
                v154 = v_fmuladd32x4(v151, v148, v_fmul32x4(v149, v152));
                v155 = v_fmuladd32x4(v_fneg32x4(v149), v153, v_fmul32x4(v150, v148));
                v156 = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
                v157 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
                v158 = v_fmuladd32x4(v_fneg32x4(v153), v151, v_fneg32x4(v_fmuladd32x4(v150, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v159 = v_fadd32x4(v127, v127);
                v160 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                v161 = *(uint128_t *)&local_198[96];
                v162 = v_fmuladd32x4(v144, v159, v_fmul32x4(v156, v160));
                v163 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
                v164 = v_fmuladd32x4(v_fneg32x4(v156), v163, v_fmul32x4(v157, v159));
                v165 = v_fmuladd32x4(v_fneg32x4(v163), v144, v_fneg32x4(v_fmuladd32x4(v157, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v166 = *(uint128_t *)&local_198[80];
                v167 = v_fmuladd32x4(v93, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v161, v_shuffle32x4(v120, v120, 2, 0, 5, 7)));
                v168 = v_fadd32x4(v167, v167);
                *(uint128_t *)local_218 = v_shuffle32x4(v155, v_shuffle32x4(v158, v154, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[16] = v_shuffle32x4(v154, v_shuffle32x4(v155, v158, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[32] = v_shuffle32x4(v158, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[48] = v_fmuladd32x4(v93, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmuladd32x4(v161, v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_fmuladd32x4(v90, v168, v_fadd32x4(v166, v120))));
                *(uint128_t *)local_1d8 = v_shuffle32x4(v164, v_shuffle32x4(v165, v162, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v162, v_shuffle32x4(v164, v165, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v165, v_shuffle32x4(v162, v164, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v93, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmuladd32x4(v89, v_shuffle32x4(v123, v123, 2, 0, 5, 7), v_fmuladd32x4(v90, v123, v_fadd32x4(v70, v118))));
                sub_1455d0f90(v95, ((void *)(*(uint64_u *)&local_198[144])), local_218, local_1d8);
                v89 = v161;
                v70 = v166;
            continue_b71:
                v94 = v94 + 8;
            } while (*(uint64_u *)&local_198[168] != v94);
        }
    }
    sub_145322af0(((struct s_140233fd0_0 *)(*(uint64_u *)&local_198[144])));
    sub_1452e7a40(((struct class_1461ecb50 *)(local_198)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_198))->dtor();
    return;
}
