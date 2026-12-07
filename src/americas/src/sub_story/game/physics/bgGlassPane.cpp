#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140324520.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/system/system_1403246b0.h"
#include "americas/src/sub_story/game/system/system_1403246c0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140a04590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69400.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412808c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/script/script_1417935e0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/audio/audio_14321e200.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_143bb58a0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/peds/peds_144754be0.h"
#include "americas/src/sub_story/game/peds/peds_144992930.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb60.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb80.h"
#include "americas/src/sub_story/game/physics/physics_144a7e0d0.h"
#include "americas/src/sub_story/game/physics/physics_144b94c40.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/network/network_144d992e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14574f900.h"
#include "americas/src/sub_story/game/frontend/frontend_145f35a20.h"

void sub_144ba5180(struct s_144ba5180_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9;
    uint32_t v4;
    void *v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = a5;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 96));
    v6 = (void *)a1->f0x100_64;
    v7 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = (uint32_t)v5;
    local_78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    sub_144b983e0(v6, &local_58, &local_78);
    local_58 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_58, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_68 = *(uint128_t *)a4;
    sub_144b98440(a1, a2, ((struct s_140008a30_3 *)(&local_58)), ((uint64_t)(&local_68)), v4);
    return;
}

void sub_144ba5280(struct s_144ba5280_0 *a1)
{
    struct s_144ba5280_32 *v1;
    void *v2, *v3;

    if (a1->f0xe4_8 != 1) {
        return;
    }
    v1 = (struct s_144ba5280_32 *)a1->f0x100_64;
    if (v1 == NULL || v1->f0x58_16 == 0) {
        return;
    }
    v2 = (void *)sub_144ba5310(((struct s_144ba5310_0 *)(v1)), ((char *)((void *)a1)) + 316);
    v3 = (void *)a1->f0x2e8_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            VCALL(v2, 1)(v2);
            v3 = (void *)a1->f0x2e8_64;
        }
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
        a1->f0x2e8_64 = (uint64_t)v2;
    }
    a1->f0xe6_8 = v2 != NULL;
    a1->f0xe4_16 = 256;
    return;
}

void *sub_144ba5310(struct s_144ba5310_0 *a1, void *a2)
{
    int32_t v1, v2, v10, v16, v19, v22;
    uint64_t v3, v4, v27, v32, v33, v35;
    void *v5, *v26, *v31, *v34;
    uint32_t v6, v8, v9, v12, v13, v15, v18, v21, v29;
    uint8_t v7, v11, v14, v17, v20, v23;
    v256_t v24, v25;
    struct s_144ba5310_32 *v28;
    uint16_t v30;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint32_t local_2c4;
    uint8_t local_2c0[152];
    uint8_t local_228[156];
    uint8_t local_a0[96];

    if (__builtin_expect(!!(a1->f0x98_16 + (uint32_t)a1->f0x78_16 == 0), 1)) {
        return NULL;
    }
    sub_144ba5660(a1, &local_2c4, a2);
    v1 = local_2c4;
    v2 = *(uint32_u *)a2;
    if (((v2 < 1) | (v1 < 1)) != 0) {
        return NULL;
    }
    local_2d8 = sub_144f97130((uint64_t)(uint32_t)v2 << 1);
    v3 = (uint32_t)sub_144b96890() * v1 + 96;
    local_2d0 = v3;
    v4 = sub_144f97130(v3);
    local_2e8 = v4;
    *(uint64_u *)local_2c0 = v4;
    sub_140b69400(((struct s_140004850_16 *)(local_a0)));
    v5 = *(ptr_u *)&g_14a9583a0;
    v6 = *(uint32_u *)&g_14a9583c0;
    *(uint64_u *)&local_2c0[8] = 96;
    local_2e0 = (uint64_t)a2;
    v7 = *(uint8_t *)(((char *)(v5)) + 148);
    *(uint64_u *)&local_2c0[16] = v7;
    *(uint64_u *)&local_2c0[24] = v7;
    sub_140b692f0(local_a0, (uint8_t)(v6 >> 26), (uint8_t)(v6 >> 7) & 0x3f, 96, v7);
    v8 = v7 * (uint32_t)v1;
    v9 = *(uint32_u *)&g_14a9583c4;
    v10 = v8 + 96;
    *(uint64_u *)&local_2c0[32] = v10;
    v11 = *(uint8_t *)(((char *)(v5)) + 149);
    *(uint64_u *)&local_2c0[40] = v11;
    *(uint64_u *)&local_2c0[48] = v11;
    sub_140b692f0(local_a0, (uint8_t)(v9 >> 26), (uint8_t)(v9 >> 7) & 0x3f, (uint32_t)v10, v11);
    v12 = *(uint32_u *)&g_14a9583c8;
    v13 = v11 * (uint32_t)v1 + (uint64_t)v8 + 96;
    *(uint64_u *)&local_2c0[56] = (int32_t)v13;
    v14 = *(uint8_t *)(((char *)(v5)) + 150);
    *(uint64_u *)&local_2c0[64] = v14;
    *(uint64_u *)&local_2c0[72] = v14;
    sub_140b692f0(local_a0, (uint8_t)(v12 >> 26), (uint8_t)(v12 >> 7) & 0x3f, v13, v14);
    v15 = *(uint32_u *)&g_14a9583cc;
    local_2ec = v13;
    v16 = v14 * (uint32_t)v1 + v13;
    *(uint64_u *)&local_2c0[80] = v16;
    v17 = *(uint8_t *)(((char *)(v5)) + 151);
    *(uint64_u *)&local_2c0[88] = v17;
    *(uint64_u *)&local_2c0[96] = v17;
    sub_140b692f0(local_a0, (uint8_t)(v15 >> 26), (uint8_t)(v15 >> 7) & 0x3f, (uint32_t)v16, v17);
    v18 = *(uint32_u *)&g_14a9583d0;
    v19 = v17 * (uint32_t)v1 + v16;
    *(uint64_u *)&local_2c0[104] = v19;
    v20 = *(uint8_t *)(((char *)(v5)) + 152);
    *(uint64_u *)&local_2c0[112] = v20;
    *(uint64_u *)&local_2c0[120] = v20;
    sub_140b692f0(local_a0, (uint8_t)(v18 >> 26), (uint8_t)(v18 >> 7) & 0x3f, (uint32_t)v19, v20);
    v21 = *(uint32_u *)&g_14a9583d4;
    v22 = v20 * (uint32_t)v1 + v19;
    *(uint64_u *)&local_2c0[128] = v22;
    v23 = *(uint8_t *)(((char *)(v5)) + 153);
    *(uint64_u *)&local_2c0[136] = v23;
    *(uint64_u *)&local_2c0[144] = v23;
    sub_140b692f0(local_a0, (uint8_t)(v21 >> 26), (uint8_t)(v21 >> 7) & 0x3f, (uint32_t)v22, v23);
    v24 = *(v256_u *)local_a0;
    v25 = *(v256_u *)&local_a0[32];
    v26 = (void *)local_2e8;
    *(v256_u *)(((char *)(v26)) + 64) = *(v256_u *)&local_a0[64];
    *(v256_u *)(((char *)(v26)) + 32) = v25;
    *(v256_u *)v26 = v24;
    sub_144ba5740(((struct s_144ba5740_0 *)(local_228)), a1);
    v27 = local_2d8;
    sub_144ba57d0(((struct s_140221a80_32 *)(local_228)), local_2c0, v27);
    sub_144ba5800(((struct s_144ba5800_0 *)(local_228)));
    v28 = (struct s_144ba5310_32 *)sub_144b96630((uint32_t)v1, *(uint32_u *)local_2e0, v26, local_2d0, v27);
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    sub_144d9c130(((uint64_t)(v26)));
    if (v28 != NULL) {
        v29 = local_2ec;
        *(uint128_u *)(((char *)((void *)v28)) + 80) = *(uint128_t *)local_228;
        v28->f0x38_32 = *(uint32_u *)&local_2c0[8];
        v28->f0x3c_32 = *(uint32_u *)&local_2c0[32];
        v28->f0x44_32 = v16;
        v28->f0x40_32 = v29;
        v28->f0x48_32 = v19;
        v28->f0x4c_32 = v22;
    }
    v30 = *(uint16_u *)&local_228[154];
    if (v30 == 0) {
        return (void *)v28;
    }
    v31 = *(ptr_u *)&local_228[144];
    v32 = (uint32_t)v30 << 4;
    v33 = 0;
    do {
        v34 = ((char *)(v31)) + v33;
        if (*(uint16_u *)(((char *)(v34)) + 10) == 0) goto continue_b13;
        v35 = *(uint64_u *)v34;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b13:
        v33 = v33 + 16;
    } while (v32 != v33);
    if (v31 == NULL) {
        return (void *)v28;
    }
    sub_144d9c130(((uint64_t)(v31)));
    return (void *)v28;
}

void sub_144ba5660(struct s_144ba5660_0 *a1, void *a2, void *a3)
{
    uint16_t v1, v5, v7, v10;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v9, v11;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0x78_16;
    v2 = a1->f0x8_32;
    if (v1 != 0) {
        v3 = 44;
        v4 = 0;
        v5 = v1;
        do {
            v6 = a1->f0x70_64 + v3;
            if ((*(uint8_t *)v6 & 1) != 0) {
                sub_144ba7ed0(*(uint16_u *)(v6 - 20), *(uint8_t *)(v6 - 12), v2, a2, ((uint64_t)(a3)));
                v5 = a1->f0x78_16;
            }
            v4 = v4 + 1;
            v3 = v3 + 56;
        } while (v4 < v5);
    }
    v7 = a1->f0x98_16;
    if (v7 == 0) {
        return;
    }
    v8 = 56;
    v9 = 0;
    v10 = v7;
    do {
        v11 = a1->f0x90_64 + v8;
        if (*(float_u *)v11 >= 0.0f) {
            sub_144ba7f10(v2, *(uint16_u *)(v11 - 48), 0, a2, ((uint64_t)(a3)));
            v10 = a1->f0x98_16;
        }
        v9 = v9 + 1;
        v8 = v8 + 240;
    } while (v9 < v10);
    return;
}

struct s_144ba5740_0 *sub_144ba5740(struct s_144ba5740_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xc0_64 = (uint64_t)a2;
    sub_144e523e0(&local_18, 1);
    v1 = local_18;
    v2 = 4;
    do {
        v1 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(float_u *)(((char *)((void *)a1)) + (v2 << 2)) = (float)(int32_t)((uint32_t)v1 & 0x7fffff) * 1.1920929e-7f;
        v2 = v2 + 1;
    } while (v2 != 36);
    return a1;
}

void sub_144ba57d0(struct s_144ba57d0_0 *a1, void *a2, uint64_t a3)
{
    memcpy(((char *)((void *)a1)) + 208, a2, 152);
    a1->f0xc8_64 = a3;
    return;
}

void sub_144ba5800(struct s_144ba5800_0 *a1)
{
    struct s_144ba5800_32 *v1, *v24, *v118;
    void *v2, *v10, *v17, *v27, *v29, *v30, *v31, *v33, *v37, *v38, *v39, *v44, *v46, *v48, *v52, *v53,
        *v70, *v75, *v76, *v77, *v78, *v83, *v84, *v86, *v87, *v92, *v94, *v97, *v113, *v117, *v119, *v143,
        *v151;
    uint16_t v3, v6, v7, v13, v18, v32, v47, v74, v145, v149;
    uint32_t v4, v5, v12, v41, v42, v68, v88, v89, v135, v137;
    uint64_t v8, v9, v11, v14, v15, v16, v19, v20, v21, v23, v25, v26, v28, v34, v35, v36, v40, v43, v45,
        v51, v71, v72, v73, v79, v80, v81, v82, v85, v90, v91, v93, v112, v114, v115, v116, v133, v139,
        v140, v141, v142, v144, v146, v147, v148, v150;
    struct s_144ba5800_33 *v22;
    uint128_t v49, v50, v54, v55, v56, v57, v58, v59, v60, v61, v95, v96, v98, v99, v100, v101, v102,
        v103, v104, v105, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v134;
    float v62, v63, v64, v65, v66, v67, v106, v107, v108, v109, v110, v111;
    uint8_t v69;
    int32_t v132, v136;
    struct s_144ba5800_34 *v138;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x168_64 = 0;
    v1 = (struct s_144ba5800_32 *)a1->f0xc0_64;
    v2 = (void *)a1->f0x90_64;
    v3 = a1->f0x9a_16;
    v4 = v1->f0x0_32;
    v5 = v1->f0x4_32;
    v7 = v1->f0x78_16;
    v6 = v1->f0x98_16;
    local_138 = (uint64_t)v1;
    if (v3 != 0) {
        v8 = (uint32_t)v3 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v2)) + v9;
            if (*(uint16_u *)(((char *)(v10)) + 10) == 0) goto continue_b5;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b5:
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    v12 = v7 + (uint32_t)v6;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = v12 << 4;
        v15 = sub_144d9c140(8, v14);
        v16 = 0;
        do {
            v17 = (void *)(v15 + v16);
            if (v17 != NULL) {
                *(uint64_u *)v17 = 0;
                *(uint32_u *)(((char *)(v17)) + 8) = 0;
            }
            v16 = v16 + 16;
        } while (v14 != v16);
        v18 = a1->f0x9a_16;
        if (v18 != 0) {
            v19 = (uint32_t)v18 << 4;
            v20 = 0;
            do {
                if (*(uint16_u *)(v20 + 10) == 0) goto continue_b18;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b18:
                v20 = v20 + 16;
            } while (v19 != v20);
        }
        a1->f0x9a_16 = v12;
        a1->f0x90_64 = v15;
        v13 = v12;
    }
    v22 = (struct s_144ba5800_33 *)local_138;
    a1->f0x98_16 = v13;
    if (v22->f0x78_16 == 0) {
        v23 = 0;
    } else {
        v24 = (struct s_144ba5800_32 *)a1->f0xc0_64;
        v25 = 0;
        do {
            v26 = v25 * 56;
            v27 = (void *)v22->f0x70_64;
            v28 = sub_1404e8550(*(uint16_u *)(((char *)(v27)) + v26 + 24));
            v29 = (void *)a1->f0x90_64;
            local_128 = v25;
            v30 = ((char *)(v29)) + (v25 << 4);
            v31 = ((char *)(v30)) + 10;
            if (__builtin_expect(!!((uint32_t)v28 > *(uint16_u *)v31), 1)) {
                local_130 = v26;
                v32 = *(uint16_u *)(((char *)(v30)) + 8);
                v33 = *(ptr_u *)v30;
                v34 = sub_144d9c140(4, (uint32_t)v28 * 40);
                if (v32 != 0) {
                    v35 = (uint64_t)((uint32_t)v32 << 3) * 5;
                    v36 = 0;
                    do {
                        v37 = (void *)(v34 + v36);
                        if (v37 != NULL) {
                            v38 = ((char *)(v33)) + v36;
                            *(uint64_u *)v37 = *(uint64_u *)v38;
                            *(uint64_u *)(((char *)(v37)) + 8) = *(uint64_u *)(((char *)(v38)) + 8);
                            *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v38)) + 16);
                            *(uint64_u *)(((char *)(v37)) + 24) = *(uint64_u *)(((char *)(v38)) + 24);
                            *(uint64_u *)(((char *)(v37)) + 32) = *(uint64_u *)(((char *)(v38)) + 32);
                        }
                        v36 = v36 + 40;
                    } while (v35 != v36);
                }
                if (v33 != NULL) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                v25 = local_128;
                v26 = local_130;
                *(uint16_u *)v31 = v28;
                *(uint64_u *)v30 = v34;
                v28 = (uint32_t)v28;
            }
            *(uint16_u *)(((char *)(v30)) + 8) = v28;
            v39 = ((char *)(v27)) + v26;
            a1->f0x170_32 = (uint32_t)v25 * 17;
            v40 = sub_1404e8550(*(uint16_u *)(((char *)(v39)) + 24));
            if ((uint32_t)v40 == 0) goto continue_b41;
            v41 = v40 - 1;
            v42 = (uint32_t)v40 - 2;
            v43 = 0;
            do {
                v44 = *(ptr_u *)(((char *)(v39)) + 16);
                v45 = v41;
                v46 = (void *)v24->f0x80_64;
                v47 = *(uint16_u *)(((char *)(v44)) + (v45 << 1));
                v48 = ((char *)(v46)) + ((uint64_t)v47 << 3);
                if ((*(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + 160) + ((uint64_t)((uint32_t)v47 >> 5) << 2)) >> ((uint32_t)v47 & 0x1f)) & 1) {
                    v49 = *(uint32_u *)(((char *)(v48)) + 4);
                    v50 = *(uint32_u *)v48;
                    v51 = *(uint16_u *)(((char *)(v44)) + ((uint64_t)v42 << 1));
                    v52 = ((char *)(v46)) + ((uint64_t)*(uint16_u *)(((char *)(v44)) + (v43 << 1)) << 3);
                    v53 = ((char *)(v46)) + (v51 << 3);
                    v54 = v_fsub32x4(v_shuffle32x4(v49, (uint128_t)*(uint32_u *)(((char *)(v53)) + 4), 0, 4, 2, 3), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v52)) + 4), v49, 0, 4, 2, 3));
                    v55 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v52, v50, 0, 4, 2, 3), v_shuffle32x4(v50, (uint128_t)*(uint32_u *)v53, 0, 4, 2, 3));
                    v56 = v_fmuladd32x4(v55, v55, v_fmul32x4(v54, v54));
                    v57 = rsqrtps(v56);
                    v58 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v56);
                    v59 = v_fmul32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v57), v_fmuladd32x4(v57, v_fmul32x4(v56, v57), u128(0xc0400000c0400000, 0xc0400000c0400000)));
                    v60 = v_select32x4(v58, v_fmul32x4(v59, v54), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v61 = v58 & v_fmul32x4(v59, v55);
                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                    v64 = f32_fma(v63, v63, v62 * v62);
                    v65 = as_f32(rsqrtss(as_u32(v64)));
                    v66 = -0.5f * v65 * f32_fma(v65, v64 * v65, -3.0f);
                    if (v64 > 1e-12f) {
                        v67 = v66 * v63;
                    } else {
                        v67 = 0.0f;
                    }
                    v68 = v_select32x4(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < v64), 0, 32), insert128(0xbf000000, as_u32(v66 * v62), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v69 = 1;
                } else {
                    v67 = 0.0f;
                    v68 = 0;
                    v69 = 0;
                }
                v70 = (void *)(v45 * 40 + *(uint64_u *)v30);
                *(float_u *)&local_120[4] = v67;
                *(uint32_u *)local_120 = v68;
                *(uint8_t *)(((char *)(v70)) + 32) = v69;
                sub_144ba6230(a1, ((struct s_144ba6230_1 *)(v70)), v48, local_120, v4, v5);
                v71 = v43 + 1;
                v41 = v43;
                v42 = v45;
                v43 = v71;
            } while ((uint32_t)v40 != v43);
        continue_b41:
            v22 = (struct s_144ba5800_33 *)local_138;
            v25 = local_128 + 1;
        } while (v25 < v22->f0x78_16);
        v23 = (uint32_t)v25;
    }
    if (v22->f0x98_16 != 0) {
        v72 = 0;
        do {
            v73 = v22->f0x90_64 + v72 * 240;
            if (0.0f > *(float_u *)(v73 + 56)) goto continue_b68;
            v74 = *(uint16_u *)(v73 + 8);
            v75 = (void *)a1->f0x90_64;
            local_128 = v72;
            v76 = ((char *)(v75)) + (v23 << 4);
            v77 = ((char *)(v76)) + 10;
            if (*(uint16_u *)v77 < v74) {
                v78 = *(ptr_u *)v76;
                local_130 = *(uint16_u *)(((char *)(v76)) + 8);
                v79 = sub_144d9c140(4, ((uint64_t)v74 << 3) + ((uint64_t)v74 << 5));
                v80 = local_130;
                if (v80 != 0) {
                    v81 = (uint64_t)((uint32_t)v80 << 3) * 5;
                    v82 = 0;
                    do {
                        v83 = (void *)(v79 + v82);
                        if (v83 != NULL) {
                            v84 = ((char *)(v78)) + v82;
                            *(uint64_u *)v83 = *(uint64_u *)v84;
                            *(uint64_u *)(((char *)(v83)) + 8) = *(uint64_u *)(((char *)(v84)) + 8);
                            *(uint64_u *)(((char *)(v83)) + 16) = *(uint64_u *)(((char *)(v84)) + 16);
                            *(uint64_u *)(((char *)(v83)) + 24) = *(uint64_u *)(((char *)(v84)) + 24);
                            *(uint64_u *)(((char *)(v83)) + 32) = *(uint64_u *)(((char *)(v84)) + 32);
                        }
                        v82 = v82 + 40;
                    } while (v81 != v82);
                }
                if (v78 != NULL) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
                *(uint16_u *)v77 = v74;
                *(uint64_u *)v76 = v79;
                v72 = local_128;
            }
            *(uint16_u *)(((char *)(v76)) + 8) = v74;
            if (v74 == 0) {
                a1->f0x170_32 = (uint32_t)(v72 * 9) * 3 + (uint32_t)v72 + (uint32_t)v72;
            } else {
                v85 = (uint64_t)v74 << 3;
                local_130 = v23;
                v86 = (void *)sub_144d9c140(4, v85);
                v87 = *(ptr_u *)v73;
                v88 = (uint32_t)v74 - 2;
                v89 = (uint64_t)v74 - 1;
                v90 = 0;
                do {
                    v91 = v89;
                    v92 = ((char *)(v87)) + (v90 << 3);
                    v93 = v91 << 3;
                    v94 = ((char *)(v87)) + v93;
                    v95 = *(uint32_u *)(((char *)(v94)) + 4);
                    v96 = *(uint32_u *)v94;
                    v97 = ((char *)(v87)) + ((uint64_t)v88 << 3);
                    v98 = v_fsub32x4(v_shuffle32x4(v95, (uint128_t)*(uint32_u *)(((char *)(v97)) + 4), 0, 4, 2, 3), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v92)) + 4), v95, 0, 4, 2, 3));
                    v99 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v92, v96, 0, 4, 2, 3), v_shuffle32x4(v96, (uint128_t)*(uint32_u *)v97, 0, 4, 2, 3));
                    v100 = v_fmuladd32x4(v99, v99, v_fmul32x4(v98, v98));
                    v101 = rsqrtps(v100);
                    v102 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v100);
                    v103 = v_fmul32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v101), v_fmuladd32x4(v101, v_fmul32x4(v100, v101), u128(0xc0400000c0400000, 0xc0400000c0400000)));
                    v104 = v_select32x4(v102, v_fmul32x4(v103, v98), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v105 = v102 & v_fmul32x4(v103, v99);
                    v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                    v108 = f32_fma(v107, v107, v106 * v106);
                    v109 = as_f32(rsqrtss(as_u32(v108)));
                    v110 = -0.5f * v109 * f32_fma(v109, v108 * v109, -3.0f);
                    if (v108 > 1e-12f) {
                        v111 = v110 * v107;
                    } else {
                        v111 = 0.0f;
                    }
                    v112 = v90 + 1;
                    v113 = ((char *)(v86)) + v93;
                    *(uint32_u *)v113 = v_select32x4(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < v108), 0, 32), insert128(0xbf000000, as_u32(v110 * v106), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(float_u *)(((char *)(v113)) + 4) = v111;
                    v88 = v91;
                    v89 = v90;
                    v90 = v112;
                } while (v74 != v90);
                a1->f0x170_32 = (uint32_t)(v72 * 9) * 3 + (uint32_t)v72 + (uint32_t)v72;
                v114 = v85 + ((uint64_t)v74 << 5);
                v115 = 0;
                v116 = 0;
                do {
                    v117 = (void *)(*(uint64_u *)v76 + v116);
                    sub_144ba6230(a1, ((struct s_144ba6230_1 *)(v117)), ((void *)(*(uint64_u *)v73 + v115)), ((char *)(v86)) + v115, v4, v5);
                    *(uint8_t *)(((char *)(v117)) + 32) = 1;
                    v116 = v116 + 40;
                    v115 = v115 + 8;
                } while (v114 != v116);
                v23 = local_130;
                v72 = local_128;
                if (v86 == NULL) {
                    v22 = (struct s_144ba5800_33 *)local_138;
                    goto continue_b68;
                }
                sub_144d9c130(((uint64_t)(v86)));
            }
            v22 = (struct s_144ba5800_33 *)local_138;
        continue_b68:
            v72 = v72 + 1;
            v23 = v23 + 1;
        } while (v72 < v22->f0x98_16);
    }
    v118 = (struct s_144ba5800_32 *)a1->f0xc0_64;
    v119 = ((char *)((void *)v118)) + 48;
    v120 = *(uint128_t *)v119;
    v121 = *(uint128_t *)(((char *)((void *)v118)) + 64);
    v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_shuffle32x4(v121, v121, 2, 0, 5, 7)));
    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v126 = rsqrtps(v125);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fcmp_olt32x4(0, v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
    v127 = *(uint128_t *)v119;
    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = rsqrtps(v130);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v127), 0x3f800000, 0, 1, 2, 4);
    v132 = v118->f0x8_32;
    a1->f0x0_32 = 0;
    if (v132 < 3) {
        v133 = 0;
        v134 = 0;
    } else {
        v134 = v118->f0xc_32;
        sub_144ba62b0(a1, 0, v134);
        v133 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_144ba62b0(a1, v133, v134);
    sub_144ba65f0(a1, v132 > 2);
    v135 = a1->f0x16c_32;
    a1->f0x4_32 = v135;
    v136 = *(uint32_u *)(a1->f0xc0_64 + 8);
    a1->f0x8_32 = v135;
    if (v136 < 2) {
        v137 = 0;
        a1->f0xc_32 = v137;
        return;
    }
    v138 = (struct s_144ba5800_34 *)local_138;
    if (v138->f0x78_16 == 0) {
        v139 = 0;
    } else {
        v140 = 44;
        v141 = 0;
        v139 = 0;
        do {
            v142 = v138->f0x70_64 + v140;
            if ((*(uint8_t *)v142 & 1) == 0) goto continue_b79;
            v143 = (void *)(a1->f0x90_64 + v141);
            if (*(uint16_u *)(((char *)(v143)) + 8) == 0) goto continue_b79;
            v144 = sub_1404e8550(*(uint16_u *)(v142 - 20));
            local_f8 = 0;
            sub_144ba6830(a1, v143, (uint32_t)v144, &local_f8, 0);
            if (*(uint8_t *)(v142 - 12) == 0) {
                v138 = (struct s_144ba5800_34 *)local_138;
            } else {
                local_108 = 0;
                sub_144ba6f20(a1, (uint32_t)v139, a1->f0x90_64 + v141, (uint32_t)v144, ((uint64_t)(&local_108)));
                v138 = (struct s_144ba5800_34 *)local_138;
            }
        continue_b79:
            v139 = v139 + 1;
            v140 = v140 + 56;
            v141 = v141 + 16;
        } while (v139 < v138->f0x78_16);
    }
    v145 = v138->f0x98_16;
    if (v145 == 0) {
        v137 = a1->f0x16c_32 - a1->f0x8_32;
        a1->f0xc_32 = v137;
        return;
    }
    v146 = 56;
    v147 = 0;
    v148 = v139 << 4;
    v149 = v145;
    do {
        v150 = v138->f0x90_64 + v146;
        if (__builtin_expect(!!(!(0.0f > *(float_u *)v150)), 0)) {
            local_118 = *(uint128_t *)(v150 - 40);
            v151 = (void *)(a1->f0x90_64 + v148);
            sub_144ba6830(a1, v151, *(uint16_u *)(((char *)(v151)) + 8), &local_118, (uint8_t)(v147 + 1));
            v149 = *(uint16_u *)(local_138 + 152);
        }
        v147 = v147 + 1;
        v138 = (struct s_144ba5800_34 *)local_138;
        v146 = v146 + 240;
        v148 = v148 + 16;
    } while (v147 < v149);
    v137 = a1->f0x16c_32 - a1->f0x8_32;
    a1->f0xc_32 = v137;
    return;
}

void sub_144ba6230(struct s_144ba6230_0 *a1, struct s_144ba6230_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5;
    uint32_t v3;
    uint128_t v6, v8;
    uint64_t v7;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a1->f0x170_32;
    v4 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 & 0x1f) << 2) + 16);
    a1->f0x170_32 = v3 + 2;
    v5 = v4 * v2;
    v6 = (uint128_t)as_u32(f32_fma(*(float_u *)(((char *)((void *)a1)) + ((uint64_t)((v3 + 1) & 0x1f) << 2) + 16), v1, v5));
    v7 = v_fmuladd32x4((uint128_t)*(uint64_u *)a4, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), (uint128_t)*(uint64_u *)a3);
    a2->f0x8_64 = v7;
    v8 = v_fmuladd32x4((uint128_t)*(uint64_u *)a4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), (uint128_t)*(uint64_u *)a3);
    a2->f0x0_64 = v8;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = insert128(v8, v7, 64, 64);
    a2->f0x24_32 = 0;
    return;
}

void sub_144ba62b0(struct s_144ba62b0_0 *a1, uint8_t a2, float a3)
{
    uint128_t v1, v3, v4, v9;
    uint32_t v2, v15, v19, v20, v23;
    struct s_144ba62b0_32 *v5;
    uint16_t v6, v13, v16, v27, v31, v34;
    void *v7, *v12, *v22, *v25;
    uint64_t v8, v10, v11, v14, v17, v18, v21, v28, v30, v33;
    struct s_144ba62b0_33 *v24;
    uint32_t v26;
    int64_t v29, v32;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    if (a2 == 0) {
        v2 = 0xffff00ff;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = 0xff0000ff;
        v3 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    }
    v5 = (struct s_144ba62b0_32 *)a1->f0xc0_64;
    v6 = v5->f0x88_16;
    local_d0 = v6;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(2, (uint64_t)v6 << 1);
        v5 = (struct s_144ba62b0_32 *)a1->f0xc0_64;
    }
    if (__builtin_expect(!!(v5->f0x78_16 == 0), 0)) {
        if (__builtin_expect(!!(((v7 == NULL) | (local_d0 == 0)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v7))); return;
        }
        return;
    }
    v8 = a2;
    local_c8 = 2 - v8;
    local_c0 = v8 + 1;
    local_e0 = (uint64_t)v5;
    v9 = (uint128_t)as_u32(a3 * 0.5f);
    v10 = 0;
    do {
        v11 = v5->f0x70_64 + v10 * 56;
        if (*(uint16_u *)(v11 + 8) < 3) goto continue_b21;
        v12 = (void *)(v11 + 24);
        v13 = *(uint16_u *)v12;
        local_d8 = v10;
        v14 = (v10 << 4) + a1->f0x90_64;
        v15 = (uint32_t)sub_1404e8550(v13);
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v16 = v13;
        } else {
            v17 = 0;
            v18 = 0;
            do {
                *(uint16_u *)(((char *)(v7)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(v11 + 16) + (v17 << 1)) << 1)) = a1->f0x168_16;
                v19 = *(uint32_u *)(v11 + 40);
                if (v19 == -1) {
                    v20 = 0;
                } else {
                    v20 = *(uint8_t *)(*(uint64_u *)(a1->f0xc0_64 + 80) + (uint64_t)v19 * 48 + 46);
                }
                v21 = *(uint64_u *)v14;
                local_98 = v3;
                local_a8 = v1;
                local_b8 = v_fmul32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
                v22 = (void *)(v21 + v18);
                v23 = (uint16_t)(f32_to_i32_trunc(0.5f + (float)(int32_t)((v20 & 3) | 4)) << 8) | (v2 & 0xff00ff);
                sub_144ba7e40(a1, ((struct s_140005030_32 *)(v22)), &local_b8, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(((char *)(v22)) + 16)), v23);
                v17 = v17 + 1;
                v2 = v23;
                v18 = v18 + 40;
            } while (v15 != v17);
            v16 = *(uint16_u *)v12;
            v2 = v23;
        }
        if (__builtin_expect(!!(v16 >= 3), 1)) {
            v24 = ((struct s_14006eb50_1 *)(*(ptr_u *)(v11 + 16)));
            v25 = (void *)a1->f0xc8_64;
            v26 = a1->f0x16c_32;
            v27 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)v24->f0x0_16 << 1));
            v28 = 2;
            v29 = (uint64_t)((uint32_t)local_c0 + v26) << 32;
            v30 = v26;
            v31 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)v24->f0x2_16 << 1));
            v32 = (uint64_t)((uint32_t)local_c8 + v26) << 32;
            do {
                v33 = v28 + 1;
                v34 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)*(uint16_u *)(((char *)((void *)v24)) + (v28 << 1)) << 1));
                *(uint16_u *)(((char *)(v25)) + (v30 << 1)) = v27;
                v30 = v30 + 3;
                *(uint16_u *)(((char *)(v25)) + (v29 >> 31)) = v31;
                *(uint16_u *)(((char *)(v25)) + (v32 >> 31)) = v34;
                v28 = v33;
                v29 = v29 + 12884901888;
                v31 = v34;
                v32 = v32 + 12884901888;
            } while (v16 != v28);
            a1->f0x16c_32 = v30;
        }
        v5 = (struct s_144ba62b0_32 *)local_e0;
        v10 = local_d8;
    continue_b21:
        v10 = v10 + 1;
    } while (v10 < v5->f0x78_16);
    if (((v7 == NULL) | (local_d0 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}

void sub_144ba65f0(struct s_144ba65f0_0 *a1, uint8_t a2)
{
    struct s_144ba65f0_32 *v1;
    uint16_t v2, v9, v14;
    uint32_t v3, v16;
    void *v4, *v5, *v10, *v11, *v15, *v17;
    uint64_t v6, v7, v8, v12, v13;
    uint128_t v18;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144ba65f0_32 *)a1->f0xc0_64;
    v2 = v1->f0x98_16;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x78_16;
    v4 = ((char *)((void *)a1)) + 176;
    v5 = ((char *)((void *)a1)) + 160;
    local_e0 = (uint64_t)v4;
    v6 = v3 << 4;
    if (a2 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = v2;
        for (;;) {
            v10 = (void *)(v1->f0x90_64 + v7);
            if (__builtin_expect(!!(!(0.0f > *(float_u *)(((char *)(v10)) + 56))), 0)) {
                v11 = (void *)(a1->f0x90_64 + v6);
                local_d8 = *(uint128_t *)v5;
                local_c8 = *(uint128_t *)local_e0;
                sub_144ba7c30(a1, ((struct s_144ba7c30_1 *)(v10)), v11, &local_d8, ((uint64_t)(&local_c8)), (uint32_t)v8, 0, 0);
                v9 = v1->f0x98_16;
            }
            v8 = v8 + 1;
            if (v8 >= v9) {
                return;
            }
            v7 = v7 + 240;
            v6 = v6 + 16;
        }
    }
    v12 = 0;
    v13 = 0;
    v14 = v2;
    do {
        v15 = (void *)(v1->f0x90_64 + v12);
        if (__builtin_expect(!!(!(0.0f > *(float_u *)(((char *)(v15)) + 56))), 0)) {
            v16 = *(uint32_u *)(a1->f0xc0_64 + 12);
            v17 = (void *)(a1->f0x90_64 + v6);
            local_88 = *(uint128_t *)local_e0;
            local_98 = *(uint128_t *)v5;
            sub_144ba7c30(a1, ((struct s_144ba7c30_1 *)(v15)), v17, &local_98, ((uint64_t)(&local_88)), (uint32_t)v13, 0, v16);
            v18 = *(uint128_t *)v4;
            local_a8 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
            local_b8 = *(uint128_u *)v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144ba7c30(a1, ((struct s_144ba7c30_1 *)(v15)), v17, &local_b8, ((uint64_t)(&local_a8)), (uint32_t)v13, 1, v16);
            v14 = v1->f0x98_16;
        }
        v13 = v13 + 1;
        v12 = v12 + 240;
        v6 = v6 + 16;
    } while (v13 < v14);
    return;
}

void sub_144ba6830(struct s_144ba6830_0 *a1, void *a2, int32_t a3, void *a4, uint32_t a5)
{
    struct s_144ba6830_32 *v1, *v28;
    struct s_144ba6830_33 *v2;
    uint128_t v3, v6, v9, v10, v15, v17, v22, v23, v27, v29, v30, v31, v32, v33, v36, v37, v40, v41, v42,
        v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint32_t v4, v7, v8, v11, v12, v18, v19, v20, v43, v64, v67, v68, v69, v72, v75, v76, v77;
    float v5, v26;
    uint8_t v13;
    bool v14;
    void *v16, *v34, *v35, *v38, *v39, *v62, *v70, *v78;
    int64_t v21, v24, v25, v46, v63, v65, v66, v73, v74;
    int32_t v61;
    uint16_t v71, v79, v80, v81;
    uint8_t local_2d8[32];
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[48];
    uint128_t local_238;
    uint128_t local_228;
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
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_144ba6830_32 *)a1->f0xc0_64;
    *(ptr_u *)&local_2b8[32] = a2;
    v2 = ((struct s_14007c4d0_32 *)(*(ptr_u *)a2));
    v3 = *(uint128_t *)a4;
    v4 = a1->f0x168_32;
    *(ptr_u *)&local_2b8[40] = a4;
    v5 = v1->f0xc_f32;
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v7 = v2->f0x0_32;
    v8 = v2->f0x4_32;
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v10 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v11 = v2->f0x8_32;
    v12 = v2->f0xc_32;
    v13 = v1->f0x10_8;
    v14 = v1->f0x8_32 == 3;
    v15 = (uint128_t)as_u32(v5 * 0.5f);
    v16 = ((char *)((void *)a1)) + 160;
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v16);
    sub_144ba78a0(local_2b8, v2, (uint32_t)a3);
    if (a3 < 1) {
        return;
    }
    v18 = *(uint32_u *)local_2b8;
    v19 = *(uint32_u *)&local_2b8[4];
    v20 = a5;
    *(uint32_u *)&local_2d8[12] = v4;
    *(uint32_u *)&local_2d8[8] = a3;
    *(uint128_t *)&local_268[16] = v17;
    v21 = -(uint64_t)(uint32_t)a3;
    *(uint64_u *)&local_2d8[24] = (uint32_t)v14 | 2;
    *(uint64_u *)&local_2b8[24] = v21;
    *(uint32_u *)&local_2d8[20] = (v20 << 24) | v13;
    v22 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v9), v3));
    *(uint128_t *)&local_268[32] = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), v_fneg32x4(v_fsub32x4(v3, v9)))));
    *(float_u *)&local_2d8[16] = 1.0f / v5;
    v23 = v_fadd32x4(v22, v17);
    v24 = 1;
    v25 = 24;
    v26 = 0.0f;
    v27 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v_fsub32x4(v9, v3)));
    for (;;) {
        v28 = (struct s_144ba6830_32 *)a1->f0xc0_64;
        v29 = v_fadd32x4(v22, *(uint128_u *)&local_268[32]);
        v30 = v_fsub32x4(v22, v17);
        v31 = *(uint128_t *)(((char *)((void *)v28)) + 32);
        v32 = *(uint128_t *)(((char *)((void *)v28)) + 48);
        v33 = *(uint128_t *)(((char *)((void *)v28)) + 64);
        v34 = *(ptr_u *)*(uint64_u *)&local_2b8[32];
        v35 = ((char *)(v34)) + (v21 + v24 == 0 ? 0 : v24) * 40;
        v36 = *(uint32_u *)v35;
        v37 = *(uint32_u *)(((char *)(v35)) + 4);
        v38 = ((char *)(v34)) + v25;
        v39 = ((char *)(v38)) - 8;
        v40 = *(uint128_t *)*(uint64_u *)&local_2b8[40];
        v41 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v22 = v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v31), v40));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = ((uint32_t)*(uint8_t *)(((char *)(v38)) + 8) << 10) | *(uint32_u *)&local_2d8[20] | 0x800;
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        *(uint128_t *)local_2b8 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
        *(float_u *)local_2d8 = v26 * *(float_u *)&local_2d8[16];
        v46 = *(uint64_u *)(((char *)(v35)) + 8);
        v47 = *(uint64_u *)(((char *)(v38)) - 16);
        v48 = (uint32_t)v46;
        v49 = v_fadd32x4(v22, v17);
        v50 = *(uint128_t *)v16;
        local_168 = v49;
        local_158 = v23;
        local_178 = v27;
        v51 = v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 1, 1, 5, 5), v_fmuladd32x4(v32, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fsub32x4(v31, v40)));
        local_188 = v50;
        sub_144ba78f0(local_268, &local_158, &local_168, &local_178, ((uint64_t)(local_2b8)), ((uint64_t)(&local_188)));
        v52 = *(uint128_t *)local_268;
        local_1a8 = v50;
        local_198 = v52;
        sub_144ba7a40(local_f8, &local_198, &local_1a8);
        v53 = *(uint128_t *)local_268;
        *(uint32_u *)&local_2d8[4] = 0;
        local_108 = v53;
        local_1b8 = v23;
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(a1, &local_1b8, &local_108, local_f8, local_2d8, v39, v43);
        v54 = *(uint128_t *)v16;
        local_1d8 = v51;
        local_1c8 = v30;
        local_1e8 = v27;
        local_1f8 = v54;
        sub_144ba78f0(&local_278, &local_1c8, &local_1d8, &local_1e8, ((uint64_t)(local_2b8)), ((uint64_t)(&local_1f8)));
        v55 = local_278;
        local_218 = v54;
        local_208 = v55;
        sub_144ba7a40(&local_288, &local_208, &local_218);
        if (__builtin_expect(!!(*(uint32_u *)(a1->f0xc0_64 + 8) == 3), 0)) {
            v56 = local_288;
            *(uint32_u *)&local_2d8[4] = 0x3e4ccccd;
            local_128 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_118 = v_shuffle32x4(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 0, 1, 2, 7);
            local_228 = v27;
            ((void (*)(FD_ANYARGS))sub_144ba7ad0)(a1, &local_228, &local_128, &local_118, local_2d8, v38, v43);
        }
        v57 = v_fsub32x4((uint128_t)v46, v47);
        v58 = local_288;
        v59 = local_278;
        *(uint32_u *)&local_2d8[4] = 0x3f4ccccd;
        v60 = v_fmul32x4(v57, v57);
        local_138 = v58;
        local_148 = v59;
        local_238 = v30;
        v26 = v26 + f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))));
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(a1, &local_238, &local_148, &local_138, local_2d8, v39, v43);
        v21 = *(uint64_u *)&local_2b8[24];
        if (v21 + v24 != 0) {
            v23 = v49;
            v24 = v24 + 1;
            v17 = *(uint128_t *)&local_268[16];
            v25 = v25 + 40;
            v27 = v51;
        } else {
            break;
        }
    }
    v61 = a1->f0x168_32;
    v62 = (void *)a1->f0xc8_64;
    v63 = (int32_t)a1->f0x16c_32;
    if (*(uint32_u *)(a1->f0xc0_64 + 8) != 3) {
        v64 = *(uint32_u *)&local_2d8[12];
        v65 = *(uint64_u *)&local_2d8[24];
        v66 = v64;
        v67 = *(uint32_u *)&local_2d8[8];
        for (;;) {
            v68 = v65 + v66;
            v69 = (uint16_t)v68 < v61 ? v68 : v64;
            v70 = ((char *)(v62)) + (v63 << 1);
            *(uint16_u *)v70 = v69;
            v71 = v66 + 1;
            *(uint16_u *)(((char *)(v70)) + 2) = v71;
            *(uint16_u *)(((char *)(v70)) + 4) = v66;
            *(uint16_u *)(((char *)(v70)) + 6) = v69 + 1;
            *(uint16_u *)(((char *)(v70)) + 8) = v71;
            *(uint16_u *)(((char *)(v70)) + 10) = v69;
            v63 = v63 + 6;
            if (v67 == 1) {
                a1->f0x16c_32 = v63;
                return;
            }
            v66 = v68;
            v67 = v67 - 1;
        }
    }
    v72 = *(uint32_u *)&local_2d8[12];
    v73 = *(uint64_u *)&local_2d8[24];
    v74 = v72;
    v75 = *(uint32_u *)&local_2d8[8];
    do {
        v76 = v73 + v74;
        v77 = (uint16_t)v76 < v61 ? v76 : v72;
        v78 = ((char *)(v62)) + (v63 << 1);
        *(uint16_u *)v78 = v77;
        v79 = v74 + 1;
        *(uint16_u *)(((char *)(v78)) + 2) = v79;
        *(uint16_u *)(((char *)(v78)) + 4) = v74;
        v80 = v77 + 1;
        *(uint16_u *)(((char *)(v78)) + 6) = v80;
        *(uint16_u *)(((char *)(v78)) + 8) = v79;
        *(uint16_u *)(((char *)(v78)) + 10) = v77;
        *(uint16_u *)(((char *)(v78)) + 12) = v80;
        v81 = (uint32_t)v74 + 2;
        *(uint16_u *)(((char *)(v78)) + 14) = v81;
        *(uint16_u *)(((char *)(v78)) + 16) = v79;
        *(uint16_u *)(((char *)(v78)) + 18) = v77 + 2;
        *(uint16_u *)(((char *)(v78)) + 20) = v81;
        *(uint16_u *)(((char *)(v78)) + 22) = v80;
        v63 = v63 + 12;
        v74 = v76;
        v75 = v75 - 1;
    } while (v75 != 0);
    a1->f0x16c_32 = v63;
    return;
}

void sub_144ba6f20(struct s_144ba6f20_0 *a1, uint32_t a2, uint64_t a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v11, v16, v18, v19, v24, v26, v37, v38, v42, v85, v89;
    struct s_144ba6f20_32 *v3;
    void *v4, *v8, *v9, *v12, *v20, *v30, *v33, *v36, *v44, *v49, *v54;
    uint32_t v5, v14, v15, v17, v23, v29, v31, v34, v43, v75, v86, v88, v92;
    float v6;
    uint128_t v7, v39, v40, v41, v45, v46, v47, v48, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v80, v81,
        v82, v83, v84;
    int16_t v10, v21, v22, v25, v27, v28, v90, v91, v93;
    struct s_144ba6f20_33 *v13;
    struct s_144ba6f20_34 *v32;
    struct s_144ba6f20_35 *v35;
    struct s_144ba6f20_36 *v79;
    int32_t v87;
    uint64_t local_378;
    uint16_t local_36a;
    uint64_t local_368;
    uint32_t local_360;
    uint32_t local_35c;
    uint64_t local_358;
    uint8_t local_350[8];
    uint8_t local_348[16];
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[56];
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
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
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)&local_318[24] = a3;
    v1 = (uint32_t)a4;
    v2 = a5;
    local_2e0 = 0;
    v3 = (struct s_144ba6f20_32 *)a1->f0xc0_64;
    *(uint64_u *)&local_318[16] = v2;
    v4 = (void *)v3->f0x70_64;
    v5 = v3->f0x10_8;
    v6 = v3->f0xc_f32 * 0.5f;
    local_358 = a1->f0x168_32;
    local_378 = (uint64_t)a1;
    local_360 = v5;
    v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 160));
    v8 = ((char *)(v4)) + (uint64_t)a2 * 56;
    v9 = ((char *)(v8)) + 8;
    v10 = *(uint16_u *)v9;
    if (v10 == 0) {
        v11 = 0;
        v12 = NULL;
    } else {
        v12 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = v10;
    }
    *(uint64_u *)local_350 = v1;
    if (a4 < 1) {
        v13 = (struct s_144ba6f20_33 *)local_378;
        v14 = 0;
    } else {
        *(uint64_u *)&local_318[32] = (uint32_t)(a4 - 1);
        v15 = *(uint16_u *)v9;
        v13 = (struct s_144ba6f20_33 *)local_378;
        *(uint64_u *)&local_318[40] = v1;
        v16 = 0;
        v14 = 0;
        v17 = v15;
        do {
            v18 = v16 + 1;
            *(uint64_u *)&local_318[48] = v18;
            v19 = v18 != v1 ? v18 : 0;
            if ((uint16_t)v15 == 0) {
                v15 = 0;
            } else {
                v20 = *(ptr_u *)(((char *)(v8)) + 16);
                v21 = *(uint16_u *)(((char *)(v20)) + (v16 << 1));
                v22 = *(uint16_u *)(((char *)(v20)) + (v19 << 1));
                v23 = *(uint64_u *)&local_318[32];
                local_368 = v16;
                local_35c = v23 + (uint32_t)v16;
                local_36a = v22;
                v24 = 0;
                v25 = v22;
                do {
                    v26 = *(uint64_u *)(v13->f0xc0_64 + 96) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v8 + (v24 << 2)) << 3);
                    if (*(uint16_u *)(v26 + 6) != 0xfffe) goto continue_b23;
                    v27 = *(uint16_u *)v26;
                    v28 = *(uint16_u *)(v26 + 2);
                    if (v27 != v21 || v28 != v25) {
                        if (v28 != v21 || v27 != v25) goto continue_b23;
                        v29 = (int32_t)local_35c % *(int32_u *)local_350;
                        if (v14 != (uint32_t)v11) {
                            *(uint32_u *)(((char *)(v12)) + ((uint64_t)v14 << 2)) = v29;
                            v17 = *(uint16_u *)v9;
                            v14 = v14 + 1;
                            goto continue_b23;
                        }
                        v11 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        v30 = (void *)sub_144d9c140(4, v11 << 2);
                        if (v14 != 0) {
                            memcpy(v30, v12, (uint64_t)v14 << 2);
                        }
                    } else {
                        if (v14 != (uint32_t)v11) {
                            v31 = local_368;
                            *(uint32_u *)(((char *)(v12)) + ((uint64_t)v14 << 2)) = v31;
                            v17 = *(uint16_u *)v9;
                            v14 = v14 + 1;
                            goto continue_b23;
                        }
                        v11 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        v30 = (void *)sub_144d9c140(4, v11 << 2);
                        if (v14 != 0) {
                            memcpy(v30, v12, (uint64_t)v14 << 2);
                        }
                        v29 = local_368;
                    }
                    v25 = local_36a;
                    if (v12 == NULL) {
                        v13 = (struct s_144ba6f20_33 *)local_378;
                        *(uint32_u *)(((char *)(v30)) + ((uint64_t)v14 << 2)) = v29;
                        v17 = *(uint16_u *)v9;
                        v14 = v14 + 1;
                        v12 = v30;
                    } else {
                        sub_144d9c130(((uint64_t)(v12)));
                        v13 = (struct s_144ba6f20_33 *)local_378;
                        *(uint32_u *)(((char *)(v30)) + ((uint64_t)v14 << 2)) = v29;
                        v17 = *(uint16_u *)v9;
                        v14 = v14 + 1;
                        v12 = v30;
                    }
                continue_b23:
                    v24 = v24 + 1;
                } while (v24 < (uint16_t)v17);
                v15 = v17;
            }
            v1 = *(uint64_u *)&local_318[40];
            v16 = *(uint64_u *)&local_318[48];
        } while (v16 != v1);
    }
    local_368 = (uint64_t)v12;
    v32 = (struct s_144ba6f20_34 *)v13->f0xc0_64;
    v33 = *(ptr_u *)&local_318[24];
    v34 = *(uint64_u *)local_350;
    sub_144ba78a0(local_348, ((void *)(*(uint64_u *)v33)), v34);
    v35 = (struct s_144ba6f20_35 *)local_378;
    v36 = *(ptr_u *)&local_318[16];
    if (v14 == 0) {
        v37 = local_368;
        if (v37 == 0) {
            return;
        }
        sub_144d9c130(v37); return;
    }
    v38 = (uint64_t)v14 << 2;
    v39 = *(uint32_u *)local_348;
    v40 = *(uint32_u *)&local_348[4];
    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)v32)) + 64), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v32)) + 48), v_fneg32x4(v_fsub32x4(*(uint128_t *)v36, *(uint128_u *)(((char *)((void *)v32)) + 32))))));
    v42 = 0;
    do {
        v43 = *(uint32_u *)(local_368 + v42);
        v44 = *(ptr_u *)v33;
        v45 = *(uint128_t *)(((char *)((void *)v32)) + 32);
        v46 = *(uint128_t *)(((char *)((void *)v32)) + 48);
        v47 = *(uint128_t *)v36;
        v48 = *(uint128_t *)(((char *)((void *)v32)) + 64);
        v49 = ((char *)(v44)) + (uint64_t)v43 * 40;
        v50 = *(uint32_u *)v49;
        v51 = *(uint32_u *)(((char *)(v49)) + 8);
        v52 = *(uint32_u *)(((char *)(v49)) + 4);
        v53 = *(uint32_u *)(((char *)(v49)) + 12);
        v54 = ((char *)(v44)) + (uint64_t)(uint32_t)((int32_t)(v43 + 1) % (int32_t)v34) * 40;
        v55 = *(uint32_u *)(((char *)(v54)) + 8);
        v56 = *(uint32_u *)(((char *)(v54)) + 4);
        v57 = v_fsub32x4(v45, v47);
        v58 = *(uint32_u *)(((char *)(v54)) + 12);
        v59 = v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v45), v47));
        v60 = v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v57));
        v61 = *(uint32_u *)v54;
        v62 = v_fadd32x4(v59, v7);
        v63 = v_fsub32x4(v59, v7);
        v64 = v_fadd32x4(v41, v59);
        v65 = v_fmuladd32x4(v48, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v57));
        v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v67 = v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v57));
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = v_fadd32x4(v67, v7);
        v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        *(uint128_t *)local_348 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v64);
        v72 = *(uint128_t *)(((char *)((void *)v35)) + 160);
        local_1c8 = v69;
        local_1b8 = v62;
        local_1d8 = v60;
        local_1e8 = v72;
        sub_144ba78f0(local_318, &local_1b8, &local_1c8, &local_1d8, ((uint64_t)(local_348)), ((uint64_t)(&local_1e8)));
        v73 = *(uint128_t *)local_318;
        local_208 = v72;
        local_1f8 = v73;
        sub_144ba7a40(&local_2d8, &local_1f8, &local_208);
        v74 = *(uint128_t *)local_318;
        local_f8 = local_2d8;
        local_108 = v74;
        local_218 = v62;
        v75 = local_360;
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(local_378, &local_218, &local_108, &local_f8, &local_2e0, &local_2e0, v75);
        v76 = *(uint128_t *)local_318;
        local_118 = local_2d8;
        local_128 = v76;
        local_228 = v69;
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(local_378, &local_228, &local_128, &local_118, &local_2e0, &local_2e0, v75);
        v77 = *(uint128_t *)(local_378 + 160);
        local_248 = v65;
        local_238 = v63;
        local_258 = v60;
        local_268 = v77;
        sub_144ba78f0(&local_328, &local_238, &local_248, &local_258, ((uint64_t)(local_348)), ((uint64_t)(&local_268)));
        v78 = local_328;
        local_288 = v77;
        local_278 = v78;
        sub_144ba7a40(&local_338, &local_278, &local_288);
        v79 = (struct s_144ba6f20_36 *)local_378;
        if (*(uint32_u *)(v79->f0xc0_64 + 8) == 3) {
            v80 = local_338;
            v81 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
            v82 = v_shuffle32x4(v80 ^ u128(0x8000000080000000, 0x8000000080000000), v80, 0, 1, 2, 7);
            local_148 = v81;
            local_138 = v82;
            local_298 = v60;
            ((void (*)(FD_ANYARGS))sub_144ba7ad0)(v79, &local_298, &local_148, &local_138, &local_2e0, &local_2e0, v75);
            local_158 = v82;
            local_168 = v81;
            local_2a8 = v65;
            ((void (*)(FD_ANYARGS))sub_144ba7ad0)(local_378, &local_2a8, &local_168, &local_158, &local_2e0, &local_2e0, v75);
            v79 = (struct s_144ba6f20_36 *)local_378;
        }
        v83 = local_328;
        local_178 = local_338;
        local_188 = v83;
        local_2b8 = v63;
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(v79, &local_2b8, &local_188, &local_178, &local_2e0, &local_2e0, v75);
        v84 = local_328;
        local_198 = local_338;
        local_1a8 = v84;
        local_2c8 = v_fsub32x4(v67, v7);
        ((void (*)(FD_ANYARGS))sub_144ba7ad0)(local_378, &local_2c8, &local_1a8, &local_198, &local_2e0, &local_2e0, v75);
        v85 = local_358;
        v35 = (struct s_144ba6f20_35 *)local_378;
        v86 = v85 + 1;
        v87 = v35->f0x16c_32;
        v88 = (int32_t)v35->f0x168_32 <= (uint16_t)v86 ? (uint32_t)v85 : v86;
        v89 = v35->f0xc8_64 + ((int64_t)v87 << 1);
        *(uint16_u *)v89 = v88;
        v90 = v85 + 2;
        *(uint16_u *)(v89 + 2) = v90;
        *(uint16_u *)(v89 + 4) = v85;
        v91 = v88 + 2;
        *(uint16_u *)(v89 + 6) = v91;
        *(uint16_u *)(v89 + 8) = v90;
        v35->f0x16c_32 = v87 + 6;
        *(uint16_u *)(v89 + 10) = v88;
        v32 = (struct s_144ba6f20_34 *)v35->f0xc0_64;
        if (v32->f0x8_32 != 3) {
            v92 = 4;
        } else {
            *(uint16_u *)(v89 + 12) = v91;
            v93 = v85 + 4;
            *(uint16_u *)(v89 + 14) = v93;
            *(uint16_u *)(v89 + 16) = v90;
            *(uint16_u *)(v89 + 18) = v88 + 4;
            *(uint16_u *)(v89 + 20) = v93;
            v35->f0x16c_32 = v87 + 12;
            *(uint16_u *)(v89 + 22) = v91;
            v92 = 6;
        }
        v42 = v42 + 4;
        local_358 = v92 + (uint32_t)v85;
    } while (v38 != v42);
    v37 = local_368;
    if (v37 == 0) {
        return;
    }
    sub_144d9c130(v37); return;
}

void sub_144ba78a0(void *a1, void *a2, int32_t a3)
{
    uint128_t v1, v6;
    uint64_t v2, v3, v4, v5;

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a3;
        v3 = (v2 << 3) + (v2 << 5);
        v4 = 0;
        v1 = 0;
        do {
            v5 = v4 + 40;
            v1 = v_fadd32x4((uint128_t)*(uint64_u *)(((char *)(a2)) + v4), v1);
            v4 = v5;
        } while (v3 != v4);
    }
    v6 = (uint128_t)as_u32(1.0f / (float)a3);
    *(uint64_u *)a1 = v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return;
}

void sub_144ba78f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a4, v3);
    v5 = v_fsub32x4(*(uint128_t *)a3, v3);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v12 = *(uint128_t *)v1;
            if ((v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = u128(0x3f80000000000000, 0x3f800000);
            } else {
                v13 = u128(0x3f8000003f800000, 0x0);
            }
            v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            *(uint128_t *)a1 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
            return;
        }
        v11 = *(uint128_t *)v2;
    }
    *(uint128_t *)a1 = v11;
    return;
}

void sub_144ba7a40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v4)), 0x3f800000, 0, 1, 2, 4);
    return;
}

void sub_144ba7ad0(struct s_144ba7ad0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t local_38;
    uint8_t stack_arg_2[8];

    v1 = (void *)a6;
    v2 = (void *)a5;
    local_38 = *(uint128_t *)a2;
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0xe8_64 + (a1->f0xd0_64 + a1->f0xd8_64))), &local_38, a1->f0xe0_64);
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0x100_64 + (a1->f0xd0_64 + a1->f0xf0_64))), a3, a1->f0xf8_64);
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0x160_64 + (a1->f0xd0_64 + a1->f0x150_64))), a4, a1->f0x158_64);
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0x130_64 + (a1->f0xd0_64 + a1->f0x120_64))), v2, a1->f0x128_64);
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0x148_64 + (a1->f0xd0_64 + a1->f0x138_64))), v1, a1->f0x140_64);
    memcpy(((void *)((int32_t)a1->f0x168_32 * a1->f0x118_64 + (a1->f0xd0_64 + a1->f0x108_64))), stack_arg_2, a1->f0x110_64);
    a1->f0x168_32 = a1->f0x168_32 + 1;
    return;
}

void sub_144ba7c30(struct s_144ba7c30_0 *a1, struct s_144ba7c30_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v5, v9, v13, v14, v19;
    uint16_t v2;
    int32_t v3, v4, v8;
    uint128_t v6, v10;
    float v7;
    uint64_t v11, v12, v18, v20, v21, v23, v24;
    void *v15, *v17, *v22, *v25;
    uint8_t v16;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a6;
    v2 = a2->f0x8_16;
    v3 = v1 + 1;
    v5 = a7 != 0 ? (uint32_t)255 : 0xff00ff;
    v4 = v3 > -1 ? (uint32_t)v3 : v1 + 256;
    if (v2 == 0) {
        return;
    }
    v6 = *(uint128_t *)a4;
    v7 = as_f32(a8) * 0.5f;
    v8 = v1 + (uint64_t)-((uint32_t)v4 & 0xffffff00) + 1;
    v9 = ((~(v8 >> 31) & v8) << 24) | v5;
    local_a0 = a1->f0x168_16;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)((void *)a2)) + 16)));
    v11 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v12 = 0;
    do {
        v13 = a2->f0x30_32;
        if (v13 == -1) {
            v14 = 0;
        } else {
            v14 = *(uint8_t *)(*(uint64_u *)(a1->f0xc0_64 + 80) + (uint64_t)v13 * 48 + 46);
        }
        v15 = (void *)(*(uint64_u *)a3 + v12);
        local_88 = *(uint128_t *)a4;
        local_78 = *(uint128_t *)a5;
        local_98 = v10;
        sub_144ba7e40(a1, ((struct s_140005030_32 *)(v15)), &local_98, &local_88, ((uint64_t)(&local_78)), ((uint64_t)(((char *)(v15)) + 16)), (uint16_t)(f32_to_i32_trunc((float)(int32_t)((v14 & 3) | 4) + 0.5f) << 8) | v9);
        v12 = v12 + 40;
    } while (v11 != v12);
    v16 = a7;
    if (v2 < 3) {
        return;
    }
    v17 = (void *)a1->f0xc8_64;
    v18 = (int32_t)a1->f0x16c_32;
    v19 = (uint32_t)v2 - 2;
    if (v16 == 0) {
        v20 = local_a0;
        v21 = (uint32_t)(v20 + 2);
        for (;;) {
            v22 = ((char *)(v17)) + (v18 << 1);
            *(uint16_u *)v22 = v20;
            *(uint16_u *)(((char *)(v22)) + 2) = v21 - 1;
            *(uint16_u *)(((char *)(v22)) + 4) = v21;
            v18 = v18 + 3;
            if (v19 == 1) {
                a1->f0x16c_32 = v18;
                return;
            }
            v21 = (uint32_t)v21 + 1;
            v19 = v19 - 1;
        }
    }
    v23 = local_a0;
    v24 = (uint32_t)(v23 + 2);
    do {
        v25 = ((char *)(v17)) + (v18 << 1);
        *(uint16_u *)v25 = v23;
        *(uint16_u *)(((char *)(v25)) + 2) = v24;
        *(uint16_u *)(((char *)(v25)) + 4) = v24 - 1;
        v18 = v18 + 3;
        v24 = (uint32_t)v24 + 1;
        v19 = v19 - 1;
    } while (v19 != 0);
    a1->f0x16c_32 = v18;
    return;
}

void sub_144ba7e40(struct s_144ba7e40_0 *a1, struct s_144ba7e40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v2 = a7;
    v1 = a6;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    v3 = (void *)a1->f0xc0_64;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    local_38 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + 64), v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(v3)) + 48), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + 32)), *(uint128_u *)a3));
    ((void (*)(FD_ANYARGS))sub_144ba7ad0)(a1, &local_38, &local_28, &local_18, a2, v1, v2);
    return;
}

void sub_144ba7ed0(uint16_t a1, uint8_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = sub_1404e8550(a1);
    v2 = sub_14083e670(a2);
    sub_144ba7f10(a3, (uint32_t)v1, (uint32_t)v2, a4, a5); return;
}

void sub_144ba7f10(int32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11;
    bool v4;

    v1 = (void *)a5;
    v2 = a2 * 3;
    v3 = v2 - 6;
    *(uint32_u *)a4 = *(uint32_u *)a4 + (uint32_t)a2;
    *(uint32_u *)v1 = *(uint32_u *)v1 + v3;
    v4 = a1 == 2;
    if (a1 < 2) {
        return;
    }
    if (!v4) {
        *(uint32_u *)a4 = *(uint32_u *)a4 + (uint32_t)a2;
        *(uint32_u *)v1 = *(uint32_u *)v1 + v3;
    }
    v5 = a3 << 2;
    *(uint32_u *)a4 = *(uint32_u *)a4 + v5;
    v6 = (uint32_t)a3 * 6;
    v7 = *(uint32_u *)v1 + v6;
    *(uint32_u *)v1 = v7;
    if (a1 != 2) {
        *(uint32_u *)a4 = *(uint32_u *)a4 + v5;
        v8 = v6 + *(uint32_u *)v1;
        *(uint32_u *)v1 = v8;
        if (a1 != 3) {
            return;
        }
        if ((int32_t)a2 < 1) {
            v9 = 12;
            v10 = v8;
            *(uint32_u *)v1 = v9 * (uint32_t)a2 + v10;
            return;
        }
        v11 = (uint32_t)v2 + 3;
        v9 = 12;
    } else {
        if ((int32_t)a2 < 1) {
            v9 = 6;
            v10 = v7;
            *(uint32_u *)v1 = v9 * (uint32_t)a2 + v10;
            return;
        }
        v11 = (a2 << 1) + 2;
        v9 = 6;
    }
    *(uint32_u *)a4 = *(uint32_u *)a4 + v11;
    v10 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v9 * (uint32_t)a2 + v10;
    return;
}

int32_t sub_144ba7fa0(uint16_t a1)
{
    return (uint32_t)a1 - 2;
}

void sub_144ba7fb0(uint64_t a1)
{
    sub_144ea3f00(&g_14a958478, ((void *)(a1))); return;
}

void *sub_144ba7fc0(struct class_14666f4b0 *a1)
{
    return ((char *)((void *)a1)) + 272;
}

float sub_144ba7fd0(struct s_144ba7fd0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v14;
    void *v5;
    float v9, v15, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v5 = (void *)a1->f0x100_64;
    sub_144b98200(v5, local_68);
    v6 = *(uint32_u *)local_68;
    v7 = *(uint32_u *)&local_68[4];
    v8 = *(uint32_u *)&local_68[8];
    v9 = (float)*(int32_u *)&g_14a958420;
    v10 = *(uint128_t *)(((char *)(v5)) + 48);
    local_88 = *(uint128_t *)(((char *)(v5)) + 64);
    local_78 = v10;
    v11 = sub_144b98270(&local_78, &local_88);
    v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4)))), *(uint128_u *)&g_14a958410);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    return as_f32((uint32_t)v11) * v9 / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) * *(float_u *)&g_14a958424);
}

void sub_144ba8100(struct s_144ba8100_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a1->f0x100_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 48);
    v3 = *(uint128_t *)(((char *)(v1)) + 64);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = (uint32_t)v9;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2)));
    return;
}

void sub_144ba81a0(struct s_144ba81a0_0 *a1, uint128_t a2)
{
    struct s_144ba81a0_32 *v1;

    v1 = (struct s_144ba81a0_32 *)a1->f0x100_64;
    if (v1 == NULL || a1->f0xf0_64 == 0 || v1->f0x58_16 == 0) {
        return;
    }
    sub_144b98db0(a1);
    sub_144ba8200(a1, a2); return;
}

void sub_144ba8200(struct s_144ba8200_0 *a1, float a2)
{
    struct s_144ba8200_32 *v1, *v16;
    void *v2, *v15, *v24, *v28, *v30, *v31, *v33, *v34, *v35, *v38, *v40, *v46, *v74;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v41, v42, v43, v44, v45,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v69, v70, v71, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v101, v102, v103, v104, v105, v106, v108;
    uint8_t v19, v26, v100;
    uint64_t v20, v21, v22, v23, v25, v36, v39, v75, v99;
    struct s_144ba88d0_2 *v27, *v37, *v76;
    float v29, v32, v68, v72, v73, v88, v89, v107;
    uint8_t local_17a;
    uint8_t local_179[33];
    uint8_t local_158[112];

    v1 = (struct s_144ba8200_32 *)a1->f0x100_64;
    v2 = ((char *)((void *)a1)) + 48;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v1->f0xc_32;
    v12 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v6)), u128(0x3f000000, 0x0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
    v13 = v_fsub32x4(v5, v12);
    v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v4, v3), v5), v12);
    sub_144ba8100(a1, v2);
    v15 = (void *)a1->f0x110_64;
    *(uint64_u *)v15 = 0x3f800000;
    *(uint64_u *)(((char *)(v15)) + 8) = 0;
    *(uint64_u *)(((char *)(v15)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v15)) + 24) = 0;
    *(uint64_u *)(((char *)(v15)) + 32) = 0;
    *(uint64_u *)(((char *)(v15)) + 40) = 0x3f800000;
    v16 = (struct s_144ba8200_32 *)a1->f0x100_64;
    if (v16->f0x98_16 == 0) {
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v19 = 0;
    } else {
        v20 = a1->f0xf0_64;
        *(uint128_t *)&local_158[80] = v14;
        *(uint128_t *)&local_158[96] = v13;
        *(ptr_u *)&local_179[1] = v16;
        *(uint64_u *)&local_158[72] = v20;
        *(uint32_u *)&local_179[13] = (v20 & 0xffffffffffffff00) | 1;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = v2;
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v25 = 10;
        v26 = 0;
        for (;;) {
            v27 = (struct s_144ba88d0_2 *)(v16->f0x90_64 + v21);
            v28 = ((char *)((void *)v27)) + 56;
            v29 = *(float_u *)v28;
            v30 = *(ptr_u *)*(uint64_u *)&local_158[72];
            v31 = ((char *)(v30)) + v22;
            v32 = v29 - a2;
            local_17a = !(0.0f > v29);
            *(float_u *)v28 = v32;
            if (!(0.0f > v32)) {
                v33 = ((char *)(v30)) + (v23 << 3);
                v34 = *(ptr_u *)v33;
                if (v34 != NULL) {
                    v35 = *(ptr_u *)v34;
                    *(ptr_u *)&local_179[17] = v31;
                    *(ptr_u *)&local_179[25] = v27;
                    v36 = VTCALL(v35, 12)(v34, v24, v27, v31);
                    v37 = ((struct s_140060340_1 *)(*(ptr_u *)&local_179[25]));
                    if ((uint8_t)v36 != 0) {
                        sub_144ba8920(a1, local_158, ((struct s_144ba8920_2 *)(v37)), ((void *)(*(uint64_u *)v33)), a2, ((uint64_t)(local_179)));
                        if (*(uint8_t *)local_179 == 0) {
                            v38 = (void *)a1->f0x110_64;
                            v39 = (uint32_t)v23;
                            v40 = *(ptr_u *)&local_179[17];
                            sub_144ba88d0(v38, v39, v37, v40);
                            v16 = ((struct s_144b98080_0 *)(*(ptr_u *)&local_179[1]));
                            *(uint32_u *)&local_179[13] = 0;
                            goto continue_b10;
                        }
                        v41 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                        v42 = *(uint128_t *)v2;
                        v43 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        v44 = *(uint32_u *)&local_158[36];
                        v45 = *(uint32_u *)&local_158[40];
                        v46 = *(ptr_u *)&local_179[17];
                        v47 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
                        v48 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
                        v49 = a1->f0x68_32;
                        v50 = v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v51 = a1->f0x60_32;
                        v52 = a1->f0x64_32;
                        v53 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
                        v54 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
                        v55 = *(uint32_u *)&local_158[24];
                        v56 = *(uint32_u *)local_158;
                        v57 = *(uint32_u *)&local_158[4];
                        v58 = *(uint32_u *)&local_158[8];
                        v59 = *(uint32_u *)&local_158[16];
                        v60 = v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                        v61 = *(uint32_u *)&local_158[20];
                        v62 = *(uint32_u *)&local_158[32];
                        v63 = v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
                        v64 = *(uint32_u *)&local_158[48];
                        v65 = *(uint32_u *)&local_158[52];
                        v66 = v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                        v67 = *(uint32_u *)&local_158[56];
                        *(uint128_t *)local_158 = v60;
                        *(uint128_t *)&local_158[16] = v63;
                        v68 = *(float_u *)&g_14a958428;
                        *(uint128_t *)&local_158[32] = v66;
                        v69 = v_fmuladd32x4(v50, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))))));
                        *(uint128_t *)&local_158[48] = v69;
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                        if (!(v72 > v68)) {
                            v73 = *(float_u *)v28;
                        } else {
                            v73 = (v68 - v72) / *(float_u *)&g_14a95842c + 1.0f;
                            if (__builtin_expect(!!(0.0f >= v73), 1)) {
                                v74 = (void *)a1->f0x110_64;
                                v75 = (uint32_t)v23;
                                v76 = ((struct s_140060340_1 *)(*(ptr_u *)&local_179[25]));
                                sub_144ba88d0(v74, v75, v76, v46);
                                v16 = ((struct s_144b98080_0 *)(*(ptr_u *)&local_179[1]));
                                *(uint32_u *)&local_179[13] = 0;
                                goto continue_b10;
                            }
                        }
                        v77 = a1->f0x70_32;
                        v78 = a1->f0x74_32;
                        v79 = a1->f0x78_32;
                        v80 = a1->f0x88_32;
                        v81 = a1->f0x98_32;
                        v82 = a1->f0x80_32;
                        v83 = v_fmuladd32x4(v66, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v60)));
                        v84 = a1->f0x84_32;
                        v85 = a1->f0x90_32;
                        v86 = v_fmuladd32x4(v66, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v60)));
                        v87 = a1->f0x94_32;
                        v88 = 0.5f * *(float_u *)(a1->f0x100_64 + 12);
                        v89 = *(float_u *)&g_14a958440;
                        v90 = v_fmuladd32x4(v66, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v60)));
                        if (v89 > v73) {
                            v91 = (uint128_t)as_u32(v73 / v89);
                            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                            v86 = v_fmul32x4(v92, v86);
                            v83 = v_fmul32x4(v92, v83);
                            v90 = v_fmul32x4(v92, v90);
                        }
                        v93 = *(uint32_u *)(((char *)((void *)v27)) + 44);
                        v16 = ((struct s_144b98080_0 *)(*(ptr_u *)&local_179[1]));
                        v94 = v_fmuladd32x4(v66, 0, v_fmuladd32x4(v63, 0, v_fmuladd32x4(v60, 0, v69)));
                        v95 = *(uint32_u *)(((char *)((void *)v27)) + 40);
                        v96 = v_shuffle32x4(v86, v94, 0, 4, 1, 5);
                        v97 = v_fmuladd32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0), v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v98 = v_shuffle32x4(v83, v90, 0, 4, 1, 5);
                        v99 = a1->f0x110_64 + (v25 << 3);
                        *(uint128_t *)(v99 - 32) = v_shuffle32x4(v98, v96, 0, 4, 1, 5);
                        *(uint128_t *)(v99 - 16) = v_shuffle32x4(v98, v96, 2, 6, 3, 7);
                        *(uint128_t *)v99 = v_shuffle32x4(v_shuffle32x4(v83, v90, 2, 6, 3, 7), v_shuffle32x4(v86, v94, 2, 6, 3, 7), 0, 4, 1, 5);
                        v18 = v_fmin_x86_32x4(v18, v_fsub32x4(v69, v97));
                        v17 = v_fmax_x86_32x4(v17, v_fadd32x4(v97, v69));
                        *(uint32_u *)&local_179[13] = 0;
                        goto continue_b10;
                    }
                    v27 = v37;
                    v31 = *(ptr_u *)&local_179[17];
                }
            }
            sub_144ba88d0(((void *)(a1->f0x110_64)), (uint32_t)v23, v27, v31);
            v16 = ((struct s_144b98080_0 *)(*(ptr_u *)&local_179[1]));
        continue_b10:
            v100 = v26 | local_17a;
            v23 = v23 + 1;
            if (v23 < v16->f0x98_16) {
                v21 = v21 + 240;
                v22 = v22 + 8;
                v24 = (void *)__clobbered_rdx;
                v25 = v25 + 6;
                v26 = v100;
            } else {
                break;
            }
        }
        v13 = *(uint128_t *)&local_158[96];
        v14 = *(uint128_t *)&local_158[80];
        v19 = v100 & *(uint8_t *)&local_179[13];
    }
    v101 = v_fmax_x86_32x4(v_fmax_x86_32x4(v17, v13), v14);
    v102 = v_fmin_x86_32x4(v_fmin_x86_32x4(v18, v13), v14);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v101;
    v103 = v_fsub32x4(v101, v102);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v102;
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = as_f32(rsqrtss((uint32_t)v106));
    v108 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v106)), 0, 32) & insert128(v106, as_u32(f32_fma(f32_fma(v107 * v107 * as_f32((uint32_t)v106), -0.5f, 0.5f), v107, v107) * as_f32((uint32_t)v106)), 0, 32);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v102, v101)), insert128(v108, as_u32(as_f32((uint32_t)v108) * 0.5f), 0, 32), 0, 1, 2, 4);
    if ((v19 & 1) != 0) {
        a1->f0xe4_8 = 1;
    }
    return;
}

void sub_144ba88d0(void *a1, uint32_t a2, struct s_144ba88d0_2 *a3, void *a4)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a2 + 1;
    a3->f0x38_32 = 0xbf800000;
    v2 = ((char *)(a1)) + v1 * 48;
    *(v256_u *)(((char *)(v2)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = *(ptr_u *)a4;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, v1);
    }
    *(uint64_u *)a4 = 0;
    return;
}

void sub_144ba8920(struct s_144ba8920_0 *a1, void *a2, struct s_144ba8920_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2, v3, v4;
    uint32_t v5, v6;
    v256_t v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = as_f32(a5);
    *(uint8_t *)v1 = 1;
    v3 = a3->f0x40_f32;
    if (__builtin_expect(!!(0.0f >= v3), 0)) {
        VCALL(a4, 3)(a4, v3, v2, a4); return;
    }
    v4 = v3 - v2;
    a3->f0x40_f32 = v4;
    if (0.0f >= v4) {
        local_38 = *(uint128_t *)(((char *)((void *)a3)) + 176);
        v5 = a3->f0xe0_32;
        local_48 = *(uint128_t *)(((char *)((void *)a3)) + 208);
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        v6 = a3->f0x90_32;
        local_68 = *(uint128_t *)(((char *)((void *)a3)) + 192);
        *(uint8_t *)v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, a3, a1->f0x100_64, ((char *)((void *)a1)) + 48, &local_68, v6, ((char *)((void *)a3)) + 80, &local_58, &local_48, v5, &local_38);
    }
    v7 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a3)) + 112);
    *(v256_u *)a2 = v7;
    return;
}

int8_t sub_144ba8a70(struct s_144ba8a70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v11, *v13, *v15, *v16, *v19;
    uint64_t v3, v9, v10;
    uint8_t v4;
    uint128_t v12, v14, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a1->f0x70_64 + (uint64_t)(a2 >> 16) * 56;
    v4 = (uint8_t)*(uint32_u *)(v3 + 44) & 1;
    if (v4 != 0) {
        v5 = (void *)a1->f0x80_64;
        v6 = ((char *)((void *)a1)) + 48;
        v7 = *(ptr_u *)(v3 + 16);
        v8 = ((char *)(v7)) + ((uint64_t)(uint8_t)a2 << 1);
        v9 = *(uint16_u *)(((char *)(v8)) + 2);
        v10 = *(uint16_u *)(((char *)(v8)) + 4);
        v11 = ((char *)(v5)) + ((uint64_t)*(uint16_u *)v7 << 3);
        v12 = *(uint32_u *)v11;
        v13 = ((char *)((void *)a1)) + 32;
        v14 = *(uint32_u *)(((char *)(v11)) + 4);
        v15 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(*(uint128_t *)v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v13));
        v16 = ((char *)(v5)) + (v9 << 3);
        v17 = *(uint32_u *)v16;
        v18 = *(uint32_u *)(((char *)(v16)) + 4);
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(*(uint128_t *)v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v13));
        v19 = ((char *)(v5)) + (v10 << 3);
        v20 = *(uint32_u *)v19;
        v21 = *(uint32_u *)(((char *)(v19)) + 4);
        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(*(uint128_t *)v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v13));
        v22 = *(uint128_t *)v6;
        v23 = *(uint128_t *)v15;
        v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        *(uint128_t *)v1 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    }
    return v4;
}

int32_t sub_144ba8ba0(struct s_144ba8ba0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    uint16_t v5;
    void *v7;

    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = a2 >> 16;
        v3 = a1->f0x70_64 + (uint64_t)v2 * 56;
        if (__builtin_expect(!!((*(uint8_t *)(v3 + 44) & 1) != 0), 1)) {
            v4 = (uint32_t)(uint8_t)a2 + 1;
            if (v4 < (uint32_t)*(uint16_u *)(v3 + 24) - 2) {
                return sub_144ba8c20(v2, (uint8_t)(a2 >> 8), v4);
            }
        }
        v1 = v2 + 1;
    }
    v5 = a1->f0x78_16;
    if (__builtin_expect(!!(v1 >= v5), 1)) {
        return 0xffffffff;
    }
    v6 = v1;
    v7 = (void *)(v6 * 56 + a1->f0x70_64 + 44);
    while ((*(uint8_t *)v7 & 1) == 0) {
        v6 = v6 + 1;
        if (v5 == v6) {
            return 0xffffffff;
        }
        v7 = ((char *)(v7)) + 56;
    }
    return sub_144ba8c20(v6, 0, 0);
}

int32_t sub_144ba8c20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return (a2 << 8) + (a1 << 16) + a3;
}

void sub_144ba8c30(struct s_144ba8c30_0 *a1, struct class_14666f4b0 *a2, struct s_144ba8c30_2 *a3)
{
    uint64_t v1;
    v256_t v2;
    struct s_144ba8c30_32 *v3;
    struct s_144ba8c30_33 *v4;

    v1 = ((uint64_t)(sub_144b955f0(((struct s_140613120_0 *)(a2->f0x100_64)))));
    a1->f0x48_64 = ((uint64_t)(sub_144b9f080(*(uint8_t *)(v1 + 44), *(uint8_t *)(v1 + 45), a2->f0xe0_32)));
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)a1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    v3 = (struct s_144ba8c30_32 *)a2->f0x100_64;
    a1->f0x50_32 = v3->f0x8_32;
    a1->f0x40_64 = a3->f0x60_64;
    a1->f0x54_32 = v3->f0xc_32;
    v4 = (struct s_144ba8c30_33 *)sub_1404cba80(a2);
    a1->f0x58_64 = v4->f0x0_64;
    a1->f0x60_32 = v4->f0x8_32;
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    return;
}

void sub_144ba8cd0(struct s_144ba8cd0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v4 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 160;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void *sub_144ba8d30(struct s_144ba8d30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return (void *)a1;
    }
    do {
        v1 = a1->f0x8_32;
        if (__builtin_expect(!!(v1 > a2), 0)) {
            v2 = 24;
        } else {
            if (v1 >= a2) {
                return (void *)a1;
            }
            v2 = 32;
        }
        a1 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v2)));
    } while (a1 != NULL);
    a1 = NULL;
    return (void *)a1;
}

void sub_144ba8d60(struct s_144ba8d60_0 *a1, struct s_144ba8d60_1 *a2)
{
    int16_t v1, v2, v6;
    uint64_t v3, v8;
    struct s_144ba8d60_32 *v4, *v5;
    struct s_144ba8d60_33 *v7, *v10;
    v256_t v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 5) * 5;
        v4 = (struct s_144ba8d60_32 *)sub_144d9c140(16, v3);
        v5 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v5)) + 32)));
                v5->f0x80_64 = 0;
                sub_140c1b970(v5, ((void *)("Undefined")));
                v5->f0x8_32 = 0x42c80000;
                v5->f0xc_16 = 0;
                *(uint64_u *)(((char *)((void *)v5)) + 16) = 0x42a0000042480000;
                v5->f0x18_64 = 0x443b800043fa0000;
            }
            v5 = ((struct s_144ba8d60_32 *)(((char *)((void *)v5)) + 160));
            v3 = v3 - 160;
        } while (v3 != 0);
        a1->f0x0_64 = (uint64_t)v4;
        v6 = a1->f0x8_16;
    } else {
        v6 = v1;
        v4 = (struct s_144ba8d60_32 *)a1->f0x0_64;
    }
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_144ba8d60_33 *)a2->f0x0_64;
    v8 = ((uint32_t)((uint64_t)v6 * 5) << 5) + (uint64_t)v7;
    do {
        sub_140c1b970(v4, ((void *)(v7->f0x0_64)));
        v4->f0x18_64 = v7->f0x18_64;
        *(uint128_u *)&v4->f0x8_32 = *(uint128_u *)(((char *)((void *)v7)) + 8);
        v9 = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(v256_u *)(((char *)((void *)v4)) + 32) = *(v256_u *)(((char *)((void *)v7)) + 32);
        *(v256_u *)(((char *)((void *)v4)) + 64) = v9;
        v4->f0x60_64 = v7->f0x60_64;
        v4->f0x68_64 = v7->f0x68_64;
        v4->f0x70_64 = v7->f0x70_64;
        v4->f0x78_32 = v7->f0x78_32;
        v10 = ((struct s_144ba8d60_33 *)(((char *)((void *)v7)) + 160));
        *(v256_u *)&v4->f0x80_64 = *(v256_u *)(((char *)((void *)v7)) + 128);
        v7 = v10;
        v4 = ((struct s_144ba8d60_32 *)(((char *)((void *)v4)) + 160));
    } while ((uint64_t)v7 != v8);
    return;
}

void sub_144ba8ed0(struct s_144ba8ed0_0 *a1, struct s_144ba8ed0_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v2, v22;
    uint64_t v3, v7, v8, v10, v24, v25;
    void *v4, *v11, *v23, *v26, *v30;
    v256_t v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v27, v28, v29;
    uint128_t v20, v21;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)v2 * 124;
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = mulhi_u64((v3 - 124) >> 2, 0x4210842108421085);
        v8 = ((v7 >> 3) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = v4;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = v_shuffle64x4(zext256_64((uint64_t)v11), zext256_64((uint64_t)v11), 0, 0, 0, 0);
            v14 = v_add64x4(v13, v256(0x174, 0xf8, 0x7c, 0x0));
            v15 = v_add64x4(v13, v256(0x364, 0x2e8, 0x26c, 0x1f0));
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v14, v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v6);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v14) + 120) = 0;
            }
            v21 = v_shuffle32x4(v20, v20, 0, 2, 1, 3);
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 64) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 128) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 192) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 120) = 0;
            }
            if (((uint8_t)(v21 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 120) = 0;
            }
            v10 = v10 + 8;
            v11 = ((char *)(v11)) + 992;
        } while (v8 != v10);
        a1->f0x0_64 = (uint64_t)v4;
        v22 = a1->f0x8_16;
    } else {
        v22 = v1;
        v4 = (void *)a1->f0x0_64;
    }
    if (v22 == 0) {
        return;
    }
    v23 = (void *)a2->f0x0_64;
    v24 = (uint64_t)v22 * 124;
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        v27 = *(v256_u *)v26;
        v28 = *(v256_u *)(((char *)(v26)) + 32);
        v29 = *(v256_u *)(((char *)(v26)) + 64);
        v30 = ((char *)(v4)) + v25;
        *(v256_u *)(((char *)(v30)) + 92) = *(v256_u *)(((char *)(v26)) + 92);
        *(v256_u *)(((char *)(v30)) + 64) = v29;
        *(v256_u *)(((char *)(v30)) + 32) = v28;
        *(v256_u *)v30 = v27;
        v25 = v25 + 124;
    } while (v24 != v25);
    return;
}

void *sub_144ba91d0(struct s_144ba91d0_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 >= 0) {
        if (*(uint16_u *)(((char *)(sub_14073b020(a1))) + 8) > a2) {
            return (void *)(a1->f0x10_64 + ((uint64_t)a2 << 5) + 16);
        }
    }
    return (void *)(a1->f0x10_64 + ((uint64_t)0 << 5) + 16);
}

void sub_144ba9210(struct s_144ba9210_0 *a1)
{
    uint64_t v1, v2, v6, v12, v13, v30, v31, v35, v38;
    int32_t v3, v32;
    uint32_t v4, v11;
    void *v5, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v33;
    struct s_144ba9210_32 *v7;
    struct s_144ba9210_35 *v8;
    uint16_t v9;
    int64_t v34;
    struct s_144ba9210_33 *v36, *v37;
    struct s_144ba94e0_0 *v39;
    struct s_144ba9210_34 *v40;

    if (a1->f0x88_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ba8cd0(((struct s_141cc0aa0_0 *)(a1->f0x80_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 112;
        } while (v2 < a1->f0x88_16);
    }
    v3 = a1->f0x98_32;
    if (v3 < 1) {
        v4 = v3;
    } else {
        v5 = (void *)a1->f0x90_64;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_144ba9210_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7 == NULL) goto continue_144ba9270;
            v4 = v3;
            do {
                v8 = (struct s_144ba9210_35 *)v7->f0x8_64;
                if (v8 != NULL) {
                    v9 = v8->f0x3a_16;
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        sub_14574f900(((void *)(v8->f0x30_64)), v9);
                    }
                    v10 = (void *)v8->f0x28_64;
                    v11 = v8->f0x20_32;
                    if (v11 != 0) {
                        v12 = (uint64_t)v11 * 208;
                        v13 = 0;
                        do {
                            v14 = ((char *)(v10)) + v13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                                *(uint8_t *)v14 = 128;
                            }
                            v15 = ((char *)(v14)) + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                                *(uint8_t *)v15 = 128;
                            }
                            v16 = ((char *)(v14)) + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                                *(uint8_t *)v16 = 128;
                            }
                            v17 = ((char *)(v14)) + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                                *(uint8_t *)v17 = 128;
                            }
                            v18 = ((char *)(v14)) + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                *(uint8_t *)v18 = 128;
                            }
                            v19 = ((char *)(v14)) + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                *(uint8_t *)v19 = 128;
                            }
                            v20 = ((char *)(v14)) + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                *(uint8_t *)v20 = 128;
                            }
                            v21 = ((char *)(v14)) + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                *(uint8_t *)v21 = 128;
                            }
                            v22 = ((char *)(v14)) + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                *(uint8_t *)v22 = 128;
                            }
                            v23 = ((char *)(v14)) + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                *(uint8_t *)v23 = 128;
                            }
                            v24 = ((char *)(v14)) + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                *(uint8_t *)v24 = 128;
                            }
                            v25 = ((char *)(v14)) + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                *(uint8_t *)v25 = 128;
                            }
                            v26 = ((char *)(v14)) + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                *(uint8_t *)v26 = 128;
                            }
                            v27 = ((char *)(v14)) + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                *(uint8_t *)v27 = 128;
                            }
                            v28 = ((char *)(v14)) + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                *(uint8_t *)v28 = 128;
                            }
                            v29 = ((char *)(v14)) + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                *(uint8_t *)v29 = 128;
                            }
                            v13 = v13 + 208;
                        } while (v12 != v13);
                        v10 = (void *)v8->f0x28_64;
                    }
                    v8->f0x24_32 = 0;
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    v8->f0x20_32 = 0;
                    v8->f0x28_64 = 0;
                    if (v8->f0x1a_16 != 0) {
                        v30 = v8->f0x10_64;
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                    }
                    if (v8->f0xa_16 != 0) {
                        v31 = v8->f0x0_64;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                    v4 = a1->f0x98_32;
                }
                v7 = (struct s_144ba9210_32 *)v7->f0x10_64;
                if (v7 != NULL) continue;
                v32 = v6 + 1;
                if (v32 >= (int32_t)v4) continue;
                v33 = (void *)a1->f0x90_64;
                v34 = (int64_t)v32 + 1;
                for (;;) {
                    v7 = ((struct s_144ba9210_32 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3) - 8)));
                    if (v7 != NULL) break;
                    if (v34 < (int32_t)v4) {
                        v34 = v34 + 1;
                    } else {
                        break;
                    }
                }
                v6 = v34 - 1;
            } while (v7 != NULL);
            break;
        continue_144ba9270:
            v6 = v6 + 1;
            if ((uint64_t)v3 == v6) {
                v4 = v3;
                break;
            }
        }
    }
    if (v4 != 0) {
        v35 = 0;
        do {
            v36 = ((struct s_144ba9210_33 *)(*(ptr_u *)(a1->f0x90_64 + (v35 << 3))));
            if (v36 == NULL) goto continue_b12;
            do {
                v37 = (struct s_144ba9210_33 *)v36->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 24);
                v36 = v37;
            } while (v36 != NULL);
            v4 = a1->f0x98_32;
        continue_b12:
            v35 = v35 + 1;
        } while (v35 < v4);
    }
    v38 = a1->f0x90_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x98_32 = 0;
    v39 = (struct s_144ba94e0_0 *)a1->f0xa8_64;
    if (v39 != NULL) {
        v40 = (struct s_144ba9210_34 *)sub_144ba94e0(v39);
        do {
            sub_144fb0380(((struct class_1461ecdb0 *)(v40->f0x0_64)));
            v40 = (struct s_144ba9210_34 *)sub_144ba94f0(((struct s_144ba94e0_0 *)(v40)));
        } while (v40 != NULL);
    }
    sub_144ba9520(((struct s_144ba9520_0 *)(((char *)((void *)a1)) + 168))); return;
}

struct s_144ba94e0_0 *sub_144ba94e0(struct s_144ba94e0_0 *a1)
{
    struct s_144ba94e0_0 *v1;

    for (;;) {
        v1 = (struct s_144ba94e0_0 *)a1->f0x18_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void *sub_144ba94f0(struct s_144ba94f0_0 *a1)
{
    struct s_144ba94e0_0 *v1;
    struct s_144ba94f0_0 *v2;

    v1 = (struct s_144ba94e0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        return sub_144ba94e0(v1);
    }
    for (;;) {
        v2 = (struct s_144ba94f0_0 *)a1->f0x10_64;
        if (v2 == NULL) break;
        if (v2->f0x18_64 == (uint64_t)a1) {
            break;
        } else {
            a1 = v2;
        }
    }
    return (void *)v2;
}

void sub_144ba9520(struct s_144ba9520_0 *a1)
{
    struct s_144ba94e0_0 *v1;
    struct s_144ba94e0_0 *v2, *v3;
    struct s_144ea5b80_0 *v4;

    v1 = (struct s_144ba94e0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ba94e0_0 *)sub_144ba94e0(v1);
    do {
        v3 = (struct s_144ba94e0_0 *)sub_144ba94f0(v2);
        sub_144ba9580(a1, v2);
        v4 = (struct s_144ea5b80_0 *)a1->f0x10_64;
        if (v4 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        } else {
            sub_144ea5b80(v4, v2);
        }
        v2 = v3;
    } while (v2 != NULL);
    return;
}

void sub_144ba9580(struct s_144ba9580_0 *a1, struct s_144ba9580_1 *a2)
{
    struct s_144ba9580_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    struct s_144ba9580_33 *v8;
    void *v9, *v10;

    v1 = (struct s_144ba9580_32 *)a2->f0x18_64;
    v2 = (struct s_144ba9580_32 *)a2->f0x20_64;
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            if (v2 == NULL) {
                v1 = NULL;
                goto L_b16;
            }
            v1 = v2;
        } else if (v2 != NULL) {
            v1 = (struct s_144ba9580_32 *)sub_144ba94f0(a2);
            v3 = (struct s_144ba9580_32 *)v1->f0x18_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v3 = (struct s_144ba9580_32 *)v1->f0x20_64;
                if (v3 == NULL) {
                    v4 = (struct s_144ba9580_32 *)v1->f0x10_64;
                    if (v4->f0x18_64 == (uint64_t)v1) {
                        v4->f0x18_64 = 0;
                        goto L_144ba960b;
                    }
                    if (v4->f0x20_64 != (uint64_t)v1) goto L_144ba960b;
                    v4->f0x20_64 = 0;
                    goto L_144ba960b;
                }
            }
            v5 = (struct s_144ba9580_32 *)v1->f0x10_64;
            v3->f0x10_64 = 0;
            v3->f0x10_64 = (uint64_t)v5;
            if (v5->f0x18_64 == (uint64_t)v1) {
                v5->f0x18_64 = (uint64_t)v3;
            } else if (v5->f0x20_64 == (uint64_t)v1) {
                v5->f0x20_64 = (uint64_t)v3;
            }
        L_144ba960b:
            v1->f0x18_64 = 0;
            v6 = (struct s_144ba9580_32 *)a2->f0x18_64;
            v1->f0x18_64 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x10_64 = (uint64_t)v1;
            }
            v1->f0x20_64 = 0;
            v7 = (struct s_144ba9580_32 *)a2->f0x20_64;
            v1->f0x20_64 = (uint64_t)v7;
            if (v7 != NULL) {
                v7->f0x10_64 = (uint64_t)v1;
            }
        }
        v1->f0x10_64 = a2->f0x10_64;
        v1->f0x10_64 = 0;
    } else {
        v1 = NULL;
    }
L_b16:
    v8 = (struct s_144ba9580_33 *)a2->f0x10_64;
    if (v8 != NULL) {
        if (v8->f0x18_64 == (uint64_t)a2) {
            v9 = ((char *)((void *)v8)) + 24;
            *(ptr_u *)v9 = v1;
        } else if (v8->f0x20_64 == (uint64_t)a2) {
            v10 = ((char *)((void *)v8)) + 32;
            *(ptr_u *)v10 = v1;
        }
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = (uint64_t)v1;
    }
    a2->f0x20_64 = 0;
    *(uint128_u *)&a2->f0x10_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}

void sub_144ba96d0(struct s_144ba96d0_0 *a1, struct s_144ba96d0_1 *a2)
{
    struct s_144ba96d0_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
    if (v1->f0x4_8 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0x50_64 + v2;
        v5 = sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)a2->f0x0_64)), *(uint32_u *)v4, *(uint8_t *)(v4 + 12));
        if ((uint8_t)v5 != 0) {
            sub_1412808c0(a1, (uint8_t)(v3 + 1), a2, (uint8_t)v5);
            v1 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v1->f0x4_8);
    return;
}

int32_t sub_144ba9750(uint32_t a1)
{
    return (int16_t)a1 < 0 ? a1 & 0x7fff : 0xffff;
}

int8_t sub_144ba9770(int16_t a1)
{
    return a1 > -1;
}

int8_t sub_144ba9780(int16_t a1)
{
    return a1 < -1;
}

void *sub_144ba9790(int32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)a1 & 0x7fffffff;
    return (void *)(a1 < 0 ? (v1 << 6) + a2 : v1 * 48 + a3);
}

uint64_t sub_144ba97c0(int32_t a1)
{
    return ((uint64_t)(sub_144ba9790((uint32_t)a1, ((uint64_t)(&g_14a95cb90)), ((uint64_t)(&g_14a95c7c0)))));
}

int32_t sub_144ba97e0(uint32_t a1)
{
    return a1 < 20 ? a1 | 0xffff8000 : 0xffff;
}

void *sub_144ba9800(uint32_t a1)
{
    return ((char *)((void *)g_14a95d0b0)) + (uint32_t)sub_144ba9750(a1) * 144;
}

int32_t sub_144ba9830(void)
{
    uint64_t rsi;
    uint16_t v1, v6, v12;
    uint32_t v2, v5, v14, v17, v35;
    struct class_1466e1e30 *v3;
    uint64_t v4;
    struct s_144ba9830_33 *v7;
    struct s_144ba9830_34 *v8, *v11;
    uint8_t v9, v36;
    float v10, v13, v15, v33, v34;
    uint128_t v16, v18, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32;
    void *v19;
    struct s_144ba9830_35 *v27;
    uint128_t local_f8;

    v1 = *(uint16_u *)&g_14a95d0ac;
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        return v2;
    }
    v3 = ((struct class_1466e1e30 *)(*(ptr_u *)&g_14a95c7b0));
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = *(uint16_u *)(((char *)(sub_141ba4960(v4))) + 1034);
        if (v6 == 0xffff) break;
        v4 = v6;
        v5 = v6;
    }
    v7 = ((struct s_14321f8d0_33 *)(*(ptr_u *)&g_14a9586f8));
    v8 = NULL;
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = (struct s_144ba9830_34 *)sub_141ba4960(v5);
        v12 = v11->f0x408_16;
        if (v11->f0x360_64 == 0) goto continue_b18;
        if (v11->f0x391_8 != 1) goto continue_b18;
        v13 = v11->f0x144_f32;
        v14 = v11->f0x388_32;
        if (v7 == NULL) {
            v15 = 0.0f;
            v16 = 0;
            v17 = 0;
        } else {
            v18 = sub_144ba7fd0(((struct s_1405dd470_0 *)(v11)));
            v19 = (void *)v11->f0x358_64;
            v17 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v15 = f32_min_x86(as_f32((uint32_t)v18) / (0.70710677f * f32_round_trunc(f32_fma(v7->f0x200_f32, 2.0f, 0.5f))), 1.0f);
            v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 240), *(uint128_u *)(((char *)((void *)v11)) + 96));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), *(uint128_u *)(((char *)((void *)v7)) + 224)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (v19 != NULL) {
                v27 = (struct s_144ba9830_35 *)v11->f0x310_64;
                if (v27 != NULL) {
                    v28 = *(uint128_t *)(((char *)(v19)) + 128);
                    v29 = v27->f0x44_32;
                    v30 = v27->f0x48_32;
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v27->f0x40_32;
                    local_f8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 112), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 80), v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v28)))), (uint128_t)v27->f0x14_32, 0, 1, 2, 4);
                    v17 = (uint32_t)sub_144e3bfd0(v7, ((struct s_14007c4d0_32 *)(&local_f8)));
                }
            }
        }
        if (v14 != -1) {
            v33 = 1.0f;
        } else {
            v33 = 0.0f;
        }
        v34 = as_f32((uint32_t)v16) + f32_fma(v15, 1.0f - v13, v33);
        v35 = as_u32(v34);
        if (v8 != NULL) {
            v36 = v9 & 1;
            if (v36 != (uint8_t)v17) {
                if (v36 == 0) goto continue_b18;
            } else if (!(v10 > v34)) goto continue_b18;
        }
        v8 = v11;
        v9 = v17;
        v10 = as_f32(v35);
    continue_b18:
        v5 = v12;
    } while (v12 != 0xffff);
    if (v8 != NULL) {
        sub_144ba9b30(v8);
        v3->vt->vf16(v3);
        v2 = *(uint16_u *)&g_14a95d0a4;
    }
    return v2;
}

void sub_144ba9b30(struct s_144ba9b30_0 *a1)
{
    void *v1, *v18, *v25, *v26, *v30, *v35, *v36, *v40;
    uint16_t v2, v5, v12, v13, v19, v27, v29, v31, v37, v39, v41, v43, v44, v45;
    struct s_144ba9b30_33 *v3, *v7, *v17;
    struct s_144ba9b30_35 *v4, *v21;
    uint8_t v6, v8;
    bool v9, v14;
    uint64_t v10, v20, v22, v23, v28, v32, v33, v38, v42;
    struct s_144ba9b30_38 *v11;
    struct s_144ba9b30_40 *v15;
    uint32_t v16;
    struct s_144ba9b30_41 *v24;
    struct s_144ba9b30_42 *v34;
    uint8_t local_60[9];
    uint8_t local_50[9];

    v1 = (void *)a1->f0x360_64;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = 0xffff;
    a1->f0x360_64 = 0;
    sub_144b97fb0(((struct s_144b97fb0_0 *)(a1)));
    v3 = (struct s_144ba9b30_33 *)a1->f0x358_64;
    if (v3 != NULL && v3->f0x10_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = ((struct s_144ba9b30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_60 = 0;
            v5 = v4->f0x13a4_16;
            *(uint8_t *)&local_60[8] = v5 == 0;
            if (v5 != 0) {
                v6 = 1;
                goto L_b6;
            }
            *(ptr_u *)local_60 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v6 = 0;
            goto L_b6;
        }
    }
    *(uint64_u *)local_60 = 0;
    *(uint8_t *)&local_60[8] = 0;
    v6 = 1;
L_b6:
    v7 = (struct s_144ba9b30_33 *)a1->f0x358_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else if (v7->f0x10_32 == 0) {
        v8 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
        } else {
            v8 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = v8 == 0;
    if (v9) {
        v10 = 0;
        v11 = NULL;
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v10;
        *(uint16_u *)v10 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v11 = (struct s_144ba9b30_38 *)&g_14aad4568;
        } else {
            v11 = (struct s_144ba9b30_38 *)&g_14aad4568;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = v13 == 0;
    v14 = v13 != 0;
    if (!v14) {
        *(ptr_u *)local_50 = (void *)&g_14a95de00;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
    }
    v15 = (struct s_144ba9b30_40 *)a1->f0x310_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x3c_32, 1);
    }
    v17 = (struct s_144ba9b30_33 *)a1->f0x358_64;
    v18 = ((char *)((void *)a1)) + 752;
    if (v17 != NULL) {
        if (v17->f0x10_32 != 0) {
            sub_1454352a0(v17);
            v17 = (struct s_144ba9b30_33 *)a1->f0x358_64;
        }
        sub_1451f3770(v17, 0, 0);
        sub_144d992e0(((struct s_14002cd70_0 *)(a1->f0x358_64)));
    }
    sub_14542c750(((struct s_140007c20_0 *)(v18)), 0);
    sub_144baa000(((struct s_144baa000_0 *)(((char *)((void *)a1)) + 816)));
    sub_140093420(((void *)(*(uint64_u *)&g_14a95c7b0)), a1->f0x348_64);
    a1->f0x348_64 = 0;
    if (!v14) {
        sub_14098cf70(local_50);
    }
    if (!v9) {
        v19 = *(uint16_u *)v10;
        *(uint16_u *)v10 = v19 - 1;
        if (v19 == 1) {
            v20 = v11->f0x18_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v21 = ((struct s_144ba9b30_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v21->f0x1440_8 = 1;
                v22 = sub_1400063f0();
                v21->f0x1438_64 = v22;
            } else {
                v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v22 != v20) {
                sub_1402c59f0(v11);
            }
        }
    }
    if (v6 == 0) {
        sub_14098cf70(local_60);
    }
    a1->f0x388_64 = 0xffffffffffffffff;
    a1->f0x390_16 = 256;
    v23 = a1->f0x358_64;
    if (v23 != 0) {
        v24 = ((struct s_144ba9b30_41 *)(*(ptr_u *)&g_14a9586c8));
        v25 = (void *)v24->f0x18_64;
        v26 = (void *)v24->f0x10_64;
        v27 = ((int64_t)(v23 - v24->f0x8_64) >> 4) * -5797548137451573365;
        v28 = (uint32_t)v27 << 1;
        v29 = *(uint16_u *)(((char *)(v25)) + v28);
        v30 = ((char *)(v26)) + v28;
        v31 = *(uint16_u *)v30;
        *(uint16_u *)(((char *)(v26)) + ((uint64_t)v29 << 1)) = v31;
        *(uint16_u *)(((char *)(v25)) + ((uint64_t)v31 << 1)) = v29;
        v32 = (uint64_t)v24 + ((uint64_t)v24->f0x0_32 << 1) + 34;
        *(uint16_u *)v30 = *(uint16_u *)v32;
        *(uint16_u *)v32 = v27;
    }
    v33 = a1->f0x350_64;
    if (v33 != 0) {
        v34 = ((struct s_144ba9b30_41 *)(*(ptr_u *)&g_14a9586d0));
        v35 = (void *)v34->f0x18_64;
        v36 = (void *)v34->f0x10_64;
        v37 = ((int64_t)(v33 - v34->f0x8_64) >> 4) * 7905747460161236407;
        v38 = (uint32_t)v37 << 1;
        v39 = *(uint16_u *)(((char *)(v35)) + v38);
        v40 = ((char *)(v36)) + v38;
        v41 = *(uint16_u *)v40;
        *(uint16_u *)(((char *)(v36)) + ((uint64_t)v39 << 1)) = v41;
        *(uint16_u *)(((char *)(v35)) + ((uint64_t)v41 << 1)) = v39;
        v42 = (uint64_t)v34 + ((uint64_t)v34->f0x0_32 << 1) + 34;
        *(uint16_u *)v40 = *(uint16_u *)v42;
        *(uint16_u *)v42 = v37;
    }
    v43 = a1->f0x408_16;
    v44 = a1->f0x40a_16;
    if (v43 == 0xffff) {
        *(uint16_u *)&g_14a95d0ac = v44;
    } else {
        *(uint16_u *)(((char *)(sub_141ba4960(v43))) + 1034) = v44;
    }
    *(uint32_u *)&g_14a95d0a8 = *(uint32_u *)&g_14a95d0a8 - 1;
    if (v44 != 0xffff) {
        *(uint16_u *)(((char *)(sub_141ba4960(v44))) + 1032) = v43;
    }
    a1->f0x408_16 = 0xffff;
    v45 = *(uint16_u *)&g_14a95d0a4;
    a1->f0x40a_16 = v45;
    if (v45 != 0xffff) {
        *(uint16_u *)(((char *)(sub_141ba4960(v45))) + 1032) = v2;
    }
    *(uint32_u *)&g_14a95d0a0 = *(uint32_u *)&g_14a95d0a0 + 1;
    *(uint16_u *)&g_14a95d0a4 = v2;
    return;
}

void sub_144baa000(struct s_144baa000_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3;
    struct s_144a7d470_0 *v6;
    uint8_t local_78[16];
    uint8_t local_68[40];

    if (a1->f0x8_64 == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4784;
    v3 = *(uint32_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    ((struct class_146187ea0 *)((struct class_146187ea0 *)local_68))->ctor(*(uint64_u *)v4);
    v5 = a1->f0x0_64;
    v6 = (struct s_144a7d470_0 *)a1->f0x8_64;
    *(ptr_u *)local_78 = v6;
    *(ptr_u *)&local_78[8] = ((char *)((void *)v6)) + v5;
    if (v5 != 0) {
        sub_1403246b0(((struct class_146187ea0 *)(local_68)), ((uint64_t)(local_78)), 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (struct s_144a7d470_0 *)a1->f0x8_64;
        }
        *(ptr_u *)v4 = local_68;
    }
    sub_144a7d470(v6);
    if (a1->f0x0_64 != 0) {
        v7 = *(uint64_u *)&local_68[32];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v4 = v7;
    }
    a1->f0x8_64 = 0;
    sub_140324520(((struct class_146187c20 *)(local_68)));
    *(uint32_u *)v2 = v3;
    a1->f0x0_64 = 0;
    return;
}

int32_t sub_144baa130(void)
{
    return sub_144ba9830();
}

void sub_144baa140(uint64_t a1)
{
    *(uint64_u *)&g_14a9586f8 = a1;
    return;
}

int8_t sub_144baa150(struct s_144baa150_0 *a1)
{
    struct s_144baa150_32 *rax;
    void *v1, *v10, *v15, *v16, *v18, *v20, *v21, *v26, *v27, *v29, *v31, *v32, *v50, *v51, *v55, *v60,
        *v61, *v65;
    uint16_t v2, v3, v12, v17, v19, v23, v28, v30, v33, v34, v35, v36, v52, v54, v56, v62, v64, v66, v69;
    struct s_144baa150_33 *v4;
    uint128_t v5, v41, v42, v43, v45, v46;
    uint8_t v6, v68;
    uint64_t v7, v8, v14, v25, v37, v38, v39, v44, v48, v49, v53, v58, v59, v63;
    struct s_144baa150_34 *v9;
    struct s_144baa150_35 *v11;
    struct class_1466ce5c0 *v13, *v40;
    struct s_144baa150_36 *v22;
    struct s_144b95380_0 *v24;
    struct s_144baa150_40 *v47;
    struct s_144baa150_41 *v57;
    uint32_t v67;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x70_8 != 0), 1)) {
        a1->f0x0_64 = 0;
        v2 = *(uint16_u *)&g_14a95d0a4;
        *(uint16_u *)v1 = v2;
        if (v2 == 0xffff) {
            v3 = 0xffff;
        } else {
            v4 = (struct s_144baa150_33 *)sub_141ba4960(v2);
            v5 = a1->f0x68_32;
            v6 = a1->f0x6c_32;
            v7 = a1->f0x58_64;
            v8 = a1->f0x60_64;
            local_a8 = *(uint128_u *)(((char *)((void *)a1)) + 128);
            v9 = (struct s_144baa150_34 *)a1->f0x50_64;
            v4->f0x390_16 = 256;
            if (v4->f0x360_64 != 0) {
                sub_144ba9b30(v4);
            }
            v4->f0x378_32 = v9->f0x187_8;
            v4->f0x392_8 = v6;
            if (__builtin_expect(!!((int32_t)sub_144b980f0(((struct s_1400df830_33 *)(v9))) <= 30), 1)) {
                v10 = ((char *)((void *)a1)) + 16;
                sub_144b97b80(((struct s_144b97b80_0 *)(v4)), ((struct s_144b97bc0_1 *)(v9)), v10, v5);
                if (v4->f0x100_64 != 0 && v4->f0xf0_64 != 0) {
                    v11 = ((struct s_14448fc20_34 *)(*(ptr_u *)&g_14a9586c8));
                    v12 = v11->f0x20_16;
                    if (__builtin_expect(!!(v12 == 0xffff), 0)) {
                        v13 = NULL;
                    } else {
                        v15 = (void *)v11->f0x10_64;
                        v14 = (uint64_t)v12 << 1;
                        v16 = ((char *)(v15)) + v14;
                        v11->f0x20_16 = *(uint16_u *)v16;
                        v17 = v11->f0x24_16;
                        v18 = ((char *)(v15)) + ((uint64_t)v17 << 1);
                        v19 = *(uint16_u *)v18;
                        *(uint16_u *)v16 = v19;
                        v20 = (void *)v11->f0x18_64;
                        *(uint16_u *)(((char *)(v20)) + v14) = v17;
                        *(uint16_u *)v18 = v12;
                        *(uint16_u *)(((char *)(v20)) + ((uint64_t)v19 << 1)) = v12;
                        v21 = (void *)v11->f0x8_64;
                        v13 = ((struct class_1466ce5c0 *)(((char *)(v21)) + (uint64_t)v12 * 560));
                        if (v21 != NULL) {
                            ((struct class_1466ce5c0 *)(v13))->ctor();
                        }
                    }
                    v22 = ((struct class_1466ce5c0 *)(*(ptr_u *)&g_14a9586d0));
                    v23 = v22->f0x20_16;
                    if (__builtin_expect(!!(v23 == 0xffff), 0)) {
                        v24 = NULL;
                    } else {
                        v26 = (void *)v22->f0x10_64;
                        v25 = (uint64_t)v23 << 1;
                        v27 = ((char *)(v26)) + v25;
                        v22->f0x20_16 = *(uint16_u *)v27;
                        v28 = v22->f0x26_16;
                        v29 = ((char *)(v26)) + ((uint64_t)v28 << 1);
                        v30 = *(uint16_u *)v29;
                        *(uint16_u *)v27 = v30;
                        v31 = (void *)v22->f0x18_64;
                        *(uint16_u *)(((char *)(v31)) + v25) = v28;
                        *(uint16_u *)v29 = v23;
                        *(uint16_u *)(((char *)(v31)) + ((uint64_t)v30 << 1)) = v23;
                        v32 = (void *)v22->f0x8_64;
                        v24 = ((struct s_144b95380_0 *)(((char *)(v32)) + (uint64_t)v23 * 112));
                        if (v32 != NULL) {
                            local_b0 = v7;
                            sub_144b95380(v24);
                            if (v13 == NULL) goto L_b36;
                            v33 = v4->f0x408_16;
                            v34 = v4->f0x40a_16;
                            if (__builtin_expect(!!(v33 == 0xffff), 0)) {
                                *(uint16_u *)&g_14a95d0a4 = v34;
                            } else {
                                *(uint16_u *)(((char *)(sub_141ba4960(v33))) + 1034) = v34;
                            }
                            *(uint32_u *)&g_14a95d0a0 = *(uint32_u *)&g_14a95d0a0 - 1;
                            if (v34 != 0xffff) {
                                *(uint16_u *)(((char *)(sub_141ba4960(v34))) + 1032) = v33;
                            }
                            v4->f0x408_32 = 0xffffffff;
                            v4->f0x360_64 = (uint64_t)v1;
                            v35 = *(uint16_u *)v1;
                            v36 = *(uint16_u *)&g_14a95d0ac;
                            v4->f0x40a_16 = v36;
                            if (v36 != 0xffff) {
                                *(uint16_u *)(((char *)(sub_141ba4960(v36))) + 1032) = v35;
                            }
                            *(uint16_u *)&g_14a95d0ac = v35;
                            *(uint32_u *)&g_14a95d0a8 = *(uint32_u *)&g_14a95d0a8 + 1;
                            v4->f0x380_64 = v8;
                            v4->f0x358_64 = (uint64_t)v13;
                            v37 = local_b0;
                            v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
                            if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
                                v39 = 0;
                            } else {
                                v39 = *(uint64_u *)v38;
                            }
                            ((struct class_1466ce5c0 *)(v13))->sub_144a7e0d0(v39);
                            v40 = (struct class_1466ce5c0 *)v4->f0x358_64;
                            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            *(uint128_t *)local_98 = *(uint128_t *)v10;
                            v42 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                            v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v42));
                            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                            v45 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
                            v46 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 48), 4, 5, 6, 3);
                            *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
                            *(uint128_t *)&local_98[16] = v45;
                            *(uint128_t *)&local_98[32] = v46;
                            sub_14506e3e0(((struct s_14002cd70_0 *)(v40)), local_98);
                            v4->f0x340_64 = v37;
                            v4->f0x350_64 = (uint64_t)v24;
                            *(uint128_u *)(((char *)((void *)v4)) + 872) = local_a8;
                            sub_144b95500(((struct s_144b95500_0 *)(v24)));
                            goto L_144baa5be;
                        }
                    }
                    if (v13 != NULL) {
                        v47 = ((struct s_144baa150_40 *)(*(ptr_u *)&g_14a9586c8));
                        v48 = v47->f0x30_64;
                        if (v48 != 0) {
                            v49 = v47->f0x28_64;
                            if (v49 == 0) {
                                ((fn_t)v48)(v13);
                            } else {
                                ((fn_t)v48)(v49, v13);
                            }
                        }
                        v13->vt->vf0_deleting_dtor(v13, 0);
                        v50 = (void *)v47->f0x10_64;
                        v51 = (void *)v47->f0x18_64;
                        v52 = ((int64_t)((uint64_t)v13 - v47->f0x8_64) >> 4) * -5797548137451573365;
                        v53 = (uint32_t)v52 << 1;
                        v54 = *(uint16_u *)(((char *)(v51)) + v53);
                        v55 = ((char *)(v50)) + v53;
                        v56 = *(uint16_u *)v55;
                        *(uint16_u *)(((char *)(v50)) + ((uint64_t)v54 << 1)) = v56;
                        *(uint16_u *)(((char *)(v51)) + ((uint64_t)v56 << 1)) = v54;
                        v47->f0x20_16 = v52;
                        *(uint16_u *)v55 = v47->f0x20_16;
                    }
                L_b36:
                    if (v24 != NULL) {
                        v57 = ((struct s_144baa150_41 *)(*(ptr_u *)&g_14a9586d0));
                        v58 = v57->f0x30_64;
                        if (v58 != 0) {
                            v59 = v57->f0x28_64;
                            if (v59 == 0) {
                                ((fn_t)v58)(v24);
                            } else {
                                ((fn_t)v58)(v59, v24);
                            }
                        }
                        sub_144b95410(((struct s_144b95410_0 *)(v24)));
                        v60 = (void *)v57->f0x10_64;
                        v61 = (void *)v57->f0x18_64;
                        v62 = ((int64_t)((uint64_t)v24 - v57->f0x8_64) >> 4) * 7905747460161236407;
                        v63 = (uint32_t)v62 << 1;
                        v64 = *(uint16_u *)(((char *)(v61)) + v63);
                        v65 = ((char *)(v60)) + v63;
                        v66 = *(uint16_u *)v65;
                        *(uint16_u *)(((char *)(v60)) + ((uint64_t)v64 << 1)) = v66;
                        *(uint16_u *)(((char *)(v61)) + ((uint64_t)v66 << 1)) = v64;
                        *(uint16_u *)v65 = v57->f0x20_16;
                        v57->f0x20_16 = v62;
                    }
                }
            }
            sub_144b97fb0(((struct s_144b97fb0_0 *)(v4)));
            *(uint16_u *)v1 = 0xffff;
        L_144baa5be:
            v67 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1->f0x50_64 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v68 = ~(uint8_t)v67;
            rax = (struct s_144baa150_32 *)(((uint64_t)v67 & 0xffffffffffffff00) | v68);
            if ((v68 & 7) != 0) {
                return 0;
            }
            v69 = *(uint16_u *)v1;
            if (a1->f0x74_32 == -1) {
                v3 = v69;
            } else {
                rax = (struct s_144baa150_32 *)sub_144ba9770(v69);
                if ((uint8_t)(uint64_t)rax == 0) {
                    v3 = v69;
                } else {
                    rax = (struct s_144baa150_32 *)sub_141ba4960(v69);
                    rax->f0x388_64 = a1->f0x74_64;
                    v3 = *(uint16_u *)v1;
                }
            }
        }
        return v3 != 0xffff;
    }
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0xffff;
        a1->f0x0_64 = 0;
    }
    return 0;
}

int32_t sub_144baa640(void)
{
    return *(uint32_u *)&g_14a95d0a0;
}

int8_t sub_144baa650(void)
{
    struct s_144baa650_33 *v1;

    if ((int32_t)sub_144baa640() >= 1) {
        if (*(uint16_u *)(*(uint64_u *)&g_14a9586c8 + 32) != 0xffff) {
            v1 = ((struct s_140261fe0_0 *)(*(ptr_u *)&g_14a9586d0));
            return v1->f0x20_16 != 0xffff;
        }
    }
    return 0;
}

void sub_144baa690(struct s_144baa690_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    *(uint32_u *)(((char *)(sub_144ba9790(a2, a3, a4))) + 16) = 0xffffffff;
    if (a1->f0x0_32 == -1) {
        a1->f0x0_32 = a2;
    } else {
        *(uint32_u *)(((char *)(sub_144ba9790(a1->f0x4_32, a3, a4))) + 16) = a2;
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_144baa6e0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v6;
    uint32_t v2, v4;
    void *v3;
    int32_t v5;
    v256_t v7;

    v1 = a5;
    v2 = a7;
    v3 = (void *)a8;
    v4 = a6;
    v5 = *(uint32_u *)&g_14a95dbf0;
    if (v5 != 20) {
        *(uint16_u *)a1 = (uint16_t)sub_144ba97e0((uint32_t)v5);
        *(uint32_u *)&g_14a95dbf0 = v5 + 1;
        v6 = (int64_t)v5 * 144;
        *(ptr_u *)(g_14a95d0b0 + v6) = a1;
        v7 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(g_14a95d0c0 + v6) = *(v256_u *)a2;
        *(v256_u *)(g_14a95d0e0 + v6) = v7;
        *(uint64_u *)(g_14a95d100 + v6) = a3;
        *(uint64_u *)(g_14a95d108 + v6) = a4;
        *(uint64_u *)(g_14a95d110 + v6) = v1;
        *(uint32_u *)(g_14a95d118 + v6) = v4;
        *(uint32_u *)(g_14a95d11c + v6) = v2;
        *(uint128_u *)(g_14a95d130 + v6) = *(uint128_u *)v3;
        *(uint64_u *)(g_14a95d124 + v6) = 0xffffffffffffffff;
        *(uint8_t *)(g_14a95d120 + v6) = 1;
    } else {
        *(uint16_u *)a1 = 0xffff;
    }
    return;
}

int8_t sub_144baa7d0(uint64_t a1)
{
    uint8_t v1;
    struct s_144baa7d0_32 *v2;

    if ((uint8_t)sub_144ba9770(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144baa7d0_32 *)sub_141ba4960((uint32_t)a1);
        v1 = (v2->f0xf0_64 != 0) & (v2->f0x100_64 != 0);
    }
    return v1;
}

void sub_144baa810(uint64_t a1)
{
    uint64_t v1, v3, v4;
    int64_t v2;
    struct s_144baa810_32 *v5;
    void *v6;

    if ((uint16_t)a1 == 0xffff) {
        return;
    }
    v1 = sub_144ba9770(a1);
    v2 = (uint32_t)a1;
    if ((uint8_t)v1 != 0) {
        sub_144ba9b30(((struct s_140d0bac0_32 *)(sub_141ba4960((uint32_t)a1))));
        v3 = *(uint64_u *)&g_14a95c780;
        v4 = *(uint64_u *)&g_14a95c788;
        if (v3 == 0) {
            ((fn_t)v4)(v2); return;
        }
        ((fn_t)v4)(v3, v2); return;
    }
    if ((uint8_t)sub_144ba9780((uint16_t)a1) != 0) {
        v5 = (struct s_144baa810_32 *)sub_144ba9800((uint32_t)a1);
        v5->f0x70_8 = 0;
        v6 = (void *)v5->f0x0_64;
        if (v6 != NULL) {
            *(uint16_u *)v6 = 0xffff;
            v5->f0x0_64 = 0;
        }
    }
    return;
}

void sub_144baa890(uint64_t a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    v256_t v2, v4;
    struct s_144baa890_32 *v3;

    if ((uint16_t)a1 == 0xffff) {
        return;
    }
    if ((uint8_t)sub_144ba9770(a1) == 0) {
        if ((uint8_t)sub_144ba9780((uint16_t)a1) != 0) {
            v1 = ((uint64_t)(sub_144ba9800((uint32_t)a1)));
            v2 = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)(v1 + 16) = *(v256_u *)a2;
            *(v256_u *)(v1 + 48) = v2;
        }
    } else {
        v3 = (struct s_144baa890_32 *)sub_141ba4960((uint32_t)a1);
        v4 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)v3)) + 80) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)((void *)v3)) + 48) = v4;
        sub_144ba81a0(((struct s_140d0bac0_32 *)(v3)), a3);
        *(uint8_t *)(v3->f0x358_64 + 368) = 0;
    }
    return;
}

void *sub_144baa930(uint64_t a1)
{
    void *v1;

    if ((uint8_t)sub_144ba9770(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(sub_141ba4960((uint32_t)a1))) + 848);
    }
    return v1;
}

uint64_t sub_144baa960(uint64_t a1)
{
    if ((uint8_t)sub_144ba9770(a1) == 0) {
        return 0;
    }
    return ((uint64_t)(sub_141ba4960((uint32_t)a1)));
}

void *sub_144baa990(uint64_t a1)
{
    void *v1;

    if ((uint8_t)sub_144ba9770(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(sub_141ba4960((uint32_t)a1))) + 856);
    }
    return v1;
}

uint64_t class_1466e1e30::vf0(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_21;

    sub_145f35a20(&local_21);
    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 0)(v1, a2, a3);
    if (local_21 == 1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v2;
}

uint64_t class_1466e1e30::vf1(uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_21;

    sub_145f35a20(&local_21);
    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 1)(v1, a2, a3);
    if (local_21 == 1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v2;
}

uint64_t class_1466e1e30::vf9()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 9)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v3;
}

uint64_t class_1466e1e30::vf12()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 12)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v3;
}

uint64_t class_1466e1e30::vf14()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 14)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v3;
}

uint64_t class_1466e1e30::vf16()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 16)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v3;
}

uint64_t class_1466e1e30::vf17()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 17)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
    }
    return v3;
}

uint64_t class_1466e1e30::vf24()
{
    bool v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0;
    if (!v1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a95dc00)));
        sub_144fab4b0(1);
    }
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 24)(v2);
    if (!v1) {
        sub_144da28d0(1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a95dc00)));
        v3 = (uint32_t)v3;
    }
    return v3;
}

void sub_144baae60(struct s_144baae60_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v8, v9, v10, v13, v14, v16;
    struct s_144baae60_32 *v4, *v5;
    uint16_t v7, v11;
    void *v12, *v15;

    sub_144fb0750(((void *)(a1->f0xc0_64)));
    sub_140164010(((void *)(a1->f0xb8_64)));
    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144baae60_32 *)(*(ptr_u *)(a1->f0x90_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144baae60_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x98_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x90_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x98_32 = 0;
    v7 = a1->f0x8a_16;
    if (v7 != 0) {
        v8 = a1->f0x80_64;
        v9 = (uint64_t)v7 * 112;
        v10 = 0;
        do {
            sub_144b94fa0(((struct s_144b94fa0_0 *)(v8 + v10)));
            v10 = v10 + 112;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v11 = a1->f0x1a_16;
    if (v11 == 0) {
        sub_144b951a0(((struct s_140123730_33 *)(a1))); return;
    }
    v12 = (void *)a1->f0x10_64;
    v13 = (uint32_t)v11 << 5;
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        if (*(uint16_u *)(((char *)(v15)) + 26) == 0) goto continue_b18;
        v16 = *(uint64_u *)(((char *)(v15)) + 16);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    continue_b18:
        sub_144fb0750(((void *)(*(uint64_u *)v15)));
        v14 = v14 + 32;
    } while (v13 != v14);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    sub_144b951a0(((struct s_140123730_33 *)(a1))); return;
}

void sub_144baaf90(struct s_144baaf90_0 *a1)
{
    uint16_t v1, v3, v8, v13;
    void *v2, *v6, *v11, *v16, *v23;
    uint64_t v4, v5, v7, v9, v10, v12, v14, v15, v17, v22;
    struct s_144baaf90_33 *v18;
    uint8_t v19, v21;
    struct s_144baaf90_35 *v20;
    struct s_144baaf90_36 *v24;

    v1 = a1->f0x26_16;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v1 << 1));
    for (;;) {
        if (v3 == v1) break;
        v4 = v3;
        v5 = a1->f0x30_64;
        v6 = (void *)(v4 * 112 + a1->f0x8_64);
        if (v5 == 0) goto continue_b6;
        v7 = a1->f0x28_64;
        if (v7 == 0) {
            ((fn_t)v5)(v6);
        } else {
            ((fn_t)v5)(v7, v6);
        }
    continue_b6:
        sub_144b95410(((struct s_144b95410_0 *)(v6)));
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint16_u *)(((char *)(v2)) + (v4 << 1));
    }
    v8 = a1->f0x22_16;
    for (;;) {
        if (v8 == 0xffff) break;
        v9 = v8;
        v10 = a1->f0x30_64;
        v11 = (void *)(v9 * 112 + a1->f0x8_64);
        if (v10 == 0) goto continue_b13;
        v12 = a1->f0x28_64;
        if (v12 == 0) {
            ((fn_t)v10)(v11);
        } else {
            ((fn_t)v10)(v12, v11);
        }
    continue_b13:
        sub_144b95410(((struct s_144b95410_0 *)(v11)));
        v2 = (void *)a1->f0x10_64;
        v8 = *(uint16_u *)(((char *)(v2)) + (v9 << 1));
    }
    v13 = a1->f0x24_16;
    for (;;) {
        if (v13 == 0xffff) break;
        v14 = v13;
        v15 = a1->f0x30_64;
        v16 = (void *)(v14 * 112 + a1->f0x8_64);
        if (v15 == 0) goto continue_b20;
        v17 = a1->f0x28_64;
        if (v17 == 0) {
            ((fn_t)v15)(v16);
        } else {
            ((fn_t)v15)(v17, v16);
        }
    continue_b20:
        sub_144b95410(((struct s_144b95410_0 *)(v16)));
        v2 = (void *)a1->f0x10_64;
        v13 = *(uint16_u *)(((char *)(v2)) + (v14 << 1));
    }
    sub_144d9c130(((uint64_t)(v2)));
    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v19 = v18->f0x8_8;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        sub_1455db994();
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v21 = v20->f0x8_8;
    } else {
        v21 = v19;
    }
    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v23 = *(ptr_u *)v22;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v23 = *(ptr_u *)&g_14aad45b0;
        if (v21 == 0) {
            sub_1455db994();
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v21 = v24->f0x8_8;
        }
        *(ptr_u *)v22 = v23;
    }
    if (v21 == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v22;
    }
    sub_140093420(v23, a1->f0x8_64); return;
}

void sub_144bab130(struct s_144bab130_0 *a1)
{
    uint16_t v1, v3, v8;
    void *v2, *v6, *v11, *v18;
    uint64_t v4, v5, v7, v9, v10, v12, v17;
    struct s_144bab130_33 *v13;
    uint8_t v14, v16;
    struct s_144bab130_35 *v15;
    struct s_144bab130_36 *v19;

    v1 = a1->f0x24_16;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)v1 << 1));
    for (;;) {
        if (v3 == v1) break;
        v4 = v3;
        v5 = a1->f0x30_64;
        v6 = (void *)(v4 * 560 + a1->f0x8_64);
        if (v5 == 0) goto continue_b6;
        v7 = a1->f0x28_64;
        if (v7 == 0) {
            ((fn_t)v5)(v6);
        } else {
            ((fn_t)v5)(v7, v6);
        }
    continue_b6:
        VCALL(v6, 0)(v6, 0);
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint16_u *)(((char *)(v2)) + (v4 << 1));
    }
    v8 = a1->f0x22_16;
    for (;;) {
        if (v8 == 0xffff) break;
        v9 = v8;
        v10 = a1->f0x30_64;
        v11 = (void *)(v9 * 560 + a1->f0x8_64);
        if (v10 == 0) goto continue_b13;
        v12 = a1->f0x28_64;
        if (v12 == 0) {
            ((fn_t)v10)(v11);
        } else {
            ((fn_t)v10)(v12, v11);
        }
    continue_b13:
        VCALL(v11, 0)(v11, 0);
        v2 = (void *)a1->f0x10_64;
        v8 = *(uint16_u *)(((char *)(v2)) + (v9 << 1));
    }
    sub_144d9c130(((uint64_t)(v2)));
    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v14 = v13->f0x8_8;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        sub_1455db994();
        v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v16 = v15->f0x8_8;
    } else {
        v16 = v14;
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v18 = *(ptr_u *)v17;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v18 = *(ptr_u *)&g_14aad45b0;
        if (v16 == 0) {
            sub_1455db994();
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v16 = v19->f0x8_8;
        }
        *(ptr_u *)v17 = v18;
    }
    if (v16 == 0) {
        sub_1455db994();
        v18 = *(ptr_u *)v17;
    }
    sub_140093420(v18, a1->f0x8_64); return;
}

int8_t sub_144bab290(struct s_144bab290_0 *a1)
{
    struct s_144bab290_32 *v1;
    uint32_t v2;

    v1 = (struct s_144bab290_32 *)a1->f0x20_64;
    sub_144bab2f0(v1);
    if (v1->f0x390_8 == 0 && v1->f0x360_64 != 0) {
        sub_144ba5280(((struct s_144ba5280_0 *)(v1)));
    }
    v2 = atomic_add32((uint64_t)&g_14a9586b8, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_14a9586c0)));
    }
    return 1;
}

void sub_144bab2f0(struct s_144bab2f0_0 *a1)
{
    uint32_t v1, v2, v7, v9, v54, v63, v87, v91;
    struct s_144bab2f0_33 *v3;
    uint64_t v4, v12, v13, v14, v21, v23, v24, v26, v27, v31, v32, v33, v34, v35, v36, v38, v44, v46,
        v47, v48, v49, v58, v79, v80, v81, v83, v85, v89, v90, v93, v94;
    void *v5, *v11, *v25, *v30, *v64, *v67, *v77, *v88;
    uint128_t v6, v10, v66, v68, v69, v70, v71, v72, v73, v74, v75;
    uint8_t v8, v15, v18, v20, v37, v41, v43, v56;
    struct s_144bab2f0_39 *v16, *v28;
    struct s_144bab2f0_40 *v17;
    struct s_144bab2f0_56 *v19;
    struct s_144bab2f0_58 *v22;
    struct s_14017dc60_0 *v29;
    struct s_144a7cb80_0 *v39;
    struct s_144bab2f0_36 *v40;
    struct s_144bab2f0_55 *v42;
    struct s_144bab2f0_57 *v45;
    struct s_144bab2f0_44 *v50;
    struct s_144bab2f0_34 *v51, *v52, *v55, *v65, *v76, *v84;
    uint16_t v53, v59, v60, v82;
    bool v57, v61, v92;
    struct s_144bab2f0_50 *v62;
    struct s_14017dc60_0 *v78;
    int32_t v86;
    uint8_t local_40198[262144];
    uint128_t local_198;
    uint8_t local_188[136];
    uint8_t local_f8[16];
    uint8_t local_b8[32];
    uint8_t local_98[32];

    if (a1->f0x360_64 == 0) {
        return;
    }
    __chkstk();
    v1 = a1->f0x388_32;
    if (v1 == -1) {
        if (a1->f0x338_64 != 0) {
            a1->f0x388_64 = 0xffffffffffffffff;
            return;
        }
    } else {
        *(uint32_u *)&local_98[28] = 0x40001;
        sub_144bac2f0(((struct s_144bac2f0_0 *)(local_188)), ((struct s_14093bee0_0 *)(local_40198)), 1);
        sub_144b982e0(a1);
        sub_144b982f0(a1);
        v2 = v1;
        do {
            v3 = (struct s_144bab2f0_33 *)sub_144ba97c0(v2);
            v4 = v3->f0x18_64;
            if (v4 != 0) {
                sub_144ba7fb0(v4);
            }
            if (v3->f0x15_8 != 1) {
                *(uint32_u *)&local_98[28] = 0;
            } else {
                sub_144b98070(1);
            }
            v5 = ((char *)((void *)v3)) + 32;
            v6 = *(uint128_t *)v5;
            if ((int32_t)v2 < 0) {
                *(uint128_t *)local_f8 = *(uint128_t *)v3;
                v7 = v3->f0x30_32;
                v8 = v3->f0x14_8;
                local_198 = v6;
                sub_144ba5180(a1, v8, &local_198, local_f8, v7);
            } else {
                *(uint128_t *)local_f8 = *(uint128_t *)v3;
                *(uint128_t *)local_98 = *(uint128_t *)v5;
                sub_144b98310(a1, v3->f0x14_8, local_98, local_f8);
            }
            if (v3->f0x15_8 == 1) {
                sub_144b98070(0);
            }
            v9 = v3->f0x10_32;
            v2 = v9;
        } while (v2 != -1);
        a1->f0x391_8 = 0;
        v10 = *(uint128_t *)v3;
        sub_144b982d0(a1);
        a1->f0x391_8 = 1;
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)&local_188[128];
        v13 = *(uint64_u *)v11 + 4784;
        *(uint32_u *)v13 = *(uint32_u *)local_188;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        *(uint64_u *)v14 = v12;
        sub_14094c990(&local_188[56]);
        ((struct class_146187c20 *)((struct class_146187c20 *)&local_188[8]))->dtor();
        v15 = *(uint32_u *)&local_98[28];
        if (a1->f0x100_64 == 0 || a1->f0xf0_64 == 0) {
            a1->f0x390_8 = 1;
            return;
        }
        sub_144ba81a0(a1, 0.0f);
        if (a1->f0x338_64 == 0) {
            if (__builtin_expect(!!(a1->f0x388_32 == -1), 0)) {
                a1->f0x390_8 = 1;
                return;
            }
            a1->f0x391_8 = 0;
            sub_144bac2f0(((struct s_144bac2f0_0 *)(local_188)), ((struct s_14093bee0_0 *)(local_40198)), 0);
            v16 = (struct s_144bab2f0_39 *)sub_144f97130(24);
            sub_144a7cb60(v16);
            sub_144a7cb80(v16, *(uint16_u *)a1->f0x360_64, a1->f0x380_64);
            a1->f0x338_64 = (uint64_t)v16;
            v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v18 = v17->f0x8_8;
            if (v18 == 0) {
                sub_1455db994();
                v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v20 = v19->f0x8_8;
            } else {
                v20 = v18;
            }
            v21 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v21 = *(uint64_u *)&g_14aad45b0;
                if (v20 == 0) {
                    sub_1455db994();
                    v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v20 = v22->f0x8_8;
                }
                *(uint64_u *)v14 = v21;
                v15 = *(uint32_u *)&local_98[28];
            }
            if (__builtin_expect(!!(v20 == 0), 0)) {
                sub_1455db994();
                v21 = *(uint64_u *)v14;
            }
            v23 = VCALL(v21, 12)(v21);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a958680)));
            v24 = *(uint64_u *)&local_188[128];
            *(uint32_u *)v13 = *(uint32_u *)local_188;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v14 = v24;
            a1->f0x348_64 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_14a95c7b0, v23, 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = ((char *)((void *)a1)) + 816;
            *(ptr_u *)v14 = &local_188[8];
            *(uint32_u *)v13 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a958680)));
            v26 = a1->f0x348_64;
            if (v26 == 0) {
                sub_144baa000(((struct s_144baa000_0 *)(v25)));
            } else {
                ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_f8))->ctor(v26, (uint32_t)v23);
                sub_144bac440(((struct s_144baa000_0 *)(v25)), local_f8);
                sub_1452e7a40(((struct class_1461ecb50 *)(local_f8)));
                ((struct class_146187c20 *)((struct class_146187c20 *)local_f8))->dtor();
            }
            a1->f0x391_8 = 1;
            v27 = *(uint64_u *)&local_188[128];
            *(uint32_u *)v13 = *(uint32_u *)local_188;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v14 = v27;
            sub_14094c990(&local_188[56]);
            ((struct class_146187c20 *)((struct class_146187c20 *)&local_188[8]))->dtor();
            v28 = (struct s_144bab2f0_39 *)a1->f0x338_64;
            if (v28 == NULL) {
                sub_144ba9b30(a1);
                return;
            }
            v29 = (struct s_14017dc60_0 *)v28->f0x8_64;
            v30 = ((char *)((void *)a1)) + 752;
            sub_14542c750(((struct s_140007c20_0 *)(v30)), v29);
            a1->f0x308_64 = (uint64_t)"bgGlassPane";
            sub_14017dc60(v29, 1);
            sub_143bb58a0(((struct s_14002cd70_0 *)(a1->f0x358_64)), ((void *)(a1->f0x338_64)));
            sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x358_64)), ((struct class_146622850 *)(v30)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v31 = *(uint64_u *)&g_14a958718;
            if (v31 != 0) {
                v32 = a1->f0x358_64;
                v33 = *(uint64_u *)&g_14a958710;
                if (v33 == 0) {
                    ((fn_t)v31)(v32);
                } else {
                    ((fn_t)v31)(v33, v32);
                }
            }
            v34 = *(uint64_u *)&g_14a958708;
            if (v34 != 0) {
                v35 = *(uint64_u *)&g_14a958700;
                if (v35 == 0) {
                    ((fn_t)v34)(v29);
                } else {
                    ((fn_t)v34)(v35, v29);
                }
            }
            v36 = a1->f0x358_64 + 24;
            *(uint8_t *)v36 = *(uint8_t *)v36 | 0x20;
            sub_140a85660(local_188, ((struct s_14002cd70_0 *)(a1->f0x358_64)));
            *(uint64_u *)local_188 = a1->f0x340_64;
            *(uint64_u *)&local_188[8] = 0xbf8000003f800000;
            *(uint32_u *)&local_188[16] = 0x3e800000;
            *(uint64_u *)&local_188[20] = 0;
            *(uint32_u *)&local_188[28] = 0;
            sub_14102e0c0(((void *)(a1->f0x358_64)), local_188);
            v37 = 1;
        } else {
            a1->f0x391_8 = 0;
            *(uint64_u *)local_98 = 0;
            v38 = a1->f0x348_64;
            sub_144bac2f0(((struct s_144bac2f0_0 *)(local_188)), ((struct s_14093bee0_0 *)(local_40198)), 0);
            v39 = (struct s_144a7cb80_0 *)sub_144f97130(24);
            sub_144a7cb60(v39);
            sub_144a7cb80(v39, *(uint16_u *)a1->f0x360_64, a1->f0x380_64);
            *(ptr_u *)&local_98[8] = v39;
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v41 = v40->f0x8_8;
            if (__builtin_expect(!!(v41 == 0), 0)) {
                sub_1455db994();
                v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v43 = v42->f0x8_8;
            } else {
                v43 = v41;
            }
            v44 = *(uint64_u *)v14;
            if (__builtin_expect(!!(v44 == 0), 0)) {
                v44 = *(uint64_u *)&g_14aad45b0;
                if (v43 == 0) {
                    sub_1455db994();
                    v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v43 = v45->f0x8_8;
                }
                *(uint64_u *)v14 = v44;
            }
            if (__builtin_expect(!!(v43 == 0), 0)) {
                sub_1455db994();
                v44 = *(uint64_u *)v14;
            }
            v46 = VCALL(v44, 12)(v44);
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a958680)));
            v47 = *(uint64_u *)&local_188[128];
            *(uint32_u *)v13 = *(uint32_u *)local_188;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v14 = v47;
            a1->f0x348_64 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(*(uint64_u *)&g_14a95c7b0, v46, 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(ptr_u *)v14 = &local_188[8];
            *(uint32_u *)v13 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a958680)));
            v48 = a1->f0x348_64;
            if (v48 == 0) {
                sub_144baa000(((struct s_144baa000_0 *)(local_98)));
            } else {
                ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_f8))->ctor(v48, (uint32_t)v46);
                sub_144bac440(((struct s_144baa000_0 *)(local_98)), local_f8);
                sub_1452e7a40(((struct class_1461ecb50 *)(local_f8)));
                ((struct class_146187c20 *)((struct class_146187c20 *)local_f8))->dtor();
            }
            a1->f0x391_8 = 1;
            v49 = *(uint64_u *)&local_188[128];
            *(uint32_u *)v13 = *(uint32_u *)local_188;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)v14 = v49;
            sub_14094c990(&local_188[56]);
            ((struct class_146187c20 *)((struct class_146187c20 *)&local_188[8]))->dtor();
            v50 = ((struct s_144bab2f0_44 *)(*(ptr_u *)&local_98[8]));
            if (v50 == NULL) {
                a1->f0x390_8 = 1;
                return;
            }
            v51 = (struct s_144bab2f0_34 *)a1->f0x358_64;
            if (v51 != NULL && v51->f0x10_32 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v51 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                if (v51->f0x13a2_16 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v52 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)local_f8 = 0;
                    v53 = v52->f0x13a4_16;
                    *(uint8_t *)&local_f8[8] = v53 == 0;
                    if (v53 != 0) {
                        v54 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
                        goto L_b50;
                    }
                    *(ptr_u *)local_f8 = (void *)&g_14aad4568;
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                    v54 = 0;
                    goto L_b50;
                }
            }
            *(uint64_u *)local_f8 = 0;
            *(uint8_t *)&local_f8[8] = 0;
            v54 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
        L_b50:
            *(uint32_u *)&local_b8[20] = v54;
            v55 = (struct s_144bab2f0_34 *)a1->f0x358_64;
            if (v55 == NULL) {
                v56 = 0;
            } else if (v55->f0x10_32 == 0) {
                v56 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v56 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
                } else {
                    v56 = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v57 = v56 == 0;
            if (v57) {
                *(uint64_u *)&local_98[16] = 0;
                *(uint64_u *)&local_b8[24] = 0;
            } else {
                v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v59 = *(uint16_u *)v58;
                *(uint16_u *)v58 = (uint32_t)v59 + 1;
                if (v59 == 0) {
                    *(ptr_u *)&local_98[16] = (void *)&g_14aad4568;
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                    *(uint64_u *)&local_b8[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                } else {
                    *(uint64_u *)&local_b8[24] = v58;
                    *(ptr_u *)&local_98[16] = (void *)&g_14aad4568;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v60 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
            *(uint64_u *)local_b8 = 0;
            *(uint8_t *)&local_b8[8] = v60 == 0;
            v61 = v60 != 0;
            if (!v61) {
                *(ptr_u *)local_b8 = (void *)&g_14a95de00;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            }
            v62 = (struct s_144bab2f0_50 *)a1->f0x310_64;
            if (v62 != NULL) {
                v63 = atomic_add32((uint64_t)&v62->f0x3c_32, 1);
            }
            v62->f0x9a_16 = 0;
            v64 = ((char *)((void *)a1)) + 752;
            sub_14546b950(((struct s_140ae7ce0_0 *)(a1->f0x358_64)), 0, 0);
            sub_141793630(((struct s_14069d190_33 *)(a1->f0x358_64)));
            v65 = (struct s_144bab2f0_34 *)a1->f0x358_64;
            v66 = *(uint128_u *)(((char *)((void *)v65)) + 248);
            *(uint128_t *)&local_188[80] = v_shuffle32x4(v66, v66, 2, 3, 0, 1);
            *(uint32_u *)&local_188[96] = v65->f0x10_32;
            *(uint32_u *)&local_188[100] = 8;
            *(uint8_t *)&local_188[104] = 0;
            v67 = *(ptr_u *)(v65->f0x8_64 + 32);
            v68 = *(uint128_t *)(((char *)(v67)) + 32);
            v69 = v_fmul32x4(v_fadd32x4(v68, *(uint128_u *)(((char *)(v67)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)&local_188[64] = v_fsub32x4(v68, v69);
            v70 = *(uint128_t *)(((char *)((void *)v65)) + 80);
            v71 = *(uint128_t *)(((char *)((void *)v65)) + 128);
            v72 = *(uint128_t *)(((char *)((void *)v65)) + 96);
            v73 = *(uint128_t *)(((char *)((void *)v65)) + 112);
            *(uint128_t *)local_188 = v70;
            *(uint128_t *)&local_188[16] = v72;
            *(uint128_t *)&local_188[32] = v73;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = (uint32_t)v69;
            *(uint128_t *)&local_188[48] = v_fmuladd32x4(v73, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v72, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmuladd32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v71))));
            sub_14444abe0(local_188);
            v76 = (struct s_144bab2f0_34 *)a1->f0x358_64;
            if (v76 != NULL) {
                sub_1451f3770(v76, 0, 0);
                sub_144d992e0(((struct s_14002cd70_0 *)(a1->f0x358_64)));
            }
            sub_14542c750(((struct s_140007c20_0 *)(v64)), 0);
            v77 = ((char *)((void *)a1)) + 816;
            sub_144baa000(((struct s_144baa000_0 *)(v77)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a958680)));
            sub_140093420(((void *)(*(uint64_u *)&g_14a95c7b0)), v38);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a958680)));
            v78 = (struct s_14017dc60_0 *)v50->f0x8_64;
            sub_14542c750(((struct s_140007c20_0 *)(v64)), v78);
            sub_14017dc60(v78, 1);
            sub_143bb58a0(((struct s_14002cd70_0 *)(a1->f0x358_64)), v50);
            sub_1451f3770(((struct s_14002cd70_0 *)(a1->f0x358_64)), ((struct class_146622850 *)(v64)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            *(uint128_u *)v77 = *(uint128_u *)local_98;
            v79 = *(uint64_u *)&g_14a958708;
            if (v79 != 0) {
                v80 = *(uint64_u *)&g_14a958700;
                if (v80 == 0) {
                    ((fn_t)v79)(v78);
                } else {
                    ((fn_t)v79)(v80, v78);
                }
            }
            if (!v61) {
                sub_14098cf70(local_b8);
            }
            v15 = *(uint32_u *)&local_98[28];
            if (!v57) {
                v81 = *(uint64_u *)&local_b8[24];
                v82 = *(uint16_u *)v81;
                *(uint16_u *)v81 = v82 - 1;
                if (v82 == 1) {
                    v83 = *(uint64_u *)(*(uint64_u *)&local_98[16] + 24);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v84 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v84->f0x1440_8 = 1;
                        v85 = sub_1400063f0();
                        v84->f0x1438_64 = v85;
                    } else {
                        v85 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v85 != v83) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_98[16])));
                    }
                }
            }
            if (*(uint8_t *)&local_b8[20] == 0) {
                sub_14098cf70(local_f8);
            }
            v37 = 0;
        }
        v86 = *(uint32_u *)&g_14a958730;
        if (__builtin_expect(!!(v86 < 1), 0)) {
            a1->f0x388_64 = 0xffffffffffffffff;
            return;
        }
        v87 = *(uint32_u *)&g_14a958770;
        v88 = ((char *)((void *)a1)) + 704;
        v89 = 0;
        for (;;) {
            if ((v15 & (v89 == 0)) != 0 || a1->f0x360_64 == 0) goto continue_b121;
            if (*(uint64_u *)(g_14a958748 + (v89 << 4)) == 0) goto continue_b121;
            v90 = *(uint32_u *)&g_14a958774;
            for (;;) {
                if ((uint32_t)v90 == v87) break;
                v91 = atomic_cas32((uint64_t)&g_14a958774, (uint32_t)v90, (uint32_t)(v90 + 1));
                v92 = (uint32_t)v90 == v91;
                v93 = v92 ? v90 : (uint64_t)v91;
                if ((uint32_t)v90 == v91) {
                    v94 = (uint64_t)(uint32_t)v93 << 6;
                    *(uint32_u *)(g_14a9587a8 + v94) = 0;
                    if ((uint32_t)v93 == v87) break;
                    *(uint128_t *)(g_14a958780 + v94) = v6;
                    *(uint128_t *)(g_14a958790 + v94) = v10;
                    *(uint64_u *)(g_14a9587a0 + v94) = *(uint64_u *)(a1->f0x358_64 + 360);
                    *(uint16_u *)(g_14a9587ac + v94) = *(uint16_u *)a1->f0x360_64;
                    *(uint32_u *)(g_14a9587b0 + v94) = a1->f0x174_32;
                    *(uint8_t *)(g_14a9587b4 + v94) = a1->f0x392_8;
                    *(uint8_t *)(g_14a9587b5 + v94) = v89;
                    *(uint8_t *)(g_14a9587b6 + v94) = v37;
                    *(ptr_u *)(g_14a9587b8 + v94) = v88;
                    break;
                }
                v90 = v93;
            }
        continue_b121:
            v89 = v89 + 1;
            if (__builtin_expect(!!(v89 == (uint64_t)v86), 1)) {
                a1->f0x388_64 = 0xffffffffffffffff;
                return;
            }
        }
    }
    a1->f0x390_8 = 1;
    return;
}

struct s_144bac2f0_0 *sub_144bac2f0(struct s_144bac2f0_0 *a1, struct s_144f39000_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v8, v9;
    struct s_144bac2f0_34 *v4;
    uint8_t v5, v7, v11;
    struct s_144bac2f0_35 *v6;
    struct s_144bac2f0_37 *v10;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = -(uint32_t)a3;
    v3 = *(uint64_u *)v1 + 4784;
    a1->f0x0_32 = *(uint32_u *)v3;
    ((struct class_146187c20 *)((struct class_146187c20 *)&a1->f0x8_64))->ctor();
    a1->f0x8_64 = (uint64_t)&g_1466e2010;
    sub_144f39000(((struct s_144f39000_0 *)(((char *)((void *)a1)) + 56)), a2, 0x40000);
    a1->f0x68_64 = 0x40000;
    a1->f0x70_32 = v2;
    a1->f0x78_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v5 = v4->f0x8_8;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v6->f0x8_8;
    } else {
        v7 = v5;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v9 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = v10->f0x8_8;
        }
        *(uint64_u *)v8 = v9;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x80_64 = *(uint64_u *)v8;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        a1->f0x80_64 = v9;
    }
    *(ptr_u *)v8 = ((char *)((void *)a1)) + 8;
    *(uint32_u *)v3 = 0;
    return a1;
}

void sub_144bac440(struct s_144bac440_0 *a1, void *a2)
{
    struct s_144bac440_33 *v1;
    uint8_t v2, v4;
    struct s_144bac440_37 *v3;
    uint64_t v5, v6, v8, v11;
    struct s_144bac440_38 *v7;
    struct s_144a7d4f0_0 *v9;
    bool v10;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (v4 == 0) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    v8 = VCALL(a2, 12)(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v5 = a2;
    v9 = (struct s_144a7d4f0_0 *)sub_144f97130(24);
    v10 = v9 == NULL;
    if (!v10) {
        sub_144a7d4f0(v9, ((struct s_144a7d470_0 *)(a1->f0x8_64)), __noarg);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v5 = v6;
    if (v10) {
        v11 = 0;
    } else {
        v11 = VCALL(a2, 12)(a2)   - v8;
    }
    a1->f0x0_64 = v11;
    a1->f0x8_64 = (uint64_t)v9;
    return;
}
