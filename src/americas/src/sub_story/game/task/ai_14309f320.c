#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079220.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/network/network_1403dc150.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/physics/physics_1416b4490.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/scene/scene_143091d30.h"
#include "americas/src/sub_story/game/task/ai_14309efb0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1436259f0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_1443b4a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/task/ai_1457fffd0.h"
#include "americas/src/sub_story/game/task/ai_145821450.h"
#include "americas/src/sub_story/game/task/ai_1458ce940.h"
#include "americas/src/sub_story/game/audio/audio_145e13ab0.h"
#include "americas/src/sub_story/game/audio/audio_145e13bd0.h"

void sub_14309f320(struct s_14309f320_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_14309f390(a1, 0);
    sub_145821450((void *)a1 + 352);
    sub_145821450((void *)a1 + 224);
    sub_140dc6ee0((void *)a1 + 192);
    sub_144e510e0((void *)a1 + 152);
    sub_140c3b8a0((void *)a1 + 96);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14309f390(struct s_14309f390_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_14309f460(a1, a2);
    sub_14541a710(*(uint32_u *)(a1->f0x0_64 + 156), (void *)a1 + 144, 0);
    sub_14309f540(a1);
    sub_144e71130(a1->f0xb0_32);
    a1->f0xb6_16 = 0;
    a1->f0xb8_32 = 0;
    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xb4_16 << 6);
        if (a1->f0xb4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x98_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xb4_16);
        }
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_14309f460(struct s_14309f460_0 *a1, uint8_t a2)
{
    bool v1;
    struct s_14309f460_32 *v2;
    struct s_14309f460_33 *v3;
    void *v4;

    if (a1->f0x204_8 != 0) {
        return;
    }
    v1 = a2 != 0;
    if (!v1) {
        sub_14309f550(a1);
    }
    if (a1->f0x18_32 != 0xbca99bba) {
        a1->f0x18_32 = 0xbca99bba;
        sub_14309f730(*(uint32_u *)(a1->f0x0_64 + 156));
    }
    v2 = (struct s_14309f460_32 *)a1->f0x0_64;
    v3 = (struct s_14309f460_33 *)sub_144d9f7c0(v2->f0x9c_32);
    v4 = (void *)v3 + 8144;
    sub_1431fdbf0(v4, v2);
    if (!v1) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))), 0xaa03fc7d) != 0) {
            sub_1409e5b40(v4, sub_14309f040, a1->f0x0_64);
        }
    }
    v3->f0x2bb8_32 = 0;
    v3->f0x2bc0_64 = 0;
    a1->f0x204_8 = 1;
    return;
}

void sub_14309f540(void *a1)
{
    sub_140c3b8c0(a1 + 96); return;
}

void sub_14309f550(struct s_14309f550_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    struct s_1400b25e0_0 *v3;
    struct s_140079270_0 *v5;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14309f760(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x18_32);
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (void *)sub_144e6ea40(v1);
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    if (a1->f0x18_32 == 0xbca99bba) {
        v4 = v1;
    } else {
        local_2c = 0xbca99bba;
        sub_1404b8950(v3, 0x2b9b087f, &local_2c, 2);
        local_2d = a1->f0x201_8;
        sub_140264ac0(v3, 0xd0c7c177, &local_2d, 2);
        local_2e = 1;
        sub_140264ac0(v3, a1->f0x1fe_8 == 0 ? (uint64_t)0xfe771c8d : 0x206d728b, &local_2e, 2);
        sub_140264ac0(v3, 0xee59320c, (void *)a1 + 509, 2);
        sub_14309f7c0(a1, (void *)a1 + 560);
        sub_14309fdf0(*(uint32_u *)(a1->f0x0_64 + 156), 0xbca99bba);
        v4 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        sub_1402191e0(v3, 0x54159f0);
    }
    sub_1400b25e0(v3, 0xc735fd64);
    sub_1400b25e0(v3, 0x447b721d);
    sub_1402191e0(v3, 0x14b788fd);
    sub_1402191e0(v3, 0x3367c172);
    sub_1402191e0(v3, 0x28a415b5);
    sub_1402191e0(v3, 0x95dd8949);
    v5 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v5 != NULL) {
        if ((uint8_t)sub_144eea730(v5, 0, 0) != 0) {
            local_2f = 1;
            sub_140264ac0(v3, 0xaa03fc7d, &local_2f, 0x8000);
        }
    }
    sub_140c5aec0(v2, 0x65ee308, 1, *(uint32_u *)&g_1492deb50); return;
}

uint64_t sub_14309f730(uint32_t a1)
{
    void *v1;

    v1 = (void *)(sub_144d9f7c0(a1) + 8144);
    sub_140fc8c50(v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140437dc0)(v1);
}

void sub_14309f760(uint32_t a1, uint32_t a2)
{
    struct s_140437e10_0 *v1;
    uint64_t v2;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(sub_144e6ea40(a1));
    if (a2 == 0x84002e24) {
        v2 = 0x24408423;
    } else if (a2 == 0xbca99bba) {
        v2 = 0x14a524fa;
    } else {
        if (a2 != 0x784d94ad) {
            return;
        }
        v2 = 0x8f6f8530;
    }
    sub_140437e10(v1, v2, 0); return;
}

void sub_14309f7c0(struct s_14309f7c0_0 *a1, void *a2)
{
    struct s_14309f7c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v45, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    float v42, v43, v44, v48, v49, v50, v51, v52, v53, v54;
    struct s_14017c310_0 *v46;
    struct s_14309f7c0_33 *v47;
    uint32_t local_150;
    uint8_t local_14c[68];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_14309f7c0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)(a2 + 48);
    v3 = *(uint128_t *)((void *)v1 + 112);
    v4 = *(uint128_t *)((void *)v1 + 80);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
    v7 = v_fmul32x4(v6, *(uint128_u *)((void *)v1 + 96));
    *(uint128_t *)&local_14c[20] = v_fmul32x4(v6, *(uint128_u *)((void *)v1 + 64));
    *(uint128_t *)&local_14c[36] = v7;
    sub_14309fe50(a1, &local_d8, 1);
    v8 = v_fsub32x4(v2, local_d8);
    v9 = v_fmul32x4(v8, v8);
    *(uint128_t *)&local_108[16] = v8;
    v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_14c[4] = v9;
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(0, *(uint128_u *)&local_14c[20], 4, 5, 6, 3);
    v15 = v_fmul32x4(v4, v4);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), v4);
    v17 = v_fmul32x4(v16, v16);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)&local_14c[52] = v19;
    v20 = (uint128_t)as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v4, v16);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fmul32x4(v25, v25);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v29 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = rsqrtps(v28);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v28);
    v33 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v34 = *(uint128_t *)&local_14c[4];
    v35 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v36 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v16, v16, 2, 0, 5, 7))));
    v37 = v_select32x4(v_shuffle64x2(v36, v36, 1, 3), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_shuffle32x4(0, *(uint128_u *)&local_14c[36], 4, 5, 6, 3);
    local_150 = v37;
    v39 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v14, v39, 0, 2, 4, 6), v_shuffle32x4(v14, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    *(uint128_t *)local_108 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42));
    *(float_u *)local_14c = v44;
    v45 = *(uint128_t *)(a2 + 16);
    v46 = (struct s_14017c310_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    sub_14017c310(v46, 0xf8333fe3, local_14c, 2);
    v47 = (struct s_14309f7c0_33 *)sub_14309fec0(a1);
    if (v47->f0x98_8 == 1 && a1->f0x18_32 == 0x84002e24) {
        v48 = v47->f0xa4_f32;
        v49 = 0.017453292f * v47->f0x9c_f32;
        v50 = 0.017453292f * v47->f0xa0_f32;
        v51 = v47->f0xa8_f32 - v48;
        if (v51 != 0.0f) {
            v52 = v44 - v48;
            if (v52 != 0.0f) {
                v53 = v52 / v51;
                v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
            } else {
                v54 = 0.0f;
            }
        } else {
            v54 = 0.0f;
        }
        local_150 = as_u32(f32_min_x86(as_f32((uint32_t)v37 & 0x7fffffff), f32_fma(v54, v49 - v50, v50)) * as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) == 0.0f), 0, 32) & 0x3f800000)));
    }
    v55 = v_fmul32x4(v45, v45);
    v56 = v_fmul32x4(v4, v45);
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)&local_14c[52]);
    v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v60 = rsqrtps(v58);
    v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_shuffle32x4(v59, v59, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
    v64 = v_fmul32x4(v61, v61);
    v65 = v_fmuladd32x4(v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v64, v64), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v66 = rsqrtps(v63);
    v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v63);
    v68 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7)), v29, v_fmul32x4(v33, v_shuffle32x4(v45, v45, 2, 0, 5, 7))));
    v69 = v_select32x4(v61, v_fmuladd32x4(v_fneg32x4(v67), v65, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v67));
    v70 = v_select32x4(v_shl32x4(v_shuffle64x2(v68, v68, 1, 3), 31), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_14017c310(v46, 0xadd6b8b3, &local_150, 2);
    sub_14017c310(v46, 0xa6a8dfdc, &local_108[24], 2);
    ((uint64_t (*)(FD_ANYARGS))sub_1404b52b0)(v46, 0x88dcc3f1, local_108, 2,   &v71);
    local_e8 = v_shuffle32x4(v71, v70, -1, -1, 4, -1);
    sub_1404b52b0(v46, 0x81991d42, &local_e8, 2);
    return;
}

void sub_14309fdf0(uint32_t a1, uint32_t a2)
{
    struct s_140437e10_0 *v1;
    uint64_t v2;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(sub_144e6ea40(a1));
    if (a2 == 0x84002e24) {
        v2 = 0x3404353b;
    } else if (a2 == 0xbca99bba) {
        v2 = 0x1925f61e;
    } else {
        if (a2 != 0x784d94ad) {
            return;
        }
        v2 = 0x94c80e70;
    }
    sub_140437e10(v1, v2, 0); return;
}

void sub_14309fe50(void *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint128_t v2, v4;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3 ^ 1;
    local_48 = *(uint128_t *)(*(uint64_u *)(a3 != 0 ? (uint64_t)a1 : (uint64_t)a1 + 8) + 112);
    v2 = ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, &local_38, v1);
    v3 = a1 + ((uint64_t)v1 << 2);
    v4 = v_shuffle32x4(v2, (uint128_t)*(uint32_u *)(v3 + 528), -1, -1, 4, -1);
    *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v4, local_38), v_shuffle32x4(v4, (uint128_t)*(uint32_u *)(v3 + 536), -1, -1, 4, -1));
    return;
}

uint64_t sub_14309fec0(struct s_14309fec0_0 *a1)
{
    uint32_t v1, v2;
    struct s_14309fec0_32 *v3;

    v1 = *(uint32_u *)&g_1492de9f8;
    if (v1 == 0) {
        return (uint64_t)&g_1492dea08;
    }
    v2 = a1->f0x220_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_1492de9f0 + ((uint64_t)(v2 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x148_64) {
        if (v2 == v3->f0x0_32) {
            return sub_14309ff10((void *)a1 + 544);
        }
    }
    return (uint64_t)&g_1492dea08;
}

void *sub_14309ff10(void *a1)
{
    uint32_t v1, v2, v5, v10, v11, v13, v19;
    int32_t v3;
    uint64_t v4, v6, v14, v15, v21;
    void *v7, *v12, *v18;
    struct s_14309ff10_32 *v8, *v9;
    struct s_14309ff10_33 *v16, *v17;
    struct s_14309ff10_34 *v20;

    v1 = *(uint32_u *)&g_1492de9f8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1492de9f8 = v3;
        *(uint64_u *)&g_1492de9f0 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_1492de9f0 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        *(uint8_t *)&g_1492dea07 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a1;
    v6 = v5 % v2;
    v7 = *(ptr_u *)&g_1492de9f0;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return (void *)v9 + 4;
        }
        v9 = (struct s_14309ff10_32 *)v9->f0x148_64;
    }
    v10 = *(uint32_u *)&g_1492dea00 + 1;
    *(uint32_u *)&g_1492dea00 = v10;
    if (v10 != v2 || *(uint8_t *)&g_1492dea07 == 0) {
        v11 = v5;
        v12 = v7;
    } else {
        v13 = (uint32_t)sub_1400f6200(v2);
        v14 = (uint64_t)v13 << 3;
        v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
        memset(v12, 0, v14);
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v7 + (v15 << 3));
            while (v16 != NULL) {
                v17 = (struct s_14309ff10_33 *)v16->f0x148_64;
                v18 = v12 + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                v16->f0x148_64 = *(uint64_u *)v18;
                *(ptr_u *)v18 = v16;
                v16 = v17;
            }
            v15 = v15 + 1;
        } while (v15 != v2);
        *(uint32_u *)&g_1492de9f8 = v13;
        if (v7 == NULL) {
            v11 = v5;
            v19 = v13;
        } else {
            sub_144d9c130(v7);
            v11 = *(uint32_u *)a1;
            v19 = *(uint32_u *)&g_1492de9f8;
        }
        *(ptr_u *)&g_1492de9f0 = v12;
        v6 = v11 % v19;
        v8 = *(ptr_u *)(v12 + (v6 << 3));
    }
    v20 = (struct s_14309ff10_34 *)sub_144f97130(336);
    if (v20 != NULL) {
        v20->f0x0_32 = v11;
        memset((void *)v20 + 4, 0, 320);
        v20->f0x148_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(v12 + v21) = v20;
    return (void *)(*(uint64_u *)(*(uint64_u *)&g_1492de9f0 + v21) + 4);
}

void sub_1430a00e0(struct s_1430a00e0_0 *a1)
{
    struct s_1430a00e0_33 *v1;
    uint64_t v2;
    struct s_1430a00e0_35 *v3;
    uint128_t v4, v5;
    float v6;

    if (a1->f0x1fc_8 != 0 || a1->f0x1fb_8 == 1) {
        v1 = (struct s_1430a00e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v1->f0x6eac_8 == 0) {
            v2 = a1->f0x0_64 + 156;
            v3 = (struct s_1430a00e0_35 *)sub_144d9f7c0(*(uint32_u *)v2);
            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 1,   &v4);
            a1->f0x208_32 = v4;
            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 1,   &v5);
            a1->f0x20c_32 = v5;
            v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
            a1->f0x1fd_8 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) ? (uint32_t)(as_f32((uint32_t)v4) > as_f32((uint32_t)v5)) : (uint32_t)a1->f0x201_8;
            sub_140264ac0(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)v2)), 0xee59320c, (void *)a1 + 509, 0x8000);
            a1->f0x210_32 = v3->f0x6ea8_32;
            a1->f0x214_32 = v1->f0x6ea8_32;
            a1->f0x1fb_16 = 0;
        }
    }
    return;
}

uint64_t sub_1430a0230(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1430a0280;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}

void sub_1430a0280(void *a1)
{
    struct s_1430a0280_33 *v1;
    struct s_1430a0280_34 *v2;
    struct s_1430a0280_35 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 8);
    if (v1 != NULL) {
        v2 = (struct s_1430a0280_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1430a0280_35 *)v2->f0x1db8_64;
            if (v3 != NULL) {
                sub_142c63820(v1);
                v3->f0x1fc_8 = 1;
            }
        }
    }
    return;
}

uint64_t sub_1430a02d0(struct s_1430a02d0_0 *a1)
{
    a1->f0x18_64 = 0x1d632ba1784d94ad;
    sub_1430a0300(a1);
    a1->f0x1f9_8 = 1;
    return sub_1430a0340(a1);
}

void sub_1430a0300(struct s_1430a0300_0 *a1)
{
    a1->f0x20_32 = f32_to_i64_trunc(*(float_u *)(sub_14309fec0(a1) + 60) * 1000.0f);
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_1430a0340(struct s_1430a0340_0 *a1)
{
    uint64_t v1;

    v1 = sub_1430a03b0(a1);
    if ((uint8_t)v1 == 0) {
        if (__builtin_expect(!!(a1->f0x1fa_8 == 0), 0)) {
            sub_1430a00e0(a1);
            sub_1430a03d0(a1);
            sub_1430a0490(a1);
            sub_1430a0820(a1);
            sub_1430a09b0(a1);
            return sub_1430a0b10(a1);
        }
    } else {
        a1->f0x10_64 = 0x1d632ba1bca99bba;
        v1 = 0x1d632ba1bca99bba;
    }
    return v1;
}

int32_t sub_1430a03b0(struct s_1430a03b0_0 *a1)
{
    uint64_t rax;

    if (a1->f0x1f8_8 == 0) {
        return sub_1430a1e20(a1->f0x0_64, a1->f0x8_64);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_1430a03d0(struct s_1430a03d0_0 *a1)
{
    struct s_14413d150_0 *v1, *v2, *v4, *v5;
    bool v3;
    uint64_t v6, v8, v9, v10;
    uint8_t v7;

    a1->f0x1ff_8 = 0;
    if (a1->f0x220_32 == 0x17900949) {
        return;
    }
    v1 = (struct s_14413d150_0 *)a1->f0x8_64;
    v2 = (struct s_14413d150_0 *)a1->f0x0_64;
    v3 = a1->f0x201_8 != 0;
    v4 = v3 ? v2 : v1;
    v5 = v3 ? v1 : v2;
    v6 = sub_14413d150(v4, 1, 1);
    v7 = v6;
    v8 = sub_14413d150(v4, 0, 1);
    v9 = sub_14413d150(v5, 1, 1);
    v10 = sub_14413d150(v5, 0, 1);
    if ((uint8_t)v6 == (uint8_t)v8) {
        if (__builtin_expect(!!((uint8_t)v9 == (uint8_t)v10 || a1->f0x220_32 != 0xc415d5d4), 0)) {
            if ((a1->f0x1ff_8 & 1) != 0) {
                v7 = 1;
                a1->f0x200_8 = v7 ^ a1->f0x201_8;
                return;
            }
            return;
        }
        v7 = v10;
    }
    a1->f0x1ff_8 = 1;
    a1->f0x200_8 = v7 ^ a1->f0x201_8;
    return;
}

void sub_1430a0490(struct s_1430a0490_0 *a1)
{
    struct s_1430a0490_32 *v1;
    uint8_t v2;
    struct s_1430a0490_33 *v3, *v4, *v7, *v8;
    int32_t v5;
    bool v6, v47;
    float v9, v10, v11, v38, v51, v52, v53;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50,
        v54;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1430a0490_32 *)sub_14309fec0(a1);
    v2 = a1->f0x201_8;
    v3 = (struct s_1430a0490_33 *)a1->f0x8_64;
    v4 = (struct s_1430a0490_33 *)a1->f0x0_64;
    v5 = v1->f0x64_32;
    v6 = v2 != 0;
    v7 = v6 ? v4 : v3;
    v8 = v6 ? v3 : v4;
    if (v1->f0x60_8 == 1) {
        v9 = 1.0f + v7->f0x5c_f32;
        v10 = 1.0f + v8->f0x5c_f32 + v9;
        v5 = v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v10), 0, 32), insert128(0x3f800000, as_u32(v9 / v10), 0, 32), (uint128_t)v5);
    }
    v11 = v1->f0x68_f32;
    v12 = *(uint128_t *)((void *)v7 + 64);
    v13 = *(uint128_t *)((void *)v7 + 80);
    v14 = *(uint128_t *)((void *)v7 + 96);
    v15 = *(uint128_t *)((void *)v7 + 112);
    sub_14309fe50(a1, &local_c8, v2);
    sub_14309fe50(a1, &local_d8, v2 ^ 1);
    v16 = local_d8;
    v17 = local_c8;
    if (a1->f0x1ff_8 == 1) {
        v18 = v_fsub32x4(v16, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v_fmul32x4(v12, v18)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) ^ (v2 == a1->f0x200_8))) {
            v25 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v12, v14, 0, 4, 1, 5);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v15);
            v29 = v_shuffle32x4(v_shuffle32x4(v12, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v30 = v_shuffle32x4(v26, v25, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v26, v25, 2, 6, 3, 7);
            v32 = (uint32_t)v28;
            v33 = (uint32_t)v16;
            v34 = v_fmuladd32x4(v29, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
            v35 = (uint32_t)v34;
            v16 = v_fmuladd32x4(v14, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v28)))));
        }
    }
    v36 = v_fmuladd32x4(v_fsub32x4(v16, v17), v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), v17);
    v37 = v_shuffle64x2(v36, v36, 1, 2);
    v38 = as_f32((uint32_t)v37) + v11;
    v39 = v_shuffle32x4(v36, insert128(v37, as_u32(v38), 0, 32), 0, 1, 4, 3);
    if (v1->f0x6c_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1430a1b80)(a1,   &v40);
        if (as_f32((uint32_t)v40) > v38) {
            v39 = v_shuffle32x4(v39, v40, 0, 1, 4, 3);
        }
    }
    if (v1->f0x74_8 == 1) {
        *(uint32_u *)&local_e8[8] = 0;
        v41 = *(uint128_t *)local_e8;
        *(uint128_t *)local_e8 = v13;
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fcmp_olt32x4(0, v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        *(uint128_t *)local_e8 = v46;
        v47 = a1->f0x201_8 == a1->f0x1fd_8;
        v48 = sub_1430a1be0(a1, v47 ? (uint64_t)v7 : (uint64_t)v8, v47 ? (uint64_t)v8 : (uint64_t)v7, local_e8);
        v49 = sub_1430a1cb0(a1, v7, v8);
        v50 = sub_1430a1da0(a1);
        v51 = v1->f0x7c_f32;
        v52 = v1->f0x78_f32;
        v53 = as_f32((uint32_t)v49) * as_f32((uint32_t)v50) * (as_f32((uint32_t)v48) * v51);
        v54 = (uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v53 < v52), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(v51, v53)));
        v39 = v_fmuladd32x4(v46, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v39);
    }
    *(uint128_t *)((void *)a1 + 560) = v12;
    *(uint128_t *)((void *)a1 + 576) = v13;
    *(uint128_t *)((void *)a1 + 592) = v14;
    *(uint128_t *)((void *)a1 + 608) = v39;
    return;
}

void sub_1430a0820(struct s_1430a0820_0 *a1)
{
    uint8_t v1, v2, v12;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v13;
    uint32_t v14;
    struct s_1430a0820_32 *v15;
    float v16, v18;
    uint64_t v17, v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1fe_8;
    if (a1->f0x1ff_8 == 0) {
        v2 = a1->f0x201_8;
        v3 = *(ptr_u *)(v2 != 0 ? (uint64_t)a1 : (uint64_t)a1 + 8);
        v4 = *(uint128_t *)(v3 + 64);
        local_58 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_58, &local_48);
        v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 608), local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v4), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) ^ v2;
    } else {
        v12 = a1->f0x200_8;
    }
    a1->f0x1fe_8 = v12;
    if (__builtin_expect(!!(a1->f0x1f9_8 != 0), 0)) {
        return;
    }
    v13 = a1->f0x34_32;
    if (v13 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x30_32, (uint32_t)v13) == 0) {
            return;
        }
    }
    v14 = a1->f0x18_32;
    if (__builtin_expect(!!(((v14 != 0x84002e24) & (v14 != 0x784d94ad)) == 0 && v1 != v12), 1)) {
        v15 = (struct s_1430a0820_32 *)sub_14309fec0(a1);
        v16 = v15->f0x58_f32;
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (v15->f0x5c_f32 - v16) * 3.051851e-5f;
        v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v19;
        a1->f0x30_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), v18, v16) * 1000.0f);
        a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1430a09b0(struct s_1430a09b0_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7, v8, v9;
    uint16_t v5;

    if (a1->f0xb8_32 != 4) {
        sub_144e71130(a1->f0xb0_32);
        a1->f0xb6_16 = 0;
        a1->f0xb8_32 = 0;
        v1 = (void *)a1->f0x98_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0xb4_16 << 6);
            if (a1->f0xb4_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x98_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0xb4_16);
            }
        }
    } else {
        v5 = a1->f0xb6_16;
        sub_144e71130(a1->f0xb0_32);
        a1->f0xb6_16 = 0;
        a1->f0xb8_32 = 0;
        v6 = (void *)a1->f0x98_64;
        if (v6 != NULL) {
            memset(v6, 0, (uint32_t)a1->f0xb4_16 << 6);
            if (a1->f0xb4_16 != 0) {
                v7 = 0;
                v8 = 42;
                do {
                    v7 = v7 + 1;
                    v9 = a1->f0x98_64 + v8;
                    *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v9 = 0;
                    *(uint16_u *)(v9 - 2) = 0xffff;
                    v8 = v8 + 64;
                } while (v7 < a1->f0xb4_16);
            }
        }
        if (v5 != 0) {
            a1->f0x40_32 = f32_to_i64_trunc(*(float_u *)&g_1492deb5c * 1000.0f);
            a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

int32_t sub_1430a0b10(struct s_1430a0b10_0 *a1)
{
    int32_t v1, v2;
    struct s_1430a0b10_34 *v3;
    float v4, v6;
    uint64_t v5, v7;
    uint32_t v8;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0xbca99bba;
    local_10 = 0x1d632ba1;
    sub_1430a0ca0(a1, &local_c, &local_10);
    v1 = a1->f0x54_32;
    if (v1 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x50_32, (uint32_t)v1) == 0) goto L_b9;
    }
    if ((uint8_t)sub_1430a0e40(a1) == 0) {
        if (a1->f0x18_32 == 0x784d94ad) {
            v2 = a1->f0x4c_32;
            if (v2 < 0) {
                a1->f0x48_32 = f32_to_i64_trunc(*(float_u *)(sub_14309fec0(a1) + 300) * 1000.0f);
                a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
                goto L_b9;
            }
            if ((uint8_t)sub_1407caee0(a1->f0x48_32, (uint32_t)v2) == 0) goto L_b9;
        }
        a1->f0x4c_32 = 0xffffffff;
        local_c = 0xbca99bba;
        local_10 = 0xdbe7c952;
        a1->f0x50_32 = f32_to_i64_trunc(*(float_u *)(sub_14309fec0(a1) + 304) * 1000.0f);
        a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0x4c_32 = 0xffffffff;
    }
L_b9:
    if (a1->f0x18_32 != 0x784d94ad && a1->f0x220_32 == 0xc415d5d4 && a1->f0x201_8 == 0) {
        if ((int32_t)a1->f0x2c_32 <= -1) {
            v3 = (struct s_1430a0b10_34 *)sub_14309fec0(a1);
            v4 = v3->f0x50_f32;
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (v3->f0x54_f32 - v4) * 3.051851e-5f;
            v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            a1->f0x28_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4) * 1000.0f);
            a1->f0x2c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    a1->f0x203_8 = (uint8_t)sub_143624d80(*(uint32_u *)(a1->f0x0_64 + 156));
    a1->f0x10_32 = local_c;
    v8 = local_10;
    a1->f0x14_32 = v8;
    return v8;
}

void sub_1430a0ca0(struct s_1430a0ca0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v5, v8, v11;
    uint32_t v2, v3, v4, v7, v9, v10, v12, v14, v17;
    struct s_144eea850_0 *v6;
    void *v13;
    uint8_t v15;
    uint128_t v16;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)a2 = 0xbca99bba;
    *(uint32_u *)a3 = 0xc096478d;
    if ((uint8_t)sub_1430a0f80(a1, a1->f0x201_8) == 0) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x50_32, (uint32_t)v1) == 0) {
            v2 = 0xbca99bba;
            v3 = 0x2d868e63;
            *(uint32_u *)a2 = v2;
            *(uint32_u *)a3 = v3;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1430a10a0(a1) == 0), 1)) {
        v4 = 0xbca99bba;
        v3 = 0x8c54030e;
        *(uint32_u *)a2 = v4;
        *(uint32_u *)a3 = v3;
        return;
    }
    v5 = a1->f0x24_32;
    if (v5 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x20_32, (uint32_t)v5) == 0) goto L_b8;
    }
    v6 = (struct s_144eea850_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v6 != NULL) {
        if ((uint8_t)sub_140079220(v6, 1) != 0) {
            v7 = 0xbca99bba;
            v3 = 0x4b8453da;
            *(uint32_u *)a2 = v7;
            *(uint32_u *)a3 = v3;
            return;
        }
    }
L_b8:
    v8 = a1->f0x34_32;
    if (v8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407caee0(a1->f0x30_32, (uint32_t)v8) == 0), 1)) {
            v9 = 0xbca99bba;
            v3 = 0x8b3f27b;
            *(uint32_u *)a2 = v9;
            *(uint32_u *)a3 = v3;
            return;
        }
    }
    if ((uint8_t)sub_1430a12b0(a1) != 0) {
        v10 = 0xbca99bba;
        v3 = 0xbc9059b6;
        *(uint32_u *)a2 = v10;
        *(uint32_u *)a3 = v3;
        return;
    }
    v11 = a1->f0x44_32;
    if (v11 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x40_32, (uint32_t)v11) == 0) {
            v12 = 0xbca99bba;
            v3 = 0xcdec676e;
            *(uint32_u *)a2 = v12;
            *(uint32_u *)a3 = v3;
            return;
        }
    }
    v13 = (void *)a1 + 608;
    if ((uint8_t)sub_1430a14f0(a1, v13) == 0) {
        v14 = 0xbca99bba;
        v3 = 0xac29f4c2;
        *(uint32_u *)a2 = v14;
        *(uint32_u *)a3 = v3;
        return;
    }
    *(uint32_u *)a2 = 0x84002e24;
    v15 = a1->f0x1fe_8;
    v16 = *(uint128_t *)(a1->f0x0_64 + 80);
    local_48 = *(uint128_t *)v13;
    local_38 = v16;
    if ((uint8_t)sub_1430a1550(a1, &local_38, &local_48, v15) == 0) {
        v3 = 0x9966a5be;
    } else {
        local_58 = *(uint128_t *)v13;
        if ((uint8_t)sub_1430a15e0(a1, &local_58) == 0) {
            v3 = 0x5fdc0ccd;
        } else if (a1->f0x1f9_8 != 1) {
            v3 = 0x1fa23f53;
        } else {
            v17 = 0x784d94ad;
            v3 = 0x1d632ba1;
            *(uint32_u *)a2 = v17;
        }
    }
    *(uint32_u *)a3 = v3;
    return;
}

int32_t sub_1430a0e40(struct s_1430a0e40_0 *a1)
{
    uint64_t rbx;
    struct s_1430a0e40_32 *v1;
    float v2, v3, v5;
    uint32_t v4;
    struct s_140079270_0 *v6;
    uint64_t v7, v8;
    uint8_t local_68[12];
    uint8_t local_58[12];

    if (1.1920929e-7f > as_f32((uint32_t)((uint128_t)a1->f0x218_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (1.1920929e-7f > as_f32((uint32_t)((uint128_t)a1->f0x21c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v1 = (struct s_1430a0e40_32 *)sub_14309fec0(a1);
    sub_14309fe50(a1, local_58, 1);
    v2 = *(float_u *)&local_58[8];
    sub_14309fe50(a1, local_68, 0);
    v3 = as_f32((uint32_t)((uint128_t)as_u32(v2 - *(float_u *)&local_68[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v3 > v1->f0x138_f32) {
        return 0;
    }
    if (v1->f0x13c_f32 > v3) {
        return 1;
    }
    v4 = a1->f0x1c_32;
    v5 = a1->f0x218_f32 - a1->f0x21c_f32;
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v7 = sub_144eea730(v6, 1, 2);
    if (v4 == 0x2d868e63 || v4 == 0xdbe7c952) {
        v8 = ((uint64_t)((uint8_t)v7 ^ 1) << 3) + 288;
    } else {
        v8 = ((uint64_t)((uint8_t)v7 ^ 1) << 3) + 284;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)((void *)v1 + v8) > as_f32(as_u32(v5) & 0x7fffffff));
}

int32_t sub_1430a0f80(struct s_1430a0f80_0 *a1, uint8_t a2)
{
    struct s_1430a0f80_32 *v1;
    uint128_t v2, v4, v5, v6;
    float v3, v7;
    uint32_t v8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_1430a0f80_32 *)sub_14309fec0(a1);
    v2 = *(uint128_t *)(a1->f0x0_64 + 112);
    local_88 = v2;
    sub_144dc3790(&local_88, local_c8);
    v3 = *(float_u *)&local_c8[8];
    v4 = *(uint128_t *)(a1->f0x8_64 + 112);
    local_98 = v4;
    sub_144dc3790(&local_98, local_68);
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v3 - *(float_u *)&local_68[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)((void *)v1 + ((uint64_t)(a2 ^ 1) << 3) + 4))) {
        local_a8 = v2;
        sub_144dc3790(&local_a8, local_c8);
        local_b8 = v4;
        sub_144dc3790(&local_b8, &local_78);
        v5 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
        v6 = v_fmul32x4(v5, v5);
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v7 = v1->f0x0_f32;
        } else {
            v7 = v1->f0x8_f32;
        }
        v8 = v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    } else {
        v8 = 0;
    }
    return v8;
}

int8_t sub_1430a10a0(struct s_1430a10a0_0 *a1)
{
    struct s_1430a10a0_32 *v1;
    struct s_1430a10a0_34 *v2;
    struct s_1430a10a0_35 *v3;
    int32_t v4, v22;
    uint32_t v5, v6, v7, v10, v13;
    float v8, v15, v16, v18, v19, v20;
    struct s_1430a10a0_36 *v9;
    uint128_t v11, v14, v17;
    struct s_1430a10a0_37 *v12;
    uint64_t v21;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1430a10a0_32 *)sub_14309fec0(a1);
    v2 = (struct s_1430a10a0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v3 = (struct s_1430a10a0_35 *)v2->f0x2688_64;
    if (((v3 != NULL) & ((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0))) != 1) {
        return 1;
    }
    v4 = v3->f0x30_32;
    if (!(v4 > 511)) {
        v5 = v4 - 1;
        if (v5 > 63) {
            if (v4 != 128) {
                return 1;
            }
            return 0;
        }
        if (!(((uint64_t)0x8000000080008001 >> ((uint64_t)v5 & 0x3f)) & 1)) {
            if (v4 != 128) {
                return 1;
            }
            return 0;
        }
    } else {
        if (v4 > 4095) {
        if (__builtin_expect(!!(!(((uint64_t)0x8000000080008001 >> ((uint64_t)v5 & 0x3f)) & 1)), 0)) {
                return 1;
            }
        } else if (v4 != 512 && v4 != 2048) {
            return 1;
        }
    }
    v6 = v1->f0x40_32;
    v7 = v1->f0x44_32;
    v8 = as_f32(v1->f0x48_32);
    v9 = (struct s_1430a10a0_36 *)sub_144ecfea0(v2);
    local_78 = *(uint128_t *)v9;
    v10 = v9->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v10, 1,   &v11);
    v12 = (struct s_1430a10a0_37 *)sub_145033e90(v2);
    local_88 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v13, 1,   &v14);
    v15 = as_f32((uint32_t)v11) - as_f32((uint32_t)v14);
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32)));
    v20 = f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
    if (a1->f0x1c_32 == 0x8c54030e) {
        v21 = __clobbered_rax;
        return v8 * 0.017453292f >= v20;
    }
    v22 = a1->f0x24_32;
    if (v22 < 0) {
        v21 = __clobbered_rax;
    } else {
        v21 = sub_1407caee0(a1->f0x20_32, (uint32_t)v22);
        if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
            v6 = v7;
        }
    }
    v8 = as_f32(v6);
    return v8 * 0.017453292f >= v20;
}

int8_t sub_1430a12b0(struct s_1430a12b0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v4, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1->f0x220_32 != 0xc415d5d4) {
        return 0;
    }
    if (a1->f0x201_8 != 1) {
        return 0;
    }
    if (*(uint8_t *)(sub_14309fec0(a1) + 272) == 1) {
        v1 = *(uint32_u *)(a1->f0x0_64 + 156);
        if ((uint8_t)sub_1430a19d0(v1, 0.0f) != 0) {
            if ((uint8_t)sub_1430a1a20(v1, local_48, &local_78, local_58, 1) != 0) {
                sub_144fb81a0(sub_144edcb10(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156))), &local_68, 1);
                v3 = local_78;
                v2 = local_68;
                v4 = a1->f0x1c_32 == 0xbc9059b6;
                v5 = v_fmul32x4(v3, v3);
                v6 = v_fmul32x4(v2, v2);
                v7 = v_fmul32x4(v2, v3);
                v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = rsqrtps(v10);
                v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
                v15 = rsqrtps(v14);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
                v17 = v_fmul32x4(v12, v12);
                v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v19 = sub_14309fec0(a1);
                return !(*(float_u *)(v19 + (v4 << 2) + 276) * 0.017453292f > as_f32((uint32_t)v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18)) & 0x7fffffff));
            }
        }
    }
    return 0;
}

int8_t sub_1430a14f0(struct s_1430a1990_0 *a1, struct s_1430a14f0_1 *a2)
{
    float v1;
    bool v2;
    uint8_t local_38[12];

    sub_14309fe50(a1, local_38, 1);
    v1 = a2->f0x8_f32 - *(float_u *)&local_38[8];
    v2 = !(as_f32(as_u32(v1) & 0x7fffffff) >= as_f32((uint32_t)sub_1430a1990(a1)));
    return v2;
}

uint64_t sub_1430a1550(struct s_1430a1550_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v3;
    void *v2;
    int32_t v4;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a3;
    v2 = (void *)a1->f0x0_64;
    local_48 = v1;
    v3 = sub_1430a1680(v2, &local_48, &local_58, a4);
    local_60 = 0;
    local_5c = 0;
    sub_1430a18b0(a1, a4, &local_5c, &local_60);
    v4 = v_fcmp_ole32x4((uint128_t)local_5c, v3) & v_fcmp_ole32x4(v3, (uint128_t)local_60);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_1430a15e0(struct s_1430a15e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = ((float (*)(FD_ANYARGS))sub_1430a1640)(a1,   &v4);
    v5 = v_fmul32x4(v2, v2);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
}

float sub_1430a1640(struct s_1430a1640_0 *a1)
{
    uint64_t v1;

    v1 = sub_14309fec0(a1);
    return (*(float_u *)(a1->f0x0_64 + 92) + 1.0f) * *(float_u *)(v1 + ((uint64_t)(a1->f0x18_32 == 0x784d94ad) << 2) + 16);
}

uint128_t sub_1430a1680(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    if (a4 == 0) {
        v3 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v4 = 0x3f80000000000000;
        v5 = v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000);
    } else {
        v6 = v_fmul32x4(v2, 0x3f800000);
        v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v4 = 0x3f800000;
        v5 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    }
    v7 = v_fmuladd32x4(v_fneg32x4(v4), v3, v5);
    local_48 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v8 = v_shuffle32x4(v_fsub32x4(v1, local_38), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v7, v7);
    v14 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v15 = v_fmul32x4(v14, v14);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v7);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7))));
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_fmul32x4(v22, v22);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v28), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v28));
    return v_select32x4(v_shuffle64x2(v21, v21, 1, 3), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
}

void sub_1430a18b0(struct s_1430a18b0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    struct s_1430a18b0_32 *v1;
    float v2, v4;
    uint128_t v3, v5, v7, v8, v9, v12, v13;
    uint32_t v6;
    uint32_t v10;
    uint64_t v11;

    v1 = (struct s_1430a18b0_32 *)sub_14309fec0(a1);
    if (a1->f0x18_32 != 0x784d94ad) {
        v2 = 0.017453292f * v1->f0x24_f32;
        v3 = insert128(0x3c8efa35, as_u32(v2), 0, 32);
        v4 = 0.017453292f * v1->f0x28_f32;
        v5 = insert128(0x3c8efa35, as_u32(v4), 0, 32);
        if (__builtin_expect(!!(a2 == 0), 1)) {
            *(float_u *)a4 = v2;
            v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)a3 = v6;
            return;
        }
        v7 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v8 = v1->f0x2c_64;
        v9 = v1->f0x34_64;
        v10 = a1->f0x24_32;
        if (v10 < 0) {
            v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v11 = sub_1407caee0(a1->f0x20_32, (uint32_t)v10);
        }
        v12 = (uint8_t)v11;
        v13 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v8, v9), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        if (a2 != 0) {
            v13 = v_shuffle32x4(v13, v13, 1, 0, 6, 7);
        }
        v4 = as_f32((uint32_t)v13);
        v3 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v7 = u128(0x8000000080000000, 0x8000000080000000);
    }
    *(float_u *)a4 = v4;
    v6 = v3 ^ v7;
    *(uint32_u *)a3 = v6;
    return;
}

float sub_1430a1990(struct s_1430a1990_0 *a1)
{
    uint64_t v1;

    v1 = sub_14309fec0(a1);
    return (*(float_u *)(a1->f0x0_64 + 92) + 1.0f) * *(float_u *)(v1 + ((uint64_t)(a1->f0x18_32 == 0x784d94ad) << 2) + 24);
}

uint64_t sub_1430a19d0(uint32_t a1, uint128_t a2)
{
    struct s_1430a19d0_32 *v1;
    struct s_1452f7480_0 *v2;

    v1 = (struct s_1430a19d0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1452f7480_0 *)v1->f0x1640_64;
        if (v2 != NULL) {
            return sub_1452f7480(v2, a2);
        }
    }
    return 0;
}

int32_t sub_1430a1a20(uint32_t a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    struct s_1430a1a20_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v10, v13, v14, v15;
    uint8_t v9;
    struct s_144fb8210_0 *v11;
    uint32_t v12;
    uint128_t local_38;

    v1 = sub_144d9f7c0(a1);
    v2 = (struct s_1430a1a20_32 *)sub_144e63d10(a1);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = v2->f0x648_f32;
    if (v3 == -1000000.0f) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)v2 + 1600);
    *(uint128_t *)a2 = v4;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v5 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 1632), 4, 5, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > 0.0001f)) {
        return 0;
    }
    v9 = a5;
    v10 = v_fmul32x4(rsqrtps(v8), v5);
    *(uint128_t *)a3 = v10;
    *(uint128_t *)a4 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v11 = (struct s_144fb8210_0 *)sub_144e2c880(v1);
    } else {
        v11 = (struct s_144fb8210_0 *)sub_144edcb10(v1);
    }
    v12 = (v1 & 0xffffffffffffff00) | 1;
    sub_144fb81a0(v11, &local_38, 1);
    v13 = *(uint128_t *)a3;
    v14 = v_shuffle32x4(v_fmul32x4(v13, local_38), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
        return v12;
    }
    *(uint128_t *)a3 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a4 = *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v12;
}

void sub_1430a1b80(struct s_1430a1b80_0 *a1)
{
    bool v1;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    sub_14309fec0(a1);
    v1 = a1->f0x1fd_8 != 0;
    local_48 = *(uint128_t *)(*(uint64_u *)(v1 ? (uint64_t)a1 : (uint64_t)a1 + 8) + 112);
    sub_144dc3790(&local_48, v1 ? (uint64_t)local_28 : (uint64_t)local_38);
    return;
}

float sub_1430a1be0(struct s_14309fec0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1430a1be0_32 *v1;
    uint128_t v2, v4, v6, v7;
    float v3, v5, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1430a1be0_32 *)sub_14309fec0(a1);
    v2 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_78, &local_58);
    v3 = v1->f0x94_f32;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_48, local_58), v2), 0, 0, 1, 2, 7);
    v5 = v1->f0x90_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v7))))) - v5) / (v3 - v5);
    return v8 * v8 * f32_fma(v8, -2.0f, 3.0f);
}

float sub_1430a1cb0(struct s_14309fec0_0 *a1, void *a2, void *a3)
{
    struct s_1430a1cb0_32 *v1;
    uint128_t v2, v3, v7;
    float v4, v5, v6, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1430a1cb0_32 *)sub_14309fec0(a1);
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = v1->f0x84_f32;
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v8 = v1->f0x80_f32;
    v9 = (as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v7))))) - v8) / (v6 - v8);
    return f32_fma(v9 * v9, f32_fma(v9, 2.0f, -3.0f), 1.0f);
}

float sub_1430a1da0(struct s_1430a1da0_0 *a1)
{
    struct s_1430a1da0_32 *v1;
    float v2, v4, v5;
    uint128_t v3;

    v1 = (struct s_1430a1da0_32 *)sub_14309fec0(a1);
    v2 = v1->f0x8c_f32;
    v3 = (uint128_t)as_u32(a1->f0x208_f32 - a1->f0x20c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = v1->f0x88_f32;
    v5 = (as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v3))))) - v4) / (v2 - v4);
    return v5 * v5 * f32_fma(v5, -2.0f, 3.0f);
}

int32_t sub_1430a1e20(uint64_t a1, struct s_1430a1e20_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1430a1e20_32 *v2;
    uint64_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 != NULL) {
        v2 = (struct s_1430a1e20_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1418d2cc0(v2->f0x1db8_64, a1, 0);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}

void sub_1430a1e60(struct s_1430a1e60_0 *a1)
{
    uint32_t v1, v3;
    struct s_1430a1e60_32 *v2;
    float v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x220_32;
    if (v1 == 0x1634ebd9 || v1 == 0xc415d5d4) {
        v2 = (struct s_1430a1e60_32 *)a1->f0x0_64;
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v3) == 0) {
            v4 = *(float_u *)&g_1492deb80;
            local_58 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_38, local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                *(uint8_t *)(sub_144e371c0(v3) + 98) = 1;
            }
        }
    }
    return;
}

void sub_1430a1f20(struct s_1430a1f20_0 *a1, void *a2, uint128_t a3, float a4, uint8_t a5)
{
    struct s_1430a1f20_32 *v1, *v11;
    struct s_1430a1f20_33 *v2;
    uint8_t v3, v12;
    struct s_1430a1f20_34 *v4;
    bool v5, v34, v74;
    float v6, v8, v47, v52, v54, v56;
    struct s_1430a1f20_35 *v7;
    struct s_1430a1f20_37 *v9;
    struct s_1430a1f20_38 *v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51,
        v53, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v75,
        v76, v77, v78, v79, v80, v81;
    uint64_t v66;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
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
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = *(ptr_u *)(a1->f0x201_8 != 0 ? (uint64_t)a1 : (uint64_t)&a1->f0x8_64);
    v2 = (struct s_1430a1f20_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a5;
        v4 = (struct s_1430a1f20_34 *)sub_14309fec0(a1);
        v5 = v3 == 0;
        if (v5 || v4->f0xfc_8 != 1) {
            v6 = a4;
        } else {
            v7 = (struct s_1430a1f20_35 *)sub_1436259f0(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v7 == NULL) {
                v8 = 0.0f;
            } else {
                v8 = as_f32(v7->f0x70_32 ^ 0x80000000);
            }
            v9 = (struct s_1430a1f20_37 *)sub_1436259f0(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v9 != NULL) {
                v8 = v8 - v9->f0x70_f32;
            }
            v6 = v8 * v4->f0x104_f32;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * v4->f0x100_f32), 0, 32);
        }
        sub_144fb81a0(sub_144e2c880(v2), &local_188, 1);
        sub_144fb81a0(sub_144edcb10(v2), &local_1e8, 1);
        v10 = (struct s_1430a1f20_38 *)v2->f0x2688_64;
        if (((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0) & (v10 != NULL)) == 0) {
            v11 = (struct s_1430a1f20_32 *)a1->f0x0_64;
            v12 = 1;
            v13 = local_1e8;
        } else {
            v11 = (struct s_1430a1f20_32 *)a1->f0x0_64;
            if (v10->f0x30_32 != 4096) {
                v12 = 1;
                v13 = local_1e8;
            } else {
                local_e8 = *(uint128_t *)(a1->f0x8_64 + 112);
                sub_144dc3790(&local_e8, local_1d8);
                local_f8 = *(uint128_t *)((void *)v11 + 112);
                sub_144dc3790(&local_f8, &local_b8);
                v14 = v_fsub32x4(*(uint128_t *)local_1d8, local_b8);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                v13 = local_188;
                v20 = v_fmul32x4(v19, v19);
                v21 = v_fmul32x4(v13, v13);
                v22 = v_fmul32x4(v19, v13);
                v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = rsqrtps(v25);
                v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
                v30 = rsqrtps(v29);
                v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v32 = v_fmul32x4(v27, v27);
                v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v34 = !(as_f32((uint32_t)v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31)) & 0x7fffffff) > v4->f0x4c_f32 * 0.017453292f);
                v12 = v34;
                if (__builtin_expect(!!(v34), 0)) {
                    v13 = local_1e8;
                }
            }
        }
        local_108 = v13;
        sub_1452445a0(local_1d8, &local_108);
        v35 = *(uint128_t *)local_1d8;
        v36 = *(uint128_t *)&local_1d8[16];
        v37 = *(uint128_t *)&local_1d8[32];
        local_118 = *(uint128_t *)((void *)v11 + 112);
        sub_144dc3790(&local_118, local_1d8);
        v38 = *(uint128_t *)local_1d8;
        v39 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v40 = (uint32_t)a3;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = v_fmuladd32x4(v37, 0, v_fmuladd32x4(v39, v36, v_fmuladd32x4(v41, v35, v38)));
        v43 = v_fmuladd32x4(v37, 0, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), v39, v_fmuladd32x4(v35, v41, v_fneg32x4(v38)))));
        local_1f8 = v42;
        local_208 = v43;
        if (__builtin_expect(!!(!v5 && v4->f0x108_8 == 1), 1)) {
            if ((uint8_t)sub_1430a1a20(v11->f0x9c_32, local_c8, &local_198, &local_1a8, v12) != 0) {
                local_148 = local_198;
                sub_1452445a0(local_1d8, &local_148);
                v44 = *(uint128_t *)local_1d8;
                v45 = *(uint128_t *)&local_1d8[16];
                v46 = *(uint128_t *)&local_1d8[32];
                local_158 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_158, local_1d8);
                v47 = a1->f0x1f0_f32;
                v48 = *(uint128_t *)local_1d8;
                v49 = v_shuffle32x4(v_fmul32x4(local_1a8, *(uint128_u *)((void *)a1 + 480)), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = a1->f0x1f4_f32;
                v53 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < 0.0f), 0, 32), (uint128_t)as_u32(v47), (uint128_t)as_u32(v52));
                if (!(0.0f > as_f32((uint32_t)v51))) {
                    v52 = v47;
                }
                v54 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v53));
                v55 = insert128(a3, as_u32(v54), 0, 32);
                v56 = f32_min_x86(as_f32((uint32_t)a3), v52);
                v57 = insert128(a3, as_u32(v56), 0, 32);
                v58 = v_fmuladd32x4(v46, 0, v_fmuladd32x4(v45, 0, v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), v48)));
                v59 = v_fmuladd32x4(v46, 0, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v45, v_fmuladd32x4(v44, v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v_fneg32x4(v48)))));
                local_1f8 = v58;
                local_208 = v59;
                local_168 = *(uint128_t *)(a1->f0x8_64 + 112);
                sub_144dc3790(&local_168, local_1d8);
                v60 = *(uint128_t *)local_1d8;
                v61 = v_fsub32x4(v60, v58);
                v62 = v_fsub32x4(v60, v59);
                v63 = v_fmul32x4(v61, v61);
                v64 = v_fmul32x4(v62, v62);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))), 0)) {
                    if (!(v54 > v56) || (v65 = v4->f0x10c_32, ((uint8_t)((uint32_t)v_fcmp_olt32x4(v57, v65) & (uint32_t)v_fcmp_ole32x4(v65, v55)) & 1) == 0)) {
                        v66 = (uint64_t)&local_208;
                        v67 = *(uint128_t *)v66;
                        *(uint128_t *)a2 = v67;
                        return;
                    }
                } else if (v56 > v54 && (v68 = v4->f0x10c_32, ((uint8_t)((uint32_t)v_fcmp_uge32x4(v55, v68) | (uint32_t)v_fcmp_ugt32x4(v68, v57)) & 1) == 0)) {
                    v66 = (uint64_t)&local_208;
                    v67 = *(uint128_t *)v66;
                    *(uint128_t *)a2 = v67;
                    return;
                }
                v66 = (uint64_t)&local_1f8;
                v67 = *(uint128_t *)v66;
                *(uint128_t *)a2 = v67;
                return;
            }
        }
        if (a1->f0x18_32 != 0x784d94ad) {
            local_128 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_128, local_1d8);
            v69 = *(uint128_t *)local_1d8;
            v70 = v_fsub32x4(v69, v42);
            v71 = v_fsub32x4(v69, v43);
            v72 = v_fmul32x4(v70, v70);
            v73 = v_fmul32x4(v71, v71);
            v74 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))));
        } else {
            v75 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
            v76 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
            v78 = v_shuffle32x4(v75, v76, 2, 6, 3, 7);
            v79 = (uint32_t)v38;
            local_138 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_138, local_d8);
            v80 = *(uint32_u *)local_d8;
            v81 = *(uint32_u *)&local_d8[4];
            v74 = !(f32_fma(as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)), *(float_u *)&local_d8[8], -as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v77))))))) > 0.0f);
        }
        v67 = *(uint128_t *)(v74 ? (uint64_t)&local_208 : (uint64_t)&local_1f8);
        *(uint128_t *)a2 = v67;
        return;
    }
    local_178 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_178, a2);
    return;
}

int8_t sub_1430a2640(struct s_1430a2640_0 *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    v1 = sub_1430a03b0(a1);
    if ((uint8_t)v1 == 0 && a1->f0x1fa_8 == 0) {
        sub_1430a26d0(a1);
        sub_1430a29c0(a1, (void *)a1 + 560, a1->f0x1fe_8);
        v1 = (uint32_t)v1;
        if (a1->f0x202_8 == 1) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
            local_11 = 1;
            sub_140264ac0(v2, 0xb132d23f, &local_11, 1);
        }
    }
    return (uint8_t)v1 ^ 1;
}

void sub_1430a26d0(struct s_1430a26d0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1404b8950_0 *v3;
    struct s_1430a26d0_33 *v4;
    uint64_t v5, v8, v13, v15;
    float v6, v7, v9, v10, v11, v12;
    int32_t v14;
    struct s_140264ac0_0 *v16;
    struct s_1430a26d0_34 *v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[32];

    local_4c = 0xbca99bba;
    local_50 = 0x1d632ba1;
    sub_1430a2d30(a1, &local_4c, &local_50);
    v1 = local_4c;
    v2 = a1->f0x18_32;
    if (v1 != v2) {
        v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
        *(uint32_u *)local_40 = v2;
        sub_1404b8950(v3, 0x447b721d, local_40, 0x8000);
        if (a1->f0x18_32 == 0x784d94ad) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a1;
            *(ptr_u *)&local_40[8] = (void *)sub_1430a2ed0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
            a1->f0x3c_32 = 0xffffffff;
        }
        if (v1 == 0x784d94ad) {
            a1->f0x34_32 = 0xffffffff;
            if ((uint8_t)sub_1430a2ee0(a1) != 0) {
                v4 = (struct s_1430a26d0_33 *)sub_14309fec0(a1);
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = v4->f0xb4_f32;
                v7 = v4->f0xb8_f32;
                v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v8;
                v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v7 - v6) * 3.051851e-5f, v6);
                if (a1->f0x201_8 != 0) {
                    v10 = v9;
                } else {
                    v11 = v4->f0xc4_f32;
                    v12 = v4->f0xc8_f32;
                    v13 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                    *(uint64_u *)&g_146df5b88 = v13;
                    v10 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f, v12 - v11, v11 + v9);
                }
                a1->f0x38_32 = f32_to_i64_trunc(v10 * 1000.0f);
                a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        sub_14309f760(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x18_32);
        a1->f0x18_32 = v1;
        sub_14309fdf0(*(uint32_u *)(a1->f0x0_64 + 156), v1);
        sub_14309f730(*(uint32_u *)(a1->f0x0_64 + 156));
        v14 = a1->f0x24_32;
        if (v14 >= 0) {
            v15 = sub_1407caee0(a1->f0x20_32, (uint32_t)v14);
            if (v1 != 0x784d94ad && (uint8_t)v15 == 0) {
                a1->f0x24_32 = 0xffffffff;
            }
        }
    } else if (a1->f0x1f9_8 == 1) {
        v16 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
        *(uint32_u *)local_40 = v1;
        sub_1404b8950(v16, 0x447b721d, local_40, 0x8000);
        *(uint8_t *)local_40 = 1;
        sub_140264ac0(v16, 0xb74e054b, local_40, 2);
        sub_14309fdf0(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x18_32);
        sub_14309f730(*(uint32_u *)(a1->f0x0_64 + 156));
    }
    a1->f0x1c_32 = local_50;
    a1->f0x1f9_8 = 0;
    sub_1430a2f10(a1);
    v17 = (struct s_1430a26d0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v17->f0x2bb8_32 = 0;
    v17->f0x2bc0_64 = 0;
    sub_1430a3050(a1);
    sub_1430a30c0(a1);
    sub_1430a35b0(a1);
    sub_1430a1e60(a1);
    sub_1430a09b0(a1);
    sub_1430a36d0(a1);
    sub_1430a3bc0(a1);
    return;
}

void sub_1430a29c0(struct s_1430a29c0_0 *a1, void *a2, uint8_t a3)
{
    struct s_140264ac0_0 *v1;
    int32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    sub_14309f7c0(a1, a2);
    sub_1430a2aa0(a1, a2);
    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    local_1d = a1->f0x18_32 == 0x784d94ad;
    sub_140264ac0(v1, 0x14b788fd, &local_1d, 2);
    local_1c = a1->f0x18_32;
    sub_1404b8950(v1, 0x2b9b087f, &local_1c, 2);
    local_1e = 1;
    sub_140264ac0(v1, a3 != 0 ? (uint64_t)0x206d728b : 0xfe771c8d, &local_1e, 2);
    v2 = a1->f0x2c_32;
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = sub_1407caee0(a1->f0x28_32, (uint32_t)v2);
        v3 = (uint8_t)v4 ^ 1;
    }
    local_1f = v3;
    sub_140264ac0(v1, 0x3367c172, &local_1f, 2);
    return;
}

void sub_1430a2aa0(struct s_1430a2aa0_0 *a1, void *a2)
{
    struct s_140066b50_0 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v9, v10;
    struct s_1430a2aa0_32 *v7;
    uint8_t v8;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x201_8 != 0) {
        return;
    }
    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    if (a1->f0x18_32 != 0x84002e24) {
        sub_1402191e0(v1, 0x95dd8949); return;
    }
    local_81 = 0;
    v2 = sub_140066b50(v1, 0x95dd8949);
    sub_14309fe50(a1, &local_58, 1);
    v3 = a2 + 48;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_58);
    if (!(as_f32((uint32_t)sub_1430a2c40(a1, (uint8_t)v2)) > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2) & 0x7fffffff))) {
        sub_140264ac0(v1, 0x95dd8949, &local_81, 2);
        return;
    }
    v5 = sub_1430a2c80(a1, (uint8_t)v2);
    v6 = v_fmul32x4(v4, v4);
    if (as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        v7 = (struct s_1430a2aa0_32 *)a1->f0x0_64;
        v8 = a1->f0x1fe_8;
        v9 = *(uint128_t *)((void *)v7 + 80);
        local_78 = *(uint128_t *)v3;
        local_68 = v9;
        v10 = sub_1430a1680(v7, &local_68, &local_78, v8);
        local_7c = 0;
        local_80 = 0;
        sub_1430a2cc0(a1, v8, (uint8_t)v2, &local_7c, &local_80);
        if (as_f32((uint32_t)v10) >= as_f32(local_7c)) {
            if (as_f32(local_80) >= as_f32((uint32_t)v10)) {
                local_81 = 1;
            }
        }
    }
    sub_140264ac0(v1, 0x95dd8949, &local_81, 2);
    return;
}

float sub_1430a2c40(struct s_1430a2c40_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14309fec0(a1);
    return (*(float_u *)(a1->f0x0_64 + 92) + 1.0f) * *(float_u *)(v1 + ((uint64_t)a2 << 2) + 220);
}

float sub_1430a2c80(struct s_1430a2c80_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14309fec0(a1);
    return (*(float_u *)(a1->f0x0_64 + 92) + 1.0f) * *(float_u *)(v1 + ((uint64_t)a2 << 2) + 212);
}

void sub_1430a2cc0(struct s_14309fec0_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    float v3, v5;
    uint32_t v4, v6;

    v1 = (void *)a5;
    v2 = sub_14309fec0(a1) + ((uint64_t)a3 << 2);
    v3 = 0.017453292f * *(float_u *)(v2 + 228);
    v4 = as_u32(v3);
    v5 = 0.017453292f * *(float_u *)(v2 + 236);
    v6 = as_u32(v5);
    if (a2 != 0) {
        v4 = v6;
        v5 = v3;
    }
    *(uint32_u *)v1 = v4;
    *(uint32_u *)a4 = as_u32(v5) ^ 0x80000000;
    return;
}

void sub_1430a2d30(struct s_1430a2d30_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_1430a2d30_32 *v2;
    struct s_1430a2d30_34 *v3;
    int32_t v4, v6, v7;

    if (a1->f0x1f9_8 != 1) {
        if (a1->f0x10_32 == 0xbca99bba) {
            *(uint32_u *)a2 = 0xbca99bba;
            v1 = a1->f0x14_32;
            *(uint32_u *)a3 = v1;
            return;
        }
        v2 = (struct s_1430a2d30_32 *)a1->f0x8_64;
        v3 = *(ptr_u *)(sub_144d9f7c0(v2->f0x9c_32) + 7608);
        v4 = v3->f0x14_32;
        if (!(v4 > -840145043)) {
            if (v4 == -1940651250) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
            if (v4 == -1406536510) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
            if (v4 == -1131390538) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
        } else {
            if (__builtin_expect(!!(v4 == -840145042), 1)) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
            if (v4 == -605566638) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
            if (v4 == 763792995) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
        }
        if (a1->f0x220_32 == 0x1634ebd9 && a1->f0x201_8 == 1) {
            if ((uint8_t)sub_14413d150(v2, v3->f0x1fe_8, 1) != 0) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0x1fa23f53;
                *(uint32_u *)a3 = v1;
                return;
            }
        }
        v5 = a1->f0x14_32;
        if (v5 != 0x1d632ba1 && v5 != 0x1fa23f53) {
            *(uint32_u *)a2 = a1->f0x10_32;
            v1 = v5;
            *(uint32_u *)a3 = v1;
            return;
        }
        if (v3->f0x10_32 != 0x784d94ad && v3->f0x14_32 != 0x1fa23f53) {
            *(uint32_u *)a2 = 0x84002e24;
            v1 = 0x1fa23f53;
            *(uint32_u *)a3 = v1;
            return;
        }
        v6 = a1->f0x2c_32;
        if (((v6 > -1) & v3->f0x203_8) == 1) {
            if ((uint8_t)sub_1407caee0(a1->f0x28_32, (uint32_t)v6) == 0) {
                *(uint32_u *)a2 = 0xbca99bba;
                v1 = 0xadcbb3e4;
                *(uint32_u *)a3 = v1;
                return;
            }
        }
        if (a1->f0x203_8 == 1) {
            v7 = v3->f0x2c_32;
            if (v7 >= 0) {
                if ((uint8_t)sub_1407caee0(v3->f0x28_32, (uint32_t)v7) == 0) {
                    *(uint32_u *)a2 = 0x84002e24;
                    v1 = 0xadcbb3e4;
                    *(uint32_u *)a3 = v1;
                    return;
                }
            }
        }
        *(uint32_u *)a2 = 0x784d94ad;
    } else {
        *(uint32_u *)a2 = 0x784d94ad;
    }
    v1 = 0x1d632ba1;
    *(uint32_u *)a3 = v1;
    return;
}

void sub_1430a2ed0(void *a1)
{
    sub_142c63820(*(uint64_u *)(*(uint64_u *)a1 + 8)); return;
}

int8_t sub_1430a2ee0(struct s_1430a2ee0_0 *a1)
{
    struct s_1430a2ee0_32 *v1;
    uint8_t v2;

    if (a1->f0x220_32 != 0x17900949) {
        v1 = (struct s_1430a2ee0_32 *)sub_14309fec0(a1);
        v2 = v1->f0xac_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1430a2f10(struct s_1430a2f10_0 *a1)
{
    uint32_t v1;
    struct s_145224ba0_1 *v2;
    uint64_t v3, v4, v7, v8;
    int64_t v5, v6;
    uint64_t local_438;
    uint8_t local_430;
    uint8_t local_428;
    uint8_t local_418[148];
    uint8_t local_278[608];

    v1 = a1->f0x18_32;
    if (!(v1 == 0x784d94ad)) {
        if (v1 != 0x84002e24) {
            return;
        }
        v2 = (struct s_145224ba0_1 *)sub_1410358c0(a1->f0x8_64);
        if (v2 == NULL) {
            sub_1452a2590(local_418);
            *(uint32_u *)&local_418[144] = 0xa3386c18;
            sub_145224ba0(local_418, a1->f0x8_64, 0);
            local_438 = (uint64_t)local_418;
            local_428 = 1;
            local_430 = 1;
            v3 = (uint64_t)local_278;
            v4 = 0;
            v5 = 10;
            v6 = 1000;
            v7 = (uint64_t)local_278;
            v8 = (uint64_t)local_418;
            goto L_b7;
        }
    } else {
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            return;
        }
        v2 = (struct s_145224ba0_1 *)sub_1410358c0(a1->f0x8_64);
        if (v2 == NULL) {
            return;
        }
    }
    sub_1452a2590(local_418);
    *(uint32_u *)&local_418[144] = 0xa3386c18;
    sub_145224ba0(local_418, v2, 0);
    local_438 = (uint64_t)local_418;
    local_428 = 1;
    local_430 = 1;
    v3 = (uint64_t)local_278;
    v4 = 0;
    v5 = 10;
    v6 = 2000;
    v7 = (uint64_t)local_278;
    v8 = (uint64_t)local_418;
L_b7:
    sub_140908a10(v3, v4, v5, v6, local_438, local_430, local_428);
    sub_1452a2530(a1->f0x0_64, (void *)a1 + 144, v7, 1);
    sub_1452a2430(v7 + 392);
    sub_1452a2430(v8 + 392);
    return;
}

void sub_1430a3050(struct s_1430a3050_0 *a1)
{
    struct s_140079270_0 *v1;

    if (a1->f0x220_32 != 0xc415d5d4) {
        sub_14309f540(a1); return;
    }
    if (a1->f0x1ff_8 == 1 && a1->f0x201_8 == 1) {
        v1 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if ((uint8_t)sub_144eea730(v1, 1, 2) != 0) {
            sub_1430a3e10(a1); return;
        }
    }
    sub_14309f540(a1); return;
}

void sub_1430a30c0(struct s_1430a30c0_0 *a1)
{
    struct s_1430a30c0_32 *v1;
    uint64_t v2, v5, v27, v29, v30, v33;
    void *v3, *v6, *v17, *v31;
    uint8_t v4;
    float v7, v8, v9, v16;
    uint128_t v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_140066b50_0 *v15;
    struct s_1430a30c0_33 *v26, *v32;
    uint32_t v28;
    uint32_t local_150;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x220_32 == 0x17900949), 1)) {
        return;
    }
    v1 = (struct s_1430a30c0_32 *)sub_14309fec0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1430a19d0(*(uint32_u *)(a1->f0x0_64 + 156), v1->f0xf4_32) == 0), 1)) {
        sub_1430a3d70(a1);
        sub_140b90060((void *)a1 + 192);
        sub_1402191e0(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))), 0x28a415b5); return;
    }
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0xe8_8;
    v3 = (void *)a1 + 224;
    if ((uint8_t)sub_1457c2690(v2) == 0) {
        v4 = 0;
    } else {
        sub_1458cecb0(v3);
        if (a1->f0x130_8 != 0) {
            v2 = __clobbered_rcx;
            v4 = 1;
        } else {
            v2 = __clobbered_rcx;
            v4 = 0;
        }
    }
    v5 = (v2 & 0xffffffffffffff00) | a1->f0x168_8;
    v6 = (void *)a1 + 352;
    if ((uint8_t)sub_1457c2690(v5) != 0) {
        sub_1458cecb0(v6);
        if ((v4 & a1->f0x1b0_8) != 1) {
            v5 = __clobbered_rcx;
        } else {
            v7 = as_f32((uint32_t)sub_1430a3da0(v3));
            a1->f0x1f0_f32 = v7;
            v8 = as_f32((uint32_t)sub_1430a3da0(v6));
            a1->f0x1f4_f32 = v8;
            v9 = v8 + v7;
            v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 384), *(uint128_u *)((void *)a1 + 368));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            *(uint128_t *)((void *)a1 + 480) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v15 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
            if ((uint8_t)sub_140066b50(v15, 0x28a415b5) != 0) {
                v16 = 0.1f;
            } else {
                v16 = 0.0f;
            }
            *(uint8_t *)local_108 = v16 + v1->f0xf8_f32 > v9;
            sub_140264ac0(v15, 0x28a415b5, local_108, 0x8000);
            sub_1430a3d70(a1);
            v5 = __clobbered_rcx;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1457c2690((v5 & 0xffffffffffffff00) | a1->f0xe8_8) == 0), 0)) {
        if ((uint8_t)sub_1457c2690((v5 & 0xffffffffffffff00) | a1->f0x168_8) == 0) {
            if ((uint8_t)sub_1430a1a20(*(uint32_u *)(a1->f0x0_64 + 156), local_108, &local_e8, local_f8, 1) != 0) {
                v17 = (void *)a1 + 208;
                v18 = *(uint128_t *)v17;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 1.1920929e-7f) {
                    *(uint128_t *)local_108 = *(uint128_t *)v17;
                }
                v21 = *(uint128_t *)local_108;
                v22 = (uint128_t)as_u32(v1->f0xf4_f32 * 3.0f);
                v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_f8);
                v24 = *(uint128_t *)local_108;
                local_68 = v_fsub32x4(v21, v23);
                local_78 = v24;
                sub_1443b4a30(v3, &local_78, &local_68, 0.05f, 1, 0);
                v25 = *(uint128_t *)local_108;
                local_88 = v_fadd32x4(v23, v21);
                local_98 = v25;
                sub_1443b4a30(v6, &local_98, &local_88, 0.05f, 1, 0);
            }
        }
    }
    if (a1->f0xc0_8 != 1) {
        v26 = (struct s_1430a30c0_33 *)a1->f0x0_64;
        v27 = sub_144e63d10(v26->f0x9c_32);
        if (v27 == 0) {
            local_a8 = *(uint128_t *)((void *)v26 + 112);
            sub_144dc3790(&local_a8, local_c8);
        } else {
            sub_1406e5a30(v27 + 1600, local_c8);
        }
        local_150 = 16;
        v28 = 0xbf800000;
        v29 = 0;
        v30 = (uint64_t)local_c8;
    } else {
        *(uint32_u *)local_f8 = 0;
        if ((uint8_t)sub_1420ce770((void *)a1 + 192, &local_e8, local_f8, local_108, 1) == 0) {
            return;
        }
        v31 = (void *)a1 + 208;
        if (__builtin_expect(!!(local_e8 != 1 || *(int32_u *)local_f8 < 1), 1)) {
            *(uint128_t *)v31 = 0;
        } else {
            *(uint128_t *)v31 = *(uint128_t *)local_108;
        }
        v32 = (struct s_1430a30c0_33 *)a1->f0x0_64;
        v33 = sub_144e63d10(v32->f0x9c_32);
        if (v33 == 0) {
            local_b8 = *(uint128_t *)((void *)v32 + 112);
            sub_144dc3790(&local_b8, local_d8);
        } else {
            sub_1406e5a30(v33 + 1600, local_d8);
        }
        local_150 = 16;
        v28 = 0xbf800000;
        v29 = 0;
        v30 = (uint64_t)local_d8;
    }
    sub_140b8fe90((void *)a1 + 192, v30, 0.5f, 7, 0x3f800000, 0x3f800000, (uint32_t)v29, (uint32_t)v29, v29, local_150, v28, v28, v29, v28, v28, v28, v29);
    return;
}

void sub_1430a35b0(struct s_1430a35b0_0 *a1)
{
    int32_t v1;
    struct s_1430a35b0_32 *v2;
    float v3, v5;
    uint64_t v4, v6, v8;
    struct s_1419fd800_0 *v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    v1 = a1->f0x3c_32;
    if (v1 < 0) {
        return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x38_32, (uint32_t)v1) == 0) {
        return;
    }
    v2 = (struct s_1430a35b0_32 *)sub_14309fec0(a1);
    v3 = v2->f0xbc_f32;
    v5 = (v2->f0xc0_f32 - v3) * 3.051851e-5f;
    v4 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x38_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v3) * 1000.0f);
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    if (v2->f0xb0_32 == 0) {
        return;
    }
    v7 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v7 != NULL) {
        sub_1407d1e30(local_1e8);
        *(uint8_t *)&local_1e8[16] = 1;
        *(uint8_t *)&local_1e8[18] = 1;
        *(uint8_t *)&local_1e8[25] = 1;
        sub_1419fd800(v7, (void *)v2 + 176, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v8 = *(uint64_u *)&local_1e8[216];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    return;
}

void sub_1430a36d0(struct s_1430a36d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v38;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_1430a36d0_36 *v9, *v16, *v18;
    uint16_t v14;
    void *v17, *v37;
    struct s_1430a36d0_32 *v19;
    uint128_t v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1430a36d0_34 *v25;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a1->f0x220_32 == 0x17900949) {
        return;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1024];
        v4 = *(v256_u *)&local_dc0[1101];
        v5 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v6 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[64] = v8;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x61120c4;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    sub_144f64030(local_8e8, a1->f0x0_64, 0);
    sub_1400d0320(local_8e8, a1->f0x8_64, 0);
    *(ptr_u *)&local_448[376] = (void *)a1 + 152;
    if (__builtin_expect(!!(a1->f0xb8_32 == 3), 0)) {
        sub_144e71130(a1->f0xb0_32);
        a1->f0xb6_16 = 0;
        a1->f0xb8_32 = 0;
        v9 = (struct s_1430a36d0_36 *)a1->f0x98_64;
        if (v9 == NULL) goto L_b21;
        memset(v9, 0, (uint32_t)a1->f0xb4_16 << 6);
        if (a1->f0xb4_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0x98_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0xb4_16);
        }
    }
    v13 = a1->f0x98_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b21:
        sub_144ec6720();
        v14 = a1->f0xb4_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_1430a36d0_36 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = (void *)v16 + v15;
            v18 = v16;
            do {
                *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = (void *)v18 + 64;
            } while (v18 != v17);
        }
        a1->f0x98_64 = (uint64_t)v16;
        sub_144ec6670();
        a1->f0xbc_8 = 1;
        v13 = a1->f0x98_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v13, a1->f0xb4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = (void *)a1 + 152;
    v19 = (struct s_1430a36d0_32 *)a1->f0x0_64;
    v20 = *(uint32_u *)&g_1492deb58;
    v21 = *(uint32_u *)&g_1492deb54;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    local_e08 = *(uint128_t *)((void *)v19 + 112);
    sub_144dc3790(&local_e08, local_de8);
    v23 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0));
    v24 = v_fadd32x4(v23, *(uint128_u *)local_de8);
    v25 = (struct s_1430a36d0_34 *)a1->f0x8_64;
    local_e18 = *(uint128_t *)((void *)v25 + 112);
    sub_144dc3790(&local_e18, local_de8);
    v26 = v_fadd32x4(v23, *(uint128_u *)local_de8);
    v27 = v_fsub32x4(v26, v24);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
    ((void (*)(FD_ANYARGS))sub_1430a3d20)(v19->f0x9c_32,   &v33);
    v34 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v22)));
    ((void (*)(FD_ANYARGS))sub_1430a3d20)(v25->f0x9c_32,   &v35);
    v36 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v35), as_f32((uint32_t)v22)));
    v37 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v24);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v26);
    local_df8 = v22;
    sub_1453159b0(v37, local_de8, &local_df8);
    sub_1400d0610(local_8e8, 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v38 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v38 && v38 != 0), 1)) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}

void sub_1430a3bc0(struct s_1430a3bc0_0 *a1)
{
    float v1, v4, v9;
    uint128_t v2;
    int32_t v3, v5, v6, v8;
    uint64_t v7;

    v1 = a1->f0x218_f32;
    v2 = sub_1430a3ce0(*(uint32_u *)(a1->f0x0_64 + 156));
    a1->f0x218_32 = v2;
    a1->f0x21c_32 = (uint32_t)sub_1430a3ce0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(a1->f0x205_8 != 0), 0)) {
        a1->f0x205_8 = 0;
        return;
    }
    v3 = a1->f0x54_32;
    if (v3 < 0) {
        a1->f0x205_8 = 0;
        return;
    }
    if ((uint8_t)sub_1407caee0(a1->f0x50_32, (uint32_t)v3) != 0) {
        a1->f0x205_8 = 0;
        return;
    }
    if (!(as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) - v1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.002f)) {
        a1->f0x205_8 = 0;
        return;
    }
    v4 = *(float_u *)(sub_14309fec0(a1) + 308);
    v5 = a1->f0x50_32;
    v6 = a1->f0x54_32;
    if (v6 < 0) {
        v7 = 0xffffffff;
    } else {
        v7 = sub_144dc06d0((uint32_t)v6, *(uint32_u *)&g_14abbef40);
    }
    v8 = v5 - (uint32_t)v7;
    v9 = (float)(v8 > -1 ? (v8 < v5 ? v8 : v5) : 0) * 0.001f;
    if (v4 > v9) {
        a1->f0x50_32 = f32_to_i64_trunc(f32_fma((float)(int64_t)(uint64_t)(uint32_t)v5, 0.001f, v4 - v9) * 1000.0f);
    }
    a1->f0x205_8 = 0;
    return;
}

uint128_t sub_1430a3ce0(uint32_t a1)
{
    struct s_1430a3ce0_32 *v1;

    v1 = (struct s_1430a3ce0_32 *)sub_1451cc460(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400e2fa0(v1->f0xd0_64, v1->f0x5f0_32, 0);
}

void sub_1430a3d20(uint32_t a1)
{
    struct s_1430a3d20_32 *v1;
    struct s_1430a3d20_33 *v2;

    v1 = (struct s_1430a3d20_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430a3d20_33 *)v1->f0x928_64;
    return;
}

void sub_1430a3d70(void *a1)
{
    sub_1457fffd0(a1 + 224);
    sub_1457fffd0(a1 + 352); return;
}

uint128_t sub_1430a3da0(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    float v4, v5;

    if (*(uint8_t *)(a1 + 112) != 0) {
        v1 = 32;
    } else {
        if (*(uint8_t *)(a1 + 113) != 1) {
            return 0x7f7fffff;
        }
        v1 = 96;
    }
    v2 = v_fsub32x4(*(uint128_t *)(a1 + 16), *(uint128_u *)(a1 + v1));
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_1430a3e10(struct s_1430a3e10_0 *a1)
{
    struct s_1430a3e10_32 *v1;
    uint128_t v2, v3;
    void *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1430a3e10_32 *)a1->f0x0_64;
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, &local_68);
    v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
    ((void (*)(FD_ANYARGS))sub_140d0ce50)(v1->f0x9c_32,   &v3);
    v4 = (void *)a1 + 96;
    if (a1->f0x80_16 > 2047) {
        local_38 = local_68;
        sub_145e13ab0(v4, v1, &local_38, v2, (uint32_t)v3, 7);
    } else {
        local_48 = local_68;
        sub_145e13bd0(v4, v1, &local_48, v2, (uint32_t)v3, 7);
    }
    a1->f0x84_32 = 500;
    return;
}

int32_t sub_1430a3ee0(struct s_1430a15e0_0 *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a1 + 608;
    local_18 = *(uint128_t *)v1;
    if ((uint8_t)sub_1430a15e0(a1, &local_18) == 0) {
        return 0;
    }
    return sub_1430a14f0(a1, v1);
}

int8_t sub_1430a3f20(struct s_1430a3f20_0 *a1)
{
    struct s_1430a3f20_32 *v1;
    float v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;

    v1 = (struct s_1430a3f20_32 *)sub_14309fec0(a1);
    v2 = (*(float_u *)(a1->f0x0_64 + 92) + 1.0f) * v1->f0x20_f32;
    sub_14309fe50(a1, &local_38, 1);
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 608), local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v2 * v2;
}

uint64_t sub_1430a3fa0(struct s_1430a3fa0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x1fe_8;
    v2 = *(uint128_t *)(a1->f0x0_64 + 80);
    local_28 = *(uint128_t *)((void *)a1 + 608);
    local_18 = v2;
    return sub_1430a1550(a1, &local_18, &local_28, v1);
}
