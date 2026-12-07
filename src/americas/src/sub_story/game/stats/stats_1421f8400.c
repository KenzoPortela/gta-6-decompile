#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/physics/physics_1401da8a0.h"
#include "americas/src/sub_story/game/physics/physics_1401daa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401dace0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/network/network_140301700.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/text/text_1403df760.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404fef70.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/stats/stats_1405e5f50.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/stats/stats_14062b510.h"
#include "americas/src/sub_story/game/stats/stats_14062b890.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/stats/stats_140653990.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_1406c0e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_1409e3020.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/task/ai_140d898d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/stats/stats_1410e7e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bb740.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dbe0.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/scene/scene_14183fae0.h"
#include "americas/src/sub_story/game/stats/stats_141840490.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/network/network_141a42420.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/system/system_141c80180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f940.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/task/ai_141f66780.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_1423d0060.h"
#include "americas/src/sub_story/game/stats/stats_1423d07c0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_143e42f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144dab5e0.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f4fbd0.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/stats/stats_144fcace0.h"
#include "americas/src/sub_story/game/stats/stats_144fd0480.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/stats/stats_144fd0870.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/stats/stats_144fd51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/network/network_145097550.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451abf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/stats/stats_14534bac0.h"
#include "americas/src/sub_story/game/stats/stats_14534bc00.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/peds/peds_145406f90.h"
#include "americas/src/sub_story/game/control/control_14548c250.h"
#include "americas/src/sub_story/game/system/system_145559d90.h"
#include "americas/src/sub_story/game/stats/stats_14555a220.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/stats/stats_1455a9bb0.h"
#include "americas/src/sub_story/game/audio/audio_1455a9da0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14571db90.h"

void sub_1421f8400(struct s_1421f8400_0 *a1, uint64_t a2, struct s_1421f8400_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    sub_1421c15d0(a1);
    a1->f0x0_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    v1 = *(uint64_u *)&g_149c3e108 + ((uint32_t)a3->f0x6_16 << 4);
    v2 = *(uint32_u *)(v1 + 12);
    v3 = *(uint8_t *)(v1 + 14);
    if ((uint8_t)(v3 < (uint8_t)v2 ? (uint32_t)v3 : v2) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v1;
    }
    a1->f0x8_64 = v4;
    sub_1421bfbd0(a1, 1); return;
}

void sub_1421f8460(struct s_1421f8460_0 *a1, uint64_t a2, void *a3)
{
    if (a3 == NULL) {
        return;
    }
    sub_1421c15d0(a1);
    a1->f0x0_64 = a2;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = (uint64_t)a3;
    sub_1421bfbd0(a1, 1); return;
}

int8_t sub_1421f84b0(uint32_t a1, uint8_t a2)
{
    return (a1 == 0) & ((a2 & 2) == 0);
}

void sub_1421f84c0(struct s_1421f84c0_0 *a1)
{
    struct s_1421f84c0_32 *v1;
    uint32_t v2, v9, v13, v14, v24, v26, v28, v29, v32, v34, v35, v36, v37, v40, v41, v43, v45, v47, v48,
        v49, v51, v56, v58, v59;
    struct s_1421f84c0_33 *v3;
    uint16_t v4, v7, v8, v50;
    uint64_t v5, v10, v11, v12, v20, v22, v23, v25, v30, v38, v39, v46, v52, v54, v57, v60, v63;
    struct s_1421f84c0_34 *v6;
    bool v15;
    int32_t v16, v17;
    struct s_1421f84c0_35 *v18;
    struct s_1421f84c0_37 *v19, *v21;
    uint128_t v27, v31;
    void *v33, *v42, *v44, *v53, *v61, *v62;
    uint8_t v55;
    uint8_t local_a00[16];
    uint8_t local_9f0[16];
    uint8_t local_9e0[8];
    uint8_t local_9d8[17];
    uint8_t local_9c0[32];
    uint8_t local_9a0[2400];

    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1->f0x40_32);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x51_8 & 2) != 0) {
        return;
    }
    *(ptr_u *)&local_9f0[8] = local_9e0;
    *(uint64_u *)local_9f0 = 1;
    sub_1423d07c0((void *)a1 + 72, local_9f0);
    v2 = *(uint32_u *)&local_9f0[4];
    *(ptr_u *)&local_9c0[24] = local_9a0;
    *(uint64_u *)&local_9c0[16] = 300;
    if (v2 != 0) {
        v3 = *(ptr_u *)*(uint64_u *)&local_9f0[8];
        if (v3 != NULL) {
            v4 = v3->f0x28_16;
            if (v4 == 0) {
                a1->f0x51_8 = a1->f0x51_8 | 2;
            } else {
                v5 = 0;
                v6 = (void *)a1 + 24;
                v7 = v4;
                do {
                    v8 = v1->f0x28_16;
                    if (v8 == 0) goto continue_b44;
                    v9 = *(uint32_u *)(v3->f0x20_64 + (v5 << 2));
                    v10 = v1->f0x20_64;
                    v11 = 0;
                    v12 = (uint32_t)v8 - 1;
                    for (;;) {
                        v13 = (uint32_t)(v11 + v12) >> 1;
                        v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
                        if (v14 == v9) break;
                        v15 = v14 < v9;
                        v17 = v15 ? v13 + 1 : (uint32_t)v11;
                        v16 = v15 ? (uint32_t)v12 : v13 - 1;
                        if (v17 > v16) goto continue_b44;
                        v11 = (uint32_t)v17;
                        v12 = (uint32_t)v16;
                    }
                    v18 = *(ptr_u *)(v1->f0x30_64 + ((uint64_t)v13 << 3));
                    if (v18 == NULL || (v18->f0x45_8 & 0x20) == 0) goto continue_b44;
                    v19 = *(ptr_u *)(*(uint64_u *)(v3->f0x30_64 + (v5 << 3)) + 48);
                    if (!(v19 == NULL)) {
                        v21 = v19;
                        do {
                            v22 = v21->f0x0_64;
                            if (((uint32_t)v22 & 7) == 5) {
                                v20 = v21->f0x8_64;
                                goto L_b21;
                            }
                            v21 = (struct s_1421f84c0_37 *)(v22 & 0xfffffffffffffff8);
                        } while (v21 != NULL);
                        for (;;) {
                            v23 = v19->f0x0_64;
                            if (((uint8_t)v23 & 7) == 0) break;
                            v19 = (struct s_1421f84c0_37 *)(v23 & 0xfffffffffffffff8);
                            if (v19 == NULL) {
                                v20 = 0;
                                goto L_b21;
                            }
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v19 + 8,   &v20);
                    } else {
                        v20 = 0;
                    }
                L_b21:
                    *(uint64_u *)local_a00 = v20;
                    if (__builtin_expect(!!(sub_144f66960(v20) != 0), 1)) {
                        v24 = v6->f0x0_32;
                        if (v24 != 0) {
                            v26 = v24 - 1;
                            v25 = a1->f0x20_64;
                            v27 = (uint8_t)v20 & 0x7f;
                            v28 = (uint32_t)v20 >> 7;
                            for (;;) {
                                v29 = v28 & v26;
                                v30 = v25 + (uint64_t)v29 * 272;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v32 != 0) {
                                    v33 = (void *)(v30 + 16);
                                    v34 = (uint16_t)v32;
                                    do {
                                        v35 = ctz32(v34);
                                        if (*(uint64_u *)(v33 + (v35 << 4)) != v20) goto continue_1421f868e;
                                        if ((v35 | (v29 << 4)) == -1) goto break_b31;
                                        v7 = v3->f0x28_16;
                                        goto continue_b44;
                                    continue_1421f868e:
                                        v36 = (v34 - 1) & v34;
                                        v34 = v36;
                                    } while (v34 != 0);
                                }
                                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                v28 = v29 + 1;
                            }
                        }
                    break_b31:
                        v37 = *(uint32_u *)&local_9c0[20];
                        if (v37 != *(uint32_u *)&local_9c0[16]) {
                            v38 = v37;
                            v39 = *(uint64_u *)&local_9c0[24];
                        } else {
                            *(ptr_u *)&local_a00[8] = v6;
                            v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                            if (v40 < 301) {
                                v41 = v37;
                                v39 = (uint64_t)local_9a0;
                            } else {
                                v39 = sub_144d9c140(8, (uint64_t)v40 << 3);
                                v41 = *(uint32_u *)&local_9c0[20];
                            }
                            if (__builtin_expect(!!(v41 != 0), 0)) {
                                memcpy(v39, *(uint64_u *)&local_9c0[24], (uint64_t)v41 << 3);
                            }
                            v42 = *(ptr_u *)&local_9c0[24];
                            if (((v42 == NULL) | ((void *)local_9a0 == v42)) == 0) {
                                sub_144d9c130(v42);
                            }
                            *(uint64_u *)&local_9c0[24] = v39;
                            *(uint32_u *)&local_9c0[16] = v40;
                            v38 = *(uint32_u *)&local_9c0[20];
                            v6 = *(ptr_u *)&local_a00[8];
                        }
                        *(uint32_u *)&local_9c0[20] = v38 + 1;
                        *(uint64_u *)(v39 + ((uint64_t)(uint32_t)v38 << 3)) = v20;
                        sub_1421f8960(v6, local_9d8, local_a00);
                        v43 = *(uint32_u *)&local_9d8[12];
                        v44 = *(ptr_u *)local_9d8;
                        v45 = v43 & 0xf;
                        v46 = v43 >> 4;
                        if (*(uint8_t *)&local_9d8[16] != 1) {
                            *(uint32_u *)(v44 + v46 * 272 + (v45 << 4) + 24) = v9;
                            v7 = v3->f0x28_16;
                            goto continue_b44;
                        }
                        *(uint64_u *)(v44 + v46 * 272 + (v45 << 4) + 16) = *(uint64_u *)local_a00;
                        *(uint32_u *)(v44 + v46 * 272 + (v45 << 4) + 24) = v9;
                    }
                    v7 = v3->f0x28_16;
                continue_b44:
                    v5 = v5 + 1;
                } while (v5 < v7);
                v47 = *(uint32_u *)&local_9c0[20];
                a1->f0x51_8 = a1->f0x51_8 | 2;
                if (v47 != 0) {
                    v48 = a1->f0x40_32;
                    if ((~v48 & 0x3fffff) != 0) {
                        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_9d8, v48);
                        v49 = *(uint32_u *)local_9d8;
                        if ((~v49 & 0xfffffff) == 0) {
                            v50 = 0;
                            v51 = v47;
                        } else {
                            v52 = sub_142590900(v49);
                            v50 = (uint16_t)v52 == 0xffff ? 0 : (uint32_t)v52;
                            v51 = *(uint32_u *)&local_9c0[20];
                        }
                    } else {
                        v50 = 0;
                        v51 = v47;
                    }
                    v53 = (void *)a1 + 16;
                    v54 = sub_143e42f60(v50);
                    v55 = *(uint8_t *)&g_147129102;
                    *(uint64_u *)local_9c0 = *(uint64_u *)&local_9c0[24];
                    *(uint32_u *)&local_9c0[8] = v51;
                    sub_1402eaeb0(v53, local_9c0, v55 ^ 3, (uint32_t)v54, 1);
                    v56 = *(uint32_u *)&local_9c0[20];
                    v57 = a1->f0x28_64;
                    if (__builtin_expect(!!(v57 != 0), 0)) {
                        sub_144d9c130(v57);
                    }
                    a1->f0x28_64 = 0;
                    a1->f0x34_32 = v56;
                    v58 = v56 + 31;
                    v59 = (int32_t)v58 >> 5;
                    a1->f0x30_32 = v59;
                    if (v58 >= 32) {
                        v60 = (uint64_t)v59 << 2;
                        v61 = (void *)sub_144f97130(v60);
                        a1->f0x28_64 = (uint64_t)v61;
                        if (v59 != 1) {
                            memset(v61, 0, v60);
                        } else {
                            *(uint32_u *)v61 = 0;
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_9c0[20] = 0;
    v62 = *(ptr_u *)&local_9c0[24];
    if (((v62 == NULL) | ((void *)local_9a0 == v62)) == 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_9f0[4] = 0;
    v63 = *(uint64_u *)&local_9f0[8];
    if (((v63 == 0) | ((uint64_t)local_9e0 == v63)) == 0) {
        sub_144d9c130(v63);
    }
    return;
}

void sub_1421f8960(struct s_1421f8960_0 *a1, struct s_1421f8960_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint64_t v5, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;
    uint8_t v7;
    uint128_t v10, v50;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint64_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = ((uint32_t)v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (v14 << 4)) != v5) goto continue_1421f8a04;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1421f8a04:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = v41 + (v42 << 4);
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(v49 + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1421f8c60(struct s_1421f8c60_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v16, v22, v25, v26;
    struct s_1421f8c60_32 *v2;
    uint16_t v3, v14, v20;
    struct s_1421c15d0_0 *v5, *v7;
    uint64_t v8, v10, v13, v18, v23, v24, v30, v31;
    void *v9, *v11, *v12, *v15, *v21;
    struct s_1421f8c60_33 *v17;
    struct s_1421f8c60_34 *v19;
    bool v27;
    int32_t v28, v29;
    uint8_t local_7c[12];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint32_u *)local_7c = a2;
    v1 = a1->f0x40_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x28_16;
    *(uint32_u *)&g_1471290ec = *(uint32_u *)&g_1471290ec + v3;
    if (v3 == 0) {
        return;
    }
    if ((a2 & 0xfffffff) == 0xfffffff) {
        return;
    }
    if ((uint8_t)sub_14062b890(a2) == 0) {
        return;
    }
    if ((uint8_t)sub_1409f3f10(local_7c) != 0) {
        return;
    }
    sub_1423d0140(a1->f0x40_32, 1);
    *(ptr_u *)&local_70[8] = local_60;
    *(uint64_u *)local_70 = 1;
    sub_1423d07c0(local_7c, local_70);
    if (sub_14534bd30(a2) != 0) {
        sub_144fefc40(a1->f0x38_64 + 4, a2, (__clobbered_r8 & 0xffffffffffff0000) | 12);
        sub_1423d0060(local_7c, 1);
    }
    a1->f0x44_32 = a2;
    v4 = v3 * *(uint32_u *)&local_70[4];
    if (a1->f0x0_32 < v4) {
        v5 = (struct s_1421c15d0_0 *)sub_144d9c140(8, (uint64_t)v4 << 5);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (struct s_1421c15d0_0 *)a1->f0x8_64;
            v8 = (uint64_t)v6 << 5;
            v9 = (void *)v7 + 16;
            v10 = 0;
            do {
                v11 = (void *)v5 + v10;
                if (v11 != NULL) {
                    v12 = v9 + v10;
                    *(uint64_u *)v11 = *(uint64_u *)(v12 - 16);
                    *(uint64_u *)(v11 + 8) = *(uint64_u *)(v12 - 8);
                    *(uint64_u *)(v11 + 16) = *(uint64_u *)v12;
                    *(uint8_t *)(v11 + 24) = *(uint8_t *)(v12 + 8);
                }
                v10 = v10 + 32;
            } while (v8 != v10);
            do {
                sub_1421c15d0(v7);
                v7 = (void *)v7 + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v4;
    }
    if ((a1->f0x51_8 & 1) == 0) {
        v14 = v2->f0x28_16;
        *(ptr_u *)&local_58[8] = local_48;
        *(uint64_u *)local_58 = 1;
        sub_1423d07c0(local_7c, local_58);
        v15 = *(ptr_u *)&local_58[8];
        v16 = *(uint32_u *)&local_58[4];
        if (v16 != 0 && v14 != 0) {
            *(ptr_u *)&local_7c[4] = v15 + ((uint64_t)v16 << 3);
            do {
                v17 = *(ptr_u *)v15;
                if (v17 == NULL) goto continue_b33;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v2->f0x30_64 + (v18 << 3));
                    if ((v19->f0x45_8 & 0x20) != 0) goto continue_b32;
                    v20 = v17->f0x28_16;
                    if (v20 == 0) goto continue_b32;
                    v21 = (void *)v17->f0x20_64;
                    v22 = *(uint32_u *)(v2->f0x20_64 + (v18 << 2));
                    v23 = 0;
                    v24 = (uint32_t)v20 - 1;
                    for (;;) {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 2));
                        if (v26 == v22) break;
                        v27 = v26 < v22;
                        v29 = v27 ? v25 + 1 : (uint32_t)v23;
                        v28 = v27 ? (uint32_t)v24 : v25 - 1;
                        if (v29 > v28) goto continue_b32;
                        v23 = (uint32_t)v29;
                        v24 = (uint32_t)v28;
                    }
                    v30 = *(uint64_u *)(v17->f0x30_64 + ((uint64_t)v25 << 3));
                    if (v30 != 0) {
                        sub_1421f8460(sub_1421f8f40(a1), v30, v19);
                    }
                continue_b32:
                    v18 = v18 + 1;
                } while (v18 != v14);
            continue_b33:
                v15 = v15 + 8;
            } while ((uint64_t)v15 != *(uint64_u *)&local_7c[4]);
            v15 = *(ptr_u *)&local_58[8];
        }
        a1->f0x51_8 = a1->f0x51_8 | 1;
        *(uint32_u *)&local_58[4] = 0;
        if (((v15 == NULL) | ((void *)local_48 == v15)) == 0) {
            sub_144d9c130(v15);
        }
    }
    a1->f0x4c_32 = 0;
    *(uint32_u *)&local_70[4] = 0;
    v31 = *(uint64_u *)&local_70[8];
    if (((v31 == 0) | ((uint64_t)local_60 == v31)) == 0) {
        sub_144d9c130(v31);
    }
    return;
}

void *sub_1421f8f40(struct s_1421f8f40_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v9, v12, v14;
    struct s_1421c15d0_0 *v3, *v6;
    void *v8, *v10, *v11, *v13, *v15, *v16, *v17;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1421c15d0_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1421c15d0_0 *)sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1421c15d0_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = (void *)v6 + 16;
            v9 = 0;
            do {
                v10 = (void *)v3 + v9;
                if (v10 != NULL) {
                    v11 = v8 + v9;
                    *(uint64_u *)v10 = *(uint64_u *)(v11 - 16);
                    *(uint64_u *)(v10 + 8) = *(uint64_u *)(v11 - 8);
                    *(uint64_u *)(v10 + 16) = *(uint64_u *)v11;
                    *(uint8_t *)(v10 + 24) = *(uint8_t *)(v11 + 8);
                }
                v9 = v9 + 32;
            } while (v7 != v9);
            do {
                sub_1421c15d0(v6);
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v13 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 5);
    if (v3 == NULL) {
        return v13;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(ptr_u *)v14;
    if (v15 == NULL) {
        *(uint64_u *)v13 = 0;
    } else if (*(uint64_u *)v13 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)v14;
        }
        sub_140038160(*(uint64_u *)v15, v13);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v14;
    v17 = v13 + 8;
    if (v16 == NULL) {
        *(uint64_u *)v17 = 0;
    } else if (*(uint64_u *)v17 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(ptr_u *)v14;
        }
        sub_140038160(*(uint64_u *)v16, v17);
    }
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(v13 + 16) = 0;
    *(uint8_t *)(v13 + 24) = 0;
    return v13;
}

void sub_1421f9120(struct s_1421f9120_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v12, v14, v16, v19, v21, v22, v24, v27, v28, v31, v33, v34, v35,
        v39, v44, v49, v50, v60, v61, v66, v67, v69, v72;
    void *v3, *v10, *v11, *v18, *v20, *v23, *v29, *v32, *v38, *v40, *v41, *v46, *v57, *v68;
    uint64_t v5, v6, v13, v25, v36, v37, v47, v48, v51, v55, v58, v59, v65, v70, v71, v73;
    uint8_t v15, v17;
    uint128_t v26, v30;
    struct s_1421f9120_32 *v42;
    struct s_1421f8400_2 *v43;
    uint16_t v45, v56;
    bool v52, v62;
    int32_t v53, v54, v63, v64;
    uint8_t local_d8[36];
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[80];

    local_b4 = a2;
    if ((~a1->f0x40_32 & 0x3fffff) == 0) {
        return;
    }
    if ((uint8_t)sub_1421f84b0(a1->f0x4c_32, a1->f0x51_8) == 0) {
        v1 = a1->f0x34_32;
        if (v1 == 0) {
            a1->f0x4c_32 = 0;
            return;
        }
        v2 = a1->f0x30_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x28_64;
            v4 = v2 - 1;
            if (v2 == 1) {
                v5 = 0;
            } else {
                v6 = 0;
                for (;;) {
                    if (*(uint32_u *)(v3 + (v6 << 2)) != -1) goto L_b2;
                    v6 = v6 + 1;
                    if (v4 == v6) {
                        v5 = v4;
                        break;
                    }
                }
            }
            v7 = v1 & 0x1f;
            if (*(uint32_u *)(v3 + (v5 << 2)) == (-(int32_t)(v7 == 0) | ~shl32(0xffffffff, (uint8_t)v7))) {
                a1->f0x4c_32 = 0;
                return;
            }
        }
    }
L_b2:
    *(ptr_u *)&local_b0[8] = local_a0;
    *(uint64_u *)local_b0 = 1;
    sub_1423d07c0(&local_b4, local_b0);
    v8 = *(uint32_u *)sub_140037af0(a1->f0x10_32);
    *(uint16_u *)&local_90[60] = 0;
    v9 = v8 & 0x3ffff;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1498cc2d8;
        v11 = v10 + v9 * 48;
        v12 = (((uint32_t)*(uint8_t *)(v11 - 12) & 3) << 16) | *(uint16_u *)(v11 - 16);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v13 = v9;
            v14 = v9;
        } else {
            v15 = 0;
            v13 = v9;
            v16 = v12;
            do {
                v17 = v15 + 1;
                *(uint32_u *)(local_d8 + ((uint64_t)v15 << 2) + 76) = v13;
                v13 = v16;
                v18 = v10 + v13 * 48;
                v19 = (((uint32_t)*(uint8_t *)(v18 - 12) & 3) << 16) | *(uint16_u *)(v18 - 16);
                v15 = v17;
                v16 = v19;
            } while (v16 != 0);
            *(uint8_t *)&local_90[60] = v17;
            v14 = v13;
        }
        v20 = v10 + v13 * 48;
        *(ptr_u *)&local_90[64] = v20 - 48;
        *(ptr_u *)&local_90[72] = v20 - 10;
        *(uint32_u *)local_90 = v14;
        v21 = 0;
        do {
            v22 = a1->f0x18_32;
            if (v22 == 0) goto L_b46;
            v23 = (void *)a1->f0x20_64;
            v24 = v22 - 1;
            v25 = *(uint64_u *)*(uint64_u *)&local_90[64];
            v26 = (uint8_t)v25 & 0x7f;
            v27 = (uint32_t)v25 >> 7;
            for (;;) {
                v28 = v27 & v24;
                v29 = v23 + (uint64_t)v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = v29 + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint64_u *)(v32 + (v34 << 4)) != v25) goto continue_1421f92d2;
                        v35 = (v28 << 4) | v34;
                        v36 = v35 != -1 ? ((v34 & 0xf) << 4) + ((uint64_t)v23 + (uint64_t)(v35 >> 4) * 272) + 16 : 0;
                        if (v35 == -1) goto L_b46;
                        v37 = v21 >> 5;
                        if ((*(uint32_u *)(a1->f0x28_64 + (v37 << 2)) >> (v21 & 0x1f)) & 1) goto L_b46;
                        v38 = *(ptr_u *)&local_90[72];
                        if ((uint8_t)sub_144dab980(v38) == 0) goto L_b46;
                        v39 = *(uint32_u *)&local_b0[4];
                        *(uint64_u *)&local_a0[8] = v37;
                        if (v39 != 0) {
                            v40 = *(ptr_u *)&local_b0[8];
                            v41 = v40 + ((uint64_t)v39 << 3);
                            do {
                                v42 = *(ptr_u *)v40;
                                v43 = (struct s_1421f8400_2 *)sub_144dee900(v38);
                                if (((v43 == NULL) | (v42 == NULL)) != 0) goto L_b44;
                                v44 = *(uint32_u *)(v36 + 8);
                                for (;;) {
                                    v45 = v42->f0x28_16;
                                    if (v45 == 0) goto continue_b35;
                                    v46 = (void *)v42->f0x20_64;
                                    v47 = (uint32_t)v45 - 1;
                                    v48 = 0;
                                    for (;;) {
                                        v49 = (uint32_t)(v47 + v48) >> 1;
                                        v50 = *(uint32_u *)(v46 + ((uint64_t)v49 << 2));
                                        if (v50 == v44) {
                                            v51 = v49;
                                            break;
                                        }
                                        v52 = v50 < v44;
                                        v54 = v52 ? v49 + 1 : (uint32_t)v48;
                                        v53 = v52 ? (uint32_t)v47 : v49 - 1;
                                        if (v54 > v53) goto continue_b35;
                                        v47 = (uint32_t)v53;
                                        v48 = (uint32_t)v54;
                                    }
                                L_b42:
                                    v55 = *(uint64_u *)(v42->f0x30_64 + (v51 << 3));
                                    if (v55 == 0) break;
                                    sub_1421f8400(sub_1421f8f40(a1), v55, v43);
                                    break;
                                continue_b35:
                                    v42 = (struct s_1421f9120_32 *)v42->f0x10_64;
                                    if (v42 == NULL) {
                                        v42 = *(ptr_u *)&g_14ab83b08;
                                        if (v42 == NULL) break;
                                        v56 = v42->f0x28_16;
                                        if (v56 == 0) break;
                                        v57 = (void *)v42->f0x20_64;
                                        v58 = (uint32_t)v56 - 1;
                                        v59 = 0;
                                        for (;;) {
                                            v60 = (uint32_t)(v58 + v59) >> 1;
                                            v61 = *(uint32_u *)(v57 + ((uint64_t)v60 << 2));
                                            if (v61 == v44) {
                                                v51 = v60;
                                                goto L_b42;
                                            }
                                            v62 = v61 < v44;
                                            v64 = v62 ? v60 + 1 : (uint32_t)v59;
                                            v63 = v62 ? (uint32_t)v58 : v60 - 1;
                                            if (v64 > v63) goto L_b44;
                                            v58 = (uint32_t)v63;
                                            v59 = (uint32_t)v64;
                                        }
                                    }
                                }
                            L_b44:
                                v40 = v40 + 8;
                            } while (v40 != v41);
                        }
                        v65 = a1->f0x28_64 + (*(uint64_u *)&local_a0[8] << 2);
                        *(uint32_u *)v65 = *(uint32_u *)v65 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                        goto L_b46;
                    continue_1421f92d2:
                        v66 = (v33 - 1) & v33;
                        v33 = v66;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        L_b46:
            v21 = v21 + 1;
            sub_140019ed0(local_90);
        } while (*(uint32_u *)local_90 != 0 || *(uint8_t *)&local_90[61] != 0);
    }
    v67 = a1->f0x30_32;
    if (v67 != 0) {
        v68 = (void *)a1->f0x28_64;
        v69 = v67 - 1;
        if (v67 == 1) {
            v70 = 0;
        } else {
            v71 = 0;
            for (;;) {
                if (*(uint32_u *)(v68 + (v71 << 2)) != -1) goto L_b57;
                v71 = v71 + 1;
                if (v69 == v71) {
                    v70 = v69;
                    break;
                }
            }
        }
        v72 = a1->f0x34_32 & 0x1f;
        if (*(uint32_u *)(v68 + (v70 << 2)) == (-(int32_t)(v72 == 0) | ~shl32(0xffffffff, (uint8_t)v72))) {
            sub_140cb9ac0((void *)a1 + 24);
        }
    }
L_b57:
    *(uint32_u *)&local_b0[4] = 0;
    v73 = *(uint64_u *)&local_b0[8];
    if (((v73 == 0) | ((uint64_t)local_a0 == v73)) == 0) {
        sub_144d9c130(v73);
    }
    a1->f0x4c_32 = 0;
    return;
}

uint64_t sub_1421f9550(void)
{
    return sub_1409e3140(*(uint64_u *)&g_1471287e8, 12);
}

struct s_1421f9570_0 *sub_1421f9570(struct s_1421f9570_0 *a1)
{
    struct s_1421f9570_35 *v1;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x80000000;
    a1->f0x38_64 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0xfffffff003fffff;
    *(uint64_u *)((void *)a1 + 72) = 0xfffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x50_8 = 0;
    }
    a1->f0x51_8 = a1->f0x51_8 & 0xfa;
    v1 = (struct s_1421f9570_35 *)sub_1421f9550();
    if (v1 != NULL) {
        v1->f0x0_64 = 0xfffffff0fffffff;
        v1->f0x8_32 = 0;
    }
    a1->f0x38_64 = (uint64_t)v1;
    a1->f0x51_8 = a1->f0x51_8 & 0xfd;
    return a1;
}

uint32_t sub_1421f9620(struct s_1421f9620_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab5d020;
    a1->f0x4c_32 = a1->f0x4c_32 + (v1 < 33 ? v1 : 33);
    a1->f0x51_8 = a1->f0x51_8 | 4;
    return v1;
}

int8_t sub_1421f9640(uint32_t a1)
{
    return a1 > 499;
}

void sub_1421f9650(uint32_t a1)
{
    float v1, v2;

    if ((int32_t)a1 < 0) {
        v1 = *(float_u *)&g_146842f80;
        v2 = *(float_u *)&g_146842f84;
    } else {
        *(uint32_u *)&g_146842f80 = 0x40000000;
        *(uint8_t *)&g_147129102 = 1;
        *(uint32_u *)&g_146842f84 = 0x40000000;
        *(uint8_t *)&g_1492d7ada = 1;
        *(uint8_t *)&g_1492d7938 = 1;
        *(uint8_t *)&g_147128847 = 1;
        *(uint8_t *)&g_147129154 = 1;
        *(uint8_t *)&g_147128844 = 1;
        *(uint8_t *)&g_147128846 = 1;
        *(uint8_t *)&g_1471287f0 = 1;
        *(uint8_t *)&g_1471287f1 = 1;
        *(uint8_t *)&g_1471287f5 = 1;
        *(uint8_t *)&g_1471287f7 = 1;
        *(uint8_t *)&g_1492d7adb = 1;
        *(uint8_t *)&g_1492d7adc = 1;
        *(uint8_t *)&g_1492d7ad9 = 1;
        *(uint8_t *)&g_148002cd4 = 1;
        *(uint8_t *)&g_1471287f2 = 0;
        *(uint8_t *)&g_1471287f4 = 0;
        *(uint8_t *)&g_1471287f6 = 0;
        *(uint8_t *)&g_14788f864 = 0;
        *(uint8_t *)&g_1499fd3a8 = 0;
        if (a1 == 0) {
            v2 = 2.0f;
        } else {
            *(uint32_u *)&g_146842f74 = 0x41c80000;
            *(uint32_u *)&g_146842f78 = 0x40000000;
            *(uint8_t *)&g_1471287f2 = 1;
            *(uint8_t *)&g_1471287f3 = 1;
            *(uint8_t *)&g_1471287f4 = 1;
            *(uint8_t *)&g_1471287f6 = 1;
            *(uint8_t *)&g_14788f864 = 1;
            *(uint8_t *)&g_147129102 = 0;
            *(uint8_t *)&g_1499fd3a8 = 1;
            *(uint8_t *)&g_1492d7ada = 0;
            *(uint8_t *)&g_1492d7938 = 0;
            *(uint8_t *)&g_147128847 = 0;
            *(uint8_t *)&g_147129154 = 0;
            *(uint8_t *)&g_147128844 = 0;
            *(uint8_t *)&g_147128845 = 0;
            *(uint8_t *)&g_147128846 = 0;
            *(uint32_u *)&g_146842f80 = 0x3f800000;
            *(uint32_u *)&g_146842f84 = 0x3f800000;
            *(uint8_t *)&g_148002cd4 = 0;
            *(uint8_t *)&g_1492d7adb = 0;
            *(uint8_t *)&g_1492d7adc = 0;
            if (a1 == 1) {
                v2 = 1.0f;
            } else {
                *(uint8_t *)&g_147128845 = 1;
                if (a1 < 3) {
                    v2 = 1.0f;
                } else {
                    *(uint32_u *)&g_146842f74 = 0x42480000;
                    *(uint32_u *)&g_146842f78 = 0x3f800000;
                    v2 = 1.0f;
                }
            }
        }
        v1 = v2;
    }
    *(float_u *)&g_147129140 = v2 * v2;
    *(float_u *)&g_147129138 = v1 * v1;
    return;
}

int32_t sub_1421f97f0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144e70190(&local_1c, a1);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_24, a2);
    sub_144e70190(&local_20, local_24);
    v1 = local_1c & 0x3fffff;
    v2 = local_20 & 0x3fffff;
    return v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff);
}

int32_t sub_1421f9870(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v9, v10, v12, v13, v14, v15, v20, v21, v24, v25, v27, v28, v31, v33, v34, v35,
        v36, v38, v39, v40;
    uint64_t v2, v11, v17, v18, v19;
    uint8_t v3, v4, v5, v6;
    bool v16, v23;
    void *v22, *v29, *v32;
    uint128_t v26, v30;
    struct s_1421f9870_35 *v37;
    uint32_t local_30;
    uint8_t local_2c[4];

    if (__builtin_expect(!!((uint8_t)sub_1421f97f0(a1, a3) == 0), 0)) {
        return 0;
    }
    if (a4 != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_30, a3);
        v1 = local_30 & 0xfffffff;
        sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_2c);
        if ((uint8_t)sub_144da2360(local_2c) == 0) {
            return 0;
        }
    }
    v2 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = __clobbered_rcx;
    }
    if (__builtin_expect(!!((~a2 & 0x3fffff) == 0), 0)) {
        v3 = 8;
    } else {
        v4 = *(uint8_t *)(sub_144e929d0(a2) + 153) & 7;
        v5 = ((v4 == 5) << 1) | (v4 == 6);
        v6 = (v4 == 4) << 2;
        v3 = ((v6 == v5) << 3) | v6 | v5;
    }
    v7 = *(uint32_u *)&g_147129110 - *(uint32_u *)&g_14712910c;
    for (;;) {
        v8 = *(uint32_u *)&g_147129108;
        if (v7 < v8) {
            v9 = v8;
            v10 = v9 - 1;
            v11 = *(uint32_u *)&g_147129110;
            for (;;) {
                v12 = *(uint32_u *)(*(uint64_u *)&g_147129118 + ((uint64_t)((uint32_t)v11 & v10) << 2));
                if (v12 != (uint32_t)v11) {
                    v13 = *(uint32_u *)&g_147129110;
                    if (v12 < (uint32_t)v11) goto continue_1421f999c;
                    v11 = v13;
                } else {
                    v14 = v11 + 1;
                    v15 = atomic_cas32((uint64_t)&g_147129110, (uint32_t)v11, v14);
                    v16 = (uint32_t)v11 == v15;
                    v17 = v16 ? v11 : (uint64_t)v15;
                    if ((uint32_t)v11 == v15) {
                        v18 = (uint32_t)v17 & v10;
                        v19 = *(uint64_u *)&g_147129120 + (v18 << 4);
                        *(uint32_u *)v19 = a3;
                        *(uint32_u *)(v19 + 4) = a1;
                        *(uint32_u *)(v19 + 8) = a2;
                        *(uint8_t *)(v19 + 12) = v3;
                        *(uint32_u *)(*(uint64_u *)&g_147129118 + (v18 << 2)) = v14;
                        break;
                    }
                    v11 = v17;
                }
            }
        }
        v20 = *(uint32_u *)&g_1471288c0;
        if (v20 == 0) {
            return 0;
        }
        v21 = a1 & 0xfffffff;
        v22 = *(ptr_u *)&g_1471288c8;
        v23 = v21 != 0xfffffff;
        v24 = v23 ? v21 : 0xffffffff;
        v25 = v20 - 1;
        v26 = (uint8_t)v24 & 0x7f;
        v27 = v24 >> 7;
        for (;;) {
            v28 = v27 & v25;
            v29 = v22 + (uint64_t)v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    v35 = *(uint32_u *)(v32 + (v34 << 4)) & 0xfffffff;
                    if ((uint8_t)(v35 != 0xfffffff ? (uint32_t)((v21 == v35) & v23) : (uint32_t)(v21 == 0xfffffff)) == 0) goto continue_1421f9a80;
                    v36 = (v28 << 4) | v34;
                    if (v36 == -1) {
                        return 0;
                    }
                    v37 = *(ptr_u *)(v22 + (uint64_t)(v36 >> 4) * 272 + ((v34 & 0xf) << 4) + 24);
                    v38 = v37->f0x48_32 & 0xfffffff;
                    v39 = v37->f0x44_32 & 0xfffffff;
                    return v38 != 0xfffffff ? (uint32_t)((v39 == v38) & (v39 != 0xfffffff)) : (uint32_t)(v39 == 0xfffffff);
                continue_1421f9a80:
                    v40 = (v33 - 1) & v33;
                    v33 = v40;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                return 0;
            }
            v27 = v28 + 1;
        }
    continue_1421f999c:
        v7 = v13 - *(uint32_u *)&g_14712910c;
    }
}

int8_t sub_1421f9b10(void *a1, struct s_1421f9b10_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v8, v10, v19, v22, v31, v37, v45, v46, v49, v56, v57, v74, v112, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v124, v125, v126, v132, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v180, v187,
        v196, v197, v198, v199, v200, v201, v202, v204, v206, v208, v209, v225, v232, v236, v238, v240,
        v243, v244, v245, v249, v251, v253, v256, v257, v258, v261, v263, v268, v273, v283, v284, v287,
        v296, v297;
    struct s_1421f9b10_32 *v2;
    uint32_t v3, v4, v9, v11, v30, v32, v33, v36, v38, v40, v43, v66, v67, v73, v110, v111, v134, v145,
        v181, v205, v207, v210, v211, v213, v214, v217, v219, v220, v221, v222, v223, v224, v227, v265,
        v266, v267, v269, v275, v277, v279, v280, v288, v290, v292, v293;
    struct s_1421f9b10_33 *v5;
    uint16_t v6, v28, v50, v157, v182, v234, v241, v247, v254;
    void *v7, *v16, *v17, *v18, *v21, *v34, *v35, *v42, *v44, *v52, *v54, *v68, *v70, *v71, *v183, *v203,
        *v215, *v218, *v231, *v239, *v242, *v252, *v255, *v272, *v274, *v276, *v278, *v281, *v282, *v285,
        *v286, *v289, *v291, *v294, *v295, *v298;
    struct s_144fd09e0_0 *v12;
    struct s_1421f9b10_36 *v13;
    uint8_t v14, v20, v25, v26, v29, v39, v41, v123, v133, v184, v186, v229, v262;
    struct s_1421f9b10_35 *v15;
    struct s_1421f9b10_37 *v23;
    struct s_1421f9b10_38 *v24;
    struct s_1421f9b10_39 *v27;
    struct s_1421f9b10_41 *v47;
    uint128_t v48, v51, v58, v59, v60, v61, v62, v64, v65, v69, v75, v76, v77, v83, v84, v85, v86, v87,
        v90, v91, v92, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v188, v189, v190, v191, v192, v193, v194, v195, v212, v216,
        v228;
    struct s_1421f9b10_42 *v53;
    float v55, v63, v72, v78, v246, v259;
    int32_t v79;
    struct s_144fbdf60_0 *v80;
    v256_t v81, v82, v88, v89, v93, v100;
    struct s_1421f9b10_43 *v113;
    struct s_1421f9b10_44 *v127;
    struct s_1421f9b10_45 *v128;
    struct s_1421f9b10_47 *v129;
    struct s_1421f9b10_46 *v130;
    struct s_144fd0590_0 *v131;
    struct s_1421f9b10_48 *v185;
    struct s_1421fb2f0_0 *v226;
    struct s_1421f9b10_50 *v230;
    struct s_1421f9b10_52 *v233;
    struct s_1421f9b10_57 *v235, *v237;
    struct s_1421f9b10_54 *v248, *v250;
    struct s_1421f9b10_58 *v260;
    struct s_1421f9b10_59 *v264;
    struct s_1421f9b10_60 *v270;
    struct s_1421f9b10_62 *v271;
    uint8_t local_558[512];
    uint8_t local_358[64];
    uint8_t local_318[12];
    uint8_t local_304[12];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_288[80];
    uint8_t local_238[120];
    uint8_t local_1c0[14];
    uint16_t local_1b2;
    uint8_t local_1b0[88];
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = *(uint64_u *)&g_14a02cf00;
    local_1b2 = 1;
    v2 = (struct s_1421f9b10_32 *)a2->f0x28_64;
    VCALL(v2, 12)(v2, a2, v1, &local_1b2);
    v3 = (uint32_t)local_1b2 & 0x1f;
    v4 = v3 == 0 ? v3 : ctz32(v3);
    if (v4 > 3) {
        return 0 & 1;
    }
    v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 80);
    if (v5 == NULL) {
        return 0 & 1;
    }
    v6 = v5->f0x8_16;
    if (v6 == 0) {
        return 0 & 1;
    }
    *(ptr_u *)&local_148[40] = v5;
    v7 = (void *)v5->f0x0_64;
    *(ptr_u *)&local_1b0[24] = a1;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v8 + 1;
        v11 = v9 + *(uint16_u *)(*(uint64_u *)(v7 + (v8 << 3)) + 54);
        v8 = v10;
        v9 = v11;
    } while (v6 != v8);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        return 0 & 1;
    }
    *(ptr_u *)&local_118[32] = a2;
    v12 = (struct s_144fd09e0_0 *)a2->f0x20_64;
    *(uint64_u *)&local_288[64] = v11;
    *(ptr_u *)&local_118[16] = a4;
    *(uint32_u *)&local_148[4] = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        *(uint64_u *)&local_148[8] = 0;
        v13 = NULL;
        v14 = 0;
        v15 = NULL;
        *(uint64_u *)&local_1b0[80] = 0;
    } else {
        v16 = (void *)v12 + 16;
        v15 = (struct s_1421f9b10_35 *)sub_144e8f430(v16, *(uint32_u *)&g_14999ed44);
        *(uint64_u *)&local_148[8] = sub_144e8f430(v16, *(uint32_u *)&g_14999ecc4);
        v14 = v15 != NULL;
        if (v15 == NULL) {
            v13 = NULL;
        } else {
            v17 = (void *)sub_144e3bfa0(*(uint64_u *)&local_118[32]);
            v13 = (struct s_1421f9b10_36 *)sub_144e8f430(v17, *(uint32_u *)&g_14999ed04);
        }
        if (*(uint64_u *)&local_148[8] == 0) {
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_1b0[80] = 0;
        } else {
            v18 = (void *)sub_144e3bfa0(*(uint64_u *)&local_118[32]);
            *(uint64_u *)&local_1b0[80] = sub_144e8f430(v18, *(uint32_u *)&g_14999ec84);
            *(uint32_u *)&local_148[4] = 0;
        }
    }
    v19 = sub_144e8f430((void *)v12 + 16, *(uint32_u *)&g_14999b414);
    *(ptr_u *)&local_148[24] = a3;
    *(ptr_u *)&local_118[24] = v13;
    v20 = (v13 != NULL) & v14;
    *(uint64_u *)&local_118[8] = v19;
    *(uint8_t *)&local_1b0[16] = v20;
    if (v20 != 1) {
        *(uint64_u *)&local_1b0[32] = 0;
    } else {
        v21 = (void *)v15->f0x30_64;
        v22 = sub_141840490(v21, v15->f0x38_16, v13->f0x8_32);
        if (__builtin_expect(!!((uint16_t)v22 == 0xffff), 0)) {
            *(uint64_u *)&local_1b0[32] = 0;
        } else {
            *(uint64_u *)&local_1b0[32] = sub_141840480(v21, (uint16_t)v22);
        }
    }
    v23 = (struct s_1421f9b10_37 *)a5;
    v24 = *(ptr_u *)&local_118[16];
    *(uint64_u *)&local_148[16] = 0;
    v25 = v23->f0x76_8;
    *(uint64_u *)&local_1b0[40] = 0;
    if (v25 != 4) {
        v26 = 0;
    } else {
        v27 = *(ptr_u *)&local_118[32];
        v28 = v27->f0xc0_16;
        v26 = v28 == 15;
        *(uint64_u *)&local_1b0[40] = ((uint64_t)v27 & 0xffffffffffffff00) | ((v27->f0xc2_16 == 12) | (v28 == 12));
    }
    v29 = (v25 == 10) | v26;
    *(uint64_u *)&local_238[104] = *(uint64_u *)(*(uint64_u *)&local_1b0[24] + 176);
    ((void (*)(FD_ANYARGS))__chkstk)(__noarg);
    *(ptr_u *)&local_238[112] = local_358;
    *(uint8_t *)&local_118[43] = v29;
    if (v29 != 1) {
        v30 = v25;
    } else {
        *(uint32_u *)local_288 = 0x80000000;
        v31 = sub_144fd09e0(v12, local_288);
        *(uint64_u *)&local_148[16] = 0;
        if ((uint8_t)v31 == 0) {
            v30 = v25;
        } else {
            v32 = *(uint32_u *)sub_140037af0(*(uint32_u *)local_288);
            *(uint16_u *)&local_238[60] = 0;
            v33 = v32 & 0x3ffff;
            if (__builtin_expect(!!(v33 == 0), 0)) {
                *(uint64_u *)&local_148[16] = 0;
                v30 = v25;
            } else {
                v34 = *(ptr_u *)&g_1498cc2d8;
                *(uint32_u *)&local_148[32] = v25;
                v35 = v34 + v33 * 48;
                v36 = (((uint32_t)*(uint8_t *)(v35 - 12) & 3) << 16) | *(uint16_u *)(v35 - 16);
                if (v36 == 0) {
                    v37 = v33;
                    v38 = v33;
                } else {
                    v39 = 0;
                    v37 = v33;
                    v40 = v36;
                    do {
                        v41 = v39 + 1;
                        *(uint32_u *)((void *)&local_298 + ((uint64_t)v39 << 2) + 100) = v37;
                        v37 = v40;
                        v42 = v34 + v37 * 48;
                        v43 = (((uint32_t)*(uint8_t *)(v42 - 12) & 3) << 16) | *(uint16_u *)(v42 - 16);
                        v39 = v41;
                        v40 = v43;
                    } while (v40 != 0);
                    *(uint8_t *)&local_238[60] = v41;
                    v38 = v37;
                }
                v44 = v34 + v37 * 48;
                *(ptr_u *)&local_238[64] = v44 - 48;
                *(ptr_u *)&local_238[72] = v44 - 10;
                *(uint32_u *)local_238 = v38;
                v45 = 0;
                for (;;) {
                    v46 = v45 + 1;
                    *(uint64_u *)(*(uint64_u *)&local_238[112] + (v45 << 3)) = *(uint64_u *)*(uint64_u *)&local_238[64];
                    sub_140019ed0(local_238);
                    if (((*(uint8_t *)&local_238[61] != 0) | (*(uint32_u *)local_238 != 0)) != 1 || v45 >= 7) {
                        break;
                    } else {
                        v45 = v46;
                    }
                }
                v30 = *(uint32_u *)&local_148[32];
                *(uint64_u *)&local_148[16] = v46;
            }
        }
        sub_144e3af50(local_288);
    }
    v47 = *(ptr_u *)&local_118[32];
    ((uint64_t (*)(FD_ANYARGS))sub_144fcacd0)(v47,   &v48);
    *(uint32_u *)&local_118[44] = v4;
    if (v30 != 12) {
        v49 = __clobbered_rcx;
    } else {
        v49 = v47->f0x110_64;
        if (v49 != 0) {
            v50 = *(uint16_u *)(v49 + 152);
            if (v50 != 0) {
                v51 = *(uint128_t *)&v24->f0xbe0_32;
                v52 = *(ptr_u *)(v49 + 144);
                v53 = *(ptr_u *)&local_148[24];
                v54 = v52 + 32;
                v55 = 3.4028235e38f;
                v56 = 0xffffffff;
                v57 = 0;
                do {
                    v58 = *(uint32_u *)(v54 - 4);
                    v59 = v_shuffle32x4(*(uint128_t *)v54, *(uint128_u *)(v54 - 32), 3, 0, 7, 4);
                    v60 = v_fsub32x4(v51, v_shuffle32x4(v_shuffle32x4(v59, v59, 2, 0, 6, 7), v_shuffle32x4(v58, v58, 0, 0, 0, 0), 0, 4, 1, 5));
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                    v56 = v55 > v63 ? (uint32_t)v57 : (uint32_t)v56;
                    v57 = v57 + 1;
                    v54 = v54 + 64;
                    v55 = f32_min_x86(v63, v55);
                } while (v50 != v57);
                v49 = (uint64_t)v52 + (v56 << 6);
                sub_144d9d730(v49, local_238);
                v64 = v_shuffle32x4((uint128_t)*(uint32_u *)(v49 + 48), (uint128_t)*(uint32_u *)(v49 + 56), 0, 4, 2, 3);
                v65 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v64, v64, 0, 0, 5, 4));
                v47 = *(ptr_u *)&local_118[32];
                v66 = v4;
                goto L_b46;
            }
        }
    }
    if (v26 == 0) {
        v53 = *(ptr_u *)&local_148[24];
        if (v30 == 10) {
            v67 = v47->f0xf4_32;
            if (v67 == 0) {
                v24 = *(ptr_u *)&local_118[16];
                v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v66 = v4;
                goto L_b46;
            }
            v68 = *(ptr_u *)&local_118[16];
            *(uint32_u *)&local_148[32] = v30;
            v69 = *(uint128_t *)(v68 + 3040);
            v70 = (void *)v47->f0xf8_64;
            *(ptr_u *)&local_1b0[56] = v70;
            v71 = v70 + 48;
            v72 = 3.4028235e38f;
            v73 = 0xffffffff;
            v74 = 0;
            do {
                local_2e8 = *(uint128_t *)v71;
                sub_144dc3790(&local_2e8, &local_2f8);
                v75 = v_fsub32x4(v69, local_2f8);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                v79 = v72 > v78 ? (uint32_t)v74 : v73;
                v74 = v74 + 1;
                v71 = v71 + 80;
                v72 = f32_min_x86(v78, v72);
                v73 = v79;
            } while (v67 != v74);
            v24 = *(ptr_u *)&local_118[16];
            v53 = *(ptr_u *)&local_148[24];
            v66 = *(uint32_u *)&local_118[44];
            v30 = *(uint32_u *)&local_148[32];
            if (v79 < 0) {
                v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v47 = *(ptr_u *)&local_118[32];
                v49 = (uint64_t)&local_2e8;
                goto L_b46;
            }
            v49 = *(uint64_u *)&local_1b0[56] + (uint64_t)(uint32_t)v79 * 80;
            sub_144f81250(v49, local_238);
            sub_144e9a520(v49, local_288);
            v65 = *(uint128_t *)local_288;
            v47 = *(ptr_u *)&local_118[32];
            goto L_b46;
        }
        if (*(uint8_t *)&local_1b0[40] != 0) {
            v80 = (struct s_144fbdf60_0 *)sub_144fbbe70(v47->f0x9c_32);
            if (v80 == NULL) {
                v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v49 = __clobbered_rcx;
                v66 = v4;
                goto L_b46;
            }
            sub_144fbdf60(v80, local_238);
            v65 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v49 = __clobbered_rcx;
            v66 = v4;
            goto L_b46;
        }
        v81 = *(v256_u *)((void *)v47 + 64);
        v82 = *(v256_u *)((void *)v47 + 80);
        v83 = trunc128_256(v82);
        v84 = extract128_256(v82, 128);
        v85 = trunc128_256(v81);
        v86 = extract128_256(v81, 128);
        v87 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v88 = *(v256_u *)((void *)v47 + 64);
        v89 = *(v256_u *)((void *)v47 + 80);
        v83 = trunc128_256(v89);
        v84 = extract128_256(v89, 128);
        v85 = trunc128_256(v88);
        v86 = extract128_256(v88, 128);
        v87 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v53 = *(ptr_u *)&local_148[24];
    }
    *(v256_u *)&local_238[16] = concat256_128(v84, v83);
    *(v256_u *)local_238 = concat256_128(v86, v85);
    v90 = *(uint128_t *)((void *)v47 + 112);
    v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90);
    v92 = *(uint128_t *)((void *)v47 + 80);
    v65 = v_fadd32x4(v_shuffle32x4(v92, v_shuffle32x4(v92, *(uint128_u *)((void *)v47 + 96), 3, 0, 7, 4), 3, 3, 6, 4), v87);
    v66 = v4;
L_b46:
    v93 = *(v256_u *)local_238;
    v94 = v24->f0xbe0_32;
    v95 = v24->f0xbe4_32;
    v96 = v24->f0xbe8_32;
    v97 = *(uint128_t *)local_238;
    v98 = *(uint128_t *)&local_238[16];
    v99 = *(uint128_t *)&local_238[32];
    *(uint32_u *)&local_118[4] = 0;
    *(v256_u *)local_288 = v93;
    v100 = *(v256_u *)&local_238[32];
    *(uint128_t *)&local_238[80] = v97;
    v101 = *(uint32_u *)&local_238[52];
    v102 = *(uint128_t *)local_288;
    *(v256_u *)&local_288[32] = v100;
    v103 = *(uint128_t *)&local_288[16];
    v104 = v_fmul32x4(v102, 0);
    v105 = *(uint128_t *)&local_288[32];
    v106 = (uint32_t)v65;
    v107 = v_fmuladd32x4(0, v103, v_fmuladd32x4(0, v102, *(uint128_u *)&local_288[48]));
    *(uint128_t *)local_288 = v_fmuladd32x4(v105, 0, v_fmuladd32x4(v103, 0, v_fmul32x4(v102, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
    *(uint128_t *)&local_288[16] = v_fmuladd32x4(v105, 0, v_fmuladd32x4(v103, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v104));
    *(uint128_t *)&local_288[32] = v_fmuladd32x4(v105, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v103, 0, v104));
    v108 = *(uint32_u *)&local_238[48];
    *(uint128_t *)&local_288[48] = v_fmuladd32x4(0, v105, v107);
    v109 = *(uint32_u *)&local_238[56];
    *(uint128_t *)&local_1b0[56] = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    if (__builtin_expect(!!((uint8_t)v30 != 12 && v2->f0xe4_32 == 0), 1)) {
        if (a6 != 0) {
            v110 = v47->f0xa4_32;
            *(uint32_u *)&local_118[4] = (v49 & 0xffffffffffffff00) | 1;
            if ((~v110 & 0x7ffe) != 0) {
                v111 = v47->f0xa0_32;
                v112 = sub_144d9d7a0((uint16_t)v111, v111 >> 16);
                if ((uint8_t)v112 != 0) {
                    *(uint32_u *)&local_118[4] = (v112 & 0xffffffffffffff00) | (v24->f0x3c_8 ^ 1);
                }
            }
        }
    }
    v113 = (struct s_1421f9b10_43 *)a5;
    *(ptr_u *)local_318 = local_1c0;
    *(uint32_u *)&local_318[8] = 3;
    sub_144fd0680(v47, v24, v30, v113->f0x77_8, v113->f0x78_8, local_318);
    v113->f0x7c_8 = 1;
    v114 = v113->f0x68_64;
    v115 = (v114 ^ (uint64_t)v47) * 0x9ddfea08eb382d69;
    v116 = ((v115 >> 47) ^ (v114 ^ v115)) * 0x9ddfea08eb382d69;
    v117 = *(uint64_u *)&local_1b0[24];
    v118 = ((((v116 >> 47) ^ v116) * 0x9ddfea08eb382d69) ^ v117) * 0x9ddfea08eb382d69;
    v119 = ((v118 >> 47) ^ (v117 ^ v118)) * 0x9ddfea08eb382d69;
    v120 = ((v119 >> 47) ^ v119) * 0x9ddfea08eb382d69;
    v121 = (v24->f0xc18_64 ^ v120) * 0x9ddfea08eb382d69;
    v122 = ((v121 >> 47) ^ (v120 ^ v121)) * 0x9ddfea08eb382d69;
    v123 = *(uint8_t *)&local_1b0[16];
    *(uint64_u *)&local_1b0[48] = ((v122 >> 47) ^ v122) * 0x9ddfea08eb382d69;
    if (v123 != 0) {
        v124 = *(uint32_u *)(*(uint64_u *)&local_118[24] + 8);
        v125 = (*(uint64_u *)&local_1b0[48] ^ v124) * 0x9ddfea08eb382d69;
        v126 = ((v125 >> 47) ^ (v124 ^ v125)) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_1b0[48] = ((v126 >> 47) ^ v126) * 0x9ddfea08eb382d69;
    }
    v127 = *(ptr_u *)&local_148[40];
    v128 = *(ptr_u *)&local_118[8];
    __chkstk();
    *(uint128_t *)local_158 = 0;
    *(ptr_u *)&local_158[8] = local_558;
    *(uint32_u *)local_158 = 64;
    if (v128 == NULL) {
        v129 = (struct s_1421f9b10_47 *)a5;
        *(uint32_u *)&local_118[24] = 0;
    } else {
        v130 = (struct s_1421f9b10_46 *)sub_14328a310(v128->f0x8_32);
        if (v130 == NULL) {
            v127 = *(ptr_u *)&local_148[40];
            v129 = (struct s_1421f9b10_47 *)a5;
            *(uint32_u *)&local_118[24] = 0;
        } else {
            v131 = *(ptr_u *)&local_118[32];
            v132 = sub_144fd0510(v131, v24, v24->f0xc3c_32);
            v129 = (struct s_1421f9b10_47 *)a5;
            v133 = v129->f0x7a_8;
            v129->f0x7a_8 = v133 > (uint8_t)v132 ? (uint32_t)v133 : (uint32_t)(uint8_t)v132;
            v134 = v130->f0xd44_32;
            if ((v134 & 0x1fffffff) == 0) {
                v135 = 0;
            } else {
                v136 = sub_144fd0820(v134);
                v137 = v129->f0x68_64;
                v138 = (uint32_t)v136;
                v139 = (v24->f0xc18_64 ^ v137) * 0x9ddfea08eb382d69;
                v140 = ((v139 >> 47) ^ (v137 ^ v139)) * 0x9ddfea08eb382d69;
                v141 = ((((v140 >> 47) ^ v140) * 0x9ddfea08eb382d69) ^ (uint64_t)v131) * 0x9ddfea08eb382d69;
                v142 = ((v141 >> 47) ^ ((uint64_t)v131 ^ v141)) * 0x9ddfea08eb382d69;
                v143 = ((((v142 >> 47) ^ v142) * 0x9ddfea08eb382d69) ^ v138) * 0x9ddfea08eb382d69;
                v144 = ((v143 >> 47) ^ (v138 ^ v143)) * 0x9ddfea08eb382d69;
                v135 = sub_144fd0870((void *)v130 + 3396, v129, ((v144 >> 47) ^ v144) * 0x9ddfea08eb382d69);
            }
            v145 = *(uint32_u *)&g_14999e4ec;
            v127 = *(ptr_u *)&local_148[40];
            if ((v145 & 0x1fffffff) != 0) {
                v146 = sub_144fd0820(v145);
                v147 = v129->f0x68_64;
                v148 = (uint32_t)v146;
                v149 = (v24->f0xc18_64 ^ v147) * 0x9ddfea08eb382d69;
                v150 = ((v149 >> 47) ^ (v147 ^ v149)) * 0x9ddfea08eb382d69;
                v151 = *(uint64_u *)&local_118[32];
                v152 = ((((v150 >> 47) ^ v150) * 0x9ddfea08eb382d69) ^ v151) * 0x9ddfea08eb382d69;
                v153 = ((v152 >> 47) ^ (v151 ^ v152)) * 0x9ddfea08eb382d69;
                v154 = ((((v153 >> 47) ^ v153) * 0x9ddfea08eb382d69) ^ v148) * 0x9ddfea08eb382d69;
                v155 = ((v154 >> 47) ^ (v148 ^ v154)) * 0x9ddfea08eb382d69;
                v156 = sub_144fd0870(&g_14999e4ec, v129, ((v155 >> 47) ^ v155) * 0x9ddfea08eb382d69);
                v135 = (v156 & 0xffffffffffffff00) | ((uint8_t)v156 | (uint8_t)v135);
            }
            *(uint32_u *)&local_118[24] = v135;
        }
    }
    v157 = v127->f0x8_16;
    if (v157 == 0) {
        return (uint8_t)*(uint32_u *)&local_118[24] & 1;
    }
    v158 = *(uint128_t *)&local_238[80];
    v159 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
    v160 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
    v161 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
    *(uint64_u *)&local_238[80] = 0;
    *(ptr_u *)&local_148[32] = (void *)v129 + 24;
    *(uint64_u *)&local_288[72] = (uint64_t)*(uint32_u *)&local_148[16] << 3;
    v162 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
    v163 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
    v164 = v_fmuladd32x4(v_fneg32x4(v160), v163, v_fmul32x4(v159, v162));
    v165 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v166 = v_fmuladd32x4(v_fneg32x4(v165), v159, v_fmul32x4(v161, v160));
    v167 = v_shuffle32x4(v_fmul32x4(v99, v164), 0, 0, 1, 2, 7);
    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v169 = v_fmuladd32x4(v_fneg32x4(v162), v161, v_fmul32x4(v165, v163));
    v170 = v_shuffle32x4(v166, v164, 0, 4, 1, 5);
    v171 = v_shuffle32x4(v169, 0, 0, 4, 1, 5);
    v172 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v173 = rcpps(v172);
    v174 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173);
    v175 = v_fmul32x4(v174, v_shuffle32x4(v170, v171, 0, 4, 1, 5));
    v176 = v_fmul32x4(v174, v_shuffle32x4(v170, v171, 2, 6, 3, 7));
    v177 = v_fmul32x4(v174, v_shuffle32x4(v_shuffle32x4(v166, v164, 2, 6, 3, 7), v_shuffle32x4(v169, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v178 = rcpps(v65);
    v179 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v177), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v176), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v175), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v177, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v176, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v175, *(uint128_u *)&local_1b0[56])))))), v_fmuladd32x4(v_fmuladd32x4(v178, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v178, v_fneg32x4(v178)));
    v180 = 0;
    v181 = 0;
    v182 = v157;
    do {
        v183 = (void *)v127->f0x0_64;
        v184 = *(uint8_t *)&local_1b0[40];
        *(uint64_u *)&local_118[8] = v180;
        v185 = *(ptr_u *)(v183 + (v180 << 3));
        if (v184 == 0 && v53 != NULL) {
            v186 = v185->f0x33_8;
            if (v53->f0x8_32 > v186) {
                v180 = *(uint64_u *)&local_118[8];
                v187 = v53->f0x0_64 + ((uint32_t)((uint64_t)v186 * 3) << 4);
                v188 = *(uint128_t *)(v187 + 16);
                v189 = *(uint128_t *)v187;
                v190 = *(uint128_t *)(v187 + 32);
                v191 = v_shuffle32x4(v189, v190, 0, 4, 1, 5);
                v192 = v_shuffle32x4(v188, 0, 0, 4, 1, 5);
                v193 = v_shuffle32x4(v189, v190, 2, 6, 3, 7);
                v194 = v_shuffle32x4(v188, 0, 2, 6, 3, 7);
                *(uint128_t *)local_2c8 = v_shuffle32x4(v191, v192, 0, 4, 1, 5);
                *(uint128_t *)&local_2c8[16] = v_shuffle32x4(v191, v192, 2, 6, 3, 7);
                *(uint128_t *)&local_2c8[32] = v_shuffle32x4(v193, v194, 0, 4, 1, 5);
                v195 = v_shuffle32x4(v193, v194, 2, 6, 3, 7);
                goto L_b79;
            }
        }
        *(uint64_u *)local_2c8 = 0x3f800000;
        *(uint64_u *)&local_2c8[8] = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[32] = 0;
        *(uint64_u *)&local_2c8[40] = 0x3f800000;
        v195 = 0;
    L_b79:
        local_298 = v195;
        if (__builtin_expect(!!(v185->f0x36_16 == 0), 1)) {
            v127 = *(ptr_u *)&local_148[40];
        } else {
            v196 = *(uint64_u *)&local_1b0[48];
            *(ptr_u *)&local_1b0[56] = v185;
            v197 = (v196 ^ v180) * 0x9ddfea08eb382d69;
            v198 = ((v197 >> 47) ^ (v180 ^ v197)) * 0x9ddfea08eb382d69;
            *(uint64_u *)&local_1b0[16] = ((v198 >> 47) ^ v198) * 0x9ddfea08eb382d69;
            v199 = 0;
            do {
                *(uint32_u *)&local_158[4] = 0;
                v200 = *(uint64_u *)(*(uint64_u *)(v185->f0x8_64 + (v199 << 3)) + 48) >> 9;
                v201 = v200 + v199;
                v202 = (v201 ^ *(uint64_u *)&local_1b0[16]) * 0x9ddfea08eb382d69;
                v203 = *(ptr_u *)&g_147129088;
                v204 = ((v202 >> 47) ^ (v201 ^ v202)) * 0x9ddfea08eb382d69;
                v206 = ((v204 >> 47) ^ v204) * 0x9ddfea08eb382d69;
                v205 = *(uint32_u *)&g_147129080;
                if (v205 == 0) {
                    v207 = v205 << 4;
                } else {
                    v208 = ((v206 >> 33) ^ v206) * 0xff51afd7ed558ccd;
                    v209 = ((v208 >> 33) ^ v208) * 0xc4ceb9fe1a85ec53;
                    v211 = v205 - 1;
                    v210 = (v209 >> 33) ^ v209;
                    v212 = (uint8_t)v210 & 0x7f;
                    v213 = v210 >> 7;
                    for (;;) {
                        v214 = v213 & v211;
                        v215 = v203 + (uint64_t)v214 * 400;
                        v216 = *(uint128_t *)v215;
                        v217 = movemask8x16(v_eq8x16(v216, v_shuffle8x16(v212, v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v217 != 0), 1)) {
                            v218 = v215 + 16;
                            v219 = (uint16_t)v217;
                            do {
                                v220 = ctz32(v219);
                                if (*(uint64_u *)(v218 + (uint64_t)v220 * 24) != v206) goto continue_1421faa7a;
                                v221 = v220 | (v214 << 4);
                                if (__builtin_expect(!!(v221 == -1), 1)) {
                                    v207 = v205 << 4;
                                    goto L_b95;
                                }
                                v222 = v205 << 4;
                                if (v221 == v222) {
                                    v207 = v221;
                                    goto L_b95;
                                }
                                v207 = v221;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v203 + (uint64_t)(v207 >> 4) * 400 + (v207 & 0xf)))) goto L_b95;
                                    v223 = v207 + 1;
                                    if (v222 == v223) {
                                        v207 = v222;
                                        goto L_b95;
                                    }
                                    v207 = v223;
                                }
                            continue_1421faa7a:
                                v224 = (v219 - 1) & v219;
                                v219 = v224;
                            } while (v219 != 0);
                        }
                        if (movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0)) != 0) break;
                        v213 = v214 + 1;
                    }
                    v207 = v205 << 4;
                }
            L_b95:
                v225 = (uint64_t)(v207 >> 4) * 400 + (v207 & 0xf) * 24;
                if (v225 == (uint64_t)(v205 & 0xfffffff) * 400) {
                    v226 = *(ptr_u *)&local_238[104];
                    v227 = *(uint64_u *)&local_118[8];
                    if ((uint8_t)sub_1455a9bb0(v226, v66, v227, (uint32_t)v199) != 0) {
                        *(uint32_u *)local_118 = 0;
                        *(uint32_u *)local_148 = 0xbf800000;
                        if ((uint8_t)sub_14005bce0(*(uint64_u *)&local_1b0[24], v226, v66, v227, (uint32_t)v199, *(uint64_u *)&local_1b0[32], local_1b0, local_118, local_148, local_158) != 0) {
                            v228 = sub_144e9a3f0(*(uint32_u *)local_148, *(uint32_u *)local_118);
                            v181 = v181;
                            v185 = *(ptr_u *)&local_1b0[56];
                            v229 = 4;
                            v230 = NULL;
                            goto L_b100;
                        }
                        sub_1421fb2f0(v226, v66, v227, (uint32_t)v199);
                    }
                    v185 = *(ptr_u *)&local_1b0[56];
                    v181 = v181;
                    v66 = v66;
                    goto continue_b176;
                }
                v231 = v203 + (v225 + 16);
                v230 = v231 + 8;
                v228 = *(uint32_u *)(v231 + 12);
                v229 = *(uint32_u *)v230 >> 29;
            L_b100:
                if (as_f32((uint32_t)v228) >= 0.0f) {
                    v232 = sub_144dab5e0(v228, v48, *(uint32_u *)(*(uint64_u *)&local_118[16] + 3120), local_304, 3);
                    *(ptr_u *)local_1b0 = local_304;
                    v181 = v181;
                    v185 = *(ptr_u *)&local_1b0[56];
                    *(uint32_u *)&local_1b0[8] = 3;
                    if ((uint8_t)v232 != 0) goto L_b103;
                }
                *(ptr_u *)local_1b0 = local_1c0;
                *(uint32_u *)&local_1b0[8] = 3;
            L_b103:
                if (*(uint8_t *)&local_148[4] == 0) {
                    v233 = *(ptr_u *)&local_1b0[80];
                    if (v233 == NULL) {
                        v234 = *(uint16_u *)(*(uint64_u *)&local_148[8] + 24);
                        if (v234 != 0) {
                            v235 = *(ptr_u *)(*(uint64_u *)&local_148[8] + 16);
                            v236 = v234;
                            v237 = v235;
                            do {
                                v238 = v236 >> 1;
                                v239 = (void *)v237 + (v238 << 5);
                                v240 = *(uint64_u *)v239;
                                v236 = v240 >= v200 ? v238 : ~v238 + v236;
                                v237 = (struct s_1421f9b10_57 *)(v240 < v200 ? (uint64_t)v239 + 32 : (uint64_t)v237);
                            } while ((int64_t)v236 > 0);
                            if ((uint64_t)v237 != (uint64_t)v235 + ((uint32_t)v234 << 5) && v237->f0x0_64 == v200) {
                                v241 = v237->f0x18_16;
                                if (v241 != 0) {
                                    v242 = (void *)v237->f0x10_64;
                                    v243 = v241 < 3 ? (uint32_t)v241 : 3;
                                    v244 = 0;
                                    do {
                                        v245 = v244 << 2;
                                        v246 = *(float_u *)(v242 + v245);
                                        *(float_u *)((void *)&local_298 + v245 + 216) = v246 * v246;
                                        v244 = v244 + 1;
                                    } while (v243 != v244);
                                }
                            }
                        }
                    } else {
                        v247 = v233->f0x18_16;
                        if (v247 != 0) {
                            v248 = *(ptr_u *)(*(uint64_u *)&local_1b0[80] + 16);
                            v249 = v247;
                            v250 = v248;
                            do {
                                v251 = v249 >> 1;
                                v252 = (void *)v250 + (v251 << 5);
                                v253 = *(uint64_u *)v252;
                                v249 = v253 >= v200 ? v251 : ~v251 + v249;
                                v250 = (struct s_1421f9b10_54 *)(v253 < v200 ? (uint64_t)v252 + 32 : (uint64_t)v250);
                            } while ((int64_t)v249 > 0);
                            if ((uint64_t)v250 != (uint64_t)v248 + ((uint32_t)v247 << 5) && v250->f0x0_64 == v200) {
                                v254 = v250->f0x18_16;
                                if (v254 != 0) {
                                    v255 = (void *)v250->f0x10_64;
                                    v256 = v254 < 3 ? (uint32_t)v254 : 3;
                                    v257 = 0;
                                    do {
                                        v258 = v257 << 2;
                                        v259 = *(float_u *)(v255 + v258);
                                        *(float_u *)((void *)&local_298 + v258 + 216) = v259 * v259;
                                        v257 = v257 + 1;
                                    } while (v256 != v257);
                                }
                            }
                        }
                    }
                    *(ptr_u *)local_1b0 = local_1c0;
                    *(uint32_u *)&local_1b0[8] = 3;
                }
                local_2d8 = v179;
                v260 = *(ptr_u *)&local_118[16];
                v261 = sub_144f4fbd0(*(uint64_u *)&local_238[104], v185, *(uint32_u *)&local_118[44], *(uint64_u *)&local_118[8], (uint32_t)v199, &local_2d8, local_288, local_2c8, v260, local_1b0, local_118, (uint8_t)*(uint32_u *)&local_118[4]);
                v262 = v260->f0x4c_8;
                v263 = sub_144fcab50(v262 < (uint8_t)v261 ? (uint32_t)v262 : (uint32_t)(uint8_t)v261, v229, *(uint64_u *)&local_118[32]);
                if (__builtin_expect(!!(v230 == NULL || v229 != (uint8_t)v263), 1)) {
                    v264 = (struct s_1421f9b10_59 *)a5;
                    v265 = v264->f0x18_32;
                    v266 = v264->f0x1c_32;
                    if ((*(uint8_t *)&local_238[80] & 1) == 0) {
                        v66 = *(uint32_u *)&local_118[44];
                        v267 = (uint32_t)*(uint64_u *)&local_288[64] - v181 + v266;
                        if (v265 >= v267) {
                            v268 = v266;
                            v269 = v265;
                        } else {
                            sub_14011b890(*(uint64_u *)&local_148[32], v267);
                            v270 = (struct s_1421f9b10_60 *)a5;
                            v268 = v270->f0x1c_32;
                            v269 = v270->f0x18_32;
                        }
                    } else {
                        v268 = v266;
                        v269 = v265;
                        v66 = *(uint32_u *)&local_118[44];
                    }
                    if ((uint32_t)v268 == v269) {
                        sub_14011b890(*(uint64_u *)&local_148[32], (v269 < 2 ? 1 : v269 >> 1) + v269);
                        v268 = *(uint32_u *)(a5 + 28);
                    }
                    v271 = (struct s_1421f9b10_62 *)a5;
                    v272 = (void *)v271->f0x20_64;
                    v271->f0x1c_32 = v268 + 1;
                    v273 = ((uint64_t)(uint32_t)v268 << 6) + (uint64_t)v272;
                    if (v272 != NULL) {
                        v272 = (void *)(v273 + 16);
                        *(ptr_u *)(v273 + 8) = v272;
                        *(uint64_u *)v273 = 4;
                        *(uint8_t *)(v273 + 61) = 0;
                    }
                    *(uint64_u *)(v273 + 48) = v206;
                    *(uint8_t *)(v273 + 60) = v263;
                    *(uint32_u *)(v273 + 56) = v228;
                    v274 = (void *)(((uint64_t)v272 & 0xffffffffffffff00) | 1);
                    v275 = *(uint32_u *)&local_158[4];
                    *(ptr_u *)&local_238[80] = v274;
                    if (v275 != 0) {
                        if (__builtin_expect(!!(((*(uint8_t *)&local_118[43] ^ 1) | (v199 != 0)) != 0), 0)) {
                            v276 = (void *)(v273 + 4);
                            v277 = *(uint32_u *)v276;
                            if (v277 >= v275) {
                                v278 = *(ptr_u *)(v273 + 8);
                            } else {
                                if (*(uint32_u *)v273 >= v275) {
                                    v279 = v277;
                                    v278 = *(ptr_u *)(v273 + 8);
                                } else {
                                    if (v275 < 5) {
                                        v280 = v277;
                                        v278 = (void *)(v273 + 16);
                                    } else {
                                        v278 = (void *)sub_144d9c140(8, (uint64_t)v275 << 3);
                                        v280 = *(uint32_u *)v276;
                                    }
                                    if (v280 != 0) {
                                        memcpy(v278, *(uint64_u *)(v273 + 8), (uint64_t)v280 << 3);
                                    }
                                    v281 = (void *)(v273 + 8);
                                    v282 = *(ptr_u *)v281;
                                    if (((v282 == NULL) | (v273 + 16 == (uint64_t)v282)) == 0) {
                                        sub_144d9c130(v282);
                                    }
                                    *(ptr_u *)v281 = v278;
                                    *(uint32_u *)v273 = v275;
                                    v279 = *(uint32_u *)v276;
                                }
                                if (v279 != v275) {
                                    v283 = (uint64_t)v275 << 3;
                                    v284 = (uint64_t)v279 << 3;
                                    do {
                                        v285 = v278 + v284;
                                        if (v285 != NULL) {
                                            *(uint64_u *)v285 = 0;
                                        }
                                        v284 = v284 + 8;
                                    } while (v283 != v284);
                                }
                            }
                            *(uint32_u *)v276 = v275;
                            v286 = *(ptr_u *)&local_158[8];
                            v287 = (uint64_t)*(uint32_u *)&local_158[4] << 3;
                        } else {
                            v288 = v275 + (uint32_t)*(uint64_u *)&local_148[16];
                            v289 = (void *)(v273 + 4);
                            v290 = *(uint32_u *)v289;
                            if (v290 >= v288) {
                                v291 = *(ptr_u *)(v273 + 8);
                            } else {
                                if (*(uint32_u *)v273 >= v288) {
                                    v292 = v290;
                                    v291 = *(ptr_u *)(v273 + 8);
                                } else {
                                    if (v288 < 5) {
                                        v293 = v290;
                                        v291 = (void *)(v273 + 16);
                                    } else {
                                        v291 = (void *)sub_144d9c140(8, (uint64_t)v288 << 3);
                                        v293 = *(uint32_u *)v289;
                                    }
                                    if (v293 != 0) {
                                        memcpy(v291, *(uint64_u *)(v273 + 8), (uint64_t)v293 << 3);
                                    }
                                    v294 = (void *)(v273 + 8);
                                    v295 = *(ptr_u *)v294;
                                    if (((v295 == NULL) | (v273 + 16 == (uint64_t)v295)) == 0) {
                                        sub_144d9c130(v295);
                                    }
                                    *(ptr_u *)v294 = v291;
                                    *(uint32_u *)v273 = v288;
                                    v292 = *(uint32_u *)v289;
                                }
                                if (__builtin_expect(!!(v292 != v288), 1)) {
                                    v296 = (uint64_t)v288 << 3;
                                    v297 = (uint64_t)v292 << 3;
                                    do {
                                        v298 = v291 + v297;
                                        if (v298 != NULL) {
                                            *(uint64_u *)v298 = 0;
                                        }
                                        v297 = v297 + 8;
                                    } while (v296 != v297);
                                }
                                v66 = *(uint32_u *)&local_118[44];
                            }
                            *(uint32_u *)v289 = v288;
                            memcpy(v291, *(uint64_u *)&local_158[8], (uint64_t)*(uint32_u *)&local_158[4] << 3);
                            v278 = (void *)(((uint64_t)*(uint32_u *)&local_158[4] << 3) + *(uint64_u *)(v273 + 8));
                            v286 = *(ptr_u *)&local_238[112];
                            v287 = *(uint64_u *)&local_288[72];
                        }
                        v274 = (void *)memcpy(v278, v286, v287);
                    }
                    *(uint32_u *)&local_118[24] = ((uint64_t)v274 & 0xffffffffffffff00) | 1;
                } else {
                    v66 = *(uint32_u *)&local_118[44];
                    v230->f0xc_16 = 0;
                }
            continue_b176:
                v181 = v181 + 1;
                v199 = v199 + 1;
            } while (v199 < v185->f0x36_16);
            v127 = *(ptr_u *)&local_148[40];
            v180 = *(uint64_u *)&local_118[8];
            v182 = v127->f0x8_16;
            v53 = *(ptr_u *)&local_148[24];
        }
        v180 = v180 + 1;
    } while (v180 < v182);
    return (uint8_t)*(uint32_u *)&local_118[24] & 1;
}

void sub_1421fb2f0(struct s_1421fb2f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint16_t v3;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x18_16 <= a2) {
        return;
    }
    v1 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2)) + a3;
    if (v1 < a1->f0x28_16) {
        v2 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v1 << 2)) + a4;
        if (v2 < a1->f0x38_16) {
            v3 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v2 << 2));
            if (a1->f0x48_16 > v3) {
                *(uint32_u *)(a1->f0x40_64 + ((uint32_t)((uint64_t)v3 * 5) << 4) + 12) = 255;
            }
        }
    }
    return;
}

int8_t sub_1421fb350(struct s_1421fb350_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    uint8_t v3;
    float v9, v15, v20, v21;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = 1;
    v4 = v_fmul32x4(v1, v1);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v8, v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    v9 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    v10 = *(uint128_t *)((void *)a1 + 16);
    v11 = (uint128_t)as_u32(v9 * a1->f0x28_f32);
    v12 = v_fadd32x4(v1, v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v2)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 > 0.0f && (v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v15 * v15 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * a1->f0x2c_f32)) {
        v18 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32(as_u32(v9) ^ 0x80000000);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (!(v20 > v21) && (v21 >= v20 * a1->f0x24_f32 || v9 >= as_f32((uint32_t)v8))) {
            return v3;
        }
    }
    return 0;
}

uint128_t sub_1421fb450(struct s_1421fb450_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v10, *v21, *v23, *v32;
    uint32_t v2, v4, v5, v13, v15, v16, v17, v19, v22, v24, v25, v27, v28, v30, v33;
    uint64_t v3, v6, v11, v14, v18, v26, v29;
    uint16_t v7, v8;
    uint128_t v9;
    float v12, v34;
    uint8_t v20, v31;

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    if (a1->f0x18_16 <= a2) {
        return 0xbf800000;
    }
    v4 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2)) + a3;
    if (v4 >= a1->f0x28_16) {
        return 0xbf800000;
    }
    v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v4 << 2)) + a4;
    if (__builtin_expect(!!(v5 >= a1->f0x38_16), 1)) {
        return 0xbf800000;
    }
    v6 = a1->f0x30_64 + ((uint64_t)v5 << 2);
    v7 = *(uint16_u *)v6;
    v8 = *(uint16_u *)(v6 + 2);
    if (v7 >= v8) {
        v9 = 0xbf800000;
    } else {
        v10 = (void *)a1->f0x0_64;
        v11 = v7;
        v9 = 0xbf800000;
        do {
            v12 = *(float_u *)(v10 + (v11 << 2));
            v11 = v11 + 1;
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), v12)), 0, 32), v9);
        } while (v8 != v11);
    }
    if (((v2 != 0) & (v3 != 0)) == 0) {
        return v9;
    }
    v13 = a1->f0x60_32;
    if (v13 == 0) {
        return v9;
    }
    v14 = a1->f0x68_64;
    v15 = v13 - 1;
    v16 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
    v18 = ((v17 >> 16) ^ v17) & v15;
    v19 = *(uint32_u *)(v14 + v18 * 24);
    if (__builtin_expect(!!(((v19 == v2) | (v19 == 0)) != 0), 0)) {
        v20 = v19 != 0;
    } else {
        v21 = (void *)(v14 + 24);
        do {
            v18 = ((uint32_t)(((uint64_t)v21 + v18 * 24 - v14) >> 3) * 0xaaaaaaab) & v15;
            v22 = *(uint32_u *)(v14 + v18 * 24);
            v20 = v22 != 0;
        } while (v22 != 0 && v22 != v2);
    }
    if (v20 == 0) {
        return v9;
    }
    if ((uint32_t)v3 == 0) {
        return v9;
    }
    v23 = (void *)(v14 + v18 * 24);
    v24 = *(uint32_u *)(v23 + 8);
    if (v24 == 0) {
        return v9;
    }
    v25 = v24 - 1;
    v26 = *(uint64_u *)(v23 + 16);
    v27 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
    v29 = ((v28 >> 16) ^ v28) & v25;
    v30 = *(uint32_u *)(v26 + (v29 << 3));
    v31 = v30 != 0;
    if (((v30 == (uint32_t)v3) | (v30 == 0)) == 0) {
        v32 = (void *)(v26 + 8);
        do {
            v29 = (uint32_t)(((uint64_t)v32 + (v29 << 3) - v26) >> 3) & v25;
            v33 = *(uint32_u *)(v26 + (v29 << 3));
            v31 = v33 != 0;
        } while (v33 != 0 && v33 != (uint32_t)v3);
    }
    if (v31 != 0) {
        v34 = *(float_u *)(v26 + (v29 << 3) + 4);
        *(uint8_t *)v1 = f32_lessgreater(v34, 1.0f) | f32_unordered(v34, 1.0f);
        v9 = (uint128_t)as_u32(v34 * v34 * as_f32((uint32_t)v9));
    }
    return v9;
}

void *sub_1421fb670(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v8;
    uint64_t v4;
    bool v6;
    void *v7;

    if (__builtin_expect(!!(((a3 == 0) | (a1 == 0)) != 0), 0)) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 3));
    v6 = v5 == 0;
    if (((v5 == a3) | v6) != 0) {
        if (v6) {
            return NULL;
        }
    } else {
        v7 = a2 + 8;
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - (uint64_t)a2) >> 3) & v1;
            v8 = *(uint32_u *)(a2 + (v4 << 3));
        } while (v8 != 0 && v8 != a3);
        if (v8 == 0) {
            return NULL;
        }
    }
    return a2 + (v4 << 3);
}

void sub_1421fb700(struct s_1421fb700_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v4, v7;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint32_u *)v5 = 0x80000000;
                sub_1450c0820(v5, v6);
            }
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        do {
            sub_144e3af50(v3);
            v3 = v3 + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1421fb7c0(void *a1, struct s_1421fb7c0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v9, v19;
    uint64_t v2, v5, v7, v8, v12, v20;
    struct s_1421fb7c0_32 *v3;
    struct s_1421fb7c0_33 *v4, *v6;
    void *v10, *v11, *v13, *v14, *v15, *v16;
    uint8_t v17;
    struct s_1421fb7c0_34 *v18;

    v1 = a5;
    a2->f0x4_32 = 0;
    v2 = 24;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b11;
        v4 = (struct s_1421fb7c0_33 *)v3->f0x30_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4;
            do {
                v7 = v6->f0x0_64;
                if (__builtin_expect(!!(((uint32_t)v7 & 7) == 5), 1)) {
                    v5 = v6->f0x8_64;
                    goto L_b10;
                }
                v6 = (struct s_1421fb7c0_33 *)(v7 & 0xfffffffffffffff8);
            } while (v6 != NULL);
            for (;;) {
                v8 = v4->f0x0_64;
                if (((uint8_t)v8 & 7) == 0) break;
                v4 = (struct s_1421fb7c0_33 *)(v8 & 0xfffffffffffffff8);
                if (v4 == NULL) {
                    v5 = 0;
                    goto L_b10;
                }
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v4 + 8,   &v5);
        }
    L_b10:
        v9 = a2->f0x4_32;
        v10 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)v9 << 3)) = v5;
    continue_b11:
        v2 = v2 + 8;
    } while (v2 != 472);
    v11 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    sub_141a42420(v11, v11 + (v12 << 3), v12);
    v13 = (void *)a2->f0x8_64;
    v14 = v13 + ((uint64_t)a2->f0x4_32 << 3);
    v15 = (void *)sub_1421fb970(v13, v14);
    if (v15 != v14) {
        memmove(v15, v14, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64 - (uint64_t)v14);
        a2->f0x4_32 = a2->f0x4_32 - (uint32_t)(((uint64_t)v14 - (uint64_t)v15) >> 3);
    }
    v16 = (void *)a2->f0x8_64;
    if (v16 == v15) {
        return;
    }
    v17 = *(uint8_t *)&g_147129160;
    v18 = *(ptr_u *)&g_147129158;
    do {
        v20 = *(uint64_u *)v16;
        v19 = *(uint32_u *)a4;
        if (((v20 != 0) & (v19 != v1)) == 1 && ((v17 & 1) == 0 || (v18->f0x0_64 != v20 && v18->f0x8_64 != v20 && v18->f0x10_64 != v20 && v18->f0x18_64 != v20 && v18->f0x20_64 != v20 && v18->f0x28_64 != v20 && v18->f0x30_64 != v20 && v18->f0x38_64 != v20 && v18->f0x40_64 != v20 && v18->f0x48_64 != v20 && v18->f0x50_64 != v20))) {
            *(uint32_u *)a4 = v19 + 1;
            *(uint64_u *)(a3 + ((uint64_t)v19 << 3)) = v20;
        }
        v16 = v16 + 8;
    } while (v16 != v15);
    return;
}

void *sub_1421fb970(void *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 8;
    if (v1 != a2) {
        do {
            v2 = *(uint64_u *)v1;
            if (*(uint64_u *)a1 != v2) {
                v3 = a1 + 8;
                if ((uint64_t)v1 - 8 == (uint64_t)a1) {
                    a1 = v3;
                } else {
                    *(uint64_u *)v3 = v2;
                    a1 = v3;
                }
            }
            v1 = v1 + 8;
        } while (v1 != a2);
    }
    a2 = a1 + 8;
    return a2;
}

void *sub_1421fb9c0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = (uint64_t)a1 * 56;
    v2 = (void *)sub_144d9c140(8, v1);
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (v4 != NULL) {
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(uint64_u *)(v4 + 32) = 0x3f8000003f800000;
            *(uint32_u *)(v4 + 40) = 0xbf800000;
            *(uint64_u *)(v4 + 44) = 0;
            *(uint8_t *)(v4 + 52) = 0;
        }
        v3 = v3 + 56;
    } while (v1 != v3);
    return v2;
}

void sub_1421fba30(struct s_1421fba30_0 *a1, void *a2)
{
    struct s_1421fba30_33 *v1, *v39, *v54;
    void *v2, *v10, *v38, *v43, *v45, *v50;
    uint64_t v3, v6, v30, v31, v32, v33, v34, v35, v36, v37, v40, v42, v44, v46, v53;
    bool v4;
    uint32_t v5, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v41, v47, v48, v49, v52;
    uint8_t v8;
    uint128_t v11, v51;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (void *)v1->f0x138_64;
    v3 = v1->f0x130_32;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (__builtin_expect(!!(v4), 0)) {
            v5 = 0;
        } else {
            v6 = *(uint64_u *)a2;
            v7 = v3 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = ((uint32_t)v6 >> 7) & v7;
            for (;;) {
                v10 = v2 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v6) goto continue_1421fbad4;
                        v15 = (uint32_t)v3 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1421fbad4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308);
            if (v22 != (uint32_t)v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v3 << 4;
                *(uint8_t *)(v10 + v23) = v8;
                v25 = (v9 << 4) | v23;
                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 308) = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b38;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v5 = v22;
        }
        v29 = v5 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v37 = v35 >> 4;
        v36 = (v35 & 0xfffffffffffffff0) * 9;
        v38 = (void *)sub_144d9c140(16, v36);
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39->f0x138_64 = (uint64_t)v38;
        v39->f0x130_32 = (uint32_t)(v35 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v38 + v40) = 0x8080808080808080;
            *(uint64_u *)(v38 + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v36 != v40);
        if (!v4) {
            v41 = v37 - 1;
            v42 = (uint64_t)(uint32_t)v3 * 144 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = 0;
                do {
                    v45 = v43 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (uint64_t)v43 + (v44 << 3) + 16;
                    v47 = *(uint64_u *)v46;
                    v48 = v47 >> 7;
                    for (;;) {
                        v49 = v48 & v41;
                        v50 = v38 + (uint64_t)v49 * 144;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v48 = v49 + 1;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    *(uint64_u *)(v50 + (v53 << 3) + 16) = *(uint64_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = v43 + 144;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 == NULL) {
            v2 = v38;
            v3 = (uint32_t)(v35 >> 4);
        } else {
            sub_144d9c130(v2);
            v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2 = (void *)v54->f0x138_64;
            v3 = v54->f0x130_32;
        }
    }
    return;
}

void sub_1421fbd40(struct s_1421fbd40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7, v8, v10;
    void *v5, *v9;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
        v3 = a2;
        v5 = (void *)a1->f0x8_64;
        v4 = (uint32_t)a2;
    } else {
        v3 = (uint32_t)a2;
        v5 = (void *)sub_144d9c140(8, v3 << 3);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, a1->f0x8_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
        v4 = v3;
    }
    if (v2 == (uint32_t)v3) {
        a2 = v3;
        a1->f0x4_32 = a2;
        return;
    }
    v8 = (uint64_t)v2 << 3;
    v9 = v5 + v8;
    v10 = (v4 << 3) - v8;
    do {
        if (v9 != NULL) {
            *(uint64_u *)v9 = 0;
        }
        v9 = v9 + 8;
        v10 = v10 - 8;
    } while (v10 != 0);
    a2 = v3;
    a1->f0x4_32 = a2;
    return;
}

int8_t sub_1421fbdf0(struct s_1421fbdf0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1421fbdf0_33 *v1;
    uint32_t v2, v4, v61, v65, v68, v74, v76, v77, v88, v101, v112, v119, v126, v134, v141, v151, v159,
        v187, v196, v198, v200, v201, v204, v206, v208, v211, v215, v216, v219, v220, v222, v223, v226,
        v227, v228, v229, v230, v231, v232, v235, v236, v241, v244, v253;
    struct s_1421fbdf0_34 *v3;
    float v5, v30;
    struct s_1421fbdf0_35 *v6;
    uint64_t v7, v8, v11, v12, v13, v14, v19, v21, v22, v24, v27, v33, v34, v36, v40, v41, v43, v55, v58,
        v62, v66, v72, v73, v75, v79, v80, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v102, v103,
        v104, v107, v108, v113, v114, v115, v118, v120, v121, v123, v125, v127, v128, v131, v132, v133,
        v137, v142, v143, v144, v145, v146, v147, v148, v152, v153, v157, v161, v162, v183, v185, v186,
        v193, v194, v195, v205, v217, v233, v237, v238, v239, v240, v248, v250, v252;
    uint128_t v9, v28, v29, v31, v32, v49, v50, v51, v52, v53, v56, v156, v221, v225;
    struct s_1421fbdf0_36 *v10, *v15, *v23, *v37, *v45, *v129, *v135, *v155, *v158, *v180, *v188, *v214,
        *v242, *v254;
    uint16_t v16, v38, v95, v106, v130, v139, v140, v150, v181, v189, v191, v245, v249;
    void *v17, *v18, *v20, *v35, *v39, *v42, *v44, *v46, *v47, *v48, *v57, *v59, *v60, *v64, *v69, *v78,
        *v81, *v96, *v98, *v117, *v122, *v124, *v138, *v149, *v154, *v160, *v163, *v164, *v165, *v166,
        *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v182,
        *v184, *v192, *v199, *v202, *v203, *v210, *v212, *v213, *v218, *v224, *v243, *v246, *v247, *v251;
    int8_t v25, v26, v54, v70, v99, v111, v207, v209;
    struct s_1421fbdf0_38 *v63;
    struct s_1421fbdf0_39 *v67;
    struct s_1421fbdf0_40 *v71;
    struct s_1421fbdf0_42 *v93;
    struct s_1421fbdf0_43 *v94;
    struct s_1421fbdf0_44 *v97;
    struct s_1421fbdf0_45 *v100;
    struct s_1421fbdf0_46 *v105;
    struct s_1421fbdf0_47 *v109;
    struct s_1421fbdf0_48 *v110;
    int64_t v116;
    struct s_1421fbdf0_49 *v136, *v190;
    struct s_1421fbdf0_51 *v197;
    struct s_1421fbdf0_52 *v234;
    uint8_t local_11e8[8];
    uint8_t local_11e0[8];
    uint8_t local_11d8[112];
    uint8_t local_1168[1936];
    uint8_t local_9d8[80];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[80];
    uint8_t local_128[80];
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
    __chkstk();
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = (struct s_1421fbdf0_33 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0 & 1;
    }
    v2 = v1->f0x10_32;
    if (v2 != (uint32_t)sub_144ee1290()) {
        return 0 & 1;
    }
    v3 = (struct s_1421fbdf0_34 *)VCALL(v1, 35)(v1);
    if (v3 == NULL) {
        return 0 & 1;
    }
    if (v3->f0x3a1_8 == 1) {
        return 0 & 1;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        return 0 & 1;
    }
    if (__builtin_expect(!!(a1->f0x30_8 != 3), 0)) {
        *(uint32_u *)&local_128[32] = 0;
        v5 = 1.0f;
    } else {
        v6 = (struct s_1421fbdf0_35 *)a1->f0x20_64;
        if (v6 == NULL) {
            *(uint32_u *)&local_128[32] = 0;
            v5 = 1.0f;
        } else {
            v7 = sub_144ead9f0(v6->f0x264_32);
            v8 = v6->f0x60_64;
            *(uint32_u *)&local_128[32] = v7;
            ((void (*)(FD_ANYARGS))sub_1421fd700)(v8,   &v9);
            v5 = as_f32((uint32_t)v9);
        }
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_128[48] = v3;
    *(ptr_u *)&local_178[72] = a1;
    *(uint64_u *)&local_178[64] = (int32_t)v4;
    *(ptr_u *)&local_128[64] = v1;
    if (__builtin_expect(!!(v4 <= v10->f0x192_16), 0)) {
        *(uint64_u *)local_11e0 = 256;
        v11 = (uint64_t)(((int64_t)(int32_t)v4 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = (uint64_t)local_11e8 - v11;
        *(uint64_u *)&local_178[24] = v12;
        *(uint8_t *)&local_128[24] = (int32_t)v4 > 0;
        v13 = (int32_t)v4;
    } else {
        v14 = (int64_t)(int32_t)v4 * 616;
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x190_16;
        v17 = (void *)v15->f0x188_64;
        v18 = (void *)sub_144d9c140(8, v14);
        v19 = (uint64_t)v16 * 616;
        *(ptr_u *)&local_178[56] = v17;
        memcpy(v18, v17, v19);
        if (v4 != v16) {
            v20 = v18 + v19;
            v21 = v14 - v19;
            for (;;) {
                if (v20 != NULL) {
                    memset(v20, 0, 612);
                }
                v14 = v21 - 616;
                if (v21 != 616) {
                    v20 = v20 + 616;
                    v21 = v14;
                } else {
                    break;
                }
            }
        }
        v22 = *(uint64_u *)&local_178[56];
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        v13 = *(uint64_u *)&local_178[64];
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_11e0 = 256;
        v23->f0x192_16 = v13;
        v23->f0x188_64 = (uint64_t)v18;
        v24 = ((v13 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = (uint64_t)local_11e8 - v24;
        a1 = *(ptr_u *)&local_178[72];
        *(uint64_u *)&local_178[24] = v12;
        v25 = (int32_t)v13 > 0;
        v26 = v25;
        if ((int32_t)v13 < 1) {
            v27 = 0;
            v28 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            goto L_b104;
        }
        *(uint8_t *)&local_128[24] = v25;
    }
    v30 = a1->f0x5c_f32;
    *(uint64_u *)&local_128[40] = 0;
    *(ptr_u *)&local_178[56] = (void *)v3 + 416;
    *(ptr_u *)&local_128[56] = (void *)v3 + 480;
    v31 = (uint128_t)as_u32((v30 + 1.0f) * v5);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = 0;
    v29 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v28 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v34 = v3->f0x30_64 + v33 * 80;
        v35 = *(ptr_u *)(v34 + 48);
        if (v35 == NULL) {
            v35 = *(ptr_u *)(v34 + 24);
            if (v35 == NULL) {
                v35 = *(ptr_u *)v34;
                if (v35 == NULL) {
                    a1 = *(ptr_u *)&local_178[72];
                    goto continue_b101;
                }
            }
        }
        v36 = v33 * 272 + v3->f0x20_64;
        v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v38 = v37->f0x190_16;
        v39 = (void *)v37->f0x188_64;
        if (v38 != v37->f0x192_16) {
            v40 = v38;
        } else {
            v41 = (uint64_t)v38 + 16;
            v42 = (void *)sub_144d9c140(8, v41 * 616);
            v43 = (uint64_t)v38 * 616;
            memcpy(v42, v39, v43);
            v44 = v42 + v43;
            if (v42 != NULL) {
                memset(v44, 0, 612);
            }
            memset(v44 + 616, 0, 612);
            memset(v44 + 1232, 0, 612);
            memset(v44 + 1848, 0, 612);
            memset(v44 + 2464, 0, 612);
            memset(v44 + 3080, 0, 612);
            memset(v44 + 3696, 0, 612);
            memset(v44 + 4312, 0, 612);
            memset(v44 + 4928, 0, 612);
            memset(v44 + 5544, 0, 612);
            memset(v44 + 6160, 0, 612);
            memset(v44 + 6776, 0, 612);
            memset(v44 + 7392, 0, 612);
            memset(v44 + 8008, 0, 612);
            memset(v44 + 8624, 0, 612);
            memset(v44 + 9240, 0, 612);
            if (v39 != NULL) {
                sub_144d9c130(v39);
            }
            v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v45->f0x192_16 = v41;
            v45->f0x188_64 = (uint64_t)v42;
            v40 = v45->f0x190_16;
            v39 = v42;
            v3 = *(ptr_u *)&local_128[48];
        }
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 400) = v40 + 1;
        v46 = v39 + (uint64_t)(uint16_t)v40 * 616;
        v47 = v46 + 592;
        *(uint64_u *)v47 = 0;
        v48 = v46 + 600;
        *(uint32_u *)v48 = 0;
        if ((*(uint32_u *)((void *)v3 + ((uint64_t)((uint32_t)v33 >> 5) << 2) + 908) >> ((uint32_t)v33 & 0x1f)) & 1) {
            v49 = *(uint16_u *)(v3->f0x10_64 + (v33 << 4) + 8);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0),   &v50);
            v51 = (uint32_t)v50;
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v53 = v_fmul32x4(v32, *(uint128_u *)(v35 + 48));
            v52 = v_fmul32x4(v32, *(uint128_u *)(v35 + 64));
        }
        a1 = *(ptr_u *)&local_178[72];
        if (v33 == (uint32_t)*(int8_t *)(*(uint64_u *)&local_128[64] + 1452)) {
            v53 = v_fadd32x4(v53, u128(0xbe800000be800000, 0xbe800000be800000));
            v52 = v_fadd32x4(v52, u128(0x3e8000003e800000, 0x3e8000003e800000));
        }
        v54 = *(uint8_t *)&local_128[32];
        *(uint128_t *)local_9d8 = v53;
        *(uint128_t *)&local_9d8[16] = v52;
        if (v54 == 0) {
            v55 = v12 - 32;
            local_1a8 = v52;
            local_1b8 = v53;
            v56 = sub_1410e8590(&local_1b8, &local_1a8);
        } else {
            v55 = v12 - 32;
            local_188 = v52;
            local_198 = v53;
            v56 = sub_1412bb740(&local_198, &local_188);
        }
        v57 = *(ptr_u *)&local_178[24];
        *(uint32_u *)(v46 + 608) = v56;
        v58 = v33 << 2;
        *(uint32_u *)(v57 + v58) = v56;
        sub_1410e7e70((uint32_t)v33, local_9d8, v3, a1);
        v12 = v55 + 32;
        v59 = *(ptr_u *)&local_128[64];
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0;
        v60 = *(ptr_u *)(v36 + 96);
        if (*(uint32_u *)(v59 + v58 + 792) != 0 || v60 != NULL) {
            if (v60 != NULL) {
                v61 = *(uint32_u *)v48;
                if (v61 != 74) {
                    v62 = *(uint64_u *)v60;
                    if (v62 != 0) {
                        if (*(uint8_t *)&g_147129160 == 1) {
                            v63 = *(ptr_u *)&g_147129158;
                            if (v63->f0x0_64 == v62 || v63->f0x8_64 == v62 || v63->f0x10_64 == v62 || v63->f0x18_64 == v62 || v63->f0x20_64 == v62 || v63->f0x28_64 == v62 || v63->f0x30_64 == v62 || v63->f0x38_64 == v62 || v63->f0x40_64 == v62 || v63->f0x48_64 == v62 || v63->f0x50_64 == v62) goto L_1421fc5f3;
                        }
                        *(uint32_u *)v48 = v61 + 1;
                        *(uint64_u *)(v46 + ((uint64_t)v61 << 3)) = v62;
                    }
                }
            }
        L_1421fc5f3:
            v64 = *(ptr_u *)(v36 + 104);
            if (v64 != NULL) {
                v65 = *(uint32_u *)v48;
                if (v65 != 74) {
                    v66 = *(uint64_u *)v64;
                    if (v66 != 0) {
                        if (*(uint8_t *)&g_147129160 == 1) {
                            v67 = *(ptr_u *)&g_147129158;
                            if (v67->f0x0_64 == v66 || v67->f0x8_64 == v66 || v67->f0x10_64 == v66 || v67->f0x18_64 == v66 || v67->f0x20_64 == v66 || v67->f0x28_64 == v66 || v67->f0x30_64 == v66 || v67->f0x38_64 == v66 || v67->f0x40_64 == v66 || v67->f0x48_64 == v66 || v67->f0x50_64 == v66) goto L_1421fc66d;
                        }
                        *(uint32_u *)v48 = v65 + 1;
                        *(uint64_u *)(v46 + ((uint64_t)v65 << 3)) = v66;
                    }
                }
            }
        L_1421fc66d:
            v68 = *(uint32_u *)(v36 + 196);
            if (v68 != 0) {
                v69 = *(ptr_u *)(v36 + 200);
                v70 = *(uint8_t *)&g_147129160;
                v71 = *(ptr_u *)&g_147129158;
                v72 = (uint64_t)v68 << 4;
                v73 = 0;
                do {
                    v74 = *(uint32_u *)v48;
                    if (v74 == 74) goto continue_b91;
                    v75 = *(uint64_u *)(v69 + v73 + 8);
                    if (v75 != 0 && ((v70 & 1) == 0 || (v71->f0x0_64 != v75 && v71->f0x8_64 != v75 && v71->f0x10_64 != v75 && v71->f0x18_64 != v75 && v71->f0x20_64 != v75 && v71->f0x28_64 != v75 && v71->f0x30_64 != v75 && v71->f0x38_64 != v75 && v71->f0x40_64 != v75 && v71->f0x48_64 != v75 && v71->f0x50_64 != v75))) {
                        *(uint32_u *)v48 = v74 + 1;
                        *(uint64_u *)(v46 + ((uint64_t)v74 << 3)) = v75;
                    }
                continue_b91:
                    v73 = v73 + 16;
                } while (v72 != v73);
            }
        }
        v76 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_128[64] + 768) + (v33 << 7) + 97) >> 5) & 3;
        if (v76 != 2) {
            sub_1421fd730(*(uint64_u *)&local_178[56], v76, v46);
            sub_1421fd730(*(uint64_u *)&local_128[56], v76, v46);
        }
        sub_1421fd950(*(uint64_u *)(v36 + 8), local_11e0, v46, v48);
        v77 = *(uint32_u *)v48;
        if (v77 == 0) {
            v78 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)&local_178[64];
            v79 = *(uint64_u *)v78 + 400;
            *(uint16_u *)v79 = *(uint16_u *)v79 - 1;
            v29 = v_fmin_x86_32x4(v53, v29);
            v28 = v_fmax_x86_32x4(v52, v28);
        } else {
            *(ptr_u *)(v55 + 16) = local_128;
            v80 = sub_1410e85b0(v46, v77, 1.0f, 1.0f, __unset(stack_28));
            v13 = *(uint64_u *)&local_178[64];
            if ((uint8_t)v80 == 0) {
                v81 = (void *)*(uint64_t __seg_gs *)0x58;
                v82 = *(uint64_u *)v81 + 400;
                *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
            } else {
                v83 = (v33 ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
                v84 = ((v83 >> 47) ^ ((uint64_t)a1 ^ v83)) * 0x9ddfea08eb382d69;
                v85 = ((v84 >> 47) ^ v84) * 0x9ddfea08eb382d69;
                v86 = (*(uint64_u *)local_128 ^ v85) * 0x9ddfea08eb382d69;
                v87 = ((v86 >> 47) ^ (v85 ^ v86)) * 0x9ddfea08eb382d69;
                *(uint64_u *)v47 = ((v87 >> 47) ^ v87) * 0x9ddfea08eb382d69;
                v88 = *(uint32_u *)&local_128[8];
                *(uint32_u *)(v46 + 604) = v88;
                *(uint64_u *)&local_128[40] = ((uint64_t)v88 & 0xffffffffffffff00) | 1;
            }
            v29 = v_fmin_x86_32x4(v53, v29);
            v28 = v_fmax_x86_32x4(v52, v28);
        }
    continue_b101:
        v33 = v33 + 1;
    } while (v33 != v13);
    v26 = *(uint8_t *)&local_128[24];
    v27 = *(uint64_u *)&local_128[40];
L_b104:
    memset(local_9d8, 0, 2048);
    if (v26 != 0) {
        v89 = ((uint64_t)a1 ^ 0xb05c74c68987f25) * 0x9ddfea08eb382d69;
        v90 = ((v89 >> 47) ^ ((uint64_t)a1 ^ v89)) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_178[8] = ((v90 >> 47) ^ v90) * 0x9ddfea08eb382d69;
        v91 = 0;
        do {
            v92 = v3->f0x30_64 + v91 * 80;
            if (*(uint8_t *)(v92 + 41) != 1) goto continue_b169;
            v93 = *(ptr_u *)(v92 + 48);
            if (v93 == NULL) {
                v93 = *(ptr_u *)(v92 + 24);
                if (v93 == NULL) {
                    v93 = *(ptr_u *)v92;
                    if (v93 == NULL) goto continue_b169;
                }
            }
            v94 = (struct s_1421fbdf0_43 *)v93->f0x50_64;
            v95 = v94->f0x8_16;
            if (v95 == 0) goto continue_b169;
            v96 = *(ptr_u *)&local_178[24];
            v97 = (struct s_1421fbdf0_44 *)v93->f0x10_64;
            v98 = (void *)v94->f0x0_64;
            v99 = *(uint8_t *)&g_147129160;
            v100 = *(ptr_u *)&g_147129158;
            *(uint64_u *)&local_128[40] = v27;
            *(uint64_u *)&local_178[16] = v91;
            *(uint64_u *)&local_178[32] = v95;
            v101 = *(uint32_u *)(v96 + (v91 << 2));
            *(uint8_t *)&local_128[79] = v99;
            *(ptr_u *)&local_178[40] = v97;
            *(ptr_u *)&local_178[48] = v98;
            v102 = 0;
            v103 = 0;
            v104 = v95;
            do {
                v105 = *(ptr_u *)(v98 + (v102 << 3));
                v106 = v105->f0x36_16;
                *(uint64_u *)&local_128[64] = v106;
                if (v106 == 0) goto continue_b141;
                v107 = v97->f0x10_64;
                *(uint64_u *)&local_128[32] = v105->f0x20_64;
                *(uint64_u *)&local_178[56] = v107;
                v108 = 0;
                do {
                    v109 = *(ptr_u *)(*(uint64_u *)&local_178[56] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_128[32] + (v108 << 1)) << 3));
                    v110 = *(ptr_u *)v109->f0x0_64;
                    v111 = v110->f0x4_8;
                    if (v111 == 0) goto continue_b140;
                    v112 = (uint32_t)v111 << 4;
                    v113 = (v13 & 0xffffffffffffff00) | 255;
                    v114 = 0;
                    do {
                        v13 = (v113 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v113 - 1);
                        if ((uint8_t)v113 == 0) goto continue_b120;
                        v115 = v110->f0x50_64 + v114;
                        if (*(uint8_t *)(v115 + 12) != 0) goto continue_b120;
                        v116 = *(uint64_u *)(v109->f0x10_64 + ((uint64_t)*(uint16_u *)(v115 + 8) << 3));
                        if (v116 < 0) {
                            *(uint64_u *)&local_128[24] = v102;
                            *(uint32_u *)&local_128[56] = v103;
                            v117 = (void *)((uint64_t)v116 & 0x7fffffffffffffff);
                            if (v117 == NULL) {
                                v103 = *(uint32_u *)&local_128[56];
                                v102 = *(uint64_u *)&local_128[24];
                                v104 = *(uint64_u *)&local_178[32];
                                v97 = *(ptr_u *)&local_178[40];
                                v98 = *(ptr_u *)&local_178[48];
                            } else {
                                v118 = sub_1450e2130(v117);
                                v119 = *(uint32_u *)&local_128[56];
                                if (v119 != 256) {
                                    v104 = *(uint64_u *)&local_178[32];
                                    v97 = *(ptr_u *)&local_178[40];
                                    v98 = *(ptr_u *)&local_178[48];
                                    v102 = *(uint64_u *)&local_128[24];
                                    if (v118 == 0 || ((*(uint8_t *)&local_128[79] & 1) != 0 && (v100->f0x0_64 == v118 || v100->f0x8_64 == v118 || v100->f0x10_64 == v118 || v100->f0x18_64 == v118 || v100->f0x20_64 == v118 || v100->f0x28_64 == v118 || v100->f0x30_64 == v118 || v100->f0x38_64 == v118 || v100->f0x40_64 == v118 || v100->f0x48_64 == v118 || v100->f0x50_64 == v118))) {
                                        v103 = v119;
                                        goto continue_b120;
                                    }
                                    *(uint64_u *)(local_1168 + ((uint64_t)v119 << 3) + 1936) = v118;
                                    v103 = v119 + 1;
                                    goto continue_b120;
                                }
                                v103 = v119;
                                v102 = *(uint64_u *)&local_128[24];
                                v104 = *(uint64_u *)&local_178[32];
                                v97 = *(ptr_u *)&local_178[40];
                                v98 = *(ptr_u *)&local_178[48];
                            }
                        }
                    continue_b120:
                        v114 = v114 + 16;
                        v113 = v13;
                    } while (v112 != (uint32_t)v114);
                continue_b140:
                    v108 = v108 + 1;
                } while (v108 < *(uint64_u *)&local_128[64]);
            continue_b141:
                v102 = v102 + 1;
            } while (v102 < v104);
            if ((uint32_t)v103 == 0) {
                v91 = *(uint64_u *)&local_178[16];
                v13 = *(uint64_u *)&local_178[64];
                v3 = *(ptr_u *)&local_128[48];
                v27 = *(uint64_u *)&local_128[40];
            } else {
                *(uint128_t *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0;
                *(ptr_u *)(v12 - 16) = local_128;
                v120 = sub_1410e85b0(local_9d8, v103, 1.0f, 1.0f, __unset(stack_28));
                v13 = *(uint64_u *)&local_178[64];
                v91 = *(uint64_u *)&local_178[16];
                if ((uint8_t)v120 == 0) {
                    v3 = *(ptr_u *)&local_128[48];
                    v27 = *(uint64_u *)&local_128[40];
                    goto continue_b169;
                }
                *(uint32_u *)&local_128[56] = v103;
                v121 = (int64_t)(int32_t)v103 << 3;
                v122 = (void *)sub_144d9c140(8, v121);
                v123 = 0;
                do {
                    v124 = v122 + v123;
                    if (v124 != NULL) {
                        *(uint64_u *)v124 = 0;
                    }
                    v123 = v123 + 8;
                } while (v121 != v123);
                memcpy(v122, local_9d8, (uint64_t)*(uint32_u *)&local_128[56] << 3);
                v125 = *(uint64_u *)&local_178[8];
                v126 = *(uint32_u *)&local_128[8];
                v127 = (v125 ^ v91) * 0x9ddfea08eb382d69;
                v128 = ((v127 >> 47) ^ (v125 ^ v127)) * 0x9ddfea08eb382d69;
                v129 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v130 = v129->f0x1a0_16;
                v131 = ((v128 >> 47) ^ v128) * 0x9ddfea08eb382d69;
                v132 = *(uint64_u *)local_128 ^ v131;
                if (__builtin_expect(!!(v130 == v129->f0x1a2_16), 0)) {
                    sub_1410e8760((uint64_t)v130 + 16, v130);
                    v133 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 416);
                } else {
                    v133 = v130;
                }
                v134 = *(uint32_u *)&local_128[56];
                v135 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v136 = (struct s_1421fbdf0_49 *)v135->f0x198_64;
                v135->f0x1a0_16 = v133 + 1;
                v137 = (uint64_t)v136 + ((uint32_t)(uint16_t)v133 << 5);
                v138 = (void *)(v137 + 8);
                v139 = *(uint16_u *)v138;
                if (v139 == (uint16_t)v134 || *(uint16_u *)(v137 + 10) == 0) {
                    v140 = v139;
                    v141 = v134;
                } else {
                    v142 = *(uint64_u *)v137;
                    if (v142 == 0) {
                        v140 = v139;
                        v141 = v134;
                    } else {
                        sub_144d9c130(v142);
                        v140 = *(uint16_u *)v138;
                        v141 = *(uint32_u *)&local_128[56];
                    }
                }
                v143 = v132 * 0x9ddfea08eb382d69;
                v144 = ((v143 >> 47) ^ (v131 ^ v143)) * 0x9ddfea08eb382d69;
                v145 = ((v144 >> 47) ^ v144) * 0x9ddfea08eb382d69;
                if (v140 != (uint16_t)v141) {
                    *(uint16_u *)v138 = v141;
                    *(uint16_u *)(v137 + 10) = v141;
                    if ((uint16_t)v141 == 0) {
                        *(uint64_u *)v137 = 0;
                        *(uint64_u *)(v137 + 16) = v145;
                        *(uint32_u *)(v137 + 24) = v126;
                        *(uint32_u *)(v137 + 28) = v101;
                        v3 = *(ptr_u *)&local_128[48];
                        v27 = (v137 & 0xffffffffffffff00) | 1;
                        goto continue_b169;
                    }
                    *(uint32_u *)&local_128[64] = v126;
                    v146 = (uint32_t)(uint16_t)v141 << 3;
                    v147 = sub_144d9c140(8, v146);
                    v148 = 0;
                    do {
                        v149 = (void *)(v147 + v148);
                        if (v149 != NULL) {
                            *(uint64_u *)v149 = 0;
                        }
                        v148 = v148 + 8;
                    } while (v146 != v148);
                    *(uint64_u *)v137 = v147;
                    v150 = *(uint16_u *)v138;
                    v141 = *(uint32_u *)&local_128[56];
                    v151 = *(uint32_u *)&local_128[64];
                } else {
                    v150 = v141;
                    v147 = *(uint64_u *)v137;
                    v151 = v126;
                }
                if (v150 != 0) {
                    v152 = (uint32_t)v150 << 3;
                    v153 = 0;
                    do {
                        *(uint64_u *)(v147 + v153) = *(uint64_u *)(v122 + v153);
                        v153 = v153 + 8;
                    } while (v152 != v153);
                }
                *(uint64_u *)(v137 + 16) = v145;
                *(uint32_u *)(v137 + 24) = v151;
                *(uint32_u *)(v137 + 28) = v101;
                if (((v122 == NULL) | ((uint16_t)v141 == 0)) != 0) {
                    v3 = *(ptr_u *)&local_128[48];
                    v27 = (v137 & 0xffffffffffffff00) | 1;
                } else {
                    sub_144d9c130(v122);
                    v3 = *(ptr_u *)&local_128[48];
                    v27 = (v137 & 0xffffffffffffff00) | 1;
                }
            }
        continue_b169:
            v91 = v91 + 1;
        } while (v91 != v13);
    }
    v154 = (void *)*(uint64_t __seg_gs *)0x58;
    v155 = *(ptr_u *)v154;
    v155->f0x1c0_32 = 0x100000;
    local_1c8 = v28;
    local_1d8 = v29;
    v156 = sub_1410e8590(&local_1d8, &local_1c8);
    v157 = *(uint64_u *)&local_178[72];
    v155->f0x1c4_32 = v156;
    v155->f0x1b8_64 = v157;
    if (*(uint8_t *)(*(uint64_u *)(v154 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v158 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v159 = v158->f0x130_32;
    if (v159 != 0) {
        v160 = (void *)v158->f0x138_64;
        v161 = ((uint64_t)v159 << 4) + ((uint64_t)v159 << 7);
        v162 = 0;
        do {
            v163 = v160 + v162;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v163 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v163 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v163 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v163 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v163 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v163 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v163 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v163 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v163 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v163 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v163 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v163 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v163 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v163 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v163 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v162 = v162 + 144;
        } while (v161 != v162);
    }
    v179 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_128[40] = v27;
    v180 = *(ptr_u *)v179;
    v181 = v180->f0x190_16;
    v180->f0x134_32 = 0;
    if (v181 != 0) {
        v182 = (void *)v180->f0x188_64;
        v183 = (uint64_t)v181 * 616 + (uint64_t)v182;
        do {
            v184 = v182 + 600;
            if (*(uint32_u *)v184 == 0) goto continue_b216;
            v185 = 0;
            do {
                v186 = *(uint64_u *)(v182 + (v185 << 3));
                *(uint64_u *)local_128 = v186;
                sub_1421fba30(local_9d8, local_128);
                if (*(uint8_t *)&local_9d8[16] == 1) {
                    v187 = *(uint32_u *)&local_9d8[12];
                    *(uint64_u *)((uint64_t)(v187 >> 4) * 144 + *(uint64_u *)local_9d8 + ((uint64_t)(v187 & 0xf) << 3) + 16) = v186;
                }
                v185 = v185 + 1;
            } while (v185 < *(uint32_u *)v184);
        continue_b216:
            v182 = v182 + 616;
        } while ((uint64_t)v182 != v183);
    }
    v188 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v189 = v188->f0x1a0_16;
    if (v189 != 0) {
        v190 = (struct s_1421fbdf0_49 *)v188->f0x198_64;
        *(ptr_u *)&local_128[64] = (void *)v190 + ((uint32_t)v189 << 5);
        do {
            v191 = v190->f0x8_16;
            if (v191 == 0) goto continue_b224;
            v192 = (void *)v190->f0x0_64;
            v193 = (uint32_t)v191 << 3;
            v194 = 0;
            do {
                v195 = *(uint64_u *)(v192 + v194);
                *(uint64_u *)local_128 = v195;
                sub_1421fba30(local_9d8, local_128);
                if (*(uint8_t *)&local_9d8[16] == 1) {
                    v196 = *(uint32_u *)&local_9d8[12];
                    *(uint64_u *)((uint64_t)(v196 >> 4) * 144 + *(uint64_u *)local_9d8 + ((uint64_t)(v196 & 0xf) << 3) + 16) = v195;
                }
                v194 = v194 + 8;
            } while (v193 != v194);
        continue_b224:
            v190 = (void *)v190 + 32;
        } while ((uint64_t)v190 != *(uint64_u *)&local_128[64]);
    }
    v197 = *(ptr_u *)&local_128[48];
    *(uint32_u *)&local_11e0[4] = 0;
    v198 = v197->f0x2bc_32;
    if (v198 == 0) {
        return (uint8_t)*(uint64_u *)&local_128[40] & 1;
    }
    v199 = (void *)v197->f0x2c0_64;
    *(ptr_u *)&local_128[64] = v199 + ((uint64_t)v198 << 2);
    do {
        v200 = *(uint32_u *)sub_140037af0(*(uint32_u *)v199);
        *(uint16_u *)&local_9d8[60] = 0;
        v201 = v200 & 0x3ffff;
        if (v201 != 0) {
            v202 = *(ptr_u *)&g_1498cc2d8;
            v203 = v202 + v201 * 48;
            v204 = (((uint32_t)*(uint8_t *)(v203 - 12) & 3) << 16) | *(uint16_u *)(v203 - 16);
            if (v204 == 0) {
                v205 = v201;
                v206 = v201;
            } else {
                v207 = 0;
                v205 = v201;
                v208 = v204;
                do {
                    v209 = v207 + 1;
                    *(uint32_u *)(local_1168 + ((uint64_t)v207 << 2) + 1940) = v205;
                    v205 = v208;
                    v210 = v202 + v205 * 48;
                    v211 = (((uint32_t)*(uint8_t *)(v210 - 12) & 3) << 16) | *(uint16_u *)(v210 - 16);
                    v207 = v209;
                    v208 = v211;
                } while (v208 != 0);
                *(uint8_t *)&local_9d8[60] = v209;
                v206 = v205;
            }
            v212 = v202 + v205 * 48;
            *(ptr_u *)&local_9d8[64] = v212 - 48;
            *(ptr_u *)&local_9d8[72] = v212 - 10;
            *(uint32_u *)local_9d8 = v206;
            do {
                if (sub_144dee900(*(uint64_u *)&local_9d8[72]) == 0) goto continue_b266;
                v213 = *(ptr_u *)&local_9d8[64];
                v214 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v215 = v214->f0x130_32;
                if (v215 == 0) {
                    v216 = 0;
                } else {
                    v217 = *(uint64_u *)v213;
                    v218 = (void *)v214->f0x138_64;
                    v219 = v215 - 1;
                    v220 = v215 << 4;
                    v221 = (uint8_t)v217 & 0x7f;
                    v222 = (uint32_t)v217 >> 7;
                    for (;;) {
                        v223 = v222 & v219;
                        v224 = v218 + (uint64_t)v223 * 144;
                        v225 = *(uint128_t *)v224;
                        v226 = movemask8x16(v_eq8x16(v225, v_shuffle8x16(v221, v221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v226 != 0) {
                            v227 = (uint16_t)v226;
                            do {
                                v228 = ctz32(v227);
                                if (*(uint64_u *)(v224 + ((uint64_t)v228 << 3) + 16) != v217) goto continue_1421fd2d1;
                                v229 = v228 | (v223 << 4);
                                if (((v229 == v220) | (v229 == -1)) != 0) {
                                    v216 = v220;
                                    goto break_b249;
                                }
                                v230 = v229;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v218 + (uint64_t)(v230 >> 4) * 144 + (v230 & 0xf)))) {
                                        v216 = v230;
                                        goto break_b249;
                                    }
                                    v231 = v230 + 1;
                                    v230 = v231;
                                } while (v220 != v230);
                                v216 = v220;
                                goto break_b249;
                            continue_1421fd2d1:
                                v232 = (v227 - 1) & v227;
                                v227 = v232;
                            } while (v227 != 0);
                        }
                        if (movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0)) != 0) {
                            v216 = v220;
                            break;
                        }
                        v222 = v223 + 1;
                    }
                }
            break_b249:
                if ((uint64_t)(v216 >> 4) * 144 + ((uint64_t)(v216 & 0xf) << 3) != (uint64_t)(v215 << 4) * 9) goto continue_b266;
                v233 = *(uint64_u *)v213;
                if (v233 == 0) goto continue_b266;
                if (*(uint8_t *)&g_147129160 == 1) {
                    v234 = *(ptr_u *)&g_147129158;
                    if (v234->f0x0_64 == v233 || v234->f0x8_64 == v233 || v234->f0x10_64 == v233 || v234->f0x18_64 == v233 || v234->f0x20_64 == v233 || v234->f0x28_64 == v233 || v234->f0x30_64 == v233 || v234->f0x38_64 == v233 || v234->f0x40_64 == v233 || v234->f0x48_64 == v233 || v234->f0x50_64 == v233) goto continue_b266;
                }
                *(uint64_u *)local_178 = v233;
                sub_1421fba30(local_128, local_178);
                if (*(uint8_t *)&local_128[16] == 1) {
                    v235 = *(uint32_u *)&local_128[12];
                    *(uint64_u *)((uint64_t)(v235 >> 4) * 144 + *(uint64_u *)local_128 + ((uint64_t)(v235 & 0xf) << 3) + 16) = v233;
                }
                v236 = *(uint32_u *)&local_11e0[4];
                *(uint32_u *)&local_11e0[4] = v236 + 1;
                v237 = *(uint64_u *)v213;
                *(uint64_u *)(local_1168 + ((uint64_t)v236 << 3) - 112) = v237;
                v238 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 440;
                v239 = (*(uint64_u *)v238 ^ v237) * 0x9ddfea08eb382d69;
                v240 = ((v239 >> 47) ^ (v237 ^ v239)) * 0x9ddfea08eb382d69;
                *(uint64_u *)v238 = ((v240 >> 47) ^ v240) * 0x9ddfea08eb382d69;
            continue_b266:
                sub_140019ed0(local_9d8);
            } while (*(uint32_u *)local_9d8 != 0 || *(uint8_t *)&local_9d8[61] != 0);
        }
        v241 = *(uint32_u *)&local_11e0[4];
        if (v241 == 0) goto continue_b280;
        v242 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v243 = (void *)v242->f0x1a8_64;
        if (v241 <= v242->f0x1b2_16) {
            v244 = v241;
            v245 = v241;
            v246 = v243;
        } else {
            v247 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_128[32] = v199;
            v248 = (int64_t)(int32_t)v241 << 3;
            v249 = *(uint16_u *)(*(uint64_u *)v247 + 432);
            v246 = (void *)sub_144d9c140(8, v248);
            memcpy(v246, v243, (uint64_t)v249 << 3);
            if (v241 != v249) {
                v250 = (uint32_t)v249 << 3;
                v251 = v246 + v250;
                v252 = v248 - v250;
                do {
                    if (v251 != NULL) {
                        *(uint64_u *)v251 = 0;
                    }
                    v251 = v251 + 8;
                    v252 = v252 - 8;
                } while (v252 != 0);
            }
            if (v243 != NULL) {
                sub_144d9c130(v243);
            }
            v253 = *(uint32_u *)&local_11e0[4];
            v199 = *(ptr_u *)&local_128[32];
            v254 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v254->f0x1b2_16 = v241;
            v254->f0x1a8_64 = (uint64_t)v246;
            v244 = v253;
            v245 = v241;
        }
        *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 432) = v245;
        memcpy(v246, local_11d8, (uint64_t)v244 << 3);
    continue_b280:
        v199 = v199 + 4;
    } while ((uint64_t)v199 != *(uint64_u *)&local_128[64]);
    return (uint8_t)*(uint64_u *)&local_128[40] & 1;
}

void *sub_1421fd610(void *a1, struct s_1421fd610_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    *(ptr_u *)a1 = a2;
    v1 = a2->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a2, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                return a1;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a2, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a2->f0x8_64 >> 7) & 0xffffff;
            v8 = a2->f0x8_64;
            v9 = v7;
            while (v9 != 0) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = a2->f0x8_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a2->f0x8_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a2 + 8, 1, &local_40) != 0) goto L_b16;
                }
                v14 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

void sub_1421fd700(uint64_t a1)
{
    if (a1 == 0xd9fad6dc1c50c60c) {
        return;
    }
    return;
}

void sub_1421fd730(void *a1, uint32_t a2, struct s_1421fd730_2 *a3)
{
    void *v1;
    uint64_t v2, v4, v6, v8, v10;
    uint32_t v3;
    struct s_1421fd730_32 *v5;
    struct s_1421fd730_33 *v7;
    struct s_1421fd730_34 *v9;
    struct s_1421fd730_35 *v11;

    v1 = a1 + ((uint64_t)a2 << 5);
    v2 = *(uint64_u *)v1;
    v3 = a3->f0x258_32;
    if (((v2 != 0) & (v3 != 74)) != 1) {
        v4 = v3;
    } else {
        if (*(uint8_t *)&g_147129160 == 1) {
            v5 = *(ptr_u *)&g_147129158;
            if (v5->f0x0_64 == v2 || v5->f0x8_64 == v2 || v5->f0x10_64 == v2 || v5->f0x18_64 == v2 || v5->f0x20_64 == v2 || v5->f0x28_64 == v2 || v5->f0x30_64 == v2 || v5->f0x38_64 == v2 || v5->f0x40_64 == v2 || v5->f0x48_64 == v2 || v5->f0x50_64 == v2) {
                v4 = v3;
                goto L_b14;
            }
        }
        a3->f0x258_32 = v3 + 1;
        *(uint64_u *)((void *)a3 + ((uint64_t)v3 << 3)) = v2;
        v4 = a3->f0x258_32;
    }
L_b14:
    v6 = *(uint64_u *)(v1 + 8);
    if (((v6 != 0) & ((uint32_t)v4 != 74)) == 1) {
        if (*(uint8_t *)&g_147129160 == 1) {
            v7 = *(ptr_u *)&g_147129158;
            if (v7->f0x0_64 == v6 || v7->f0x8_64 == v6 || v7->f0x10_64 == v6 || v7->f0x18_64 == v6 || v7->f0x20_64 == v6 || v7->f0x28_64 == v6 || v7->f0x30_64 == v6 || v7->f0x38_64 == v6 || v7->f0x40_64 == v6 || v7->f0x48_64 == v6 || v7->f0x50_64 == v6) goto L_b28;
        }
        a3->f0x258_32 = v4 + 1;
        *(uint64_u *)((void *)a3 + ((uint64_t)(uint32_t)v4 << 3)) = v6;
        v4 = a3->f0x258_32;
    }
L_b28:
    v8 = *(uint64_u *)(v1 + 16);
    if (((v8 != 0) & ((uint32_t)v4 != 74)) == 1) {
        if (*(uint8_t *)&g_147129160 == 1) {
            v9 = *(ptr_u *)&g_147129158;
            if (v9->f0x0_64 == v8 || v9->f0x8_64 == v8 || v9->f0x10_64 == v8 || v9->f0x18_64 == v8 || v9->f0x20_64 == v8 || v9->f0x28_64 == v8 || v9->f0x30_64 == v8 || v9->f0x38_64 == v8 || v9->f0x40_64 == v8 || v9->f0x48_64 == v8 || v9->f0x50_64 == v8) goto L_b42;
        }
        a3->f0x258_32 = v4 + 1;
        *(uint64_u *)((void *)a3 + ((uint64_t)(uint32_t)v4 << 3)) = v8;
        v4 = a3->f0x258_32;
    }
L_b42:
    v10 = *(uint64_u *)(v1 + 24);
    if (((v10 != 0) & ((uint32_t)v4 != 74)) != 1) {
        return;
    }
    if (*(uint8_t *)&g_147129160 == 1) {
        v11 = *(ptr_u *)&g_147129158;
        if (v11->f0x0_64 == v10 || v11->f0x8_64 == v10 || v11->f0x10_64 == v10 || v11->f0x18_64 == v10 || v11->f0x20_64 == v10 || v11->f0x28_64 == v10 || v11->f0x30_64 == v10 || v11->f0x38_64 == v10 || v11->f0x40_64 == v10 || v11->f0x48_64 == v10 || v11->f0x50_64 == v10) {
            return;
        }
    }
    a3->f0x258_32 = v4 + 1;
    *(uint64_u *)((void *)a3 + ((uint64_t)(uint32_t)v4 << 3)) = v10;
    return;
}

void sub_1421fd950(void *a1, struct s_1421fd950_1 *a2, void *a3, void *a4)
{
    void *v1, *v13, *v14;
    uint64_t v2, v6, v8, v9, v11, v12, v18;
    uint32_t v3, v10, v17;
    struct s_1421fd950_32 *v4;
    struct s_1421fd950_33 *v5, *v7;
    uint8_t v15;
    struct s_1421fd950_34 *v16;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a2 + 8;
    a2->f0x4_32 = 0;
    v2 = 24;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1 + v2);
        if (v4 == NULL) goto continue_b13;
        v5 = (struct s_1421fd950_33 *)v4->f0x30_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5;
            do {
                v8 = v7->f0x0_64;
                if (__builtin_expect(!!(((uint32_t)v8 & 7) == 5), 1)) {
                    v6 = v7->f0x8_64;
                    goto L_b12;
                }
                v7 = (struct s_1421fd950_33 *)(v8 & 0xfffffffffffffff8);
            } while (v7 != NULL);
            for (;;) {
                v9 = v5->f0x0_64;
                if (((uint8_t)v9 & 7) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v5 + 8,   &v6);
                    v3 = a2->f0x4_32;
                    break;
                }
                v5 = (struct s_1421fd950_33 *)(v9 & 0xfffffffffffffff8);
                if (v5 == NULL) {
                    v6 = 0;
                    break;
                }
            }
        }
    L_b12:
        v10 = v3 + 1;
        a2->f0x4_32 = v10;
        *(uint64_u *)((void *)a2 + ((uint64_t)v3 << 3) + 8) = v6;
        v3 = v10;
    continue_b13:
        v2 = v2 + 8;
    } while (v2 != 472);
    v11 = v3;
    sub_141a42420(v1, v1 + (v11 << 3), v11);
    v12 = a2->f0x4_32;
    v13 = v1 + (v12 << 3);
    v14 = (void *)sub_1421fb970(v1, v13);
    if (v14 != v13) {
        memmove(v14, v13, (a2->f0x4_32 - v12) << 3);
        a2->f0x4_32 = a2->f0x4_32 - (uint32_t)(((uint64_t)v13 - (uint64_t)v14) >> 3);
    }
    if (v1 == v14) {
        return;
    }
    v15 = *(uint8_t *)&g_147129160;
    v16 = *(ptr_u *)&g_147129158;
    do {
        v18 = *(uint64_u *)v1;
        v17 = *(uint32_u *)a4;
        if (((v18 != 0) & (v17 != 74)) == 1 && ((v15 & 1) == 0 || (v16->f0x0_64 != v18 && v16->f0x8_64 != v18 && v16->f0x10_64 != v18 && v16->f0x18_64 != v18 && v16->f0x20_64 != v18 && v16->f0x28_64 != v18 && v16->f0x30_64 != v18 && v16->f0x38_64 != v18 && v16->f0x40_64 != v18 && v16->f0x48_64 != v18 && v16->f0x50_64 != v18))) {
            *(uint32_u *)a4 = v17 + 1;
            *(uint64_u *)(a3 + ((uint64_t)v17 << 3)) = v18;
        }
        v1 = v1 + 8;
    } while (v1 != v14);
    return;
}

int32_t sub_1421fdaf0(void *a1, struct s_1421fdaf0_1 *a2, void *a3, struct s_1421fdaf0_3 *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    void *v2;
    uint32_t v3, v14, v16, v17, v18, v29, v30, v41, v42;
    struct s_1421fdaf0_33 *v15, *v28, *v40;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a4->f0x10_64;
    *(ptr_u *)&local_4c[4] = a3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_140bc6410(v1);
        v3 = *(uint32_u *)v2;
        if ((v3 & 0x1fffffff) == 0) {
            v4 = 0;
        } else {
            v5 = sub_144fd0820(v3);
            v6 = a2->f0x68_64;
            v7 = (uint32_t)v5;
            v8 = (*(uint64_u *)(*(uint64_u *)&local_4c[4] + 3096) ^ v6) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ ((uint64_t)a1 ^ v10)) * 0x9ddfea08eb382d69;
            v12 = ((((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69) ^ v7) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ (v7 ^ v12)) * 0x9ddfea08eb382d69;
            v4 = (uint32_t)sub_144fd0870(v2, a2, ((v13 >> 47) ^ v13) * 0x9ddfea08eb382d69);
        }
        v14 = 0;
        for (;;) {
            v15 = (struct s_1421fdaf0_33 *)a4->f0x10_64;
            v16 = v15->f0xc_32;
            if (v14 >= v16) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            local_50 = 0x80000000;
            sub_14548e3c0(v16, v15->f0x10_64, local_4c, v14, 0);
            v17 = *(uint32_u *)local_4c;
            if ((~v17 & 0xfffffff) != 0) {
                if ((uint8_t)sub_14054bd00(v17, &local_50) != 0) {
                    v18 = local_50;
                    if ((v18 & 0x1fffffff) != 0) {
                        v19 = sub_144fd0820(v18);
                        v20 = a2->f0x68_64;
                        v21 = (uint32_t)v19;
                        v22 = (*(uint64_u *)(*(uint64_u *)&local_4c[4] + 3096) ^ v20) * 0x9ddfea08eb382d69;
                        v23 = ((v22 >> 47) ^ (v20 ^ v22)) * 0x9ddfea08eb382d69;
                        v24 = ((((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
                        v25 = ((v24 >> 47) ^ ((uint64_t)a1 ^ v24)) * 0x9ddfea08eb382d69;
                        v26 = ((((v25 >> 47) ^ v25) * 0x9ddfea08eb382d69) ^ v21) * 0x9ddfea08eb382d69;
                        v27 = ((v26 >> 47) ^ (v21 ^ v26)) * 0x9ddfea08eb382d69;
                        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_144fd0870(&local_50, a2, ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69));
                    }
                }
            }
            v28 = (struct s_1421fdaf0_33 *)a4->f0x10_64;
            sub_14548e3c0(v28->f0xc_32, v28->f0x10_64, local_4c, v14, 1);
            v29 = *(uint32_u *)local_4c;
            if ((~v29 & 0xfffffff) != 0) {
                if ((uint8_t)sub_14054bd00(v29, &local_50) != 0) {
                    v30 = local_50;
                    if ((v30 & 0x1fffffff) != 0) {
                        v31 = sub_144fd0820(v30);
                        v32 = a2->f0x68_64;
                        v33 = (uint32_t)v31;
                        v34 = (*(uint64_u *)(*(uint64_u *)&local_4c[4] + 3096) ^ v32) * 0x9ddfea08eb382d69;
                        v35 = ((v34 >> 47) ^ (v32 ^ v34)) * 0x9ddfea08eb382d69;
                        v36 = ((((v35 >> 47) ^ v35) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
                        v37 = ((v36 >> 47) ^ ((uint64_t)a1 ^ v36)) * 0x9ddfea08eb382d69;
                        v38 = ((((v37 >> 47) ^ v37) * 0x9ddfea08eb382d69) ^ v33) * 0x9ddfea08eb382d69;
                        v39 = ((v38 >> 47) ^ (v33 ^ v38)) * 0x9ddfea08eb382d69;
                        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_144fd0870(&local_50, a2, ((v39 >> 47) ^ v39) * 0x9ddfea08eb382d69));
                    }
                }
            }
            v40 = (struct s_1421fdaf0_33 *)a4->f0x10_64;
            sub_14548e3c0(v40->f0xc_32, v40->f0x10_64, local_4c, v14, 2);
            v41 = *(uint32_u *)local_4c;
            if ((~v41 & 0xfffffff) == 0) goto continue_b20;
            if ((uint8_t)sub_14054bd00(v41, &local_50) == 0) goto continue_b20;
            v42 = local_50;
            if ((v42 & 0x1fffffff) != 0) {
                v43 = sub_144fd0820(v42);
                v44 = a2->f0x68_64;
                v45 = (uint32_t)v43;
                v46 = (*(uint64_u *)(*(uint64_u *)&local_4c[4] + 3096) ^ v44) * 0x9ddfea08eb382d69;
                v47 = ((v46 >> 47) ^ (v44 ^ v46)) * 0x9ddfea08eb382d69;
                v48 = ((((v47 >> 47) ^ v47) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
                v49 = ((v48 >> 47) ^ ((uint64_t)a1 ^ v48)) * 0x9ddfea08eb382d69;
                v50 = ((((v49 >> 47) ^ v49) * 0x9ddfea08eb382d69) ^ v45) * 0x9ddfea08eb382d69;
                v51 = ((v50 >> 47) ^ (v45 ^ v50)) * 0x9ddfea08eb382d69;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)sub_144fd0870(&local_50, a2, ((v51 >> 47) ^ v51) * 0x9ddfea08eb382d69));
            }
        continue_b20:
            sub_144e3af50(&local_50);
            v14 = v14 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_1421fdec0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22;
    void *v3, *v12;
    bool v5;
    uint8_t v7;
    uint128_t v9, v13;
    uint64_t v15;
    uint32_t local_5c;
    uint8_t local_58[4];
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    local_54 = a1;
    if ((~a1 & 0xfffffff) == 0) {
        return;
    }
    v1 = a1;
    do {
        if ((uint8_t)sub_14062b890(v1) != 0) {
            v2 = *(uint32_u *)&g_1471288d0;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_1471288d8;
                v4 = v1 & 0xfffffff;
                v5 = v4 == 0xfffffff;
                v6 = v5 ? 0xffffffff : v4;
                v7 = v4 != 0xfffffff;
                v8 = v2 - 1;
                v9 = (uint8_t)v6 & 0x7f;
                v10 = v6 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = v3 + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v14 != 0), 0)) {
                        local_5c = (uint16_t)v14;
                        do {
                            *(uint32_u *)local_58 = v5;
                            v15 = ctz32(local_5c);
                            *(uint64_u *)&local_4c[4] = v15;
                            v16 = *(uint32_u *)(v12 + (v15 << 3) + 16) & 0xfffffff;
                            *(uint32_u *)local_58 = v16 != 0xfffffff ? (uint32_t)((v4 == v16) & v7) : *(uint32_u *)local_58;
                            if (*(uint8_t *)local_58 == 0) goto continue_1421fdfd8;
                            v17 = (v11 << 4) | *(uint32_u *)&local_4c[4];
                            if (v17 == -1) goto break_b13;
                            sub_1421f9870(v1, a2, *(uint32_u *)(v3 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)((uint32_t)*(uint64_u *)&local_4c[4] & 0xf) << 3) + 20), 0);
                            goto break_b13;
                        continue_1421fdfd8:
                            v18 = local_5c;
                            v19 = (v18 - 1) & v18;
                            local_5c = v19;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    break_b13:
        sub_14534bc00(&local_54, local_4c);
        v20 = v1 & 0xfffffff;
        v21 = *(uint32_u *)local_4c & 0xfffffff;
        if ((uint8_t)(v21 != 0xfffffff ? (uint32_t)((v20 == v21) & (v20 != 0xfffffff)) : (uint32_t)(v20 == 0xfffffff)) != 0) break;
        sub_14534bc00(&local_54, &local_50);
        v22 = local_50;
        local_54 = v22;
        v1 = v22;
    } while ((~v1 & 0xfffffff) != 0);
    return;
}

void sub_1421fe090(void *a1, void *a2)
{
    *(uint64_u *)a1 = sub_145097550(0);
    *(uint64_u *)a2 = sub_144fd51b0(0);
    return;
}

void sub_1421fe0c0(void *a1, void *a2)
{
    sub_1421fe090(a1, a2); return;
}

void sub_1421fe0d0(void *a1, struct s_140d898d0_2 *a2, struct s_140d898d0_3 *a3)
{
    uint32_t v1, v2, v5, v23, v25, v27;
    bool v3, v24, v29, v33;
    struct s_1421fe0d0_32 *v4;
    uint64_t v6, v9, v11, v15, v17, v19, v20, v21, v22;
    int16_t v7, v13;
    void *v8, *v10, *v12, *v14, *v16, *v18;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_78;
    uint8_t local_70[56];

    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    *(uint64_u *)&local_70[48] = 0;
    sub_140d898d0(a1, local_70, a2, a3);
    v1 = *(uint32_u *)&g_147129258;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 0)) {
            v2 = atomic_cas32((uint64_t)&g_147129258, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1421fe0d0_32 *)sub_1455a9da0(a1);
            if (v4 == NULL) {
                v5 = (uint32_t)sub_14571db90(a1);
                v6 = v5 != -1 ? ((v5 & 0xf) << 6) + ((uint64_t)(v5 >> 4) * 1040 + *(uint64_u *)&g_147129290) + 16 : 0;
                if (v5 == -1) {
                    sub_1421fe410(a1, local_70);
                    goto L_b37;
                }
                v4 = (struct s_1421fe0d0_32 *)(v6 + 8);
            }
            v4->f0x8_16 = 0;
            v7 = *(uint16_u *)&local_70[8];
            v8 = (void *)v4->f0x0_64;
            v9 = (uint64_t)v7 * 56;
            if (v4->f0xa_16 >= v7) {
                v10 = v8;
            } else {
                v10 = (void *)sub_144d9c140(8, v9);
                v11 = 0;
                do {
                    v12 = v10 + v11;
                    if (v12 != NULL) {
                        *(v256_u *)v12 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v12 + 32) = 0x3f8000003f800000;
                        *(uint32_u *)(v12 + 40) = 0xbf800000;
                        *(uint64_u *)(v12 + 44) = 0;
                        *(uint8_t *)(v12 + 52) = 0;
                    }
                    v11 = v11 + 56;
                } while (v9 != v11);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    sub_144d9c130(v8);
                }
                v4->f0xa_16 = v7;
                v4->f0x0_64 = (uint64_t)v10;
            }
            v4->f0x8_16 = v7;
            memcpy(v10, *(uint64_u *)local_70, v9);
            v4->f0x18_16 = 0;
            v13 = *(uint16_u *)&local_70[24];
            v14 = (void *)v4->f0x10_64;
            v15 = (uint64_t)v13 * 56;
            if (v4->f0x1a_16 >= v13) {
                v16 = v14;
            } else {
                v16 = (void *)sub_144d9c140(8, v15);
                v17 = 0;
                do {
                    v18 = v16 + v17;
                    if (v18 != NULL) {
                        *(v256_u *)v18 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v18 + 32) = 0x3f8000003f800000;
                        *(uint32_u *)(v18 + 40) = 0xbf800000;
                        *(uint64_u *)(v18 + 44) = 0;
                        *(uint8_t *)(v18 + 52) = 0;
                    }
                    v17 = v17 + 56;
                } while (v15 != v17);
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    sub_144d9c130(v14);
                }
                v4->f0x1a_16 = v13;
                v4->f0x10_64 = (uint64_t)v16;
            }
            v4->f0x18_16 = v13;
            memcpy(v16, *(uint64_u *)&local_70[16], v15);
        L_b37:
            sub_140465670(&g_147129258);
            v19 = *(uint64_u *)&local_70[40];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            if (*(uint16_u *)&local_70[26] != 0) {
                v20 = *(uint64_u *)&local_70[16];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            if (*(uint16_u *)&local_70[10] != 0) {
                v21 = *(uint64_u *)local_70;
                if (v21 != 0) {
                    sub_144d9c130(v21); return;
                }
            }
            return;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&g_147129258, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_147129268;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = *(uint64_u *)&g_147129268;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = *(uint64_u *)&g_147129268;
        do {
            local_78 = v31;
            for (; v31 <= 4294967295; v31 = local_78) {
                if ((uint8_t)sub_140006180(&g_147129268, 1, &local_78) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_78 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}

void sub_1421fe410(void *a1, struct s_1421fe410_1 *a2)
{
    uint64_t v1, v4, v6, v20;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v19, v24;
    void *v5, *v11, *v14, *v21, *v22, *v23;
    uint128_t v8, v12;
    struct s_1421fe410_32 *v18;

    v1 = sub_144de8620();
    v2 = *(uint32_u *)&g_147129298;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v5 = *(ptr_u *)&g_1471292a0;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v1) goto continue_1421fe4bf;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v5 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v18 == NULL) {
                    return;
                }
                v19 = v18->f0x4_32;
                if (v19 != v18->f0x0_32) {
                    v20 = v19;
                } else {
                    sub_141de2670(v18, (v19 > 1 ? v19 >> 1 : 1) + v19);
                    v20 = v18->f0x4_32;
                }
                v21 = (void *)v18->f0x8_64;
                v18->f0x4_32 = v20 + 1;
                if (v21 == NULL) {
                    return;
                }
                v22 = v21 + ((uint64_t)(uint32_t)v20 << 6);
                v23 = v22 + 40;
                *(ptr_u *)v22 = a1;
                *(uint64_u *)(v22 + 8) = a2->f0x0_64;
                *(uint32_u *)(v22 + 16) = a2->f0x8_32;
                a2->f0x0_64 = 0;
                a2->f0x8_32 = 0;
                *(uint64_u *)(v22 + 24) = a2->f0x10_64;
                *(uint32_u *)(v22 + 32) = a2->f0x18_32;
                a2->f0x10_64 = 0;
                a2->f0x18_32 = 0;
                *(uint128_u *)v23 = 0;
                sub_140ea5ec0(v23, (void *)a2 + 32);
                *(uint64_u *)(v22 + 56) = a2->f0x30_64;
                return;
            continue_1421fe4bf:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1421fe5a0(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v12, v18, v21, v22, v25, v27, v29, v30, v32, v37, v40, v41,
        v46, v48, v49, v52, v54, v55, v56, v57, v59, v77, v78, v80, v82, v84, v86;
    bool v3, v83, v88, v92;
    struct s_1421fe5a0_32 *v4;
    void *v11, *v13, *v14, *v28, *v31, *v33, *v34, *v50, *v53, *v60, *v62, *v67, *v68;
    uint64_t v15, v16, v17, v19, v23, v24, v26, v35, v36, v38, v42, v43, v44, v45, v58, v63, v64, v81,
        v87, v89;
    struct s_1421fe5a0_34 *v20;
    struct s_1421fe5a0_33 *v39;
    uint128_t v47, v51, v65, v66, v70, v71, v72, v73, v74, v75, v76;
    float v61, v69;
    struct s_145560970_0 *v79;
    int64_t v85, v90, v91;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[12];
    uint8_t local_138[40];
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint128_t local_e8;

    sub_1400e9cb0();
    v1 = *(uint32_u *)&g_1471291b8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14712b5f0;
            *(uint32_u *)&g_1471293dc = 0;
            v5 = v4->f0xc_32;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)&g_1471291e8;
                v8 = *(uint32_u *)&g_1471293d8;
                local_148 = v7 - 1;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    local_150 = 0;
                    v9 = 0;
                    v10 = v5;
                    do {
                        v11 = (void *)v4->f0x0_64;
                        v12 = v9 & 0xffffff;
                        if (((v11 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v12 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b46;
                        v13 = v11 + v12 * v4->f0x8_32;
                        v14 = v13 + 804;
                        if (*(uint32_u *)v14 == 0) goto continue_b46;
                        v15 = local_150;
                        v16 = 112;
                        v17 = 0;
                        do {
                            if ((uint32_t)v15 == v8) break;
                            v18 = *(uint32_u *)(*(uint64_u *)(v13 + 808) + v16);
                            v19 = (uint64_t)v18 & 0x1ffff;
                            if (v19 == 0x1ffff) goto continue_b57;
                            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                            if (v20 == NULL) goto continue_b57;
                            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            if (((v21 >> 17) & 0x3ff) != v18 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) goto continue_b57;
                            v23 = v20->f0x0_64;
                            if (v23 != 0) {
                                v24 = (uint32_t)v19 * v20->f0x8_32;
                                v25 = v15 + 1;
                                v26 = (uint64_t)(uint32_t)v15 << 4;
                                *(uint32_u *)&g_1471293dc = v25;
                                local_150 = v25;
                                *(uint64_u *)(g_1471293e0 + v26) = v23 + v24;
                                *(uint32_u *)(g_1471293e8 + v26) = 0;
                                v15 = v25;
                            }
                        continue_b57:
                            v17 = v17 + 1;
                            v16 = v16 + 128;
                        } while (v17 < *(uint32_u *)v14);
                        v10 = v4->f0xc_32;
                    continue_b46:
                        v27 = v9 + 1;
                        v9 = v27;
                    } while (v9 < v10);
                } else {
                    v28 = *(ptr_u *)&g_1471291f0;
                    local_150 = 0;
                    v29 = 0;
                    v30 = v5;
                    do {
                        v31 = (void *)v4->f0x0_64;
                        v32 = v29 & 0xffffff;
                        if (((v31 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v32 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b21;
                        v33 = v31 + v32 * v4->f0x8_32;
                        v34 = v33 + 804;
                        if (*(uint32_u *)v34 == 0) goto continue_b21;
                        v35 = local_150;
                        v36 = 0;
                        do {
                            if ((uint32_t)v35 == v8) break;
                            v37 = *(uint32_u *)(*(uint64_u *)(v33 + 808) + (v36 << 7) + 112);
                            v38 = (uint64_t)v37 & 0x1ffff;
                            if (v38 == 0x1ffff) goto continue_b41;
                            v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                            if (v39 == NULL) goto continue_b41;
                            v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                            if (((v40 >> 17) & 0x3ff) != v37 >> 22 || (v41 = v39->f0x30_32, (v40 & v41) != v41)) goto continue_b41;
                            v42 = v39->f0x0_64;
                            if (v42 == 0) goto continue_b41;
                            v43 = v42 + (uint32_t)v38 * v39->f0x8_32;
                            v44 = ((v43 >> 33) ^ v43) * 0xff51afd7ed558ccd;
                            v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
                            v46 = (v45 >> 33) ^ v45;
                            v47 = (uint8_t)v46 & 0x7f;
                            v48 = v46 >> 7;
                            for (;;) {
                                v49 = v48 & local_148;
                                v50 = v28 + (uint64_t)v49 * 1168;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v52 != 0) {
                                    v53 = v50 + 16;
                                    v54 = (uint16_t)v52;
                                    do {
                                        v55 = ctz32(v54);
                                        if (*(uint64_u *)(v53 + (uint64_t)v55 * 72) != v43) goto continue_1421fe899;
                                        if ((v55 | (v49 << 4)) == -1) goto break_b39;
                                        goto continue_b41;
                                    continue_1421fe899:
                                        v56 = (v54 - 1) & v54;
                                        v54 = v56;
                                    } while (v54 != 0);
                                }
                                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                                v48 = v49 + 1;
                            }
                        break_b39:
                            v57 = v35 + 1;
                            v58 = (uint64_t)(uint32_t)v35 << 4;
                            *(uint32_u *)&g_1471293dc = v57;
                            local_150 = v57;
                            *(uint64_u *)(g_1471293e0 + v58) = v43;
                            *(uint32_u *)(g_1471293e8 + v58) = 0;
                            v35 = v57;
                        continue_b41:
                            v36 = v36 + 1;
                        } while (v36 < *(uint32_u *)v34);
                        v30 = v4->f0xc_32;
                    continue_b21:
                        v59 = v29 + 1;
                        v29 = v59;
                    } while (v29 < v30);
                }
                v6 = local_150;
                if (v6 >= 11) {
                    v60 = *(ptr_u *)&g_1499fecd8;
                    v61 = *(float_u *)&g_147129130;
                    v62 = *(ptr_u *)&g_14ab56e38;
                    v63 = v6;
                    v64 = v63 << 4;
                    v65 = *(uint128_t *)(v60 + 3040);
                    v66 = *(uint128_t *)(v60 + 3056);
                    v67 = NULL;
                    do {
                        v68 = *(ptr_u *)(g_1471293e0 + (uint64_t)v67);
                        if (v68 == v62) {
                            v69 = 100.0f;
                        } else {
                            v69 = 0.0f;
                        }
                        local_e8 = *(uint128_t *)(v68 + 112);
                        sub_144dc3790(&local_e8, local_138);
                        v70 = v_fsub32x4(*(uint128_t *)local_138, v65);
                        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = rsqrtps(v73);
                        v75 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70), v66), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        *(float_u *)(g_1471293e8 + (uint64_t)v67) = f32_fma(v61 - as_f32((uint32_t)v73), f32_fma(0.25f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), 0.75f), v69);
                        v67 = v67 + 16;
                    } while (v64 != (uint64_t)v67);
                    sub_1421feca0(g_1471293e0, g_1471293e0 + v64, v63);
                    v6 = *(uint32_u *)&g_1471293dc;
                }
            }
            v77 = v6 < 10 ? v6 : 10;
            *(uint128_t *)local_138 = 0;
            *(uint64_u *)&local_138[32] = 0;
            *(uint64_u *)&local_138[16] = 1;
            *(uint32_u *)&local_138[8] = 4;
            *(uint32_u *)&local_138[24] = 0;
            if (v6 != 0) {
                v78 = 0;
                do {
                    v79 = *(ptr_u *)&g_14a210cb0;
                    *(uint32_u *)local_144 = v77;
                    *(uint32_u *)&local_144[4] = v78;
                    *(uint32_u *)&local_144[8] = v77;
                    *(ptr_u *)local_108 = local_144;
                    *(ptr_u *)&local_108[8] = (void *)sub_1421ff4f0;
                    *(ptr_u *)&local_108[16] = (void *)sub_140ac0700;
                    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                    sub_1400548c0(v79, local_10c, local_108, local_138);
                    v80 = v78 + 1;
                    v78 = v80;
                } while (v77 != v78);
            }
            sub_140323580(&g_1471291b8);
            sub_1400e9dd0();
            return;
        }
        v81 = v1;
        v82 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 256);
        v83 = v1 == v82;
        if (v1 != v82) {
            v1 = v83 ? v81 : (uint64_t)v82;
            continue;
        }
        v84 = ((uint32_t)*(uint64_u *)&g_1471291c0 >> 7) & 0xffffff;
        v85 = *(uint64_u *)&g_1471291c0;
        v86 = v84;
        while (v86 != 0) {
            if (__builtin_expect(!!(v85 < 4294967296), 0)) {
                pause();
                v85 = *(uint64_u *)&g_1471291c0;
            } else {
                v87 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                v88 = (uint64_t)v85 == v87;
                v89 = v88 ? (uint64_t)v85 : v87;
                if ((uint64_t)v85 == v89) {
                    v1 = v81;
                    goto continue_b1;
                }
                v85 = v89;
            }
            v86 = v86 - 1;
        }
        v90 = *(uint64_u *)&g_1471291c0;
        do {
            *(uint64_u *)local_138 = v90;
            for (; v90 <= 4294967295; v90 = *(uint64_u *)local_138) {
                if ((uint8_t)sub_140006180(&g_1471291c0, 1, local_138) != 0) {
                    v1 = v81;
                    goto continue_b1;
                }
            }
            v91 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
            v92 = v90 == v91;
            v90 = v92 ? v90 : v91;
        } while (*(uint64_u *)local_138 != (uint64_t)v90);
        v1 = v81;
    }
}

void sub_1421feca0(struct s_1421feca0_0 *a1, struct s_1421feca0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v11, v15, v16, v21, v29, v31, v44, v45, v50, v51, v58, v94;
    struct s_1421feca0_1 *v2, *v20, *v36, *v41, *v76, *v80, *v83, *v87;
    int64_t v3, v5, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    void *v9, *v18, *v19, *v33, *v34, *v35, *v46, *v47, *v55, *v56, *v61, *v62, *v63, *v65;
    float v10, v22, v38, v39, v48, v54, v64, v69, v70, v77, v78, v81, v82, v93;
    uint32_t v12, v23, v95;
    uint128_t v40, v42, v43, v49, v52, v53, v57, v59, v60, v66, v67, v68, v71, v72, v73, v79, v84, v85,
        v86, v88, v89, v90;
    struct s_1421feca0_0 *v74, *v75, *v91, *v92, *v96, *v97;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(float_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(v9 + 12);
                    if (v3 > v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + (v16 << 4) + 8) > *(float_u *)((void *)a1 + (v13 << 4) + 8))) {
                                v13 = v16;
                            }
                            *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v13 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v17 = (v13 - 1) >> 1;
                            v18 = (void *)a1 + (v17 << 4);
                            if (!(*(float_u *)(v18 + 8) > v10)) break;
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                break;
                            }
                            v13 = v17;
                        }
                    }
                    v19 = (void *)a1 + (v13 << 4);
                    *(uint64_u *)v19 = v11;
                    *(float_u *)(v19 + 8) = v10;
                    *(uint32_u *)(v19 + 12) = v12;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = (void *)a2 - 16;
                    v21 = *(uint64_u *)v20;
                    v22 = *(float_u *)((void *)a2 - 8);
                    v23 = *(uint32_u *)((void *)a2 - 4);
                    *(uint128_u *)v20 = *(uint128_u *)a1;
                    v24 = (uint64_t)v20 - (uint64_t)a1;
                    v25 = (v24 >> 4) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v30 = v29 + 2;
                            v27 = v29 + 1;
                            if (!(*(float_u *)((void *)a1 + (v30 << 4) + 8) > *(float_u *)((void *)a1 + (v27 << 4) + 8))) {
                                v27 = v30;
                            }
                            *(uint128_u *)((void *)a1 + (v28 << 4)) = *(uint128_u *)((void *)a1 + (v27 << 4));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                        *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b106;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = (void *)a1 + (v32 << 4);
                        if (!(*(float_u *)(v33 + 8) > v22)) break;
                        *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)v33;
                        if (__builtin_expect(!!(v31 <= 1), 1)) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b106:
                    v34 = (void *)a1 + (v27 << 4);
                    *(uint64_u *)v34 = v21;
                    *(float_u *)(v34 + 8) = v22;
                    *(uint32_u *)(v34 + 12) = v23;
                    if (v24 <= 16) {
                        return;
                    }
                    a2 = v20;
                }
            }
            v35 = (void *)a2 - 16;
            v36 = (void *)a1 + (v3 << 4);
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = v36->f0x8_f32;
                if (!(v38 > a1->f0x8_f32)) {
                    v39 = v38;
                } else {
                    v40 = *(uint128_u *)v36;
                    local_68 = v40;
                    *(uint128_u *)a1 = v40;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    v39 = v36->f0x8_f32;
                }
                if (!(*(float_u *)((void *)a2 - 8) > v39)) {
                    v41 = v36;
                } else {
                    v42 = *(uint128_u *)v35;
                    local_68 = v42;
                    *(uint128_u *)v36 = v42;
                    *(uint128_u *)v35 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > a1->f0x8_f32)) {
                        v41 = v36;
                    } else {
                        v43 = *(uint128_u *)v36;
                        local_68 = v43;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                        v41 = v36;
                    }
                }
            } else {
                v44 = (uint64_t)(v37 + 1) >> 3;
                v45 = v44 << 4;
                v46 = (void *)a1 + v45;
                v47 = v46 + 8;
                v48 = *(float_u *)v47;
                if (v48 > a1->f0x8_f32) {
                    v49 = *(uint128_u *)v46;
                    local_68 = v49;
                    *(uint128_u *)a1 = v49;
                    *(uint128_u *)v46 = *(uint128_u *)a1;
                    v48 = *(float_u *)v47;
                }
                v50 = v44 << 5;
                v51 = v50 + (uint64_t)a1;
                if (*(float_u *)(v51 + 8) > v48) {
                    v52 = *(uint128_u *)v51;
                    local_68 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v52;
                    if (*(float_u *)v47 > a1->f0x8_f32) {
                        v53 = *(uint128_u *)v46;
                        local_68 = v53;
                        *(uint128_u *)v46 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v53;
                    }
                }
                v54 = v36->f0x8_f32;
                v55 = (void *)v36 - v45;
                v56 = v55 + 8;
                if (v54 > *(float_u *)v56) {
                    v57 = *(uint128_u *)v36;
                    local_68 = v57;
                    *(uint128_u *)v55 = v57;
                    *(uint128_u *)v36 = *(uint128_u *)v55;
                    v54 = v36->f0x8_f32;
                }
                v58 = v45 + (uint64_t)v36;
                if (*(float_u *)(v58 + 8) > v54) {
                    v59 = *(uint128_u *)v58;
                    local_68 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = v59;
                    if (v36->f0x8_f32 > *(float_u *)v56) {
                        v60 = *(uint128_u *)v36;
                        local_68 = v60;
                        *(uint128_u *)v36 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = v60;
                    }
                }
                v62 = v35 + (-v44 << 4);
                v61 = v35 - v50;
                v63 = v62 + 8;
                v64 = *(float_u *)v63;
                v65 = v61 + 8;
                if (v64 > *(float_u *)v65) {
                    v66 = *(uint128_u *)v62;
                    local_68 = v66;
                    *(uint128_u *)v61 = v66;
                    *(uint128_u *)v62 = *(uint128_u *)v61;
                    v64 = *(float_u *)v63;
                }
                if (*(float_u *)((void *)a2 - 8) > v64) {
                    v67 = *(uint128_u *)v35;
                    local_68 = v67;
                    *(uint128_u *)v62 = v67;
                    *(uint128_u *)v35 = *(uint128_u *)v62;
                    if (*(float_u *)v63 > *(float_u *)v65) {
                        v68 = *(uint128_u *)v62;
                        local_68 = v68;
                        *(uint128_u *)v62 = *(uint128_u *)v61;
                        *(uint128_u *)v61 = v68;
                    }
                }
                v69 = v36->f0x8_f32;
                if (!(v69 > *(float_u *)v47)) {
                    v70 = v69;
                } else {
                    v71 = *(uint128_u *)v36;
                    local_68 = v71;
                    *(uint128_u *)v46 = v71;
                    *(uint128_u *)v36 = *(uint128_u *)v46;
                    v70 = v36->f0x8_f32;
                }
                if (!(*(float_u *)v63 > v70)) {
                    v41 = v36;
                } else {
                    v72 = *(uint128_u *)v62;
                    local_68 = v72;
                    *(uint128_u *)v36 = v72;
                    *(uint128_u *)v62 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > *(float_u *)v47)) {
                        v41 = v36;
                    } else {
                        v73 = *(uint128_u *)v36;
                        local_68 = v73;
                        *(uint128_u *)v36 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = v73;
                        v41 = v36;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v41 - 8), v41->f0x8_f32)) break;
                v41 = (void *)v41 - 16;
            }
            v74 = (void *)v36 + 16;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x8_f32, v41->f0x8_f32)) break;
                v74 = (void *)v74 + 16;
            }
            v75 = v74;
            v76 = v41;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v41->f0x8_f32;
                    v78 = v74->f0x8_f32;
                    if (!(v77 > v78)) {
                        if (v78 > v77) goto L_b42;
                        if (v74 != v75) {
                            v79 = *(uint128_u *)v75;
                            local_68 = v79;
                            *(uint128_u *)v74 = v79;
                            *(uint128_u *)v75 = *(uint128_u *)v74;
                        }
                        v75 = (void *)v75 + 16;
                    }
                    v74 = (void *)v74 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v41->f0x8_f32;
                        v80 = (void *)v76 - 16;
                        v82 = *(float_u *)((void *)v76 - 8);
                        if (!(v82 > v81)) {
                            if (v81 > v82) {
                                v80 = v76;
                                goto L_b52;
                            }
                            v83 = (void *)v41 - 16;
                            if (v76 == v41) {
                                v41 = v83;
                            } else {
                                v84 = *(uint128_u *)v83;
                                local_68 = v84;
                                *(uint128_u *)v80 = v84;
                                *(uint128_u *)v83 = *(uint128_u *)v80;
                                v41 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v85;
                    }
                    v86 = *(uint128_u *)v41;
                    local_68 = v86;
                    *(uint128_u *)v41 = *(uint128_u *)v74;
                    *(uint128_u *)v74 = v86;
                    v74 = (void *)v74 + 16;
                    v41 = (void *)v41 + 16;
                    v75 = (void *)v75 + 16;
                    v76 = v80;
                } else {
                    v76 = (void *)v80 - 16;
                    if ((void *)v74 == a2) {
                        v87 = (void *)v41 - 16;
                        if (v80 != v41) {
                            v88 = *(uint128_u *)v76;
                            *(uint128_u *)v87 = v88;
                            *(uint128_u *)v76 = *(uint128_u *)v87;
                        }
                        v89 = *(uint128_u *)v87;
                        local_68 = v89;
                        v75 = (void *)v75 - 16;
                        *(uint128_u *)v87 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v89;
                        v41 = v87;
                    } else {
                        v90 = *(uint128_u *)v74;
                        local_68 = v90;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v74 = *(uint128_u *)v76;
                        v74 = (void *)v74 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)), 0)) {
                sub_1421feca0(v75, a2, a3);
                v2 = v41;
                a2 = v41;
                v75 = a1;
            } else {
                sub_1421feca0(a1, v41, a3);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v91 = a1;
    v92 = (void *)a1 + 16;
    for (;;) {
        v93 = v91->f0x18_f32;
        v94 = v91->f0x10_64;
        v95 = v91->f0x1c_32;
        if (!(v93 > a1->f0x8_f32)) {
            if (!(v93 > *(float_u *)((void *)v92 - 8))) {
                v96 = v92;
            } else {
                v97 = v92;
                for (;;) {
                    v96 = (void *)v97 - 16;
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    if (v93 > *(float_u *)((void *)v97 - 24)) {
                        v97 = v96;
                    } else {
                        break;
                    }
                }
            }
            v96->f0x0_64 = v94;
        } else {
            sub_140301860(a1, v92, (void *)v91 + 32);
            a1->f0x0_64 = v94;
            v96 = a1;
        }
        v96->f0x8_f32 = v93;
        v96->f0xc_32 = v95;
        if ((void *)&v92->f0x10_64 != a2) {
            v91 = v92;
            v92 = (void *)v92 + 16;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1421ff4f0(struct s_1421ff4f0_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v22, v23, v26, v28, v30, v37;
    struct s_1421ff4f0_33 *v10;
    uint8_t v11, v12, v17, v18;
    struct s_1421ff4f0_34 *v13;
    struct s_1421ff4f0_35 *v14;
    struct s_1421fbdf0_0 *v15;
    struct s_1421ff4f0_36 *v16;
    struct s_1421ff4f0_37 *v19;
    struct s_1421ff4f0_38 *v20;
    struct s_1421ff4f0_39 *v21;
    bool v24, v27, v32, v36;
    uint64_t v25;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_48;

    sub_1400e9cb0();
    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = v1 / v3;
    v5 = v1 % v3;
    v6 = (v5 < v2 ? v5 : v2) + v4 * v2;
    v7 = (v5 > v2) + (uint32_t)v4 + v6;
    if (v6 >= v7) {
        return sub_1400e9dd0();
    }
    v8 = v6;
    v9 = v7;
    do {
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v10->f0x8_8;
        if (v11 != 0) {
            v12 = v11;
        } else {
            sub_1455db994();
            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v13->f0x8_8;
        }
        v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v14->f0x190_16 = 0;
        v14->f0x1a0_16 = 0;
        v14->f0x1b8_64 = 0;
        v14->f0x1b0_16 = 0;
        v15 = *(ptr_u *)(g_1471293e0 + ((uint64_t)v8 << 4));
        if (v12 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_1421fbdf0(v15) == 0) goto continue_b37;
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v17 = v16->f0x8_8;
        if (v17 != 0) {
            v18 = v17;
        } else {
            sub_1455db994();
            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v19->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 400) == 0) {
            if (v18 == 0) {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v20->f0x8_8;
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 416) == 0) {
                if (v18 == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 432) == 0) goto continue_b37;
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v21->f0x8_8;
            }
        }
        if (v18 == 0) {
            sub_1455db994();
        }
        v22 = *(uint32_u *)&g_1471291d0;
        for (;;) {
            if ((v22 & 0x1ff0000) == 0) {
                v23 = atomic_cas32((uint64_t)&g_1471291d0, v22, v22 + 1);
                v24 = v22 == v23;
                if (v22 == v23) break;
                v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
            } else {
                v25 = v22;
                v26 = atomic_cas32((uint64_t)&g_1471291d0, v22, v22 + 256);
                v27 = v22 == v26;
                if (__builtin_expect(!!(v22 != v26), 1)) {
                    v22 = v27 ? v25 : (uint64_t)v26;
                    continue;
                }
                v28 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
                if (v28 != 0) {
                    v29 = *(uint64_u *)&g_1471291d8;
                    v30 = v28;
                    for (;;) {
                        if (v29 < 4294967296) {
                            pause();
                            v29 = *(uint64_u *)&g_1471291d8;
                        } else {
                            v31 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                            v32 = v29 == v31;
                            v33 = v32 ? v29 : v31;
                            if (v29 == v33) goto L_b36;
                            v29 = v33;
                        }
                        if (v30 == 1) break;
                        v30 = v30 - 1;
                    }
                }
                v34 = *(uint64_u *)&g_1471291d8;
                do {
                    local_48 = v34;
                    for (; v34 <= 4294967295; v34 = local_48) {
                        if ((uint8_t)sub_140006180(&g_1471291d8, 1, &local_48) != 0) goto L_b36;
                    }
                    v35 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v36 = v34 == v35;
                    v34 = v36 ? v34 : v35;
                } while (local_48 != (uint64_t)v34);
            L_b36:
                v22 = v25;
            }
        }
        sub_145559d90(v15, *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 392);
        sub_140323580(&g_1471291d0);
        v9 = v9;
    continue_b37:
        v37 = v8 + 1;
        v8 = v37;
    } while (v8 != v9);
    return sub_1400e9dd0();
}

void sub_1421ff7d0(void)
{
    uint32_t v1, v3, v6, v8, v9, v10, v12, v15, v19, v22, v23, v27, v32, v35, v36, v42, v44, v45, v48,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v66, v68;
    uint64_t v2, v7, v16, v17, v18, v26, v29, v30, v31, v39, v40, v41;
    bool v4, v65, v70, v74;
    struct s_1421ff7d0_32 *v5;
    void *v11, *v13, *v14, *v24, *v25, *v28, *v37, *v38, *v46, *v49;
    int64_t v20, v33, v67, v69, v71, v72, v73;
    struct s_1421ff7d0_34 *v21;
    struct s_1421ff7d0_33 *v34;
    uint128_t v43, v47;
    struct s_145560970_0 *v62;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint8_t local_98[48];
    uint8_t local_64[4];
    uint8_t local_60[32];

    sub_1400e9cb0();
    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&g_14712b5f0;
            *(uint32_u *)&g_14712b3e4 = 0;
            v6 = v5->f0xc_32;
            local_a8 = v6;
            if (v6 != 0) {
                v7 = v5->f0x28_64;
                v9 = *(uint32_u *)&g_14712b3e0;
                v8 = v5->f0x30_32;
                local_b8 = 0;
                local_c0 = (uint64_t)v5;
                *(uint64_u *)&local_98[40] = v7;
                local_ac = v8;
                v10 = 0;
                do {
                    v11 = (void *)v5->f0x0_64;
                    v12 = v10 & 0xffffff;
                    if (((v11 == NULL) | ((~*(uint32_u *)(*(uint64_u *)&local_98[40] + ((uint64_t)v12 << 2)) & local_ac) != 0)) != 0) goto continue_b20;
                    v13 = v11 + v12 * v5->f0x8_32;
                    v14 = v13 + 948;
                    if (*(uint32_u *)v14 == 0) goto continue_b20;
                    v15 = *(uint32_u *)&g_1471292d8;
                    local_b0 = v15 - 1;
                    if (__builtin_expect(!!(v15 == 0), 0)) {
                        v16 = local_b8;
                        v17 = 112;
                        v18 = 0;
                        for (;;) {
                            if ((uint32_t)v16 == v9) break;
                            v19 = *(uint32_u *)(*(uint64_u *)(v13 + 952) + v17);
                            v20 = (uint64_t)v19 & 0x1ffff;
                            if (v20 == 131071) goto continue_b57;
                            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                            if (v21 == NULL) goto continue_b57;
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                            if (((v22 >> 17) & 0x3ff) != v19 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) goto continue_b57;
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) goto continue_b57;
                            v25 = v24 + (uint32_t)v20 * v21->f0x8_32;
                            if (*(uint8_t *)(v25 + 48) != 9) goto continue_b57;
                            v26 = *(uint64_u *)(v25 + 232);
                            if (v26 != 0) {
                                v27 = v16 + 1;
                                *(uint32_u *)&g_14712b3e4 = v27;
                                *(uint64_u *)(g_14712b3e8 + ((uint64_t)(uint32_t)v16 << 3)) = v26;
                                local_b8 = v27;
                                v16 = v27;
                            }
                        continue_b57:
                            v5 = (struct s_1421ff7d0_32 *)local_c0;
                            v18 = v18 + 1;
                            if (v18 >= *(uint32_u *)v14) goto continue_b20;
                            v17 = v17 + 128;
                        }
                        v5 = (struct s_1421ff7d0_32 *)local_c0;
                    } else {
                        v28 = *(ptr_u *)&g_1471292e0;
                        v29 = local_b8;
                        v30 = 0;
                        for (;;) {
                            if ((uint32_t)v29 == v9) break;
                            v31 = *(uint64_u *)(v13 + 952) + (v30 << 7);
                            v32 = *(uint32_u *)(v31 + 112);
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (v33 == 131071) goto continue_b45;
                            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                            if (v34 != NULL) {
                                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                                if (((v35 >> 17) & 0x3ff) != v32 >> 22) {
                                    v5 = (struct s_1421ff7d0_32 *)local_c0;
                                    goto continue_b45;
                                }
                                v36 = v34->f0x30_32;
                                v5 = (struct s_1421ff7d0_32 *)local_c0;
                                if ((v35 & v36) != v36) goto continue_b45;
                                v37 = (void *)v34->f0x0_64;
                                if (v37 == NULL) goto continue_b45;
                                v38 = v37 + (uint32_t)v33 * v34->f0x8_32;
                                if (*(uint8_t *)(v38 + 48) != 9) goto continue_b45;
                                v39 = *(uint64_u *)(v38 + 232);
                                if (v39 == 0) goto continue_b45;
                                v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                                v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                                v42 = (v41 >> 33) ^ v41;
                                v43 = (uint8_t)v42 & 0x7f;
                                v44 = v42 >> 7;
                                for (;;) {
                                    v45 = v44 & local_b0;
                                    v46 = v28 + (uint64_t)v45 * 2448;
                                    v47 = *(uint128_t *)v46;
                                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v48 != 0) {
                                        v49 = v46 + 16;
                                        v50 = (uint16_t)v48;
                                        do {
                                            v51 = ctz32(v50);
                                            if (*(uint64_u *)(v49 + (uint64_t)v51 * 152) != v39) goto continue_1421ffab4;
                                            v52 = (v45 << 4) | v51;
                                            if (v52 == -1) goto break_b42;
                                            *(uint8_t *)(v31 + 126) = *(uint8_t *)((uint64_t)(v51 & 0xf) * 152 + ((uint64_t)(v52 >> 4) * 2448 + *(uint64_u *)&g_1471292e0) + 160) != 0;
                                            v5 = (struct s_1421ff7d0_32 *)local_c0;
                                            goto L_b44;
                                        continue_1421ffab4:
                                            v53 = (v50 - 1) & v50;
                                            v50 = v53;
                                        } while (v50 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                                    v44 = v45 + 1;
                                }
                            break_b42:
                                v54 = v29 + 1;
                                *(uint32_u *)&g_14712b3e4 = v54;
                                *(uint64_u *)(g_14712b3e8 + ((uint64_t)(uint32_t)v29 << 3)) = v39;
                                local_b8 = v54;
                                v29 = v54;
                                v5 = (struct s_1421ff7d0_32 *)local_c0;
                            }
                        L_b44:
                        continue_b45:
                            v30 = v30 + 1;
                            if (v30 >= *(uint32_u *)v14) break;
                        }
                    }
                continue_b20:
                    v55 = v10 + 1;
                    v10 = v55;
                } while (v10 < local_a8);
                v56 = local_b8;
                if (v56 != 0) {
                    *(uint128_t *)local_98 = 0;
                    *(uint64_u *)&local_98[32] = 0;
                    *(uint64_u *)&local_98[16] = 1;
                    *(uint32_u *)&local_98[8] = 4;
                    *(uint32_u *)&local_98[24] = 1;
                    v57 = v56 / 5;
                    v58 = v57 > 8 ? v57 : 8;
                    v59 = v56 / v58;
                    v60 = v59 + (v58 * v59 < v56);
                    v61 = 0;
                    while (v60 != v61) {
                        v62 = *(ptr_u *)&g_14a210cb0;
                        *(uint32_u *)local_a4 = v60;
                        *(uint32_u *)&local_a4[4] = v61;
                        *(uint32_u *)&local_a4[8] = v56;
                        *(ptr_u *)local_60 = local_a4;
                        *(ptr_u *)&local_60[16] = (void *)sub_140ac0700;
                        *(ptr_u *)&local_60[8] = (void *)sub_1421ffd50;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_1400548c0(v62, local_64, local_60, local_98);
                        v63 = v61 + 1;
                        v61 = v63;
                        v56 = local_b8;
                    }
                }
            }
            sub_140323580(&g_1471292a8);
            sub_1400e9dd0();
            return;
        }
        v64 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 256);
        v65 = v1 == v64;
        if (v1 != v64) {
            v1 = v65 ? v2 : (uint64_t)v64;
            continue;
        }
        v66 = ((uint32_t)*(uint64_u *)&g_1471292b0 >> 7) & 0xffffff;
        v67 = *(uint64_u *)&g_1471292b0;
        v68 = v66;
        while (v68 != 0) {
            if (__builtin_expect(!!(v67 < 4294967296), 0)) {
                pause();
                v67 = *(uint64_u *)&g_1471292b0;
            } else {
                v69 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                v70 = v67 == v69;
                v71 = v70 ? v67 : v69;
                if (v67 == v71) {
                    v1 = v2;
                    goto continue_b1;
                }
                v67 = v71;
            }
            v68 = v68 - 1;
        }
        v72 = *(uint64_u *)&g_1471292b0;
        do {
            *(uint64_u *)local_98 = v72;
            for (; v72 <= 4294967295; v72 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_1471292b0, 1, local_98) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v73 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
            v74 = v72 == v73;
            v72 = v74 ? v72 : v73;
        } while (*(uint64_u *)local_98 != (uint64_t)v72);
        v1 = v2;
    }
}

void sub_1421ffd50(struct s_1421ffd50_0 *a1)
{
    int32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v11, v12, v15, v17, v19, v27, v28, v31, v34, v35, v38, v40, v41, v42, v44, v47, v49,
        v52, v53;
    struct s_141f66780_0 *v10;
    bool v13, v16, v21, v25;
    uint64_t v14, v26, v29, v30, v45, v48, v50;
    int64_t v18, v20, v22, v23, v24;
    void *v32, *v36, *v39, *v46, *v51;
    uint128_t v33, v37;
    struct s_1421ffd50_32 *v43;
    uint8_t local_f0[24];
    uint8_t local_d8[138];

    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = v1 / v3;
    v5 = v1 % v3;
    v6 = (v5 < v2 ? v5 : v2) + v4 * v2;
    v7 = (v5 > v2) + (uint32_t)v4 + v6;
    if (v6 >= v7) {
        return;
    }
    *(uint32_u *)&local_f0[12] = v7;
    v8 = v6;
    v9 = v7;
    do {
        v10 = *(ptr_u *)(g_14712b3e8 + ((uint64_t)v8 << 3));
        *(v256_u *)&local_d8[105] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_d8[137] = 9;
        if ((uint8_t)sub_141f66780(v10, local_d8) == 0) goto continue_b34;
        v11 = *(uint32_u *)&g_1471292c0;
        for (;;) {
            if ((v11 & 0x1ff0000) == 0) {
                v12 = atomic_cas32((uint64_t)&g_1471292c0, v11, v11 + 1);
                v13 = v11 == v12;
                if (v11 == v12) break;
                v11 = v13 ? (uint64_t)v11 : (uint64_t)v12;
            } else {
                v14 = v11;
                v15 = atomic_cas32((uint64_t)&g_1471292c0, v11, v11 + 256);
                v16 = v11 == v15;
                if (__builtin_expect(!!(v11 != v15), 1)) {
                    v11 = v16 ? v14 : (uint64_t)v15;
                    continue;
                }
                v17 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
                if (v17 != 0) {
                    v18 = *(uint64_u *)&g_1471292c8;
                    v19 = v17;
                    for (;;) {
                        if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                            pause();
                            v18 = *(uint64_u *)&g_1471292c8;
                        } else {
                            v20 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                            v21 = v18 == v20;
                            v22 = v21 ? v18 : v20;
                            if (v18 == v22) goto L_b20;
                            v18 = v22;
                        }
                        if (v19 == 1) break;
                        v19 = v19 - 1;
                    }
                }
                v23 = *(uint64_u *)&g_1471292c8;
                do {
                    *(uint64_u *)local_f0 = v23;
                    for (; v23 <= 4294967295; v23 = *(uint64_u *)local_f0) {
                        if ((uint8_t)sub_140006180(&g_1471292c8, 1, local_f0) != 0) goto L_b20;
                    }
                    v24 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v25 = v23 == v24;
                    v23 = v25 ? v23 : v24;
                } while (*(uint64_u *)local_f0 != (uint64_t)v23);
            L_b20:
                v11 = v14;
            }
        }
        v26 = sub_144de8620();
        v27 = *(uint32_u *)&g_1471292e8;
        if (v27 != 0) {
            v28 = v27 - 1;
            v29 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
            v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
            v31 = (v30 >> 33) ^ v30;
            v32 = *(ptr_u *)&g_1471292f0;
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v31 >> 7;
            for (;;) {
                v35 = v34 & v28;
                v36 = v32 + (uint64_t)v35 * 272;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = v36 + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint64_u *)(v39 + (v41 << 4)) != v26) goto continue_1421fff77;
                        v42 = (v35 << 4) | v41;
                        if (v42 == -1) goto break_b33;
                        v43 = *(ptr_u *)(v32 + (uint64_t)(v42 >> 4) * 272 + ((v41 & 0xf) << 4) + 24);
                        if (v43 == NULL) goto break_b33;
                        v44 = v43->f0x4_32;
                        if (__builtin_expect(!!(v44 == v43->f0x0_32), 0)) {
                            v45 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                            *(uint64_u *)&local_f0[16] = v45;
                            v46 = (void *)sub_144d9c140(8, v45 * 152);
                            v47 = v43->f0x4_32;
                            if (v47 != 0) {
                                memcpy(v46, v43->f0x8_64, (uint64_t)v47 * 152);
                            }
                            v48 = v43->f0x8_64;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            v49 = *(uint64_u *)&local_f0[16];
                            v43->f0x8_64 = (uint64_t)v46;
                            v43->f0x0_32 = v49;
                            v50 = v43->f0x4_32;
                        } else {
                            v50 = v44;
                            v46 = (void *)v43->f0x8_64;
                        }
                        v43->f0x4_32 = v50 + 1;
                        v51 = v46 + (uint64_t)(uint32_t)v50 * 152;
                        *(ptr_u *)v51 = v10;
                        memcpy(v51 + 8, local_d8, 144);
                        goto break_b33;
                    continue_1421fff77:
                        v52 = (v40 - 1) & v40;
                        v40 = v52;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
        }
    break_b33:
        sub_140323580(&g_1471292c0);
        v9 = *(uint32_u *)&local_f0[12];
    continue_b34:
        v53 = v8 + 1;
        v8 = v53;
    } while (v8 != v9);
    return;
}

void sub_1422000a0(struct s_1422000a0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 513) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_142200120(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v4, *v11, *v14;
    bool v5;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_1471288c0;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = a1 & 0xfffffff;
        v4 = *(ptr_u *)&g_1471288c8;
        v5 = v3 != 0xfffffff;
        v6 = v5 ? v3 : 0xffffffff;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v4 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v14 + (v16 << 4)) & 0xfffffff;
                    if ((uint8_t)(v17 != 0xfffffff ? (uint32_t)((v3 == v17) & v5) : (uint32_t)(v3 == 0xfffffff)) != 0) {
                        return v16 | (v10 << 4);
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0), 0)) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    return v2;
}

void sub_142200200(uint32_t a1)
{
    void *v1, *v8, *v12;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v14, v15, v20, v21;
    uint64_t v7, v13, v16, v17, v18, v22;
    uint128_t v9, v19;

    v1 = *(ptr_u *)&g_1471288c8;
    v2 = *(uint32_u *)&g_1471288c0;
    v3 = a1 >> 4;
    v4 = v2 - 1;
    v5 = v3;
    v6 = a1 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = v1 + v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v5), 1)) {
            if (v11 == 0) break;
            v12 = v8 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12 & 0xfffffff, v15 = (v14 == 0xfffffff ? 0x1ffffff : v14 >> 7) & v4, (v5 < v15 ? v2 : 0) + (v5 - v15) > v3 - v15 + (v3 < v15 ? v2 : 0))) {
                v13 = v13 + 1;
                if (v11 == v13) {
                    v16 = v11;
                    goto L_b12;
                }
                v12 = v12 + 16;
            }
            v18 = (uint64_t)v5 * 272 + (uint64_t)v1;
            v17 = v6;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(v8 + v13);
            *(uint128_u *)((v17 << 4) + v18 + 16) = *(uint128_u *)v12;
            v19 = *(uint128_t *)v8;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v11;
            v13 = v6;
        }
        v21 = v16 - 1;
        if (__builtin_expect(!!(v21 != (uint32_t)v13), 0)) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v8 + v22) = *(uint8_t *)(v8 + v21);
            *(uint128_u *)(v8 + (v22 << 4) + 16) = *(uint128_u *)(v8 + ((uint64_t)v21 << 4) + 16);
            v5 = v7;
            v6 = v21;
        } else {
            v5 = v7;
            v6 = v13;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(v1 + (uint64_t)v5 * 272 + v6) = 128;
    *(uint32_u *)&g_1471288c4 = *(uint32_u *)&g_1471288c4 - 1;
    return;
}

void sub_142200390(void *a1, struct s_142200390_1 *a2)
{
    void *v1;

    if (a2->f0xc20_32 != 0) {
        v1 = *(ptr_u *)a1;
        *(uint64_u *)v1 = *(uint64_u *)v1 + 1;
    }
    return;
}

void sub_1422003a0(uint64_t a1, uint32_t a2)
{
    struct s_1422003a0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1422003a0_32 *)sub_141ab1580(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 > 4) {
        return;
    }
    v2 = a2;
    switch (v2) {
    case 0:
        v1->f0x44_16 = 1;
        v1->f0x40_16 = 257;
        break;
    case 1:
        v1->f0x44_16 = 256;
        v1->f0x40_16 = 257;
        break;
    case 2:
        v1->f0x40_16 = 256;
        v1->f0x44_16 = 257;
        break;
    case 3:
        v1->f0x44_16 = 257;
        v1->f0x40_16 = 0;
        v1->f0x46_8 = 0;
        v1->f0x38_16 = 500;
        v1->f0x4d_8 = 0;
        v3 = ((*(uint8_t *)&g_147128847 ^ 1) << 1) + 1;
        v1->f0x4c_8 = v3;
        return;
    case 4:
        v1->f0x44_16 = 257;
        v1->f0x40_16 = 257;
        v1->f0x46_8 = 0;
        v1->f0x38_16 = 0xffff;
        v1->f0x4d_8 = 2;
        v3 = 3;
        v1->f0x4c_8 = v3;
        return;
    default:
        __unreachable();
    }
    v1->f0x46_8 = 0;
    v1->f0x38_16 = 0xffff;
    v1->f0x4d_8 = 2;
    v3 = *(uint8_t *)&g_1492d7938 ^ 3;
    v1->f0x4c_8 = v3;
    return;
}

void sub_142200460(uint64_t a1)
{
    struct s_142200460_32 *v1;

    v1 = (struct s_142200460_32 *)sub_141ab1580(a1);
    if (v1 != NULL && v1->f0x41_8 == 1) {
        v1->f0xc10_64 = 0xffffffffffffffff;
        v1->f0xc24_32 = 0;
    }
    return;
}

void sub_142200490(void)
{
    if (*(uint64_u *)&g_14a94d9f8 != 0) {
        sub_144f862f0();
    }
    sub_1421beb60(); return;
}

void sub_1422004b0(void)
{
    uint32_t v1, v5, v6;
    uint128_t v2, v3, v4, v7;
    uint8_t local_288[96];
    uint8_t local_220[524];

    if (*(uint8_t *)&g_1471290c0 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab5d010;
    if (v1 >= *(uint32_u *)&g_1471293d0) {
        v2 = *(uint128_t *)&g_1471290d0;
        v3 = *(uint32_u *)&g_1471290dc;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint32_u *)&g_1471290e4;
        v6 = *(uint32_u *)&g_1471290e0;
        *(uint64_u *)local_220 = 64;
        *(uint32_u *)&local_220[520] = 0;
        v7 = *(uint128_t *)&g_1471290d0;
        *(uint128_t *)local_288 = v_fsub32x4(v2, v4);
        *(uint128_t *)&local_288[16] = v_fadd32x4(v4, v2);
        *(uint128_t *)&local_288[32] = v7;
        *(uint64_u *)&local_288[80] = 0;
        *(uint64_u *)&local_288[88] = 0x100000000;
        sub_140637630(local_288, sub_1422005b0, local_220, v6, &g_14aad4060, v5, 3, 8, 2);
        if (*(uint32_u *)&local_220[4] != 0) {
            sub_1422005e0(local_220);
        }
        *(uint32_u *)&g_1471293d0 = v1 + 100;
    }
    return;
}

int8_t sub_1422005b0(uint64_t a1, struct s_1422005b0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x4_32;
    v2 = v1 + 1;
    a2->f0x4_32 = v2;
    *(uint64_u *)((void *)a2 + ((uint64_t)v1 << 3) + 8) = a1;
    a2->f0x208_32 = a2->f0x208_32 + 1;
    if (v2 == a2->f0x0_32) {
        sub_1422005e0(a2);
    }
    return 1;
}

void sub_1422005e0(struct s_1422005e0_0 *a1)
{
    uint32_t v1, v7, v13, v17, v20, v21, v23, v25, v31, v39;
    uint64_t v2, v4, v5, v9, v14, v16, v19, v26, v27, v28, v29, v30, v33, v36, v38, v40;
    void *v3, *v6, *v8, *v10, *v11, *v12, *v22, *v24, *v32, *v34, *v35, *v37;
    struct s_1422005e0_32 *v15;
    struct s_1422005e0_33 *v18;
    uint8_t local_20f8[48];
    uint8_t local_20c8[16];
    uint8_t local_20b8[24];
    uint8_t local_20a0[88];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = a1->f0x4_32;
    *(ptr_u *)&local_20f8[40] = a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + ((uint64_t)v1 << 3);
        v2 = 0;
        for (;;) {
            sub_14062b510(local_20c8, a1->f0x8_64, 500, 0x7789cbae6b3bc376);
            v4 = (uint64_t)local_20f8 + (v2 << 7);
            v5 = v4 + 176;
            *(uint64_u *)(v4 + 184) = v4 + 192;
            *(uint64_u *)v5 = 2;
            *(uint64_u *)(v4 + 208) = v4 + 216;
            *(uint64_u *)(v4 + 200) = 1;
            *(uint64_u *)(v4 + 280) = 0;
            *(uint32_u *)(v4 + 288) = 0x1ffff;
            *(uint32_u *)(v4 + 294) = 0x9000000;
            sub_141ab15f0(v5, local_20c8);
            v6 = *(ptr_u *)&local_20b8[16];
            v7 = *(uint32_u *)&local_20b8[12];
            if (v7 != 0) {
                v8 = v6 + 16;
                v9 = (uint64_t)v7 << 6;
                do {
                    *(uint32_u *)(v8 - 12) = 0;
                    v10 = v8 - 8;
                    v11 = *(ptr_u *)v10;
                    if (((v11 == NULL) | (v8 == v11)) == 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v8 - 16) = 4;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 64;
                    v9 = v9 - 64;
                } while (v9 != 0);
                v6 = *(ptr_u *)&local_20b8[16];
            }
            *(uint32_u *)&local_20b8[12] = 0;
            if ((void *)local_20a0 != v6) {
                sub_1401da390(v6);
            }
            *(uint32_u *)&local_20b8[8] = 1;
            *(uint64_u *)&local_20b8[16] = 0;
            sub_1401da390(0);
            *(uint64_u *)&local_20b8[16] = 0;
            v12 = *(ptr_u *)&local_20c8[8];
            v13 = *(uint32_u *)&local_20c8[4];
            if (v13 != 0) {
                v14 = (uint64_t)v13 << 2;
                do {
                    sub_144e3af50(v12);
                    v12 = v12 + 4;
                    v14 = v14 - 4;
                } while (v14 != 0);
                v12 = *(ptr_u *)&local_20c8[8];
            }
            *(uint32_u *)&local_20c8[4] = 0;
            if ((void *)local_20b8 != v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            v2 = v2 + 1;
            if ((void *)&a1->f0x8_64 != v3) {
                a1 = (void *)a1 + 8;
            } else {
                break;
            }
        }
    }
    v15 = *(ptr_u *)&g_14712b5f0;
    v16 = (uint32_t)v2;
    v17 = v15->f0xc_32;
    if (v17 == 0) {
        v18 = *(ptr_u *)&local_20f8[40];
    } else {
        v18 = *(ptr_u *)&local_20f8[40];
        v19 = (uint64_t)local_20f8 + (v16 << 7) + 176;
        v20 = 0;
        v21 = v17;
        do {
            v22 = (void *)v15->f0x0_64;
            v23 = v20 & 0xffffff;
            if (((v22 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v23 << 2)) & v15->f0x30_32) != 0)) != 0) goto continue_b23;
            v24 = v22 + v23 * v15->f0x8_32;
            if (__builtin_expect(!!(*(uint8_t *)(v24 + 71) == 1), 0)) {
                sub_141ab18a0(v24 + 608, local_2048, v19, v24 + 624);
                v21 = v15->f0xc_32;
            }
        continue_b23:
            v25 = v20 + 1;
            v20 = v25;
        } while (v20 < v21);
    }
    v18->f0x4_32 = 0;
    if ((uint32_t)v2 == 0) {
        return;
    }
    v26 = (uint64_t)local_20f8 + (v16 << 7) + 176;
    v27 = (uint64_t)local_2048;
    do {
        v28 = v27 + 32;
        v29 = *(uint64_u *)v28;
        v30 = v27 + 28;
        v31 = *(uint32_u *)v30;
        if (v31 != 0) {
            v32 = (void *)(v29 + 16);
            v33 = (uint64_t)v31 << 6;
            do {
                *(uint32_u *)(v32 - 12) = 0;
                v34 = v32 - 8;
                v35 = *(ptr_u *)v34;
                if (((v35 == NULL) | (v32 == v35)) == 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v32 - 16) = 4;
                *(uint64_u *)v34 = 0;
                v32 = v32 + 64;
                v33 = v33 - 64;
            } while (v33 != 0);
            v29 = *(uint64_u *)v28;
        }
        *(uint32_u *)v30 = 0;
        if (v27 + 40 != v29) {
            sub_1401da390(v29);
        }
        *(uint32_u *)(v27 + 24) = 1;
        *(uint64_u *)v28 = 0;
        sub_1401da390(0);
        *(uint64_u *)v28 = 0;
        v36 = v27 + 8;
        v37 = *(ptr_u *)v36;
        v38 = v27 + 4;
        v39 = *(uint32_u *)v38;
        if (__builtin_expect(!!(v39 != 0), 0)) {
            v40 = (uint64_t)v39 << 2;
            do {
                sub_144e3af50(v37);
                v37 = v37 + 4;
                v40 = v40 - 4;
            } while (v40 != 0);
            v37 = *(ptr_u *)v36;
        }
        *(uint32_u *)v38 = 0;
        if (__builtin_expect(!!(v27 + 16 != (uint64_t)v37 && v37 != NULL), 0)) {
            sub_144d9c130(v37);
        }
        *(uint32_u *)v27 = 2;
        *(uint64_u *)v36 = 0;
        v27 = v27 + 128;
    } while (v27 != v26);
    return;
}

void sub_142200930(struct s_142200930_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 2;
    if (a2 >= 3) {
        v3 = sub_144d9c140(4, (uint64_t)a2 << 2);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1422009a0(struct s_1422009a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x44_32 & 0xfffffff;
    v3 = v1 & 0xfffffff;
    if ((uint8_t)(v3 != 0xfffffff ? (uint32_t)((v2 == v3) & (v2 != 0xfffffff)) : (uint32_t)(v2 == 0xfffffff)) != 0) {
        v4 = v1;
    } else {
        sub_1421f8c60(a1, v1);
        v4 = *(uint32_u *)a2;
    }
    sub_1421f9120(a1, v4); return;
}

void sub_142200a10(void)
{
    sub_144fab4b0(0x80000);
    sub_144da28d0(0x80000); return;
}

void sub_142200a30(void *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v47;
    uint64_t v3, v6, v7, v11, v12, v21, v22, v31, v32, v41, v42;
    uint32_t v5;
    v256_t v8, v9, v14, v15, v17, v19, v23, v24, v25, v27, v28, v29, v34, v35, v37, v39, v43, v44, v45;
    uint128_t v10, v13, v16, v18, v20, v26, v30, v33, v36, v38, v40, v46;

    v1 = *(uint16_u *)&g_1471290f8;
    v2 = *(ptr_u *)&g_1471290f0;
    if (v1 != *(uint16_u *)&g_147129100) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = v6 + (uint64_t)v4;
        v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v9 = v_add64x4(v8, *(v256_u *)&g_146159d20);
        v10 = v_eq64x2(trunc128_256(v9), 0);
        v11 = v_truncsats32to16x4(v10);
        v12 = v_truncsats32to16x4((((uint128_t)v11 << 64) | v11) ^ v_eq32x4(v10, v10));
        if (((uint8_t)v12 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v9) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v12 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v9, 64) + 8) = 0xfffffff;
        }
        v13 = v_truncsats32to16x8(v_eq64x4(v9, v256(0, 0, 0, 0)));
        v14 = concat256_128(v_truncsats32to16x8(v8), v13);
        v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
        v16 = v_eq32x4(trunc128_256(v15), trunc128_256(v15));
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v15, 128) ^ v16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v9, 128) + 8) = 0xfffffff;
        }
        v17 = v_add64x4(v8, *(v256_u *)&g_146159d00);
        v18 = v_truncsats32to16x8(v17);
        v19 = concat256_128(v18, v13);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v16) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v9, 192) + 8) = 0xfffffff;
        }
        v20 = v_eq64x2(trunc128_256(v17), 0);
        v21 = v_truncsats32to16x4(v20);
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v_eq32x4(v20, v20));
        if (((uint8_t)(v22 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v17) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v22 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v17, 64) + 8) = 0xfffffff;
        }
        v23 = v_eq64x4(v17, v256(0, 0, 0, 0));
        v24 = concat256_128(v_truncsats32to16x8(v23), v18);
        v25 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
        v26 = v_eq32x4(trunc128_256(v25), trunc128_256(v25));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v25, 128) ^ v26) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v17, 128) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v26) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v17, 192) + 8) = 0xfffffff;
        }
        v27 = zext256_64(v7 + 128);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = v_add64x4(v28, *(v256_u *)&g_146159d20);
        v30 = v_eq64x2(trunc128_256(v29), 0);
        v31 = v_truncsats32to16x4(v30);
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v_eq32x4(v30, v30));
        if (((uint8_t)v32 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v29) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v32 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v29, 64) + 8) = 0xfffffff;
        }
        v33 = v_truncsats32to16x8(v_eq64x4(v29, v256(0, 0, 0, 0)));
        v34 = concat256_128(v_truncsats32to16x8(v28), v33);
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = v_eq32x4(trunc128_256(v35), trunc128_256(v35));
        if (__builtin_expect(!!(((uint8_t)v_truncsats32to16x4(extract128_256(v35, 128) ^ v36) & 1) != 0), 0)) {
            *(uint32_u *)(extract64_256(v29, 128) + 8) = 0xfffffff;
        }
        v37 = v_add64x4(v28, *(v256_u *)&g_146159d00);
        v38 = v_truncsats32to16x8(v37);
        v39 = concat256_128(v38, v33);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v36) >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v29, 192) + 8) = 0xfffffff;
        }
        v40 = v_eq64x2(trunc128_256(v37), 0);
        v41 = v_truncsats32to16x4(v40);
        v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v_eq32x4(v40, v40));
        if (((uint8_t)(v42 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v37) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v42 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v37, 64) + 8) = 0xfffffff;
        }
        v43 = v_eq64x4(v37, v256(0, 0, 0, 0));
        v44 = concat256_128(v_truncsats32to16x8(v43), v38);
        v45 = v_shuffle64x4(v44, v44, 0, 2, 1, 3);
        v46 = v_eq32x4(trunc128_256(v45), trunc128_256(v45));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v45, 128) ^ v46) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v37, 128) + 8) = 0xfffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v46) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v37, 192) + 8) = 0xfffffff;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v3 = *(uint16_u *)&g_1471290f8;
        *(uint16_u *)&g_147129100 = v5;
        *(ptr_u *)&g_1471290f0 = v4;
    }
    *(uint16_u *)&g_1471290f8 = v3 + 1;
    v47 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    *(ptr_u *)v47 = a1;
    *(uint32_u *)(v47 + 8) = a2;
    return;
}

int8_t sub_142200e10(struct s_142200e10_0 *a1, struct s_142200e10_1 *a2)
{
    struct s_142200e10_32 *v1;
    struct s_142200e10_33 *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_142200e10_32 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_145162130(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_142200e10_33 *)a1->f0xe0_64;
    if (v2 != NULL && (v2->f0x58_64 != 0 || v2->f0x60_64 != 0)) {
        local_58 = *(uint128_t *)((void *)a2 + 3040);
        v3 = sub_144fcace0(a1, &local_58);
        VCALL(a1, 71)(a1, local_48);
        v4 = *(uint128_t *)local_48;
        local_78 = *(uint128_t *)&local_48[16];
        local_68 = v4;
        v5 = sub_144e9a3f0(sub_144e9a3b0(&local_68, &local_78), 4);
        v6 = as_f32((uint32_t)sub_144e9a0b0(v5, a2->f0xc30_32)) > as_f32((uint32_t)v3);
        return v6;
    }
    return 0;
}

void sub_142200ef0(int32_t a1, int32_t a2)
{
    uint64_t v1;
    int32_t v2, v3, v4, v7;
    struct s_142200ef0_32 *v5;
    bool v6;
    uint32_t v8, v9, v10, v11, v12, v14, v15;
    void *v13;
    uint8_t local_30[16];

    sub_145406f90(local_30);
    v1 = *(uint64_u *)local_30;
    sub_145406f90(local_30);
    if (__builtin_expect(!!(*(uint8_t *)&g_1471287f8 != 0), 0)) {
        v1 = *(uint64_u *)&local_30[8];
    }
    v2 = (uint32_t)((v1 + 0xfffffffeb6bf4010) >> 5);
    v3 = v2 / a1;
    v4 = v2 % a1;
    v5 = *(ptr_u *)&g_14712b5f0;
    v6 = v4 > a2;
    v7 = v4 >= a2 ? a2 : v4;
    v8 = v5->f0xc_32;
    if (v8 == 0) {
        return;
    }
    v9 = v7 + a2 * v3;
    v10 = v6 + (uint32_t)v3 + v9;
    v11 = 0;
    v12 = v8;
    do {
        v13 = (void *)v5->f0x0_64;
        v14 = v11 & 0xffffff;
        if (((v13 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v14 << 2)) & v5->f0x30_32) != 0)) == 0) {
            sub_142200fc0(v13 + v14 * v5->f0x8_32, v9, v10);
            v12 = v5->f0xc_32;
        }
        v15 = v11 + 1;
        v11 = v15;
    } while (v11 < v12);
    return;
}

void sub_142200fc0(struct s_142200fc0_0 *a1, int32_t a2, int32_t a3)
{
    uint8_t v1, v2, v3, v7, v11, v13, v26, v28, v34, v37, v55, v59, v73;
    uint64_t v4, v5, v6, v8, v9, v15, v19, v20, v22, v23, v25, v27, v51;
    uint32_t v10, v16, v17, v18, v24, v29, v30, v31, v32, v33, v52, v53, v54, v72;
    void *v12, *v21, *v56;
    struct s_142200fc0_32 *v14;
    uint128_t v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v57, v58, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    bool v44;
    uint8_t local_51d8[64];
    uint8_t local_5198[56];
    uint8_t local_5160[56];
    uint128_t local_5128;
    uint128_t local_5118;
    uint128_t local_5108;
    uint128_t local_50f8;
    uint8_t local_50e8[8];
    uint8_t local_48e0[8];
    uint8_t local_40d8[8];
    uint8_t local_38d0[8];
    uint8_t local_30c8[8];
    uint8_t local_28c0[8];
    uint8_t local_20b8[8];
    uint8_t local_18b0[8];
    uint8_t local_10a8[8];
    uint8_t local_8a0[8];

    __chkstk();
    v1 = a1->f0x44_8;
    v2 = a1->f0x45_8;
    if (((v1 | v2) & 1) == 0) {
        return;
    }
    v3 = a1->f0x41_8;
    if (((~*(uint8_t *)&g_1471287f9 | v3) & 1) == 0 || ((v3 & 1) != 0 && a1->f0xc45_8 != 0) || a1->f0xc46_8 != 0) {
        return;
    }
    v4 = *(uint64_u *)&g_148fdc4e0;
    v5 = *(uint64_u *)&g_147129098;
    v6 = *(uint64_u *)&g_1499fecd8;
    v7 = a1->f0x40_8;
    v8 = *(uint64_u *)&g_1498e6428;
    *(uint64_u *)&local_5198[32] = *(uint64_u *)&g_1498e6410;
    *(uint64_u *)&local_5160[32] = v4;
    v9 = *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_1498e6418;
    v10 = a3 - a2;
    *(uint64_u *)&local_5160[40] = v5;
    *(uint64_u *)&local_5160[48] = v8;
    *(uint64_u *)&local_5160[24] = v9;
    v11 = *(uint8_t *)&g_1471287f8;
    *(uint64_u *)local_50e8 = 128;
    *(uint64_u *)local_48e0 = 128;
    *(uint64_u *)local_40d8 = 128;
    *(uint64_u *)local_38d0 = 128;
    *(uint64_u *)local_30c8 = 128;
    *(uint64_u *)local_28c0 = 128;
    *(uint64_u *)local_20b8 = 128;
    *(uint64_u *)local_18b0 = 128;
    *(uint64_u *)local_10a8 = 128;
    *(uint64_u *)local_8a0 = 128;
    if (a3 > a2) {
        *(uint64_u *)&local_5160[16] = v6;
        *(uint8_t *)&local_51d8[46] = v2;
        *(ptr_u *)&local_5198[48] = (void *)a1 + 2976;
        *(uint8_t *)&local_51d8[47] = v7 & v11;
        *(ptr_u *)&local_5198[40] = (void *)a1 + 1136;
        v12 = (void *)&g_14940c008 + ((int64_t)a2 << 5);
        v13 = v1 ^ 1;
        do {
            v14 = *(ptr_u *)(v12 - 24);
            if (v14 == NULL) goto continue_b76;
            v15 = *(uint64_u *)v12;
            v16 = (uint32_t)(v15 >> 33) & 0xf;
            v17 = shl32(1, (uint8_t)v16);
            *(uint32_u *)&local_51d8[60] = *(uint32_u *)(g_146207d80 + ((uint64_t)((uint32_t)(v15 >> 30) & 7) << 2));
            if (!((v15 >> 43) & 1) && (*(uint32_u *)&g_147129300 & v17) == 0) goto continue_b76;
            v18 = (uint32_t)1 << ((uint8_t)*(uint32_u *)&local_51d8[60] & 0x1f);
            v19 = *(uint64_u *)(v12 - 8) >> 8;
            v20 = v19 & *(uint64_u *)&local_5160[48];
            if (*(uint64_u *)&local_5160[40] == (uint64_t)a1 && v20 != 0 && v16 == 4 && (v19 & *(uint64_u *)&local_5198[32]) == 0 && (v18 & 6) != 0) {
                v21 = (void *)v14->f0x28_64;
                if (v21 != NULL && (*(uint8_t *)(v21 + 294) & 0x20) != 0) goto L_14220121c;
            }
            if ((a1->f0xc_32 & v17) == 0 || (a1->f0x8_32 & v18) == 0) goto continue_b76;
        L_14220121c:
            v22 = v19 & *(uint64_u *)&local_5160[32];
            v23 = v19 & *(uint64_u *)&local_5160[24];
            v24 = *(uint32_u *)(v12 - 12);
            if (__builtin_expect(!!((v22 | v20 | v23) == 0), 1)) {
                v25 = v19 & *(uint64_u *)&local_5198[32];
                v26 = (v25 == 0) & *(uint8_t *)&local_51d8[47];
                v27 = ((uint64_t)v18 & 0xffffffffffffff00) | v26;
                if (v25 == 0) {
                    if (v26 == 0) goto continue_b76;
                }
            } else {
                v27 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
            }
            v28 = (uint8_t)v15 & 1;
            if ((v28 != 0 && a1->f0x43_8 != 0) || (v28 == 0 && a1->f0x42_8 != 0)) goto continue_b76;
            v29 = a1->f0x10_32;
            if (v29 == 0) {
                v30 = v24;
            } else {
                v31 = v14->f0x96_16;
                *(uint32_u *)&local_51d8[48] = v24;
                if (v29 != ((v31 >> 4) & 7)) goto continue_b76;
                v30 = *(uint32_u *)&local_51d8[48];
                v27 = (uint32_t)v27;
            }
            v32 = v30 >> 18;
            if ((((*(uint64_u *)&local_5198[32] & v19) == 0) | v13) != 0) {
                v33 = (uint8_t)(v30 >> 18);
                v34 = v32;
            } else {
                *(uint32_u *)&local_51d8[52] = v10;
                *(uint8_t *)&local_51d8[44] = v13;
                *(uint32_u *)&local_51d8[48] = v32;
                *(uint32_u *)&local_51d8[56] = (uint8_t)(v30 >> 18);
                *(uint8_t *)&local_51d8[45] = v27;
                if (*(uint64_u *)&local_5160[16] != (uint64_t)a1) {
                    *(uint64_u *)local_5198 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_5198[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_5198[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_5198[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v14, local_5198);
                    v36 = *(uint128_t *)&local_5198[16];
                    v35 = *(uint128_t *)local_5198;
                    v37 = a1->f0x4d_8;
                    v38 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v36, v35));
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v36, v35)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 0, 1, 2, 7);
                    if (!(v37 == 1)) {
                        if (v37 == 0) {
                            v45 = *(uint128_t *)((void *)a1 + 3024);
                            v46 = v_fsub32x4(v45, v43);
                            v47 = v_fadd32x4(v45, v43);
                            v48 = v_fmul32x4(v47, v47);
                            v49 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v_shuffle32x4(v48, v48, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v27 = (v27 & 0xffffffffffffff00) | *(uint8_t *)&local_51d8[45];
                                v33 = *(uint32_u *)&local_51d8[56];
                                v34 = *(uint32_u *)&local_51d8[48];
                                v13 = *(uint8_t *)&local_51d8[44];
                                v10 = *(uint32_u *)&local_51d8[52];
                                goto L_b43;
                            }
                            goto L_b38;
                        }
                        local_5108 = v43;
                        v44 = (uint32_t)sub_144f50560(*(uint64_u *)&local_5198[40], &local_5108) == 0;
                    } else {
                        local_50f8 = v43;
                        v44 = (uint8_t)sub_1421fb350(*(uint64_u *)&local_5198[48], &local_50f8) == 0;
                    }
                    if (v44) {
                        v27 = (v27 & 0xffffffffffffff00) | *(uint8_t *)&local_51d8[45];
                        v33 = *(uint32_u *)&local_51d8[56];
                        v13 = *(uint8_t *)&local_51d8[44];
                        v34 = *(uint32_u *)&local_51d8[48];
                        v10 = *(uint32_u *)&local_51d8[52];
                        goto L_b43;
                    }
                }
            L_b38:
                v51 = sub_144e99c30(v14, a1, v16, *(uint32_u *)&local_51d8[56], *(uint32_u *)(v12 - 16));
                v52 = *(uint32_u *)&local_51d8[56];
                v53 = *(uint32_u *)&local_51d8[48];
                if (__builtin_expect(!!((uint8_t)v51 != 0), 0)) {
                    *(ptr_u *)local_5198 = v14;
                    *(uint16_u *)&local_5198[8] = a1->f0x38_16;
                    v54 = *(uint32_u *)&local_51d8[60];
                    *(uint8_t *)&local_5198[10] = v16;
                    *(uint8_t *)&local_5198[11] = v53;
                    *(uint8_t *)&local_5198[12] = v54;
                    if (v16 != 4) {
                        v55 = *(uint8_t *)(g_146186978 + v16);
                    } else if ((uint8_t)v53 == 25) {
                        v55 = 5;
                    } else if (v52 != 21) {
                        v55 = (((uint32_t)0xc0000 >> (v52 & 0x1f)) & 1) + 1;
                    } else {
                        v55 = 3;
                    }
                    sub_142201900(local_5198, a1, v55, local_51d8 + (((uint32_t)v55 << 11) + ((uint64_t)v55 << 3)) + 240);
                    v13 = __clobbered_r11;
                    v10 = *(uint32_u *)&local_51d8[52];
                    goto L_b75;
                }
                v27 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_51d8[45];
                v33 = v52;
                v34 = v53;
                v13 = *(uint8_t *)&local_51d8[44];
                v10 = *(uint32_u *)&local_51d8[52];
            }
        L_b43:
            if (((uint8_t)v27 & *(uint8_t *)&local_51d8[46]) != 1 || (v23 == 0 && *(uint64_u *)&g_1471290a8 == (uint64_t)a1) || (v22 == 0 && *(uint64_u *)&g_147129090 == (uint64_t)a1)) goto continue_b76;
            if (__builtin_expect(!!(*(uint64_u *)&g_147129098 == (uint64_t)a1 || *(uint64_u *)&g_1471290a0 == (uint64_t)a1), 0)) {
                if (v20 == 0) goto continue_b76;
                v56 = (void *)v14->f0x28_64;
                if (v56 == NULL) goto continue_b76;
                if ((*(uint8_t *)(v56 + 299) & 0x10) == 0) goto continue_b76;
            }
            *(uint64_u *)local_5198 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_5198[8] = 0x7f7fffff7f7fffff;
            *(uint8_t *)&local_51d8[44] = v13;
            *(uint64_u *)&local_5198[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_5198[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v14, local_5198);
            v58 = *(uint128_t *)&local_5198[16];
            v57 = *(uint128_t *)local_5198;
            v59 = a1->f0x4d_8;
            v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v58, v57));
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v58, v57)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), 0, 1, 2, 7);
            if (v59 == 1) {
                local_5118 = v65;
                if ((uint8_t)sub_1421fb350(*(uint64_u *)&local_5198[48], &local_5118) == 0) goto L_b74;
            } else if (v59 != 0) {
                local_5128 = v65;
                if ((uint32_t)sub_144f50560(*(uint64_u *)&local_5198[40], &local_5128) == 0) goto L_b74;
            } else {
                v66 = *(uint128_t *)((void *)a1 + 3024);
                v67 = v_fsub32x4(v66, v65);
                v68 = v_fadd32x4(v66, v65);
                v69 = v_fmul32x4(v68, v68);
                v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_shuffle32x4(v69, v69, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b74;
            }
            if ((uint8_t)sub_144e99c30(v14, a1, v16, v33, *(uint32_u *)(v12 - 16)) == 0) {
                v13 = __clobbered_r11;
            } else {
                *(ptr_u *)local_5160 = v14;
                *(uint16_u *)&local_5160[8] = a1->f0x38_16;
                v72 = *(uint32_u *)&local_51d8[60];
                *(uint8_t *)&local_5160[10] = v16;
                *(uint8_t *)&local_5160[11] = v34;
                *(uint8_t *)&local_5160[12] = v72;
                if (v16 != 4) {
                    v73 = *(uint8_t *)(g_146186978 + v16);
                } else if (v34 == 25) {
                    v73 = 5;
                } else if (v33 != 21) {
                    v73 = (((uint32_t)0xc0000 >> (v33 & 0x1f)) & 1) + 1;
                } else {
                    v73 = 3;
                }
                sub_142201900(local_5160, a1, v73, local_51d8 + (((uint32_t)v73 << 11) + ((uint64_t)v73 << 3)) + 240);
                v13 = __clobbered_r11;
            }
        L_b74:
            v10 = v10;
        L_b75:
            v13 = *(uint8_t *)&local_51d8[44];
        continue_b76:
            v12 = v12 + 32;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (*(uint32_u *)&local_50e8[4] != 0) {
            sub_142201930(a1, 0, local_50e8);
        }
    }
    if (*(uint32_u *)&local_48e0[4] != 0) {
        sub_142201930(a1, 1, local_48e0);
    }
    if (*(uint32_u *)&local_40d8[4] != 0) {
        sub_142201930(a1, 2, local_40d8);
    }
    if (*(uint32_u *)&local_38d0[4] != 0) {
        sub_142201930(a1, 3, local_38d0);
    }
    if (*(uint32_u *)&local_30c8[4] != 0) {
        sub_142201930(a1, 4, local_30c8);
    }
    if (*(uint32_u *)&local_28c0[4] != 0) {
        sub_142201930(a1, 5, local_28c0);
    }
    if (*(uint32_u *)&local_20b8[4] != 0) {
        sub_142201930(a1, 6, local_20b8);
    }
    if (*(uint32_u *)&local_18b0[4] != 0) {
        sub_142201930(a1, 7, local_18b0);
    }
    if (*(uint32_u *)&local_10a8[4] != 0) {
        sub_142201930(a1, 8, local_10a8);
    }
    if (*(uint32_u *)&local_8a0[4] != 0) {
        sub_142201930(a1, 9, local_8a0);
    }
    return;
}

void sub_142201900(void *a1, void *a2, uint8_t a3, struct s_142201900_3 *a4)
{
    uint32_t v1, v2;

    v1 = a4->f0x4_32;
    v2 = v1 + 1;
    a4->f0x4_32 = v2;
    *(uint128_u *)((void *)a4 + ((uint64_t)v1 << 4) + 8) = *(uint128_u *)a1;
    if (v2 != a4->f0x0_32) {
        return;
    }
    sub_142201930(a2, a3, a4); return;
}

void sub_142201930(void *a1, uint8_t a2, struct s_142201930_2 *a3)
{
    void *v1;

    v1 = a1 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    sub_142201980(v1 + 656, (void *)a3 + 8, (void *)a3 + ((uint64_t)a3->f0x4_32 << 4) + 8, v1 + 672);
    a3->f0x4_32 = 0;
    return;
}

void sub_142201980(void *a1, struct s_142201980_1 *a2, void *a3, struct s_142201980_3 *a4)
{
    uint32_t v1, v2, v8, v10, v11, v16, v26, v29, v32, v33, v37, v38, v39, v41, v42, v51, v54, v56, v58,
        v60, v68, v70, v72;
    bool v3, v17, v34, v43, v57, v62, v66, v69, v74, v78;
    void *v4;
    int64_t v5, v7, v12, v13, v14, v15, v18, v30, v31, v36, v40, v44, v55, v67;
    struct s_142201980_32 *v6;
    struct s_142201980_38 *v9;
    struct s_142201980_35 *v19;
    struct s_142201980_1 *v20;
    uint16_t v21, v46;
    struct s_142201980_36 *v22, *v47;
    uint8_t v23, v24, v25, v27, v48, v49, v50, v52;
    struct s_142201980_37 *v28;
    struct s_142201980_39 *v35;
    struct s_142201980_40 *v45;
    struct s_142201980_41 *v53;
    uint64_t v59, v61, v63, v64, v65, v71, v73, v75, v76, v77;
    uint8_t local_68[40];

    *(ptr_u *)&local_68[16] = a3;
    *(ptr_u *)&local_68[8] = a1;
    v1 = a4->f0x0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 1)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_68[16];
            v5 = (uint64_t)v4 - (uint64_t)a2;
            if (v4 == a2) {
                sub_140323580(a4); return;
            }
            v6 = *(ptr_u *)&local_68[8];
            v7 = v6->f0x4_32;
            v8 = v6->f0x0_32;
            *(uint64_u *)&local_68[32] = v5 >> 4;
            if ((uint32_t)(v5 >> 4) == 0) {
                *(uint64_u *)&local_68[24] = v7;
                v9 = *(ptr_u *)&local_68[8];
                v10 = v8;
            } else {
                for (;;) {
                    v11 = v7 + *(uint64_u *)&local_68[32];
                    if (v11 > v8) {
                        v12 = (uint64_t)v8 << 7;
                        v13 = *(uint64_u *)(*(uint64_u *)&local_68[8] + 8);
                        v14 = v8;
                        goto L_b30;
                    }
                    v15 = *(uint64_u *)&local_68[8] + 4;
                    v16 = atomic_cas32(v15, (uint32_t)v7, v11);
                    v17 = (uint32_t)v7 == v16;
                    v18 = v17 ? (uint64_t)(uint32_t)v7 : (uint64_t)v16;
                    if ((uint32_t)v7 != v16) {
                        v7 = v18;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)&local_68[24] = v18;
                v19 = (struct s_142201980_35 *)((v18 << 7) + *(uint64_u *)(*(uint64_u *)&local_68[8] + 8));
                v20 = a2;
                do {
                    if (v19 == NULL) goto continue_b26;
                    v21 = v20->f0x8_16;
                    v22 = (struct s_142201980_36 *)v20->f0x0_64;
                    v23 = v20->f0xa_8;
                    v24 = v20->f0xb_8;
                    v25 = v20->f0xc_8;
                    v19->f0x8_64 = (uint64_t)v19 + 16;
                    v19->f0x0_64 = 2;
                    v19->f0x20_64 = (uint64_t)v19 + 40;
                    v19->f0x18_64 = 1;
                    v19->f0x68_64 = 0;
                    v19->f0x70_32 = 0x1ffff;
                    if (v22 == NULL) {
                        v26 = 0x1ffff;
                    } else {
                        v27 = v22->f0x30_8;
                        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                        v29 = (uint32_t)(((uint64_t)v22 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        v26 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                    }
                    v19->f0x70_32 = v26;
                    v19->f0x74_16 = v21;
                    v19->f0x76_8 = v23;
                    v19->f0x77_8 = v24;
                    v19->f0x78_8 = v25;
                    v19->f0x79_8 = 9;
                    v19->f0x7a_32 = 0;
                    v19->f0x7e_8 = 1;
                continue_b26:
                    v20 = (void *)v20 + 16;
                    v19 = (void *)v19 + 128;
                } while ((uint64_t)v20 != *(uint64_u *)&local_68[16]);
                v9 = *(ptr_u *)&local_68[8];
                v10 = v9->f0x0_32;
            }
            v12 = *(uint64_u *)&local_68[24] << 7;
            v13 = v9->f0x8_64;
            v14 = v10;
        L_b30:
            v30 = v12 + v13;
            v31 = (v14 << 7) + v13;
            sub_140323580(a4);
            if (__builtin_expect(!!(v30 != v31), 1)) {
                return;
            }
            v32 = a4->f0x0_32;
            for (;;) {
                if (__builtin_expect(!!((v32 & 0x10000ff) == 0), 0)) {
                    v33 = atomic_cas32((uint64_t)a4, v32, v32 | 0x1000000);
                    v34 = v32 == v33;
                    if (v32 != v33) {
                        v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = *(ptr_u *)&local_68[8];
                    v36 = *(uint64_u *)&local_68[32];
                    v37 = v35->f0x0_32;
                    v38 = v35->f0x4_32 + (uint32_t)v36;
                    if (v37 >= v38) {
                        v39 = v37;
                    } else {
                        sub_14555a220(v35, v38);
                        v39 = v35->f0x0_32;
                    }
                    if ((uint32_t)v36 == 0) {
                        sub_140465670(a4); return;
                    }
                    v40 = v35->f0x4_32;
                    for (;;) {
                        v41 = v40 + v36;
                        if (v41 > v39) {
                            sub_140465670(a4); return;
                        }
                        v42 = atomic_cas32((uint64_t)&v35->f0x4_32, (uint32_t)v40, v41);
                        v43 = (uint32_t)v40 == v42;
                        v44 = v43 ? v40 : (uint64_t)v42;
                        if ((uint32_t)v40 != v42) {
                            v40 = v44;
                        } else {
                            break;
                        }
                    }
                    v45 = (struct s_142201980_40 *)(((uint64_t)(uint32_t)v44 << 7) + v35->f0x8_64);
                    do {
                        if (v45 == NULL) goto continue_b60;
                        v46 = a2->f0x8_16;
                        v47 = (struct s_142201980_36 *)a2->f0x0_64;
                        v48 = a2->f0xa_8;
                        v50 = a2->f0xc_8;
                        v49 = a2->f0xb_8;
                        v45->f0x8_64 = (uint64_t)v45 + 16;
                        v45->f0x0_64 = 2;
                        v45->f0x20_64 = (uint64_t)v45 + 40;
                        v45->f0x18_64 = 1;
                        v45->f0x68_64 = 0;
                        v45->f0x70_32 = 0x1ffff;
                        if (__builtin_expect(!!(v47 == NULL), 0)) {
                            v51 = 0x1ffff;
                        } else {
                            v52 = v47->f0x30_8;
                            v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3));
                            v54 = (uint32_t)(((uint64_t)v47 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
                            v51 = (((uint32_t)v52 & 0x1f) << 17) | v54 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) << 5) & 0xffc00000);
                        }
                        v45->f0x70_32 = v51;
                        v45->f0x74_16 = v46;
                        v45->f0x76_8 = v48;
                        v45->f0x77_8 = v49;
                        v45->f0x78_8 = v50;
                        v45->f0x79_8 = 9;
                        v45->f0x7a_32 = 0;
                        v45->f0x7e_8 = 1;
                    continue_b60:
                        a2 = (void *)a2 + 16;
                        v45 = (void *)v45 + 128;
                    } while ((uint64_t)a2 != *(uint64_u *)&local_68[16]);
                    sub_140465670(a4); return;
                }
                v55 = v32;
                v56 = atomic_cas32((uint64_t)a4, v32, v32 + 0x10000);
                v57 = v32 == v56;
                if (v32 != v56) {
                    v32 = v57 ? v55 : (uint64_t)v56;
                    continue;
                }
                v58 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v58 != 0) {
                    v59 = a4->f0x10_64;
                    v60 = v58;
                    for (;;) {
                        if (__builtin_expect(!!(v59 < 4294967296), 0)) {
                            pause();
                            v59 = a4->f0x10_64;
                        } else {
                            v61 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                            v62 = v59 == v61;
                            v63 = v62 ? v59 : v61;
                            if (v59 == v63) goto L_b50;
                            v59 = v63;
                        }
                        if (v60 == 1) break;
                        v60 = v60 - 1;
                    }
                }
                v64 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_68 = v64;
                    for (; v64 <= 4294967295; v64 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_68) != 0) goto L_b50;
                    }
                    v65 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                    v66 = v64 == v65;
                    v64 = v66 ? v64 : v65;
                } while (*(uint64_u *)local_68 != (uint64_t)v64);
            L_b50:
                v32 = v55;
            }
        } else {
            v67 = v1;
            v68 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v69 = v1 == v68;
            if (__builtin_expect(!!(v1 != v68), 1)) {
                v1 = v69 ? v67 : (uint64_t)v68;
                continue;
            }
            v70 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v70 != 0) {
                v71 = a4->f0x8_64;
                v72 = v70;
                for (;;) {
                    if (__builtin_expect(!!(v71 < 4294967296), 0)) {
                        pause();
                        v71 = a4->f0x8_64;
                    } else {
                        v73 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
                        v74 = v71 == v73;
                        v75 = v74 ? v71 : v73;
                        if (v71 == v75) goto L_b17;
                        v71 = v75;
                    }
                    if (v72 == 1) break;
                    v72 = v72 - 1;
                }
            }
            v76 = a4->f0x8_64;
            do {
                *(uint64_u *)local_68 = v76;
                for (; v76 <= 4294967295; v76 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_68) != 0) goto L_b17;
                }
                v77 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v76, (uint64_t)(v76 + -4294967296));
                v78 = v76 == v77;
                v76 = v78 ? v76 : v77;
            } while (*(uint64_u *)local_68 != (uint64_t)v76);
        L_b17:
            v1 = v67;
        }
    }
}

void sub_142201df0(struct s_142201df0_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = (uint64_t)v2 << 6;
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 4;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1) {
        sub_1401da390(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    sub_1401da390(0);
    a1->f0x8_64 = 0;
    return;
}

void sub_142201e90(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471291b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140301700(3);
                sub_140323580(&g_1471291b8); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_1471291c0 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_1471291c0;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_1471291c0;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_1471291c0;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1471291c0, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_142201fa0(struct s_142201fa0_0 *a1, struct s_142201fa0_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v10, v11, v12, v13, v14, v15, v18, v23, v25, v27;
    void *v3, *v17, *v21;
    bool v5, v24, v29, v33;
    uint64_t v7, v8, v9, v16, v19, v20, v22;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_6d8[800];
    uint8_t local_3b8[880];
    uint64_t local_48;

    *(ptr_u *)&local_3b8[872] = a3;
    v1 = *(uint8_t *)&g_146842f7c;
    if (v1 != 1) {
        return;
    }
    if (a1->f0xc47_8 != 0) {
        return;
    }
    *(ptr_u *)&local_3b8[816] = a1;
    sub_1400e9cb0();
    *(ptr_u *)&local_3b8[848] = (void *)a2 + 16;
    v2 = a2->f0x10_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(ptr_u *)&local_3b8[848];
            v4 = atomic_cas32((uint64_t)v3, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? (uint64_t)v2 : (uint64_t)v4;
                continue;
            }
            __chkstk();
            __chkstk();
            v6 = atomic_add32((uint64_t)&a2->f0x28_32, 5);
            if (v6 < a2->f0x4_32) {
                v7 = *(uint64_u *)&local_3b8[872];
                v8 = *(uint64_u *)&local_3b8[816];
                *(ptr_u *)&local_3b8[864] = local_3b8;
                *(ptr_u *)&local_3b8[856] = local_6d8;
                *(ptr_u *)&local_3b8[808] = (void *)local_3b8 + __clobbered_r10;
                *(ptr_u *)&local_3b8[800] = (void *)local_6d8 + __clobbered_r10;
                *(uint64_u *)&local_3b8[840] = v7 + 16;
                *(uint64_u *)&local_3b8[832] = v8 + 560;
                *(uint64_u *)&local_3b8[824] = v8 + 576;
                v9 = v6;
                v10 = 0;
                v11 = 0;
                do {
                    v12 = a2->f0x4_32;
                    v13 = v9 + 5;
                    v14 = v13 < v12 ? v13 : v12;
                    v15 = v14 - (uint32_t)v9;
                    if (v14 <= (uint32_t)v9) goto continue_b32;
                    v16 = (uint64_t)(uint32_t)v9 << 7;
                    do {
                        v17 = (void *)(a2->f0x8_64 + v16);
                        if (*(uint8_t *)(v17 + 126) != 1) goto continue_b31;
                        if ((uint8_t)sub_142202280(v17, *(uint64_u *)&local_3b8[816]) == 0) goto continue_b31;
                        if (*(uint32_u *)(v17 + 28) != 0) {
                            *(ptr_u *)(*(uint64_u *)&local_3b8[864] + ((uint64_t)v10 << 3)) = v17;
                            if (!(v10 != 99)) {
                                sub_142202350(*(uint64_u *)&local_3b8[872], *(uint64_u *)&local_3b8[864], *(uint64_u *)&local_3b8[808], *(uint64_u *)&local_3b8[840]);
                                v10 = 0;
                            } else {
                                v10 = v10 + 1;
                            }
                        }
                        if (*(uint32_u *)(v17 + 4) == 0) goto continue_b31;
                        *(ptr_u *)(*(uint64_u *)&local_3b8[856] + ((uint64_t)v11 << 3)) = v17;
                        if (v11 != 99) {
                            v11 = v11 + 1;
                        } else {
                            sub_142202350(*(uint64_u *)&local_3b8[832], *(uint64_u *)&local_3b8[856], *(uint64_u *)&local_3b8[800], *(uint64_u *)&local_3b8[824]);
                            v11 = 0;
                        }
                    continue_b31:
                        v16 = v16 + 128;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                continue_b32:
                    v18 = atomic_add32((uint64_t)&a2->f0x28_32, 5);
                    v9 = v18;
                } while (v18 < a2->f0x4_32);
                if (v10 != 0) {
                    v19 = *(uint64_u *)&local_3b8[864];
                    sub_142202350(*(uint64_u *)&local_3b8[872], v19, v19 + ((uint64_t)v10 << 3), *(uint64_u *)&local_3b8[840]);
                }
                v20 = *(uint64_u *)&local_3b8[856];
                if (v11 != 0) {
                    sub_142202350(*(uint64_u *)&local_3b8[832], v20, v20 + ((uint64_t)v11 << 3), *(uint64_u *)&local_3b8[824]);
                }
            }
            sub_140323580(*(uint64_u *)&local_3b8[848]);
            sub_1400e9dd0();
            break;
        }
        v21 = *(ptr_u *)&local_3b8[848];
        v22 = v2;
        v23 = atomic_cas32((uint64_t)v21, v2, v2 + 256);
        v24 = v2 == v23;
        if (v2 != v23) {
            v2 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a2->f0x18_64 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = a2->f0x18_64;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = a2->f0x18_64;
                } else {
                    v28 = atomic_cas64((uint64_t)&a2->f0x18_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b19;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = a2->f0x18_64;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180((void *)a2 + 24, 1, &local_48) != 0) goto L_b19;
            }
            v32 = atomic_cas64((uint64_t)&a2->f0x18_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b19:
        v2 = v22;
    }
    return;
}

int32_t sub_142202280(struct s_142202280_0 *a1, struct s_140254250_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142202280_32 *v3;
    void *v6, *v7;
    struct s_142202280_33 *v8;

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_1471287fb != 0) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(ptr_u *)(v7 + 32);
    if (v8 != NULL && (v8->f0x84_8 & 8) != 0) {
        a1->f0x7b_8 = 0;
        if ((uint8_t)sub_14062b9e0(a1, a2, ((uint64_t)v3 & 0xffffffffffff0000) | 1) != 0) {
            if (a1->f0x79_8 != 9) {
                return 1;
            }
            a1->f0x79_8 = (uint8_t)sub_1403df760(v7);
            return 1;
        }
    }
    return 0;
}

void sub_142202350(struct s_142202350_0 *a1, uint64_t a2, uint64_t a3, struct s_142202350_3 *a4)
{
    uint32_t v1, v2, v9, v10, v14, v19, v20, v22, v24, v25, v29, v30, v34, v36, v38, v46, v48, v50;
    bool v3, v8, v15, v21, v31, v35, v40, v44, v47, v52, v56;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v16, v18, v23, v27, v28, v32, v33, v45;
    void *v17, *v26;
    uint64_t v37, v39, v41, v42, v43, v49, v51, v53, v54, v55;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[8] = a2;
    v1 = a4->f0x0_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)a4, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)&local_58[8];
            v5 = a3 - v4;
            if (__builtin_expect(!!(a3 == v4), 0)) {
                sub_140323580(a4); return;
            }
            v6 = a1->f0x4_32;
            v7 = v5 >> 3;
            v8 = (uint32_t)(v5 >> 3) == 0;
            if (!v8) {
                v9 = a1->f0x0_32;
                for (;;) {
                    v10 = v6 + v7;
                    if (v10 > v9) {
                        v11 = a1->f0x8_64;
                        v12 = v9;
                        v13 = v11 + ((uint64_t)v9 << 3);
                        goto L_b28;
                    }
                    v14 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v6, v10);
                    v15 = (uint32_t)v6 == v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v6 : (uint64_t)v14;
                    if ((uint32_t)v6 != v14) {
                        v6 = v16;
                    } else {
                        break;
                    }
                }
                v17 = (void *)((v16 << 3) + a1->f0x8_64);
                if (!(v5 != 8)) {
                    *(uint64_u *)v17 = *(uint64_u *)*(uint64_u *)&local_58[8];
                    v6 = v16;
                } else {
                    if (v5 != 16) {
                        memcpy(v17, *(uint64_u *)&local_58[8], v5);
                        v6 = v16;
                    } else {
                        *(uint128_u *)v17 = *(uint128_u *)*(uint64_u *)&local_58[8];
                        v6 = v16;
                    }
                }
            }
            v11 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = v11 + (v6 << 3);
        L_b28:
            v18 = v11 + (v12 << 3);
            sub_140323580(a4);
            if (v13 != v18) {
                return;
            }
            *(uint64_u *)&local_58[16] = v5;
            v19 = a4->f0x0_32;
            for (;;) {
                if (__builtin_expect(!!((v19 & 0x10000ff) == 0), 1)) {
                    v20 = atomic_cas32((uint64_t)a4, v19, v19 | 0x1000000);
                    v21 = v19 == v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = a1->f0x0_32;
                    v23 = *(uint64_u *)&local_58[16];
                    v24 = a1->f0x4_32 + (uint32_t)(v5 >> 3);
                    if (v22 >= v24) {
                        v25 = v22;
                    } else {
                        v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                        if (a1->f0x4_32 != 0) {
                            memcpy(v26, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 3);
                        }
                        v27 = a1->f0x8_64;
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        a1->f0x8_64 = (uint64_t)v26;
                        a1->f0x0_32 = v24;
                        v25 = v24;
                    }
                    if (!v8) {
                        v28 = a1->f0x4_32;
                        for (;;) {
                            v29 = v28 + v7;
                            if (v29 > v25) {
                                sub_140465670(a4); return;
                            }
                            v30 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v28, v29);
                            v31 = (uint32_t)v28 == v30;
                            v32 = v31 ? v28 : (uint64_t)v30;
                            if ((uint32_t)v28 != v30) {
                                v28 = v32;
                            } else {
                                break;
                            }
                        }
                        memcpy(((uint64_t)(uint32_t)v32 << 3) + a1->f0x8_64, *(uint64_u *)&local_58[8], v23);
                    }
                    sub_140465670(a4); return;
                }
                v33 = v19;
                v34 = atomic_cas32((uint64_t)a4, v19, v19 + 0x10000);
                v35 = v19 == v34;
                if (v19 != v34) {
                    v19 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v36 != 0) {
                    v37 = a4->f0x10_64;
                    v38 = v36;
                    for (;;) {
                        if (__builtin_expect(!!(v37 < 4294967296), 0)) {
                            pause();
                            v37 = a4->f0x10_64;
                        } else {
                            v39 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                            v40 = v37 == v39;
                            v41 = v40 ? v37 : v39;
                            if (v37 == v41) goto L_b47;
                            v37 = v41;
                        }
                        if (v38 == 1) break;
                        v38 = v38 - 1;
                    }
                }
                v42 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_58) != 0) goto L_b47;
                    }
                    v43 = atomic_cas64((uint64_t)&a4->f0x10_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v44 = v42 == v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_58 != (uint64_t)v42);
            L_b47:
                v19 = v33;
            }
        } else {
            v45 = v1;
            v46 = atomic_cas32((uint64_t)a4, v1, v1 + 256);
            v47 = v1 == v46;
            if (v1 != v46) {
                v1 = v47 ? v45 : (uint64_t)v46;
                continue;
            }
            v48 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v48 != 0) {
                v49 = a4->f0x8_64;
                v50 = v48;
                for (;;) {
                    if (__builtin_expect(!!(v49 < 4294967296), 0)) {
                        pause();
                        v49 = a4->f0x8_64;
                    } else {
                        v51 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                        v52 = v49 == v51;
                        v53 = v52 ? v49 : v51;
                        if (v49 == v53) goto L_b17;
                        v49 = v53;
                    }
                    if (v50 == 1) break;
                    v50 = v50 - 1;
                }
            }
            v54 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v54;
                for (; v54 <= 4294967295; v54 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_58) != 0) goto L_b17;
                }
                v55 = atomic_cas64((uint64_t)&a4->f0x8_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                v56 = v54 == v55;
                v54 = v56 ? v54 : v55;
            } while (*(uint64_u *)local_58 != (uint64_t)v54);
        L_b17:
            v1 = v45;
        }
    }
}

uint64_t sub_142202660(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v15, v21, v23, v25;
    bool v3, v9, v13, v16, v17, v19, v22, v27, v31;
    int64_t v4, v12, v18, v24, v26, v28, v29, v30;
    uint64_t v11, v14, v20;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147129258;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129258, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_140301700(4);
            v5 = atomic_add32((uint64_t)&g_147129258, 0xffffffff);
            v6 = v5 - 1;
            if ((uint8_t)v6 != 0) {
                return v4;
            }
            if ((v6 & 0xff0000) == 0) {
                if ((v6 & 0xff00) == 0) {
                    return v4;
                }
                v7 = *(uint32_u *)&g_147129258;
                for (;;) {
                    v8 = atomic_cas32((uint64_t)&g_147129258, v7, v7 & 0xffff00ff);
                    v9 = v7 == v8;
                    v4 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    if (v7 != v8) {
                        v7 = v4;
                    } else {
                        break;
                    }
                }
                v10 = ((uint32_t)v4 >> 8) & 0xff;
                if (v10 == 0) {
                    return v4;
                }
                v4 = *(uint64_u *)&g_147129260;
                v11 = (uint64_t)v10 << 32;
                local_38 = v4;
                for (;;) {
                    if (v4 < 0) {
                        v4 = sub_1400062d0(&g_147129260, v10, &local_38);
                        if ((uint8_t)v4 != 0) break;
                        v4 = local_38;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v4, v4 + v11);
                        v13 = v4 == v12;
                        v4 = v13 ? v4 : v12;
                        if (local_38 == (uint64_t)v4) break;
                        local_38 = v4;
                    }
                }
            } else {
                v14 = v6;
                do {
                    if (((uint32_t)v14 & 0xff0000) == 0) {
                        return v4;
                    }
                    v15 = atomic_cas32((uint64_t)&g_147129258, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
                    v16 = (uint32_t)v14 == v15;
                    v4 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                    v17 = (uint32_t)v14 != v15;
                    if (v17) {
                        v14 = v4;
                    } else {
                        v4 = *(uint64_u *)&g_147129268;
                        for (;;) {
                            local_38 = v4;
                            for (;;) {
                                if (v4 > -1) {
                                    v18 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v4, (uint64_t)(v4 + 4294967296));
                                    v19 = v4 == v18;
                                    v4 = v19 ? v4 : v18;
                                    if (local_38 == (uint64_t)v4) goto break_b31;
                                    break;
                                }
                                v4 = sub_1400062d0(&g_147129268, 1, &local_38);
                                if ((uint8_t)v4 != 0) goto break_b31;
                                v4 = local_38;
                            }
                        }
                    }
                break_b31:;
                } while (v17);
            }
            return v4;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147129258, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147129260 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147129260;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_147129260;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147129260;
        do {
            local_38 = v29;
            for (; v29 <= 4294967295; v29 = local_38) {
                if ((uint8_t)sub_140006180(&g_147129260, 1, &local_38) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_38 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

uint64_t sub_142202890(void)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v15, v21, v23, v25;
    bool v3, v9, v13, v16, v17, v19, v22, v27, v31;
    int64_t v4, v12, v18, v24, v26, v28, v29, v30;
    uint64_t v11, v14, v20;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147129208;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129208, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_140301700(5);
            v5 = atomic_add32((uint64_t)&g_147129208, 0xffffffff);
            v6 = v5 - 1;
            if ((uint8_t)v6 != 0) {
                return v4;
            }
            if ((v6 & 0xff0000) == 0) {
                if ((v6 & 0xff00) == 0) {
                    return v4;
                }
                v7 = *(uint32_u *)&g_147129208;
                for (;;) {
                    v8 = atomic_cas32((uint64_t)&g_147129208, v7, v7 & 0xffff00ff);
                    v9 = v7 == v8;
                    v4 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    if (v7 != v8) {
                        v7 = v4;
                    } else {
                        break;
                    }
                }
                v10 = ((uint32_t)v4 >> 8) & 0xff;
                if (v10 == 0) {
                    return v4;
                }
                v4 = *(uint64_u *)&g_147129210;
                v11 = (uint64_t)v10 << 32;
                local_38 = v4;
                for (;;) {
                    if (v4 < 0) {
                        v4 = sub_1400062d0(&g_147129210, v10, &local_38);
                        if ((uint8_t)v4 != 0) break;
                        v4 = local_38;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v4, v4 + v11);
                        v13 = v4 == v12;
                        v4 = v13 ? v4 : v12;
                        if (local_38 == (uint64_t)v4) break;
                        local_38 = v4;
                    }
                }
            } else {
                v14 = v6;
                do {
                    if (((uint32_t)v14 & 0xff0000) == 0) {
                        return v4;
                    }
                    v15 = atomic_cas32((uint64_t)&g_147129208, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
                    v16 = (uint32_t)v14 == v15;
                    v4 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                    v17 = (uint32_t)v14 != v15;
                    if (v17) {
                        v14 = v4;
                    } else {
                        v4 = *(uint64_u *)&g_147129218;
                        for (;;) {
                            local_38 = v4;
                            for (;;) {
                                if (v4 > -1) {
                                    v18 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v4, (uint64_t)(v4 + 4294967296));
                                    v19 = v4 == v18;
                                    v4 = v19 ? v4 : v18;
                                    if (local_38 == (uint64_t)v4) goto break_b31;
                                    break;
                                }
                                v4 = sub_1400062d0(&g_147129218, 1, &local_38);
                                if ((uint8_t)v4 != 0) goto break_b31;
                                v4 = local_38;
                            }
                        }
                    }
                break_b31:;
                } while (v17);
            }
            return v4;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147129208, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147129210 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147129210;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_147129210;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147129210;
        do {
            local_38 = v29;
            for (; v29 <= 4294967295; v29 = local_38) {
                if ((uint8_t)sub_140006180(&g_147129210, 1, &local_38) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_38 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_142202ac0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140301700(6);
                sub_140323580(&g_1471292a8); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_1471292b0 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_1471292b0;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_1471292b0;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_1471292b0;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1471292b0, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_142202bd0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140301700(2);
                sub_140323580(&g_147129168); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_147129170 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_147129170;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_147129170;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_147129170;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129170, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_142202ce0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140301700(0);
                sub_140323580(&g_147129168); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_147129170 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_147129170;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_147129170;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_147129170;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129170, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_142202df0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140301700(1);
                sub_140323580(&g_147129168); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_147129170 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_147129170;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_147129170;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_147129170;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129170, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

int32_t sub_142202f00(void)
{
    return sub_140301700(9);
}

int32_t sub_142202f10(void)
{
    struct s_142202f10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    sub_144fab4b0(0x80000);
    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_142202f80(v7, v7 + 608);
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return v4;
}

void sub_142202f80(void *a1, struct s_142202f80_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v11, v12, v13, v14, v17, v21, v23, v25;
    bool v3, v22, v27, v31;
    struct s_140323580_0 *v5;
    uint64_t v6, v7, v8, v15, v18, v19, v20;
    void *v16;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_6d8[800];
    uint8_t local_3b8[864];
    uint8_t local_58[24];

    if (a2->f0x4_32 == 0) {
        return;
    }
    if ((*(uint8_t *)(a1 + 69) == 0 && *(uint8_t *)(a1 + 70) != 1) || *(uint8_t *)(a1 + 3143) != 0 || *(uint8_t *)&g_146842f7c != 1) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_58[16] = local_3b8;
    __chkstk();
    *(ptr_u *)&local_58[8] = local_6d8;
    sub_1400e9cb0();
    sub_1421beb80();
    v1 = a2->f0x10_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a2->f0x10_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = atomic_add32((uint64_t)&a2->f0x28_32, 5);
            if (v4 >= a2->f0x4_32) {
                v5 = (void *)a2 + 16;
            } else {
                v6 = *(uint64_u *)&local_58[16];
                *(ptr_u *)&local_3b8[824] = (void *)a2 + 16;
                *(ptr_u *)&local_3b8[800] = a1;
                *(ptr_u *)&local_3b8[856] = a1 + 512;
                *(ptr_u *)&local_3b8[832] = a1 + 576;
                *(ptr_u *)&local_3b8[840] = a1 + 560;
                *(ptr_u *)&local_3b8[848] = a1 + 528;
                v7 = *(uint64_u *)&local_58[8];
                *(uint64_u *)&local_3b8[808] = v6 + 800;
                *(uint64_u *)&local_3b8[816] = v7 + 800;
                v8 = v4;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = a2->f0x4_32;
                    v12 = v8 + 5;
                    v13 = v12 < v11 ? v12 : v11;
                    v14 = v13 - (uint32_t)v8;
                    if (v13 <= (uint32_t)v8) goto continue_b35;
                    v15 = (uint64_t)(uint32_t)v8 << 7;
                    do {
                        v16 = (void *)(a2->f0x8_64 + v15);
                        if ((uint8_t)sub_1422032a0(v16, *(uint64_u *)&local_3b8[800]) != 0) {
                            if (*(uint32_u *)(v16 + 28) != 0) {
                                *(ptr_u *)(*(uint64_u *)&local_58[16] + ((uint64_t)v10 << 3)) = v16;
                                if (v10 != 99) {
                                    v10 = v10 + 1;
                                } else {
                                    sub_142202350(*(uint64_u *)&local_3b8[856], *(uint64_u *)&local_58[16], *(uint64_u *)&local_3b8[808], *(uint64_u *)&local_3b8[848]);
                                    v10 = 0;
                                }
                            }
                            if (*(uint32_u *)(v16 + 4) != 0) {
                                *(ptr_u *)(*(uint64_u *)&local_58[8] + ((uint64_t)v9 << 3)) = v16;
                                if (__builtin_expect(!!(v9 != 99), 0)) {
                                    v9 = v9 + 1;
                                    goto continue_b34;
                                }
                                sub_142202350(*(uint64_u *)&local_3b8[840], *(uint64_u *)&local_58[8], *(uint64_u *)&local_3b8[816], *(uint64_u *)&local_3b8[832]);
                                v9 = 0;
                                goto continue_b34;
                            }
                        }
                    continue_b34:
                        v15 = v15 + 128;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                continue_b35:
                    v17 = atomic_add32((uint64_t)&a2->f0x28_32, 5);
                    v8 = v17;
                } while (v17 < a2->f0x4_32);
                if (v10 != 0) {
                    v18 = *(uint64_u *)&local_58[16];
                    sub_142202350(*(uint64_u *)&local_3b8[856], v18, v18 + ((uint64_t)v10 << 3), *(uint64_u *)&local_3b8[848]);
                }
                v5 = *(ptr_u *)&local_3b8[824];
                if (v9 != 0) {
                    v19 = *(uint64_u *)&local_58[8];
                    sub_142202350(*(uint64_u *)&local_3b8[840], v19, v19 + ((uint64_t)v9 << 3), *(uint64_u *)&local_3b8[832]);
                }
            }
            sub_140323580(v5);
            sub_1421befb0();
            sub_1400e9dd0();
            break;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&a2->f0x10_32, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a2->f0x18_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = a2->f0x18_64;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = a2->f0x18_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&a2->f0x18_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b22;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = a2->f0x18_64;
        do {
            *(uint64_u *)local_58 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180((void *)a2 + 24, 1, local_58) != 0) goto L_b22;
            }
            v30 = atomic_cas64((uint64_t)&a2->f0x18_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_58 != (uint64_t)v29);
    L_b22:
        v1 = v20;
    }
    return;
}

int32_t sub_1422032a0(struct s_1422032a0_0 *a1, struct s_140254250_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1422032a0_32 *v3;
    void *v6, *v7;
    struct s_1422032a0_33 *v8;

    if (*(uint8_t *)&g_1471287fb != 0) {
        return 0;
    }
    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(ptr_u *)(v7 + 32);
    if (v8 != NULL && (v8->f0x84_8 & 8) != 0) {
        a1->f0x7b_8 = 0;
        if ((uint8_t)sub_14062b9e0(a1, a2, ((uint64_t)v3 & 0xffffffffffff0000) | 256) != 0) {
            if (a1->f0x79_8 != 9) {
                return 1;
            }
            a1->f0x79_8 = (uint8_t)sub_1403df760(v7);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142203370(void)
{
    return *(uint8_t *)&g_1471290e8;
}

void sub_142203380(struct s_142203380_0 *a1)
{
    int32_t v1, v2, v3, v4, v5;

    v1 = a1->f0x8_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    v4 = v1 / v3;
    v5 = v1 % v3;
    ((void (*)(FD_ANYARGS))sub_1405e5f50)(a1->f0x10_64, (uint32_t)((v5 >= v2 ? v2 : v5) + v4 * v2), (v5 > v2) + (uint32_t)v4, (uint8_t)v2); return;
}

void sub_1422033b0(struct s_1422033b0_0 *a1)
{
    sub_1451abf10(a1->f0x0_32, a1->f0x10_64, a1->f0x4_32, a1->f0x8_32); return;
}

void sub_1422033d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab5d010;
    *(uint8_t *)&g_1471290c0 = 1;
    *(uint32_u *)&g_1471290e0 = 30;
    *(uint32_u *)&g_1471290e4 = 1;
    *(uint32_u *)&g_1471293d0 = v1;
    *(uint128_t *)&g_1471290d0 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), 30.0f)), 0, 32), 0, 1, 2, 4);
    return;
}

void sub_142203420(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_1471290e0 = a1;
    *(uint32_u *)&g_1471290e4 = a2;
    return;
}

void sub_142203430(void)
{
    *(uint8_t *)&g_1471290c0 = 0;
    return;
}

void sub_142203440(struct s_142203440_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v20, v26, v27, v28, v30, v33, v36, v38,
        v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v76, v82, v83, v84, v85, v88, v89, v97, v98, v100, v102, v103, v104,
        v106, v109;
    void *v2, *v10, *v13, *v34, *v44, *v75, *v78, *v80, *v81, *v86, *v101, *v105;
    bool v5, v25, v29;
    uint128_t v7, v11, v35, v87;
    uint64_t v18, v23, v24, v37, v45, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v79, v90, v107,
        v108;
    struct s_142203440_32 *v19;
    struct s_142203440_33 *v21;
    struct s_1421f9570_0 *v22;
    uint8_t v31, v32, v91, v92, v93, v94, v95, v96, v99;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_1471288c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1471288c8;
        v3 = v1 - 1;
        v4 = a1->f0x4_32 & 0xfffffff;
        v5 = v4 != 0xfffffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v13 + (v15 << 4)) & 0xfffffff;
                    if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v4 == v16) & v5) : (uint32_t)(v4 == 0xfffffff)) == 0) goto continue_142203502;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) goto break_b11;
                    v18 = (uint64_t)(v17 >> 4) * 272;
                    v19 = *(ptr_u *)(v2 + v18 + ((v15 & 0xf) << 4) + 24);
                    if (v19 != NULL) goto L_b47;
                    return;
                continue_142203502:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v21 = *(ptr_u *)&g_1471287e8;
    if (v21->f0x18_32 == (uint32_t)((int32_t)(v21->f0x2c_32 << 2) >> 2)) {
        return;
    }
    local_78 = (uint64_t)a1;
    v22 = (struct s_1421f9570_0 *)sub_144f97130(88);
    if (v22 == NULL) {
        v23 = v1;
    } else {
        sub_1421f9570(v22);
        v23 = *(uint32_u *)&g_1471288c0;
    }
    v24 = *(uint64_u *)&g_1471288c8;
    local_70 = (uint64_t)v22;
    for (;;) {
        local_80 = v24;
        v25 = (uint32_t)v23 == 0;
        if (v25) {
            v26 = 0;
        } else {
            v27 = v23 - 1;
            v28 = *(uint32_u *)(local_78 + 4) & 0xfffffff;
            v29 = v28 == 0xfffffff;
            v30 = v29 ? 0xffffffff : v28;
            v31 = v28 != 0xfffffff;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = (v30 >> 7) & v27;
            for (;;) {
                v34 = (void *)(v24 + (uint64_t)v33 * 272);
                v35 = *(uint128_t *)v34;
                local_68 = (uint64_t)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = local_68 + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        v40 = *(uint32_u *)(v37 + (v39 << 4)) & 0xfffffff;
                        if ((uint8_t)(v40 != 0xfffffff ? (uint32_t)((v28 == v40) & v31) : (uint32_t)v29) != 1) goto continue_14220365a;
                        v41 = (uint32_t)v23 << 4;
                        v42 = v39 | (v33 << 4);
                        if (v42 == v41) {
                            v43 = v41;
                            v44 = (void *)local_80;
                            v19 = (struct s_142203440_32 *)local_70;
                            a1 = (struct s_142203440_0 *)local_78;
                            v45 = v43 >> 4;
                            v46 = v43 & 0xf;
                            goto break_b46;
                        }
                        a1 = (struct s_142203440_0 *)local_78;
                        v19 = (struct s_142203440_32 *)local_70;
                        v44 = (void *)local_80;
                        v47 = v42;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) goto continue_142203848;
                            v48 = v47;
                            v45 = v48 >> 4;
                            v46 = v48 & 0xf;
                            goto break_b46;
                        continue_142203848:
                            v49 = v47 + 1;
                            v47 = v49;
                        } while (v41 != v47);
                        v50 = v41;
                        v45 = v50 >> 4;
                        v46 = v50 & 0xf;
                        goto break_b46;
                    continue_14220365a:
                        v51 = (v38 - 1) & v38;
                        v38 = v51;
                    } while (v38 != 0);
                }
                v52 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v52 != 0) break;
                v33 = (v33 + 1) & v27;
                v24 = local_80;
            }
            v53 = *(uint32_u *)&g_1471288c4;
            v44 = (void *)local_80;
            if (v53 != (uint32_t)v23 * 1392 / 100) {
                v54 = ctz32(v52);
                v55 = (uint32_t)v23 << 4;
                v56 = (v33 << 4) | v54;
                *(uint8_t *)(local_68 + v54) = v32;
                *(uint32_u *)&g_1471288c4 = v53 + 1;
                if (v56 == v55) {
                    v57 = v55;
                    a1 = (struct s_142203440_0 *)local_78;
                    v19 = (struct s_142203440_32 *)local_70;
                    v58 = v57 & 0xf;
                    v45 = v57 >> 4;
                    *(uint32_u *)(v44 + v45 * 272 + (v58 << 4) + 16) = a1->f0x4_32;
                    v46 = v58;
                    break;
                }
                a1 = (struct s_142203440_0 *)local_78;
                v19 = (struct s_142203440_32 *)local_70;
                v59 = v56;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) goto continue_142203a46;
                    v60 = v59;
                    v61 = v60 & 0xf;
                    v45 = v60 >> 4;
                    *(uint32_u *)(v44 + v45 * 272 + (v61 << 4) + 16) = a1->f0x4_32;
                    v46 = v61;
                    goto break_b46;
                continue_142203a46:
                    v62 = v59 + 1;
                    v59 = v62;
                } while (v55 != v59);
                v63 = v55;
                v64 = v63 & 0xf;
                v45 = v63 >> 4;
                *(uint32_u *)(v44 + v45 * 272 + (v64 << 4) + 16) = a1->f0x4_32;
                v46 = v64;
                break;
            }
            v26 = v53;
        }
        v65 = v26 << 1;
        v66 = mulhi_u64((uint64_t)(v65 < 17 ? 16 : v65) * 100 + 86, 0x2f149902f149903) - 1;
        v67 = (v66 >> 1) | v66;
        v68 = (v67 >> 2) | v67;
        v69 = (v68 >> 4) | v68;
        v70 = (v69 >> 8) | v69;
        v71 = ((v70 >> 16) | v70) + 1;
        v72 = v71 >> 4;
        v73 = v72 * 272;
        v24 = sub_144d9c140(16, v73);
        *(uint64_u *)&g_1471288c8 = v24;
        *(uint32_u *)&g_1471288c0 = (uint32_t)(v71 >> 4);
        v74 = 0;
        do {
            *(uint64_u *)(v24 + v74) = 0x8080808080808080;
            *(uint64_u *)((void *)(v24 + v74) + 8) = 0x8080808080808080;
            v74 = v74 + 272;
        } while (v73 != v74);
        if (!v25) {
            v75 = (void *)local_80;
            v76 = v72 - 1;
            v77 = (uint64_t)(uint32_t)v23 * 272 + (uint64_t)v75;
            do {
                v78 = v75 + 16;
                v79 = 0;
                do {
                    v80 = v75 + v79;
                    if (sub_overflow_s8(0, *(uint8_t *)v80)) goto continue_b34;
                    v81 = v78 + (v79 << 4);
                    v82 = *(uint32_u *)v81 & 0xfffffff;
                    v83 = v82 == 0xfffffff ? 0xffffffff : v82;
                    v84 = v83 >> 7;
                    for (;;) {
                        v85 = v84 & v76;
                        v86 = (void *)(v24 + (uint64_t)v85 * 272);
                        v87 = *(uint128_t *)v86;
                        v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                        if (v88 != 0) break;
                        v84 = v85 + 1;
                    }
                    v89 = ctz32(v88);
                    *(uint8_t *)(v86 + v89) = (uint8_t)v83 & 0x7f;
                    *(uint128_u *)(v86 + (v89 << 4) + 16) = *(uint128_u *)v81;
                    *(uint8_t *)v80 = 128;
                continue_b34:
                    v79 = v79 + 1;
                } while (v79 != 16);
                v75 = v75 + 272;
            } while ((uint64_t)v75 != v77);
        }
        v90 = local_80;
        if (v90 == 0) {
            v23 = (uint32_t)(v71 >> 4);
        } else {
            sub_144d9c130(v90);
            v24 = *(uint64_u *)&g_1471288c8;
            v23 = *(uint32_u *)&g_1471288c0;
        }
    }
break_b46:
    v18 = v45 * 272;
    *(ptr_u *)(v44 + v18 + (v46 << 4) + 24) = v19;
    v19->f0x51_8 = v19->f0x51_8 | 4;
L_b47:
    v91 = 8;
    if ((~a1->f0x8_32 & 0x3fffff) == 0) {
        v19->f0x50_8 = v19->f0x50_8 | v91;
    } else {
        v92 = a1->f0xc_8;
        if ((v92 & 1) != 0) {
            v93 = 1;
            v19->f0x50_8 = v19->f0x50_8 | v93;
        } else if ((v92 & 2) != 0) {
            v94 = 2;
            v19->f0x50_8 = v19->f0x50_8 | v94;
        } else if ((v92 & 4) != 0) {
            v95 = 4;
            v19->f0x50_8 = v19->f0x50_8 | v95;
        } else if ((v92 & 8) != 0) {
            v19->f0x50_8 = v19->f0x50_8 | v91;
        }
    }
    v96 = v19->f0x51_8;
    if ((v96 & 4) == 0) {
        return;
    }
    v97 = a1->f0x4_32 & 0xfffffff;
    v98 = v19->f0x44_32 & 0xfffffff;
    v19->f0x4c_32 = 0;
    v99 = v96 & 0xfb;
    v19->f0x51_8 = v99;
    v100 = a1->f0x4_32;
    v19->f0x48_32 = v100;
    if ((uint8_t)(v97 != 0xfffffff ? (uint32_t)((v98 == v97) & (v98 != 0xfffffff)) : (uint32_t)(v98 == 0xfffffff)) == 0) {
        v101 = (void *)v19->f0x38_64;
        sub_1451d0a60(&local_5c, a1->f0x0_32, *(uint32_u *)&g_14ab42e94);
        sub_144fefc40(v101, local_5c, (__clobbered_r8 & 0xffffffffffff0000) | 12);
        sub_1405d24e0(v19, a1->f0x0_32);
        if ((uint8_t)sub_144e7ac10(v101) == 0) {
            return;
        }
        if (*(int32_u *)&g_1471290ec >= *(int32_u *)&g_146849848) {
            return;
        }
        v102 = a1->f0x4_32;
    } else {
        if ((uint8_t)sub_1421f84b0(0, v99) != 0) {
            if (*(int32_u *)&g_1471290ec >= *(int32_u *)&g_146849848) {
                return;
            }
            v102 = v100;
            sub_142200a30(v19, v102); return;
        }
        v103 = v19->f0x34_32;
        if (__builtin_expect(!!(v103 == 0), 1)) {
            return;
        }
        v104 = v19->f0x30_32;
        if (v104 == 0) {
            if (*(int32_u *)&g_1471290ec >= *(int32_u *)&g_146849848) {
                return;
            }
            v102 = v100;
            sub_142200a30(v19, v102); return;
        }
        v105 = (void *)v19->f0x28_64;
        v106 = v104 - 1;
        if (v104 == 1) {
            v107 = 0;
        } else {
            v108 = 0;
            do {
                if (*(uint32_u *)(v105 + (v108 << 2)) == -1) goto continue_1422039e5;
                if (*(int32_u *)&g_1471290ec >= *(int32_u *)&g_146849848) {
                    return;
                }
                v102 = v100;
                sub_142200a30(v19, v102); return;
            continue_1422039e5:
                v108 = v108 + 1;
            } while (v106 != v108);
            v107 = v106;
        }
        v109 = v103 & 0x1f;
        if (*(uint32_u *)(v105 + (v107 << 2)) == (-(int32_t)(v109 == 0) | ~shl32(0xffffffff, (uint8_t)v109))) {
            return;
        }
        if (*(int32_u *)&g_1471290ec >= *(int32_u *)&g_146849848) {
            return;
        }
        v102 = v100;
    }
    sub_142200a30(v19, v102); return;
}

void sub_142203aa0(void)
{
    uint32_t v1, v3, v4, v5, v11, v14;
    void *v2, *v13;
    uint64_t v6, v7, v8, v9, v12;
    struct s_142203aa0_32 *v10;
    bool v15;

    v1 = *(uint32_u *)&g_1471288c0;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1471288c8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == v6), 1)) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = *(ptr_u *)(v2 + v9 + 8);
        if ((uint8_t)sub_1421f84b0(v10->f0x4c_32, v10->f0x51_8) != 0) {
            v11 = *(uint32_u *)&g_14958864c;
            if (v11 != *(uint32_u *)&g_149588648) {
                v12 = v11;
            } else {
                sub_142203bf0((v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = *(uint32_u *)&g_14958864c;
            }
            v13 = *(ptr_u *)&g_149588650;
            *(uint32_u *)&g_14958864c = v12 + 1;
            *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        }
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v14 = v4 + 1;
            for (;;) {
                v15 = v14 == v3;
                if (v14 >= v3) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto L_b13;
                v14 = v14 + 1;
            }
            v14 = v3;
        } else {
            v14 = v3;
        }
    L_b13:
        v9 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        if (v9 == v8) break;
        v4 = v14;
    }
    return;
}

void sub_142203bf0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14958864c;
    v3 = *(ptr_u *)&g_149588650;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149588650 = v1;
    *(uint32_u *)&g_149588648 = a1;
    return;
}

void sub_142203c50(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14062b510_1 *v4;

    v1 = *(uint32_u *)&g_14ab41f08;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 5;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(g_14ab3ff08 + v3);
        if (v4 != NULL) {
            sub_14534bac0(v4, (a2 & 0xffffffffffffff00) | (*(uint8_t *)&g_147129102 ^ 3));
            a2 = __clobbered_rdx;
        }
        v3 = v3 + 32;
    } while (v2 != v3);
    return;
}

void sub_142203ca0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_142203ca0_32 *v5;

    sub_140004b40(&g_1471288a0);
    v1 = *(uint32_u *)&g_147129060;
    if (v1 == 0) {
        *(uint32_u *)&g_147129060 = 0;
        sub_144d9dab0(&g_1471288a0); return;
    }
    v2 = (int64_t)v1 << 5;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(g_1471288e4 + v3);
        if ((~v4 & 0x3fffff) != 0) {
            v5 = (struct s_142203ca0_32 *)sub_144e929d0(v4);
            if (v5 == NULL || (v5->f0x84_8 & 8) == 0) goto continue_b6;
        }
        sub_1421fdec0(*(uint32_u *)(g_1471288e0 + v3), v4);
    continue_b6:
        v3 = v3 + 32;
    } while (v2 != v3);
    *(uint32_u *)&g_147129060 = 0;
    sub_144d9dab0(&g_1471288a0); return;
}

void sub_142203d30(void)
{
    uint64_t v1, v10, v11;
    int32_t v2, v3, v4, v5, v6, v7, v9;
    bool v8;
    void *v12;
    uint8_t local_28[13];

    if (*(uint32_u *)&g_14712910c == *(uint32_u *)&g_147129110) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    do {
        *(uint64_u *)local_28 = 0xfffffff003fffff;
        *(uint32_u *)&local_28[8] = 0x3fffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v1 == 0) {
            *(uint8_t *)&local_28[12] = 0;
        }
        while (*(uint32_u *)&g_14712910c != *(uint32_u *)&g_147129110) {
            v2 = *(uint32_u *)&g_147129108;
            v3 = v2 - 1;
            do {
                v4 = *(uint32_u *)&g_14712910c;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_147129118 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = atomic_cas32((uint64_t)&g_14712910c, v4, v5);
                v8 = v4 == v7;
                v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                if (v8) {
                    v10 = v9 & v3;
                    v11 = *(uint64_u *)&g_147129120 + (v10 << 4);
                    *(uint64_u *)local_28 = *(uint64_u *)v11;
                    *(uint32_u *)&local_28[8] = *(uint32_u *)(v11 + 8);
                    v12 = *(ptr_u *)&g_147129118;
                    *(uint8_t *)&local_28[12] = *(uint8_t *)(v11 + 12);
                    *(uint32_u *)(v12 + (v10 << 2)) = v4 + v2;
                    goto break_b13;
                }
            } while (v5 <= v6);
        }
    break_b13:
        sub_142203440(local_28);
    } while (*(uint32_u *)&g_14712910c != *(uint32_u *)&g_147129110);
    return;
}

void sub_142203e60(int32_t a1, int32_t a2)
{
    int32_t v1, v3, v4, v5, v6, v8, v12, v14, v15;
    uint64_t v2, v7;
    int32_t v9, v10, v11, v13;

    sub_144fab4b0(0x80000);
    if (*(uint8_t *)&g_146842f7c != 1) {
        return;
    }
    if (*(uint8_t *)&g_1471293b8 != 1) {
        v1 = atomic_add32((uint64_t)&g_147129128, 5);
        v2 = v1;
        v3 = *(uint32_u *)&g_14958864c;
        for (;;) {
            if ((uint32_t)v2 >= v3) {
                return;
            }
            v4 = v2 + 5;
            v5 = v4 >= v3 ? v3 : v4;
            v6 = v5 - (uint32_t)v2;
            if (v5 <= (uint32_t)v2) goto continue_b11;
            v7 = (uint32_t)v2;
            do {
                sub_1421f84c0(*(uint64_u *)(*(uint64_u *)&g_149588650 + (v7 << 3)));
                v7 = v7 + 1;
                v6 = v6 - 1;
            } while (v6 != 0);
            v3 = *(uint32_u *)&g_14958864c;
        continue_b11:
            v8 = atomic_add32((uint64_t)&g_147129128, 5);
            v2 = v8;
        }
    }
    v9 = *(uint32_u *)&g_14958864c;
    v10 = v9 / a1;
    v11 = v9 % a1;
    v12 = (v11 > a2) + (uint32_t)v10;
    v13 = (v11 < a2 ? v11 : a2) + v10 * a2;
    if (v13 < (int32_t)(v13 + v12)) {
        v14 = v13;
        v15 = v12;
        do {
            sub_1421f84c0(*(uint64_u *)(*(uint64_u *)&g_149588650 + ((uint64_t)v14 << 3)));
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return;
}
