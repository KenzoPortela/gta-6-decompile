#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab50.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/network/network_140d65f90.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_141095b20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/frontend/frontend_141293240.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/network/network_141a95900.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/renderer/renderer_142016ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/camera/camera_14264b800.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6fa0.h"
#include "americas/src/sub_story/game/scene/scene_142e61190.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/audio/audio_143774350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/camera/camera_14383aef0.h"
#include "americas/src/sub_story/game/audio/audio_1443a3ac0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"

void sub_14383f8d0(struct s_14383f8d0_0 *a1, struct s_14383f8d0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v10, v14;
    uint64_t v3, v5, v12;
    struct s_1438419c0_3 *v7;
    v256_t v8;
    void *v9, *v11, *v13, *v15;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[64];

    *(uint128_t *)local_98 = 0;
    v1 = a1->f0x230_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144d9c140(16, (uint64_t)v1 << 6);
        *(uint64_u *)&local_98[8] = v3;
        *(uint32_u *)local_98 = v1;
        v4 = a1->f0x230_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v2 = 0;
        } else {
            v5 = 0;
            v2 = 0;
            v6 = v4;
            do {
                v7 = *(ptr_u *)((void *)a1 + (v5 << 3) + 680);
                if (v7 == NULL) goto continue_b7;
                sub_1438419c0(a1, local_78, a2->f0xf8_32, v7, (uint32_t)v5);
                if (*(uint8_t *)&local_78[52] == 1) {
                    v8 = *(v256_u *)local_78;
                    v9 = (void *)(v3 + ((uint64_t)v2 << 6));
                    *(v256_u *)(v9 + 32) = *(v256_u *)&local_78[32];
                    *(v256_u *)v9 = v8;
                    v2 = v2 + 1;
                }
                v6 = a1->f0x230_32;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
    }
    *(uint32_u *)&local_98[4] = v2;
    sub_143841770(a1, a2, local_98);
    v10 = *(uint32_u *)&local_98[4];
    if (v10 < 2) {
        v11 = *(ptr_u *)&local_98[8];
        a2->f0xec_32 = 0;
        if (v10 == 0) goto L_b17;
        v12 = ((uint64_t)v10 << 6) + (uint64_t)v11;
    } else {
        v11 = *(ptr_u *)&local_98[8];
        v12 = ((uint64_t)v10 << 6) + (uint64_t)v11;
        local_88 = *(uint128_t *)((void *)a1 + 272);
        sub_143842190(v11, v12, v10, &local_88);
        a2->f0xec_32 = 0;
    }
    v13 = v11;
    do {
        if (*(uint8_t *)(v13 + 52) != 1) goto continue_b16;
        v14 = a2->f0xec_32;
        if (v14 != a2->f0xe8_32) {
            v15 = (void *)a2->f0xf0_64;
            a2->f0xec_32 = v14 + 1;
            *(uint128_t *)(v15 + ((uint64_t)v14 << 4)) = *(uint128_t *)v13;
        }
    continue_b16:
        v13 = v13 + 64;
    } while ((uint64_t)v13 != v12);
L_b17:
    *(uint32_u *)&local_98[4] = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    return;
}

void sub_14383fa80(struct s_14383fa80_0 *a1, struct class_1462e6510 *a2, struct s_1438414a0_2 *a3, uint32_t a4)
{
    uint128_t v1, v2, v26;
    struct s_14383fa80_32 *v3, *v13;
    uint64_t v4, v6, v14, v15, v18, v19, v20, v22, v29;
    uint32_t v5, v28;
    v256_t v7, v8, v9, v10, v11, v12;
    int64_t v16;
    struct s_14383fa80_35 *v17, *v23, *v25;
    uint16_t v21;
    void *v24, *v27;
    uint32_t local_15fc;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint128_t local_15d8;
    uint8_t local_15c8[40];
    uint8_t local_15a0[1240];
    uint8_t local_10c8[40];
    uint8_t local_10a0[1133];
    uint8_t local_c28[400];
    uint8_t local_a98[572];
    uint8_t local_858[16];

    __chkstk();
    if (a2->f0x30_8 != 2) {
        return;
    }
    if (a1->f0x1f0_64 != 0) {
        return;
    }
    local_15f8 = 0;
    sub_1438414a0(a1, a2, a3, &local_15e8, &local_15f8);
    v1 = local_15e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v1)) & 7) == 0) {
        return;
    }
    v2 = local_15f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v2)) & 7) == 0) {
        return;
    }
    v3 = (struct s_14383fa80_32 *)sub_144f97130(40);
    if (v3 != NULL) {
        v3->f0x10_64 = 0;
        *(uint128_u *)v3 = 0;
        v3->f0x18_64 = 0x1ffffffff;
        v3->f0x20_32 = 0;
        v3->f0x24_8 = 0;
    }
    a1->f0x1f0_64 = (uint64_t)v3;
    v4 = a1->f0xa8_64;
    local_15fc = 2;
    *(uint64_u *)local_858 = v4;
    *(ptr_u *)&local_858[8] = a2;
    a2->vt->vf86(a2, local_858, &local_15fc, 256, 0x2a44, 8192, 0);
    *(uint32_u *)&local_c28[368] = 0;
    *(uint128_u *)&local_c28[376] = 0;
    *(ptr_u *)&local_c28[392] = local_a98;
    *(uint32_u *)&local_c28[384] = 6;
    *(uint64_u *)&local_a98[48] = 128;
    *(uint32_u *)&local_a98[568] = 0;
    sub_1405ca410(local_15c8);
    if (*(uint8_t *)(*(uint64_u *)local_15c8 + 30) != 3) {
        memcpy(local_10c8, local_15c8, 1280);
    } else {
        v5 = *(uint32_u *)&local_15c8[36];
        *(v256_u *)local_10c8 = *(v256_u *)local_15c8;
        *(uint64_u *)&local_10c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_10c8[32] = v5;
            }
            memcpy(local_10a0, local_15a0, v6);
            *(uint32_u *)&local_10c8[36] = v5;
        }
        v7 = *(v256_u *)&local_15a0[1024];
        v8 = *(v256_u *)&local_15a0[1101];
        v9 = *(v256_u *)&local_15a0[1088];
        *(v256_u *)&local_10a0[1056] = *(v256_u *)&local_15a0[1056];
        v10 = *(v256_u *)&local_15a0[1144];
        *(v256_u *)&local_10a0[1101] = v8;
        *(v256_u *)&local_10a0[1088] = v9;
        *(v256_u *)&local_10a0[1024] = v7;
        v11 = *(v256_u *)&local_15a0[1176];
        *(v256_u *)local_c28 = v10;
        v12 = *(v256_u *)&local_15a0[1208];
        *(v256_u *)&local_c28[32] = v11;
        *(v256_u *)&local_c28[64] = v12;
    }
    *(ptr_u *)local_10c8 = local_c28;
    v13 = (struct s_14383fa80_32 *)a1->f0x1f0_64;
    *(ptr_u *)&local_c28[376] = v13;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v14 = (uint64_t)local_c28;
        v15 = 0;
        v16 = 0;
    } else {
        if (v13->f0x20_32 == 3) {
            sub_144e71130(v13->f0x18_32);
            v13->f0x1e_16 = 0;
            v13->f0x20_32 = 0;
            v17 = (struct s_14383fa80_35 *)v13->f0x0_64;
            if (v17 == NULL) goto L_b28;
            memset(v17, 0, (uint32_t)v13->f0x1c_16 << 6);
            if (v13->f0x1c_16 != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = v13->f0x0_64 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < v13->f0x1c_16);
            }
        }
        v15 = v13->f0x0_64;
        if (v15 == 0) {
        L_b28:
            sub_144ec6720();
            v21 = v13->f0x1c_16;
            v22 = (uint32_t)v21 << 6;
            v23 = (struct s_14383fa80_35 *)sub_144f97130(v22);
            if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
                v24 = (void *)v23 + v22;
                v25 = v23;
                do {
                    *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v25 = v256(0, 0, 0, 0);
                    v25->f0x20_64 = 0xffffffff00000000;
                    v25->f0x28_16 = 0xffff;
                    v25 = (void *)v25 + 64;
                } while (v25 != v24);
            }
            v13->f0x0_64 = (uint64_t)v23;
            sub_144ec6670();
            v13->f0x24_8 = 1;
            v15 = v13->f0x0_64;
        }
        v14 = *(uint64_u *)local_10c8;
        v16 = v13->f0x1c_16;
    }
    sub_144f65500(v14, v15, v16, 0);
    *(ptr_u *)(*(uint64_u *)local_10c8 + 16) = v13;
    v26 = *(uint32_u *)&g_149e41df8;
    v27 = (void *)sub_144febb80(local_10c8);
    *(uint128_t *)local_15c8 = v1;
    local_15d8 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_15c8[16] = v2;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v27, local_15c8, &local_15d8, 0);
    v28 = local_15fc;
    *(uint64_u *)&local_10a0[1096] = 0x2a44;
    *(uint64_u *)&local_10a0[1112] = 0x80a00;
    sub_1451ae770(local_10c8, local_858, v28, 224);
    sub_1400d0610(local_10c8, (uint8_t)a4);
    *(uint64_u *)&local_a98[48] = 128;
    *(uint32_u *)&local_c28[388] = 0;
    v29 = *(uint64_u *)&local_c28[392];
    if (__builtin_expect(!!((uint64_t)local_a98 != v29 && v29 != 0), 1)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_c28[384] = 6;
    *(uint64_u *)&local_c28[392] = 0;
    sub_144f67c80(local_10c8);
    return;
}

void sub_14383ff30(uint32_t a1, uint8_t a2, struct s_14096d100_1 *a3, struct class_1462e6510 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v19, *v24;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v25,
        v26, v27, v28;
    bool v22;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = a7;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    v3 = (uint32_t)sub_1417e3880(a1, a2);
    sub_14096d100(a4, a3, &local_78, local_88, v2, v3);
    v4 = *(uint128_t *)local_88;
    v5 = *(uint32_u *)&local_88[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v1 = v15;
    *(uint128_t *)(v1 + 16) = v16;
    *(uint128_t *)(v1 + 32) = v17;
    v18 = local_78;
    v19 = v1 + 48;
    *(uint128_t *)v19 = v18;
    v20 = *(uint128_t *)((void *)a3 + 112);
    v21 = *(uint128_t *)((void *)a4 + 112);
    local_98 = v20;
    local_a8 = a4->f0x50_64;
    local_b8 = v21;
    v22 = (uint8_t)sub_140da97f0(&local_98, &local_a8, &local_b8) != 0;
    if (v22) {
        v23 = 0xbf99999a;
    } else {
        v23 = 0xbf000000;
    }
    v24 = (void *)a6;
    if (v22) {
        v25 = 0x3f000000;
    } else {
        v25 = 0x3f99999a;
    }
    v26 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v25, 0x3f000000, 0, 4, 2, 3), 0x3f4ccccd, 0, 1, 4, 3), v25, 0, 1, 2, 4);
    v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, 0xbfb33333, 0, 4, 2, 3), 0xbf333333, 0, 1, 4, 3), v23, 0, 1, 2, 4), v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = (uint32_t)v27;
    *(uint128_t *)v24 = v_fsub32x4(v26, v27);
    *(uint128_t *)v19 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v17, v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v16, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15, v18)));
    return;
}

int32_t sub_143840140(struct s_143840140_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r12;
    uint64_t v1, v4, v5, v6, v8, v10, v11, v13, v16;
    uint32_t v2, v7, v12;
    struct s_143840140_32 *v3;
    bool v9;
    uint8_t v14;
    struct s_143840140_33 *v15;
    struct s_143840140_34 *v17;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 134) & 4) != 0 || (*(uint8_t *)(v1 + 274) & 4) != 0) {
            return 0;
        }
    }
    v2 = (r12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14092e600(a1, 1, (a3 & 0xffffffffffffff00) | 1, (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a95195c) * 1000) == 0) {
        if ((uint8_t)sub_144efb370(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
    v3 = (struct s_143840140_32 *)sub_1402eb370(a1, 0);
    v4 = sub_14264b800(a1);
    v5 = sub_1450a0e20(a1, 0);
    v6 = sub_1408b81a0(a1);
    v7 = a1->f0x9c_32;
    v8 = sub_144efb370(v7);
    if ((uint8_t)sub_1414b7c00(v7, 5000) != 0) {
        return v2;
    }
    v9 = v3 == NULL;
    if (__builtin_expect(!!(v9), 0)) {
        v10 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    } else {
        v11 = sub_144fd53c0();
        v12 = v3->f0xb180_32;
        if ((uint32_t)sub_144dc06d0(v12, (uint32_t)v11) > 0x240c83ff) {
            v2 = v12;
            v10 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        } else {
            v13 = sub_144fd53c0();
            v10 = sub_144dc06d0(v12, (uint32_t)v13);
            v2 = v12;
        }
    }
    v14 = 1;
    if (!v9 && (uint32_t)v10 <= 999) {
        v14 = v3->f0xaca8_8 ^ 1;
    }
    v15 = (struct s_143840140_33 *)sub_144da6540(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = (struct s_143840140_34 *)v15->f0x1078_64;
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v16 = v17->f0x174_32;
        }
    }
    if ((uint8_t)v4 == 0) {
        if ((((uint8_t)v6 | v14 | ~(uint8_t)v8) & 1) != 0) {
            return 0;
        }
    } else if ((uint32_t)sub_144dc06c0(v16) <= 999) {
        return 0;
    }
    return v5;
}

int32_t sub_1438402c0(struct s_1438402c0_0 *a1, struct s_1438402c0_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_1438402c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_1438402c0_33 *v6;

    v1 = (struct s_1438402c0_32 *)sub_144eb3780(a2->f0x9c_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_141293330(a2, a1) != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d662a0(a1, a2, 1) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_143840390(a1, a2) == 0) {
        v3 = v1->f0x8_64;
        v4 = v1->f0xf4c_32;
        v5 = sub_1412932f0(v3, v4, a3);
        return sub_140d66770(v3, v4, a1, (uint32_t)v5);
    }
    v6 = (struct s_1438402c0_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v6 != NULL) {
        if (__builtin_expect(!!((v6->f0x56c_32 & 0x10000020) != 0), 0)) {
            return 0;
        }
        if ((v6->f0x553_8 & 0x10) == 0) {
            return v2;
        }
    }
    v3 = v1->f0x8_64;
    v4 = v1->f0xf4c_32;
    v5 = sub_1412932f0(v3, v4, a3);
    return sub_140d66770(v3, v4, a1, (uint32_t)v5);
}

int32_t sub_143840390(struct s_143840390_0 *a1, struct s_143840390_1 *a2)
{
    uint64_t rbx;
    struct s_143840390_32 *v1;
    struct s_143840390_33 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    v1 = (struct s_143840390_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143840390_33 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1450e5570((void *)v2 + 64) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143840140(a1, __noarg, __noarg) != 0) {
        return 0;
    }
    v3 = sub_140a39530(a1->f0x9c_32);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v4;
    }
    v5 = v1->f0x5f0_32;
    if (v5 != -1) {
        v6 = sub_1412932f0(v2->f0x8_64, v2->f0xf4c_32, v5);
        if ((uint8_t)sub_1406035a0(v2, a1, (uint32_t)v6, 0) != 0) {
            if ((uint8_t)sub_143840460(a1, a2, v5, 0) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144dc4340(a2) == 0) {
                return 0;
            }
            v4 = 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_143840460(uint64_t a1, struct s_143840460_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_143840460_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_78;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a3 == -1), 1)) {
        a1 = 0;
        return a1;
    }
    if (__builtin_expect(!!((uint8_t)sub_141a95900(a2, *(uint32_u *)(a1 + 156), a3, 0) == 0), 1)) {
        if ((uint8_t)sub_1413e6420(a1, a2, 0x41c7b141, a3) != 0) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(a4 != 0), 0)) {
                return a1;
            }
            if ((uint8_t)sub_14059eec0(a2, 1) == 0) {
                return a1;
            }
        }
    }
    v1 = (struct s_143840460_32 *)sub_14096f9f0(a2, a3);
    if (v1 == NULL) {
        a1 = 0;
        return a1;
    }
    v2 = v1->f0x64_32;
    if (v2 << 16 == -65536) {
        a1 = 0;
        return a1;
    }
    v3 = (int16_t)v2;
    v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + ((int64_t)(int16_t)v2 << 1));
    if (v4 < 0) {
        a1 = 0;
        return a1;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    VCALL(a2, 29)(a2, (uint32_t)v4, local_68);
    v5 = sub_144ec0f30(sub_144e25990(a2->f0x9c_32), v3);
    if ((uint8_t)sub_142016ba0(a2, (uint16_t)v5) == 0) {
        if ((uint8_t)sub_144eca4e0(a2->f0x9c_32, (uint16_t)v5) == 0) {
            a1 = 0;
            return a1;
        }
    } else {
        sub_140cdbd90(&local_78, a2, (uint16_t)v5, 0);
        v6 = local_78;
        v7 = v_shuffle32x4(*(uint128_t *)&local_68[48], 0x3dcccccd, 0, 1, 2, 4);
        v8 = v_fsub32x4(v7, v6);
        v9 = v_fadd32x4(v7, v6);
        v10 = v_fmul32x4(v9, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a1 = 0;
            return a1;
        }
        a1 = (uint64_t)&local_78;
    }
    a1 = (a1 & 0xffffffffffffff00) | 1;
    return a1;
}

int8_t sub_1438405f0(uint8_t a1, uint8_t a2)
{
    return ((a2 ^ 4) | (a1 ^ 2)) == 0;
}

int8_t sub_143840600(struct s_143840600_0 *a1, struct class_1462e6510 *a2, struct s_143840600_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_143840600_32 *v1;
    void *v2, *v4;
    uint32_t v3, v9;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101;
    uint64_t v10, v11;
    float v34, v93;
    struct s_143840600_33 *v64;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143840600_32 *)a1->f0xa8_64;
    v2 = (void *)sub_144e63cf0(v1->f0x20_64, v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = a6;
    v4 = (void *)a5;
    *(uint128_t *)local_128 = 0;
    local_118 = u128(0x3f80000000000000, 0x0);
    VCALL(v2, 16)(v2, &local_108);
    v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = v_fmul32x4(v6, local_108);
    v8 = VCALL(v2, 6)(v2, v6);
    if (v3 == 2) {
        v9 = a3->f0xf8_32;
        v10 = sub_14588b880(a2, v9, 9);
        if (v10 == 0) {
            return 0;
        }
        v11 = sub_140973290(a2, local_128, &local_118, v9, v10, 0);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
        v12 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_118);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        v15 = v_fmuladd32x4(v12, v14, v_fmul32x4(v_shuffle32x4(v12, v12, 1, 0, 4, 4), v_shuffle32x4(v12, v12, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v16 = (uint32_t)v12;
        v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v15, v15)));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v15, v15, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = v_shuffle32x4(0, v19, 4, 1, 2, 3);
        v21 = v_select32x4(v20, v14, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v13, v_shuffle32x4(v13, v13, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), 0, 5, 2, 3));
        v22 = v_select32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
        v23 = rcpps(v21);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v22);
        v25 = rcpps(v24);
        v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v26, v27)));
        v31 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v21, v31), v_select32x4(v_fcmp_olt32x4(0, v22), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v21, v31), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v22, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), ~v19 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_shuffle64x2(v32, v32, 1, 2);
        v34 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + 3.1415927f), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32)), insert128(v33, as_u32(as_f32((uint32_t)v33) + -6.2831855f), 0, 32)));
        v35 = (uint128_t)as_u32(v34 * 0.63661975f);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v38 = v_sitof32x4(v37);
        v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
        v43 = v37 & u128(0x100000001, 0x100000001);
        v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
        v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
        v46 = v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0);
        v47 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        v48 = v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = v_fmul32x4(v_select32x4(v46, v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v50 = v_fmul32x4(0x3f800000, v_shuffle32x4(v48, v48, 1, 0, 7, 7));
        v51 = v_fadd32x4(v49, v50);
        v52 = *(uint128_t *)local_128;
        v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 6, 5), v_fsub32x4(v50, v49), 5, 1, -1, 3);
        v54 = v_shuffle32x4(v_shuffle32x4(v52, insert128(v47, as_u32(as_f32((uint32_t)v47) + as_f32((uint32_t)v8) + *(float_u *)&local_128[8]), 0, 32), 0, 1, 4, 3), v52, 0, 1, 2, 4);
        v55 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.5f);
        sub_144f7ac60(&local_108);
        v56 = local_108;
        v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), 0x3f800000);
        v62 = v_shuffle64x2(v7, v7, 1, 2);
        *(uint128_t *)(a4 + 16) = v53;
        *(uint128_t *)(a4 + 32) = v56;
        *(uint128_t *)(a4 + 48) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fadd32x4(v54, v54)));
        v63 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, insert128(v62, as_u32(f32_fma(as_f32((uint32_t)v7), 0.25f, as_f32((uint32_t)v62))), 0, 32), 0, 4, 2, 3), insert128(v47, as_u32(as_f32((uint32_t)v47) * 0.5f), 0, 32), 0, 1, 4, 3), v7, 0, 1, 2, 4);
    } else {
        v64 = (struct s_143840600_33 *)a7;
        local_f8 = *(uint128_t *)v64;
        v11 = sub_1438413d0(*(uint32_u *)(a1->f0xa8_64 + 156), a2, a3->f0xf8_32, &local_f8, local_128, &local_118);
        if (v11 == 0) {
            return 0;
        }
        v65 = v64->f0xc_32;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = *(uint128_t *)v64;
        v68 = (uint128_t)as_u32(as_f32((uint32_t)v66) * 0.63661975f);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (uint64_t)v_fsub32x4(*(uint128_t *)local_128, v67);
        v71 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v72 = v_ftosi_rtz32x4(v_fadd32x4(v69, v71));
        v73 = v_sitof32x4(v72);
        v74 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v66));
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
        v80 = v72 & u128(0x100000001, 0x100000001);
        v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v82 = v_select32x4(v_eq32x4(v80, 0), v79, v76);
        v83 = v_select32x4(v_sub32x4(0, v80), v79, v76);
        v84 = v_fmul32x4(v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v85 = v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
        v86 = v_fmul32x4(0x3f800000, v_shuffle32x4(v85, v85, 1, 0, 7, 7));
        v87 = v_fadd32x4(v84, v86);
        v88 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
        v89 = v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 0, 6, 5), v_fsub32x4(v86, v84), 5, 1, -1, 3);
        v90 = (uint128_t)as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v7));
        v91 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v67);
        *(uint128_t *)v64 = v_shuffle32x4(v91, v67, 0, 1, 2, 7);
        v92 = rsqrtps(v81);
        v93 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v81));
        v94 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v91, insert128(v88, as_u32(as_f32((uint32_t)v88) + as_f32((uint32_t)v8) + *(float_u *)&g_149e41e64 + as_f32((uint32_t)v_shuffle64x2(v91, v91, 1, 2))), 0, 32), 0, 1, 4, 3), v91, 0, 1, 2, 4), u128(0x4000000040000000, 0x4000000040000000), v_fmul32x4(v89, v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_144f7ac60(&local_108);
        v95 = local_108;
        v96 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_shuffle32x4(v95, v95, 2, 0, 5, 7)));
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v99), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96), 0x3f800000);
        *(uint128_t *)(a4 + 16) = v89;
        *(uint128_t *)(a4 + 32) = v95;
        v101 = v_shuffle64x2(v7, v7, 1, 2);
        *(uint128_t *)(a4 + 48) = v94;
        v63 = v_shuffle32x4(v_shuffle32x4(v7, insert128(v101, as_u32(f32_fma(v93, 0.5f, as_f32((uint32_t)v101))), 0, 32), 0, 4, 2, 3), v7, 0, 1, 5, 4);
    }
    *(uint128_t *)v4 = v63;
    return 1;
}

void sub_143840f00(struct s_143840f00_0 *a1, struct s_143840f00_1 *a2, struct class_1462e6510 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1;
    uint64_t v2, v11, v12, v15, v16, v17, v19, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    void *v10, *v21, *v25;
    int64_t v13;
    struct s_143840f00_35 *v14, *v20, *v22;
    uint16_t v18;
    struct s_143840f00_33 *v23;
    uint128_t v24;
    uint8_t local_de8[40];
    uint8_t local_dc0[1272];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_14010a590(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8c8, local_de8, 1312);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_dc0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8a0[1088] = v4;
        *(v256_u *)&local_8a0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8a0[1024] = v5;
        *(v256_u *)local_428 = v6;
        *(v256_u *)&local_428[32] = v7;
        v8 = *(v256_u *)&local_dc0[1240];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_428[96] = v8;
    }
    v9 = a6;
    v10 = (void *)a5;
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = a2;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v11 = (uint64_t)local_428;
        v12 = 0;
        v13 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e71130(a2->f0x18_32);
            a2->f0x1e_16 = 0;
            a2->f0x20_32 = 0;
            v14 = (struct s_143840f00_35 *)a2->f0x0_64;
            if (v14 == NULL) goto L_b21;
            memset(v14, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = a2->f0x0_64 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < a2->f0x1c_16);
            }
        }
        v12 = a2->f0x0_64;
        if (v12 == 0) {
        L_b21:
            sub_144ec6720();
            v18 = a2->f0x1c_16;
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_143840f00_35 *)sub_144f97130(v19);
            if (v18 != 0 && v20 != NULL) {
                v21 = (void *)v20 + v19;
                v22 = v20;
                do {
                    *(v256_u *)((void *)v22 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = (void *)v22 + 64;
                } while (v22 != v21);
            }
            a2->f0x0_64 = (uint64_t)v20;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v12 = a2->f0x0_64;
        }
        v11 = *(uint64_u *)local_8c8;
        v13 = a2->f0x1c_16;
    }
    sub_144f65500(v11, v12, v13, 0);
    v23 = *(ptr_u *)local_8c8;
    v23->f0x10_64 = (uint64_t)a2;
    *(uint32_u *)&local_298[568] = 256;
    v23->f0x1f_8 = (v23->f0x1f_8 & 0xfc) | 2;
    v23->f0x8_64 = sub_1452b3730(256);
    v24 = *(uint128_t *)v10;
    v25 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_de8 = v24;
    sub_14010a730(v25, a4, local_de8);
    *(uint8_t *)&local_8a0[1129] = 1;
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1112] = 0x80a00;
    *(uint64_u *)&local_8a0[1096] = sub_14205e0b0(a3, *(uint32_u *)(a1->f0xa8_64 + 156), local_de8);
    sub_144f64030(local_8c8, a3, 0);
    sub_1400d0320(local_8c8, a1->f0xa8_64, 0);
    sub_1400d0610(local_8c8, v9);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

void sub_143841310(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    float v3;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    if (a1 == NULL || *(uint8_t *)(a1 + 48) != 2 || *(uint8_t *)(a1 + 250) != 8) {
        v3 = 0.0f;
    } else {
        v3 = 0.1f;
    }
    v4 = a2 + 112;
    v5 = v_fsub32x4(*(uint128_t *)v4, v2);
    v6 = (uint128_t)as_u32(v3 + *(float_u *)&g_149e41df8);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v2);
    *(uint128_t *)v1 = *(uint128_t *)v4;
    return;
}

uint64_t sub_1438413d0(uint32_t a1, struct class_1462e6510 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    if ((uint8_t)sub_145430e70(a1, 56) != 0) {
        local_38 = *(uint128_t *)a4;
        v3 = sub_14195eee0(a2, &local_38, a3, 10, v2, v1, 1);
        if (v3 != 0) {
            return v3;
        }
    }
    local_48 = *(uint128_t *)a4;
    v3 = sub_14195eee0(a2, &local_48, a3, 9, v2, v1, 1);
    return v3;
}

int8_t sub_143841470(struct s_140217870_1 *a1, struct s_140217870_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143841470_32 *v1;
    uint8_t v2;
    struct s_143841470_33 *v3;

    v1 = (struct s_143841470_32 *)sub_140217870(a2, a1, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143841470_33 *)v1->f0x10_64;
        v2 = v3->f0x30_64 != 0;
    }
    return v2;
}

void sub_1438414a0(struct s_1438414a0_0 *a1, struct class_1462e6510 *a2, struct s_1438414a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v11;
    uint128_t v3, v4, v5, v6, v7, v8, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31;
    struct s_1438414a0_33 *v9;
    float v10, v15, v16, v17;
    uint64_t v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[60];

    local_b8 = *(uint128_t *)(a1->f0xa8_64 + 112);
    sub_144dc3790(&local_b8, local_98);
    *(uint128_t *)a4 = *(uint128_t *)local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return;
    }
    v1 = (void *)a5;
    if ((uint8_t)sub_1416a1430(a1->f0xa8_64, a3->f0xf8_32, 0) == 0) {
        v2 = (void *)a3 + 112;
        v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a4), 0, 0, 1, 6, 3);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6);
        v9 = (struct s_1438414a0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (v9 == NULL) {
            v10 = 1.0f;
        } else {
            v11 = (void *)v9->f0x928_64;
            if (v11 == NULL) {
                v10 = 1.0f;
            } else {
                v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, v8, v7, 1.0f));
            }
        }
        v12 = (uint128_t)as_u32(f32_min_x86(v10, 3.0f));
        v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_select32x4(v8, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000));
        a4 = v2;
    } else {
        v14 = sub_1450e1ce0(a2->f0x9c_32, a1->f0xa8_64, 1, 1, 0);
        sub_14383adb0(local_98, a2, (uint32_t)v14);
        v15 = *(float_u *)&local_98[56];
        class_1462e6510__vf70(a2, local_98);
        v16 = f32_min_x86(as_f32(as_u32(v15 - *(float_u *)&local_98[8]) & 0x7fffffff) + 1.5f, 10.0f);
        v17 = a2->f0x48_f32;
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v17 == 0.0f) & 0x3f800000);
        sub_144f7ac60(&local_a8);
        v19 = *(uint128_t *)((void *)a2 + 80);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        v25 = local_a8;
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = (uint128_t)as_u32(as_f32((uint32_t)v18) * v16);
        v13 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
    }
    *(uint128_t *)v1 = v_fadd32x4(v13, *(uint128_u *)a4);
    return;
}

void sub_143841770(struct s_143841770_0 *a1, void *a2, struct s_143841770_2 *a3)
{
    uint32_t v1, v6, v8, v11;
    uint128_t v2, v16, v18;
    struct s_143841770_32 *v3;
    float v4, v5, v19;
    struct s_143841770_34 *v7;
    int32_t v9;
    uint64_t v10, v12, v13, v17;
    void *v14, *v20;
    struct s_143841770_35 *v15;
    uint8_t local_b0[24];
    uint128_t local_98;

    v1 = *(uint32_u *)&g_149e41e70;
    v2 = *(uint32_u *)&g_149e41e6c;
    *(ptr_u *)&local_b0[8] = a2;
    sub_143843a30(local_b0, a3->f0x4_32, a3->f0x8_64, v2, v1);
    v3 = (struct s_143841770_32 *)a1->f0x90_64;
    if (v3 == NULL || v3->f0x30_8 != 2) {
        v3 = NULL;
    }
    v4 = *(float_u *)local_b0;
    v5 = *(float_u *)&local_b0[4];
    v6 = a3->f0x4_32;
    v7 = (struct s_143841770_34 *)sub_144dc05e0(*(uint32_u *)(a1->f0xa8_64 + 156), 0, 0);
    if (v7 == NULL || v7->f0x30_8 != 2) {
        v7 = NULL;
    }
    *(ptr_u *)&local_b0[16] = v7;
    v8 = a3->f0x4_32;
    v9 = v8 - 1;
    if (v9 < 0) {
        if (v6 < 3) {
            return;
        }
        sub_143843f50(a1, *(uint64_u *)&local_b0[8], v4); return;
    }
    v10 = (uint64_t)(uint32_t)v9 << 6;
    v11 = v6 - v8;
    v12 = v10 ^ 0xffffffffffffffc0;
    do {
        v13 = a3->f0x8_64 + v10;
        v14 = (void *)(v13 + 40);
        v15 = *(ptr_u *)v14;
        if (v15 == NULL || v15->f0x30_8 != 2) {
            v15 = NULL;
        }
        v16 = *(uint128_t *)v13;
        if (a1->f0x9b_8 == 1) {
            if (((v11 == 0) | (v10 == 0)) != 0) {
                *(uint8_t *)(v13 + 52) = 0;
                goto L_b24;
            }
        }
        if (v15 != NULL) {
            if ((uint8_t)sub_144e24560(v15->f0x20_64, v15->f0xfa_8) != 0) {
                *(uint8_t *)(v13 + 52) = 0;
                goto L_b24;
            }
        }
        if ((uint8_t)sub_1414e0310(*(uint32_u *)(a1->f0xa8_64 + 156), v3) != 0) {
            v17 = *(uint64_u *)v14;
            if (v17 == 0) {
                *(uint8_t *)(v13 + 52) = 0;
                goto L_b24;
            }
            if (v17 != *(uint64_u *)&local_b0[16]) {
                *(uint8_t *)(v13 + 52) = 0;
                goto L_b24;
            }
        }
        if (v6 >= 3 && *(uint8_t *)&g_149e41e84 == 1) {
            v18 = v_shuffle64x2(v16, v16, 1, 2);
            v19 = as_f32((uint32_t)v18) - v4;
            if (!(v5 >= f32_max_x86(as_f32((uint32_t)(insert128(v18, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
                *(uint8_t *)(v13 + 52) = 0;
                goto L_b24;
            }
        }
        if (*(uint8_t *)&g_149e41e87 == 1) {
            local_98 = v16;
            if ((uint8_t)sub_143843da0(&local_98) != 0) {
                *(uint8_t *)(v13 + 52) = 0;
            }
        }
    L_b24:
        if (*(uint8_t *)(v13 + 52) == 0) {
            v20 = (void *)(a3->f0x8_64 + v10);
            memmove(v20, v20 + 64, ((uint64_t)a3->f0x4_32 << 6) + v12);
            a3->f0x4_32 = a3->f0x4_32 - 1;
        }
        v10 = v10 - 64;
        v11 = v11 + 1;
        v12 = v12 + 64;
    } while (v10 != -64);
    if (v6 < 3) {
        return;
    }
    sub_143843f50(a1, *(uint64_u *)&local_b0[8], v4); return;
}

void sub_1438419c0(struct s_1438419c0_0 *a1, struct s_1438419c0_1 *a2, uint32_t a3, struct s_1438419c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v74, v80, v82;
    struct s_140973290_0 *v2;
    uint64_t v3, v5, v76, v81;
    uint128_t v4, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v75, v77, v78, v79;
    void *v6, *v10, *v55;
    struct s_1438419c0_32 *v9;
    float v11, v12, v35;
    struct s_1438419c0_33 *v54;
    uint16_t v62;
    uint8_t v83;
    uint128_t local_1a8;
    uint64_t local_198;
    uint8_t local_190[24];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[120];

    v1 = a5;
    if (a1->f0x19c_32 <= v1 || a4->f0x1e_16 == 0) {
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x34_8 = 0;
        a2->f0x30_32 = 0xffffffff;
    } else {
        local_1a8 = 0;
        local_178 = u128(0x3f80000000000000, 0x0);
        v2 = (struct s_140973290_0 *)a1->f0x90_64;
        v3 = sub_1438439e0(*(uint32_u *)(a1->f0xa8_64 + 156), v2, a3);
        if (v3 != 0) {
            if ((uint8_t)sub_140973290(v2, &local_1a8, &local_178, a3, v3, 0) != 0) {
                v4 = local_1a8;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
                    if (a1->f0x9b_8 == 1) {
                        v5 = sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
                        if (v5 == 0) goto L_b5;
                        v6 = (void *)sub_140fdfdb0(v5 + 1232);
                        if (v6 == NULL) goto L_b5;
                        VCALL(v6, 1)(v6, local_148);
                        v7 = *(uint128_t *)local_148;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) goto L_b5;
                        v8 = v_shuffle32x4(v4, v7, 4, 5, 2, 3);
                        local_1a8 = v_shuffle32x4(v8, v8, 0, 1, 6, 4);
                    }
                    v9 = (struct s_1438419c0_32 *)a1->f0xa8_64;
                    v10 = (void *)sub_144e63cf0(v9->f0x20_64, v9->f0x9c_32);
                    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10));
                    v12 = v11 + v11;
                    sub_140ab4810((uint64_t)v1 * 288 + a1->f0x1a0_64, local_190);
                    if (*(int32_u *)&local_190[16] < 1) {
                        v13 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_178);
                        v14 = v_fmul32x4(v13, v13);
                        v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
                        v16 = v_fmuladd32x4(v13, v15, v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 4, 4), v_shuffle32x4(v13, v13, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v17 = (uint32_t)v13;
                        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v16, v16)));
                        v19 = rsqrtps(v18);
                        v20 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v16, v16, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v21 = v_shuffle32x4(0, v20, 4, 1, 2, 3);
                        v22 = v_select32x4(v21, v15, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v14, v_shuffle32x4(v14, v14, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), 0, 5, 2, 3));
                        v23 = v_select32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
                        v24 = rcpps(v22);
                        v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v23);
                        v27 = rcpps(v26);
                        v28 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v29 = v_select32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26);
                        v30 = v_fmul32x4(v29, v29);
                        v31 = v_fmul32x4(v30, v30);
                        v32 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v28 & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v29)));
                        v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v22, v25), v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, v25), v_fadd32x4(v32, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v32)), ~v20 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v34 = v_shuffle64x2(v33, v33, 1, 2);
                        v35 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32)), insert128(v34, as_u32(as_f32((uint32_t)v34) + -6.2831855f), 0, 32)));
                        v36 = (uint128_t)as_u32(v35 * 0.63661975f);
                        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
                        v40 = v_sitof32x4(v39);
                        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
                        v42 = v_fmul32x4(v41, v41);
                        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v44 = v39 & u128(0x100000001, 0x100000001);
                        v45 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                        v46 = v_select32x4(v_eq32x4(v44, 0), v45, v43);
                        v47 = v_select32x4(v_sub32x4(0, v44), v45, v43);
                        v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                        v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 7), 0x3f800000);
                        v51 = v_fadd32x4(v49, v50);
                        v52 = local_1a8;
                        v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 6, 5), v_fsub32x4(v50, v49), 5, 1, -1, 3);
                    } else {
                        v54 = *(ptr_u *)&local_190[8];
                        v55 = *(ptr_u *)local_190;
                        v56 = *(uint128_t *)(v55 + 48);
                        v57 = *(uint128_t *)(v55 + 96);
                        v58 = v54->f0x2c_32;
                        v59 = *(uint128_t *)(v55 + 64);
                        v60 = v54->f0x34_32;
                        v61 = *(uint128_t *)(v55 + 80);
                        v62 = v54->f0x3e_16;
                        v63 = v54->f0x38_32;
                        __unknown("unlifted vcvtph2ps",   v54->f0x3c_16,   &v64);
                        v65 = v54->f0x30_32;
                        v66 = (uint32_t)v64;
                        v52 = v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57)));
                        __unknown("unlifted vcvtph2ps",   v62,   &v67);
                        v68 = (uint32_t)v67;
                        v69 = v_fsub32x4(v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v57))), v52);
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
                    }
                    v74 = *(uint32_u *)&g_149e41e60;
                    v75 = *(uint128_u *)local_190;
                    v76 = *(uint64_u *)&local_190[16];
                    local_198 = 0;
                    *(uint64_u *)&local_148[16] = v76;
                    *(uint128_t *)local_148 = v75;
                    *(uint128_t *)&local_148[48] = v52;
                    *(uint128_t *)&local_148[64] = v52;
                    *(uint128_t *)&local_148[80] = v53;
                    *(uint32_u *)&local_148[96] = 0x4cbebc20;
                    *(uint32_u *)&local_148[100] = v74;
                    *(float_u *)&local_148[104] = v12;
                    *(uint64_u *)&local_148[108] = 0xccbebc20bf800000;
                    *(uint32_u *)&local_148[116] = 0x4cbebc20;
                    *(uint64_u *)&local_148[24] = 4;
                    *(uint64_u *)&local_148[32] = 0x8000200000000;
                    *(uint8_t *)&local_148[40] = 1;
                    v77 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v78 = sub_144f7b090(v77, v_shuffle32x4(v77, v77, 1, 1, 7, 7));
                    sub_1419ed290(&local_168, a1->f0xa8_64, local_148, local_158, &local_198);
                    v79 = v_shuffle32x4(local_168, v78, 0, 1, 2, 4);
                    v80 = movemask32x4(v_fcmp_oeq32x4(v79, 0));
                    if (__builtin_expect(!!((~(uint8_t)v80 & 7) != 0), 0)) {
                        v81 = local_198;
                        v82 = v1;
                        v83 = 1;
                    } else {
                        v79 = 0;
                        v52 = 0;
                        a4 = NULL;
                        v81 = 0;
                        v82 = 0xffffffff;
                        v83 = 0;
                    }
                    *(uint128_t *)a2 = v79;
                    *(uint128_t *)((void *)a2 + 16) = v52;
                    a2->f0x20_64 = (uint64_t)a4;
                    a2->f0x28_64 = v81;
                    a2->f0x30_32 = v82;
                    a2->f0x34_8 = v83;
                    return;
                }
            }
        }
    L_b5:
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x30_32 = 0xffffffff;
        a2->f0x34_8 = 0;
    }
    return;
}

void sub_143842190(void *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v5, v6, v7, v8, v10, v14, v15, v16, v17, v68, v96;
    void *v2, *v3, *v4, *v11, *v19, *v21, *v35, *v37, *v44, *v56, *v57, *v58, *v59, *v71, *v73, *v87,
        *v89, *v90, *v92, *v99, *v111, *v112, *v113, *v114, *v132, *v133, *v145;
    int64_t v9, v43, v63, v64, v65, v66, v67, v69, v98;
    uint128_t v12, v13, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39,
        v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v60, v61, v70, v72, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v93, v94, v95, v97, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143;
    v256_t v36, v38, v55, v62, v88, v91, v110, v144;
    uint8_t local_98[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2048), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1438428a0(local_98, a1, a2, a4);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143842190(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143842190(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 7;
        v8 = (v6 << 6) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + (v10 << 6);
            v12 = *(uint128_t *)v11;
            v13 = *(uint128_t *)(v11 + 16);
            *(v256_u *)local_98 = *(v256_u *)(v11 + 32);
            if (__builtin_expect(!!(v9 > (int64_t)v6), 1)) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 2;
                    v17 = v16 + 1;
                    v18 = *(uint128_t *)a4;
                    v19 = a1 + (v17 << 6);
                    v20 = *(uint128_t *)v19;
                    v21 = a1 + (v14 << 6);
                    v22 = *(uint128_t *)v21;
                    v23 = v_fsub32x4(*(uint128_t *)(v21 + 16), v22);
                    v24 = v_fsub32x4(*(uint128_t *)(v19 + 16), v20);
                    v25 = v_fsub32x4(v22, v18);
                    v26 = v_fsub32x4(v20, v18);
                    v27 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v30 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v14 = v17;
                    }
                    v35 = a1 + (v14 << 6);
                    v36 = *(v256_u *)v35;
                    v37 = a1 + (v15 << 6);
                    *(v256_u *)(v37 + 32) = *(v256_u *)(v35 + 32);
                    *(v256_u *)v37 = v36;
                    v15 = v14;
                } while (v15 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v14 == v6) {
                v38 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v38;
                v14 = v5;
            }
            if ((int64_t)v14 >= v9) {
                v39 = v_fsub32x4(v13, v12);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                for (;;) {
                    v42 = *(uint128_t *)a4;
                    v43 = (int64_t)(v14 - 1) >> 1;
                    v44 = a1 + (v43 << 6);
                    v45 = *(uint128_t *)v44;
                    v46 = v_fsub32x4(*(uint128_t *)(v44 + 16), v45);
                    v47 = v_fsub32x4(v45, v42);
                    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v52 = v_fsub32x4(v12, v42);
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v55 = *(v256_u *)v44;
                    v56 = a1 + (v14 << 6);
                    *(v256_u *)(v56 + 32) = *(v256_u *)(v44 + 32);
                    *(v256_u *)v56 = v55;
                    if (v43 < v9) {
                        v14 = v43;
                        break;
                    }
                    v14 = v43;
                }
            }
            v57 = a1 + (v14 << 6);
            *(uint128_t *)v57 = v12;
            *(uint128_t *)(v57 + 16) = v13;
            *(v256_u *)(v57 + 32) = *(v256_u *)local_98;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v58 = a2 - 32;
            v59 = a2 - 64;
            v60 = *(uint128_t *)v59;
            v61 = *(uint128_t *)(a2 - 48);
            *(v256_u *)local_98 = *(v256_u *)v58;
            v62 = *(v256_u *)(a1 + 32);
            *(v256_u *)v59 = *(v256_u *)a1;
            *(v256_u *)v58 = v62;
            v63 = (uint64_t)v59 - (uint64_t)a1;
            v64 = (v63 >> 6) - 1;
            v65 = v64 >> 1;
            if (v65 < 1) {
                v66 = 0;
            } else {
                v67 = 0;
                do {
                    v68 = v67 << 1;
                    v66 = v68 + 2;
                    v69 = v68 + 1;
                    v70 = *(uint128_t *)a4;
                    v71 = a1 + (v69 << 6);
                    v72 = *(uint128_t *)v71;
                    v73 = a1 + (v66 << 6);
                    v74 = *(uint128_t *)v73;
                    v75 = v_fsub32x4(*(uint128_t *)(v73 + 16), v74);
                    v76 = v_fsub32x4(*(uint128_t *)(v71 + 16), v72);
                    v77 = v_fsub32x4(v74, v70);
                    v78 = v_fsub32x4(v72, v70);
                    v79 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v81 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                    v82 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v86 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v66 = v69;
                    }
                    v87 = a1 + (v66 << 6);
                    v88 = *(v256_u *)v87;
                    v89 = a1 + (v67 << 6);
                    *(v256_u *)(v89 + 32) = *(v256_u *)(v87 + 32);
                    *(v256_u *)v89 = v88;
                    v67 = v66;
                } while (v67 < v65);
            }
            if (((uint8_t)v63 & 0x40) == 0 && v66 == v65) {
                v90 = a1 + (v64 << 6);
                v91 = *(v256_u *)v90;
                v92 = a1 + (v65 << 6);
                *(v256_u *)(v92 + 32) = *(v256_u *)(v90 + 32);
                *(v256_u *)v92 = v91;
                v66 = v64;
            }
            if (v66 < 1) goto continue_b50;
            v93 = v_fsub32x4(v61, v60);
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            for (;;) {
                v96 = v66 - 1;
                v97 = *(uint128_t *)a4;
                v98 = v96 >> 1;
                v99 = a1 + (v98 << 6);
                v100 = *(uint128_t *)v99;
                v101 = v_fsub32x4(*(uint128_t *)(v99 + 16), v100);
                v102 = v_fsub32x4(v100, v97);
                v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v107 = v_fsub32x4(v60, v97);
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v110 = *(v256_u *)v99;
                v111 = a1 + (v66 << 6);
                *(v256_u *)(v111 + 32) = *(v256_u *)(v99 + 32);
                *(v256_u *)v111 = v110;
                if (v96 <= 1) {
                    v66 = 0;
                    break;
                }
                v66 = v98;
            }
        continue_b50:
            v112 = a1 + (v66 << 6);
            *(uint128_t *)v112 = v60;
            *(uint128_t *)(v112 + 16) = v61;
            *(v256_u *)(v112 + 32) = *(v256_u *)local_98;
            if (v63 <= 64) {
                return;
            }
            a2 = v59;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v113 = a1 + 64;
    if (v113 == a2) {
        return;
    }
    v114 = a1;
    do {
        v115 = *(uint128_t *)(v114 + 64);
        v116 = *(uint128_t *)(v114 + 80);
        *(v256_u *)local_98 = *(v256_u *)(v114 + 96);
        v117 = v_fsub32x4(v116, v115);
        v118 = *(uint128_t *)a4;
        v119 = *(uint128_t *)a1;
        v120 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fsub32x4(*(uint128_t *)(a1 + 16), v119);
        v123 = v_fsub32x4(v115, v118);
        v124 = v_fsub32x4(v119, v118);
        v125 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v126 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v127 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v128 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), v125), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v132 = v113;
            for (;;) {
                v133 = v132 - 64;
                v134 = *(uint128_t *)v133;
                v135 = v_fsub32x4(v115, v118);
                v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v138 = v_fsub32x4(*(uint128_t *)(v132 - 48), v134);
                v139 = v_fsub32x4(v134, v118);
                v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)), v125), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v144 = *(v256_u *)v133;
                *(v256_u *)(v132 + 32) = *(v256_u *)(v132 - 32);
                *(v256_u *)v132 = v144;
                v132 = v133;
                v118 = *(uint128_t *)a4;
            }
            *(uint128_t *)v132 = v115;
        } else {
            sub_140301860(a1, v113, v114 + 128);
            *(uint128_t *)a1 = v115;
            v132 = a1;
        }
        *(uint128_t *)(v132 + 16) = v116;
        *(v256_u *)(v132 + 32) = *(v256_u *)local_98;
        v145 = v113 + 64;
        v114 = v113;
        v113 = v145;
    } while (v113 != a2);
    return;
}

void sub_1438428a0(struct s_1438428a0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v5, *v7, *v23, *v26, *v42, *v45, *v64, *v66, *v70, *v72, *v89, *v92, *v108, *v111,
        *v129, *v131, *v132, *v133, *v135, *v150, *v153, *v170, *v173, *v191, *v192, *v193, *v195, *v197,
        *v212, *v215, *v231, *v234, *v252, *v269, *v272, *v288, *v291, *v310, *v311, *v312, *v328, *v344,
        *v345, *v364, *v367, *v370, *v386, *v388, *v391, *v393, *v396, *v398, *v401, *v402, *v404, *v407,
        *v409, *v411, *v413, *v415, *v418;
    int64_t v2;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v65, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v130, v134,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v154, v155, v156,
        v157, v158, v159, v160, v161, v163, v164, v165, v166, v167, v168, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v194, v196, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v329,
        v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v368,
        v369, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385;
    v256_t v22, v24, v25, v41, v43, v44, v61, v62, v63, v88, v90, v91, v107, v109, v110, v126, v127, v128,
        v149, v151, v152, v169, v171, v172, v188, v189, v190, v211, v213, v214, v230, v232, v233, v249,
        v250, v251, v268, v270, v271, v287, v289, v290, v307, v308, v309, v363, v365, v366, v387, v389,
        v390, v392, v394, v395, v397, v399, v400, v403, v405, v406, v408, v410, v412, v414, v416, v417;
    uint64_t v67, v68, v69, v73, v162;

    v1 = a3 - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (!(v2 < 41)) {
        v65 = *(uint128_t *)a2;
        v66 = a2 + 16;
        v67 = (uint64_t)(v2 + 1) >> 3;
        v68 = v67 << 6;
        v69 = v67 << 7;
        v70 = a2 + v68;
        v71 = *(uint128_t *)v70;
        v72 = v70 + 16;
        v73 = v69 + (uint64_t)a2;
        v74 = v_fsub32x4(*(uint128_t *)v66, v65);
        v75 = v_fsub32x4(*(uint128_t *)v72, v71);
        v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = *(uint128_t *)a4;
        v81 = v_fsub32x4(v71, v80);
        v82 = v_fsub32x4(v65, v80);
        v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
        if ((v_fcmp_ole32x4(v87, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v88 = *(v256_u *)v70;
            v89 = v70 + 32;
            v90 = *(v256_u *)v89;
            v91 = *(v256_u *)a2;
            v92 = a2 + 32;
            *(v256_u *)v89 = *(v256_u *)v92;
            *(v256_u *)v70 = v91;
            *(v256_u *)v92 = v90;
            *(v256_u *)a2 = v88;
            v93 = *(uint128_t *)v70;
            v80 = *(uint128_t *)a4;
            v94 = v_fsub32x4(*(uint128_t *)v72, v93);
            v95 = v_fsub32x4(v93, v80);
            v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
        }
        v100 = *(uint128_t *)v73;
        v101 = v_fsub32x4(*(uint128_t *)(v73 + 16), v100);
        v102 = v_fsub32x4(v100, v80);
        v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v104 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), v87) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v107 = *(v256_u *)v73;
            v108 = (void *)(v73 + 32);
            v109 = *(v256_u *)v108;
            v110 = *(v256_u *)v70;
            v111 = v70 + 32;
            *(v256_u *)v108 = *(v256_u *)v111;
            *(v256_u *)v73 = v110;
            *(v256_u *)v70 = v107;
            *(v256_u *)v111 = v109;
            v112 = *(uint128_t *)v70;
            v113 = *(uint128_t *)a2;
            v114 = v_fsub32x4(*(uint128_t *)v72, v112);
            v115 = v_fsub32x4(*(uint128_t *)v66, v113);
            v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
            v117 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v80 = *(uint128_t *)a4;
            v120 = v_fsub32x4(v112, v80);
            v121 = v_fsub32x4(v113, v80);
            v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v126 = *(v256_u *)v70;
                v127 = *(v256_u *)v111;
                v128 = *(v256_u *)a2;
                v129 = a2 + 32;
                *(v256_u *)v111 = *(v256_u *)v129;
                *(v256_u *)v70 = v128;
                *(v256_u *)v129 = v127;
                *(v256_u *)a2 = v126;
                v80 = *(uint128_t *)a4;
            }
        }
        v130 = *(uint128_t *)v3;
        v131 = v3 + 16;
        v132 = v3 + v68;
        v133 = v3 - v68;
        v134 = *(uint128_t *)v133;
        v135 = v133 + 16;
        v136 = v_fsub32x4(*(uint128_t *)v131, v130);
        v137 = v_fsub32x4(v130, v80);
        v138 = v_fsub32x4(*(uint128_t *)v135, v134);
        v139 = v_fsub32x4(v134, v80);
        v140 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
        v141 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
        v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v144 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
        v145 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v147 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v148 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
        if ((v_fcmp_ole32x4(v148, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v149 = *(v256_u *)v3;
            v150 = v3 + 32;
            v151 = *(v256_u *)v150;
            v152 = *(v256_u *)v133;
            v153 = v133 + 32;
            *(v256_u *)v150 = *(v256_u *)v153;
            *(v256_u *)v3 = v152;
            *(v256_u *)v153 = v151;
            *(v256_u *)v133 = v149;
            v154 = *(uint128_t *)v3;
            v80 = *(uint128_t *)a4;
            v155 = v_fsub32x4(*(uint128_t *)v131, v154);
            v156 = v_fsub32x4(v154, v80);
            v157 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v158 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
            v159 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v148 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)));
        }
        v161 = *(uint128_t *)v132;
        v162 = -v67;
        v163 = v_fsub32x4(*(uint128_t *)(v132 + 16), v161);
        v164 = v_fsub32x4(v161, v80);
        v165 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
        v166 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v168 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))), v148) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v169 = *(v256_u *)v132;
            v170 = v132 + 32;
            v171 = *(v256_u *)v170;
            v172 = *(v256_u *)v3;
            v173 = v3 + 32;
            *(v256_u *)v170 = *(v256_u *)v173;
            *(v256_u *)v132 = v172;
            *(v256_u *)v3 = v169;
            *(v256_u *)v173 = v171;
            v174 = *(uint128_t *)v3;
            v175 = *(uint128_t *)v133;
            v176 = v_fsub32x4(*(uint128_t *)v131, v174);
            v177 = v_fsub32x4(*(uint128_t *)v135, v175);
            v178 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v179 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
            v180 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v181 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
            v80 = *(uint128_t *)a4;
            v182 = v_fsub32x4(v174, v80);
            v183 = v_fsub32x4(v175, v80);
            v184 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
            v185 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
            v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            v187 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v188 = *(v256_u *)v3;
                v189 = *(v256_u *)v173;
                v190 = *(v256_u *)v133;
                v191 = v133 + 32;
                *(v256_u *)v173 = *(v256_u *)v191;
                *(v256_u *)v3 = v190;
                *(v256_u *)v191 = v189;
                *(v256_u *)v133 = v188;
                v80 = *(uint128_t *)a4;
            }
        }
        v192 = v1 - v69;
        v193 = v1 + (v162 << 6);
        v194 = *(uint128_t *)v193;
        v195 = v193 + 16;
        v196 = *(uint128_t *)v192;
        v197 = v192 + 16;
        v198 = v_fsub32x4(*(uint128_t *)v195, v194);
        v199 = v_fsub32x4(v194, v80);
        v200 = v_fsub32x4(*(uint128_t *)v197, v196);
        v201 = v_fsub32x4(v196, v80);
        v202 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
        v203 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
        v204 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v205 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v207 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v208 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v209 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v210 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
        if ((v_fcmp_ole32x4(v210, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v211 = *(v256_u *)v193;
            v212 = v193 + 32;
            v213 = *(v256_u *)v212;
            v214 = *(v256_u *)v192;
            v215 = v192 + 32;
            *(v256_u *)v212 = *(v256_u *)v215;
            *(v256_u *)v193 = v214;
            *(v256_u *)v215 = v213;
            *(v256_u *)v192 = v211;
            v216 = *(uint128_t *)v193;
            v80 = *(uint128_t *)a4;
            v217 = v_fsub32x4(*(uint128_t *)v195, v216);
            v218 = v_fsub32x4(v216, v80);
            v219 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
            v220 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
            v221 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v210 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)));
        }
        v223 = *(uint128_t *)v1;
        v224 = v_fsub32x4(*(uint128_t *)(a3 - 48), v223);
        v225 = v_fsub32x4(v223, v80);
        v226 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
        v227 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
        v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
        v229 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))), v210) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v230 = *(v256_u *)v1;
            v231 = a3 - 32;
            v232 = *(v256_u *)v231;
            v233 = *(v256_u *)v193;
            v234 = v193 + 32;
            *(v256_u *)v231 = *(v256_u *)v234;
            *(v256_u *)v1 = v233;
            *(v256_u *)v193 = v230;
            *(v256_u *)v234 = v232;
            v235 = *(uint128_t *)v193;
            v236 = *(uint128_t *)v192;
            v237 = v_fsub32x4(*(uint128_t *)v195, v235);
            v238 = v_fsub32x4(*(uint128_t *)v197, v236);
            v239 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
            v240 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
            v241 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
            v242 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
            v80 = *(uint128_t *)a4;
            v243 = v_fsub32x4(v235, v80);
            v244 = v_fsub32x4(v236, v80);
            v245 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
            v246 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
            v247 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
            v248 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v249 = *(v256_u *)v193;
                v250 = *(v256_u *)v234;
                v251 = *(v256_u *)v192;
                v252 = v192 + 32;
                *(v256_u *)v234 = *(v256_u *)v252;
                *(v256_u *)v193 = v251;
                *(v256_u *)v252 = v250;
                *(v256_u *)v192 = v249;
                v80 = *(uint128_t *)a4;
            }
        }
        v253 = *(uint128_t *)v70;
        v254 = *(uint128_t *)v3;
        v255 = v_fsub32x4(*(uint128_t *)v72, v253);
        v256 = v_fsub32x4(*(uint128_t *)v131, v254);
        v257 = v_fsub32x4(v254, v80);
        v258 = v_fsub32x4(v253, v80);
        v259 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
        v260 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
        v261 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
        v262 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
        v263 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
        v264 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
        v265 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
        v266 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
        v267 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7)));
        if (__builtin_expect(!!((v_fcmp_ole32x4(v267, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            v268 = *(v256_u *)v3;
            v269 = v3 + 32;
            v270 = *(v256_u *)v269;
            v271 = *(v256_u *)v70;
            v272 = v70 + 32;
            *(v256_u *)v269 = *(v256_u *)v272;
            *(v256_u *)v3 = v271;
            *(v256_u *)v272 = v270;
            *(v256_u *)v70 = v268;
            v273 = *(uint128_t *)v3;
            v80 = *(uint128_t *)a4;
            v274 = v_fsub32x4(*(uint128_t *)v131, v273);
            v275 = v_fsub32x4(v273, v80);
            v276 = v_shuffle32x4(v_fmul32x4(v274, v274), 0, 0, 1, 2, 7);
            v277 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
            v278 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
            v279 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v267 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)));
        }
        v280 = *(uint128_t *)v193;
        v281 = v_fsub32x4(*(uint128_t *)v195, v280);
        v282 = v_fsub32x4(v280, v80);
        v283 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
        v284 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
        v285 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
        v286 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7))), v267) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v287 = *(v256_u *)v193;
            v288 = v193 + 32;
            v289 = *(v256_u *)v288;
            v290 = *(v256_u *)v3;
            v291 = v3 + 32;
            *(v256_u *)v288 = *(v256_u *)v291;
            *(v256_u *)v193 = v290;
            *(v256_u *)v3 = v287;
            *(v256_u *)v291 = v289;
            v292 = *(uint128_t *)v70;
            v293 = *(uint128_t *)v3;
            v294 = *(uint128_t *)a4;
            v295 = v_fsub32x4(*(uint128_t *)v131, v293);
            v296 = v_fsub32x4(*(uint128_t *)v72, v292);
            v297 = v_fsub32x4(v293, v294);
            v298 = v_fsub32x4(v292, v294);
            v299 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
            v300 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
            v301 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
            v302 = v_shuffle32x4(v_fmul32x4(v298, v298), 0, 0, 1, 2, 7);
            v303 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v304 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            v305 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
            v306 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v307 = *(v256_u *)v3;
                v308 = *(v256_u *)v291;
                v309 = *(v256_u *)v70;
                v310 = v70 + 32;
                *(v256_u *)v291 = *(v256_u *)v310;
                *(v256_u *)v3 = v309;
                *(v256_u *)v310 = v308;
                *(v256_u *)v70 = v307;
            }
        }
    } else {
        v4 = *(uint128_t *)v3;
        v5 = v3 + 16;
        v6 = *(uint128_t *)a2;
        v7 = a2 + 16;
        v8 = v_fsub32x4(*(uint128_t *)v5, v4);
        v9 = v_fsub32x4(*(uint128_t *)v7, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = *(uint128_t *)a4;
        v15 = v_fsub32x4(v4, v14);
        v16 = v_fsub32x4(v6, v14);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if ((v_fcmp_ole32x4(v21, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v22 = *(v256_u *)v3;
            v23 = v3 + 32;
            v24 = *(v256_u *)v23;
            v25 = *(v256_u *)a2;
            v26 = a2 + 32;
            *(v256_u *)v23 = *(v256_u *)v26;
            *(v256_u *)v3 = v25;
            *(v256_u *)v26 = v24;
            *(v256_u *)a2 = v22;
            v27 = *(uint128_t *)v3;
            v14 = *(uint128_t *)a4;
            v28 = v_fsub32x4(*(uint128_t *)v5, v27);
            v29 = v_fsub32x4(v27, v14);
            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        }
        v34 = *(uint128_t *)v1;
        v35 = v_fsub32x4(*(uint128_t *)(a3 - 48), v34);
        v36 = v_fsub32x4(v34, v14);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7))), v267) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v41 = *(v256_u *)v1;
            v42 = a3 - 32;
            v43 = *(v256_u *)v42;
            v44 = *(v256_u *)v3;
            v45 = v3 + 32;
            *(v256_u *)v42 = *(v256_u *)v45;
            *(v256_u *)v1 = v44;
            *(v256_u *)v3 = v41;
            *(v256_u *)v45 = v43;
            v46 = *(uint128_t *)a2;
            v47 = *(uint128_t *)v3;
            v48 = *(uint128_t *)a4;
            v49 = v_fsub32x4(*(uint128_t *)v5, v47);
            v50 = v_fsub32x4(*(uint128_t *)v7, v46);
            v51 = v_fsub32x4(v47, v48);
            v52 = v_fsub32x4(v46, v48);
            v53 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v55 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v61 = *(v256_u *)v3;
                v62 = *(v256_u *)v45;
                v63 = *(v256_u *)a2;
                v64 = a2 + 32;
                *(v256_u *)v45 = *(v256_u *)v64;
                *(v256_u *)v3 = v63;
                *(v256_u *)v64 = v62;
                *(v256_u *)a2 = v61;
            }
        }
    }
    v311 = v3;
    while ((uint64_t)v311 > (uint64_t)a2) {
        v312 = v311 - 64;
        v313 = *(uint128_t *)v312;
        v314 = *(uint128_t *)a4;
        v315 = *(uint128_t *)v311;
        v316 = v_fsub32x4(*(uint128_t *)(v311 - 48), v313);
        v317 = v_fsub32x4(v313, v314);
        v318 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
        v319 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
        v320 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
        v321 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
        v322 = v_fsub32x4(*(uint128_t *)(v311 + 16), v315);
        v323 = v_fsub32x4(v315, v314);
        v324 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
        v325 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
        v326 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
        v327 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
        if ((v_fcmp_ord32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        v311 = v312;
    }
    v328 = v3 + 64;
    while ((uint64_t)v328 < (uint64_t)a3) {
        v329 = *(uint128_t *)v311;
        v330 = *(uint128_t *)v328;
        v331 = *(uint128_t *)a4;
        v332 = v_fsub32x4(*(uint128_t *)(v328 + 16), v330);
        v333 = v_fsub32x4(*(uint128_t *)(v311 + 16), v329);
        v334 = v_fsub32x4(v330, v331);
        v335 = v_fsub32x4(v329, v331);
        v336 = v_shuffle32x4(v_fmul32x4(v332, v332), 0, 0, 1, 2, 7);
        v337 = v_shuffle32x4(v_fmul32x4(v334, v334), 0, 0, 1, 2, 7);
        v338 = v_shuffle32x4(v_fmul32x4(v333, v333), 0, 0, 1, 2, 7);
        v339 = v_shuffle32x4(v_fmul32x4(v335, v335), 0, 0, 1, 2, 7);
        v340 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
        v341 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
        v342 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
        v343 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
        if ((v_fcmp_ord32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        v328 = v328 + 64;
    }
    v344 = v328;
    v345 = v311;
    for (;;) {
        if ((uint64_t)v328 < (uint64_t)a3) {
            v346 = *(uint128_t *)v328;
            v347 = *(uint128_t *)v311;
            v348 = *(uint128_t *)a4;
            v349 = v_fsub32x4(*(uint128_t *)(v311 + 16), v347);
            v350 = v_fsub32x4(*(uint128_t *)(v328 + 16), v346);
            v351 = v_fsub32x4(v347, v348);
            v352 = v_fsub32x4(v346, v348);
            v353 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
            v354 = v_shuffle32x4(v_fmul32x4(v351, v351), 0, 0, 1, 2, 7);
            v355 = v_shuffle32x4(v_fmul32x4(v350, v350), 0, 0, 1, 2, 7);
            v356 = v_shuffle32x4(v_fmul32x4(v352, v352), 0, 0, 1, 2, 7);
            v357 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
            v358 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
            v359 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
            v360 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
            v361 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7)));
            v362 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7)));
            if ((v_fcmp_ole32x4(v361, v362) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ole32x4(v362, v361) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_143843735;
                if (__builtin_expect(!!(v328 != v344), 0)) {
                    v363 = *(v256_u *)v344;
                    v364 = v344 + 32;
                    v365 = *(v256_u *)v364;
                    v366 = *(v256_u *)v328;
                    v367 = v328 + 32;
                    *(v256_u *)v364 = *(v256_u *)v367;
                    *(v256_u *)v344 = v366;
                    *(v256_u *)v367 = v365;
                    *(v256_u *)v328 = v363;
                }
                v344 = v344 + 64;
            }
            v328 = v328 + 64;
            continue;
        }
    L_143843735:
        if ((uint64_t)v345 > (uint64_t)a2) {
            for (;;) {
                v368 = *(uint128_t *)v311;
                v369 = *(uint128_t *)a4;
                v370 = v345 - 64;
                v371 = *(uint128_t *)v370;
                v372 = v_fsub32x4(*(uint128_t *)(v311 + 16), v368);
                v373 = v_fsub32x4(v368, v369);
                v374 = v_fsub32x4(*(uint128_t *)(v345 - 48), v371);
                v375 = v_fsub32x4(v371, v369);
                v376 = v_shuffle32x4(v_fmul32x4(v372, v372), 0, 0, 1, 2, 7);
                v377 = v_shuffle32x4(v_fmul32x4(v373, v373), 0, 0, 1, 2, 7);
                v378 = v_shuffle32x4(v_fmul32x4(v374, v374), 0, 0, 1, 2, 7);
                v379 = v_shuffle32x4(v_fmul32x4(v375, v375), 0, 0, 1, 2, 7);
                v380 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
                v381 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                v382 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                v383 = v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
                v384 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7)));
                v385 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7)));
                if ((v_fcmp_ole32x4(v385, v384) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_ole32x4(v384, v385) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    v386 = v311 - 64;
                    if (v345 == v311) {
                        v311 = v386;
                    } else {
                        v387 = *(v256_u *)v386;
                        v388 = v311 - 32;
                        v389 = *(v256_u *)v388;
                        v390 = *(v256_u *)v370;
                        v391 = v345 - 32;
                        *(v256_u *)v388 = *(v256_u *)v391;
                        *(v256_u *)v386 = v390;
                        *(v256_u *)v391 = v389;
                        *(v256_u *)v370 = v387;
                        v311 = v386;
                    }
                }
                if ((uint64_t)v370 <= (uint64_t)a2) goto L_b50;
                v345 = v370;
            }
        }
        v370 = v345;
    L_b50:
        if (v328 == a3 && v370 == a2) {
            a1->f0x0_64 = (uint64_t)v311;
            a1->f0x8_64 = (uint64_t)v344;
            return;
        }
        if (__builtin_expect(!!(v370 == a2), 1)) {
            if (v344 != v328) {
                v392 = *(v256_u *)v311;
                v393 = v311 + 32;
                v394 = *(v256_u *)v393;
                v395 = *(v256_u *)v344;
                v396 = v344 + 32;
                *(v256_u *)v393 = *(v256_u *)v396;
                *(v256_u *)v311 = v395;
                *(v256_u *)v396 = v394;
                *(v256_u *)v344 = v392;
            }
            v397 = *(v256_u *)v311;
            v398 = v311 + 32;
            v399 = *(v256_u *)v398;
            v400 = *(v256_u *)v328;
            v401 = v328 + 32;
            *(v256_u *)v398 = *(v256_u *)v401;
            *(v256_u *)v311 = v400;
            *(v256_u *)v401 = v399;
            *(v256_u *)v328 = v397;
            v328 = v328 + 64;
            v311 = v311 + 64;
            v344 = v344 + 64;
            v345 = a2;
        } else {
            v345 = v370 - 64;
            if (v328 == a3) {
                v402 = v311 - 64;
                if (v370 != v311) {
                    v403 = *(v256_u *)v345;
                    v404 = v370 - 32;
                    v405 = *(v256_u *)v404;
                    v406 = *(v256_u *)v402;
                    v407 = v311 - 32;
                    *(v256_u *)v404 = *(v256_u *)v407;
                    *(v256_u *)v407 = v405;
                    *(v256_u *)v345 = v406;
                    *(v256_u *)v402 = v403;
                }
                v408 = *(v256_u *)v402;
                v409 = v311 - 32;
                v410 = *(v256_u *)v409;
                v411 = v344 - 64;
                v412 = *(v256_u *)v411;
                v413 = v344 - 32;
                *(v256_u *)v409 = *(v256_u *)v413;
                *(v256_u *)v402 = v412;
                *(v256_u *)v413 = v410;
                *(v256_u *)v411 = v408;
                v311 = v402;
                v344 = v411;
            } else {
                v414 = *(v256_u *)v328;
                v415 = v328 + 32;
                v416 = *(v256_u *)v415;
                v417 = *(v256_u *)v345;
                v418 = v370 - 32;
                *(v256_u *)v415 = *(v256_u *)v418;
                *(v256_u *)v328 = v417;
                *(v256_u *)v418 = v416;
                *(v256_u *)v345 = v414;
                v328 = v328 + 64;
            }
        }
    }
}

void *sub_1438439e0(uint32_t a1, struct s_144ed5af0_0 *a2, uint32_t a3)
{
    void *v1;

    if ((uint8_t)sub_145430e70(a1, 56) != 0) {
        v1 = (void *)sub_14588b880(a2, a3, 10);
        if (v1 != NULL) {
            return v1;
        }
    }
    return sub_14588b880(a2, a3, 9);
}

void sub_143843a30(void *a1, uint32_t a2, struct s_143843a30_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v14, v31;
    float v2, v15, v18, v19, v25, v32, v33;
    void *v3, *v10, *v13, *v17, *v20, *v23, *v27, *v30;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v21, v22, v24, v28, v29, v34;
    uint128_t v9, v16, v26;
    struct s_143843a30_32 *v35;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (__builtin_expect(!!(a2 != 0), 1)) {
        local_d0 = (uint64_t)a1;
        v1 = a3->f0x8_32;
        v2 = as_f32(a5);
        v3 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v3 = v1;
        if (a2 == 1) {
            v4 = 1;
        } else {
            v5 = (uint64_t)a2 << 6;
            v6 = 64;
            v7 = 1;
            v4 = 1;
            v8 = 4;
            do {
                v9 = *(uint128_t *)((void *)a3 + v6);
                if (v4 == (uint32_t)v7) {
                    v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                    v10 = (void *)sub_144d9c140(4, v7 << 2);
                    memcpy(v10, v3, v8);
                    sub_144d9c130(v3);
                    v3 = v10;
                }
                *(uint32_u *)(v3 + v8) = (uint32_t)(v9 >> 64);
                v4 = v4 + 1;
                v6 = v6 + 64;
                v8 = v8 + 4;
            } while (v5 != v6);
        }
        v11 = (uint32_t)v4;
        v12 = v11 << 2;
        *(uint128_t *)local_b8 = 0;
        sub_1457d8360(local_b8, (uint32_t)v4);
        v13 = *(ptr_u *)&local_b8[8];
        memcpy(v13, v3, v12);
        sub_143844000(v13, v13 + v12, v11);
        v14 = (uint32_t)v4 >> 1;
        v15 = *(float_u *)(v13 + ((uint64_t)v14 << 2));
        if (((uint8_t)v4 & 1) != 0) {
            v16 = (uint128_t)as_u32(v15);
        } else {
            v16 = (uint128_t)as_u32((v15 + *(float_u *)(v13 + ((uint64_t)(v14 - 1) << 2))) * 0.5f);
        }
        sub_144d9c130(v13);
        *(uint128_t *)local_c8 = 0;
        sub_1457d8360(local_c8, (uint32_t)v4);
        v17 = *(ptr_u *)&local_c8[8];
        memcpy(v17, v3, v12);
        v18 = as_f32((uint32_t)v16) - *(float_u *)v17;
        v19 = f32_max_x86(as_f32((uint32_t)(insert128(v16, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v18);
        v20 = (void *)sub_144d9c140(4, 4);
        *(float_u *)v20 = v19;
        if (v12 == 4) {
            v21 = 1;
        } else {
            v22 = v12 + (uint64_t)v17;
            v23 = v17 + 4;
            v24 = 1;
            v21 = 1;
            do {
                v25 = as_f32((uint32_t)v16) - *(float_u *)v23;
                v26 = insert128(v16, as_u32(v25), 0, 32);
                if (v21 == (uint32_t)v24) {
                    v24 = ((uint32_t)v24 < 2 ? 1 : (uint32_t)v24 >> 1) + (uint32_t)v24;
                    v27 = (void *)sub_144d9c140(4, v24 << 2);
                    memcpy(v27, v20, v21 << 2);
                    sub_144d9c130(v20);
                    v20 = v27;
                }
                v23 = v23 + 4;
                *(float_u *)(v20 + (v21 << 2)) = f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), v25);
                v21 = v21 + 1;
            } while ((uint64_t)v23 != v22);
        }
        v28 = (uint32_t)v21;
        v29 = v28 << 2;
        *(uint128_t *)local_a8 = 0;
        sub_1457d8360(local_a8, (uint32_t)v21);
        v30 = *(ptr_u *)&local_a8[8];
        memcpy(v30, v20, v29);
        sub_143844000(v30, v30 + v29, v28);
        v31 = (uint32_t)v21 >> 1;
        v32 = *(float_u *)(v30 + ((uint64_t)v31 << 2));
        if (((uint8_t)v21 & 1) != 0) {
            v33 = v32;
        } else {
            v33 = (v32 + *(float_u *)(v30 + ((uint64_t)(v31 - 1) << 2))) * 0.5f;
        }
        sub_144d9c130(v30);
        sub_144d9c130(v20);
        v34 = *(uint64_u *)&local_c8[8];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        v35 = (struct s_143843a30_32 *)local_d0;
        v35->f0x0_32 = v16;
        v35->f0x4_f32 = f32_max_x86(v33 * a4, v2);
        if (v3 != NULL) {
            sub_144d9c130(v3); return;
        }
    } else {
        *(uint64_u *)a1 = 0;
    }
    return;
}

int8_t sub_143843da0(void *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v24,
        v25, v26, v27, v28;
    uint64_t v2;
    float v14, v19, v23;
    uint128_t local_f8;
    uint8_t local_e8[112];

    sub_140c8c270(local_e8);
    v1 = *(uint32_u *)&g_149e41e7c;
    local_f8 = *(uint128_t *)a1;
    v2 = sub_142bf6fa0(&local_f8, v1, local_e8, 0);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)&local_e8[96];
    v4 = *(uint128_t *)&local_e8[80];
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = (uint128_t)as_u32(*(float_u *)&g_149e41e78 * 0.5f);
    v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    v11 = v_fadd32x4(v10, v4);
    v12 = v_fsub32x4(v4, v10);
    v13 = *(uint128_t *)a1;
    v14 = *(float_u *)&g_149e41e80;
    v15 = v_fsub32x4(v11, v12);
    v16 = v_fsub32x4(v13, v12);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(as_f32(as_u32(v19) & 0x7fffffff) > 1e-12f) || (v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7))), v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) / v19 > v14 * v14))) {
        v23 = v19 + v14;
        v24 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v23 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            v26 = v_fsub32x4(v13, v11);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v23 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143843f50(struct s_143843f50_0 *a1, struct s_143843f50_1 *a2, float a3)
{
    struct s_143843f50_32 *v1;
    struct s_143843f50_33 *v2;
    void *v3;
    uint128_t v4;

    if (*(uint8_t *)&g_149e41e85 == 1) {
        v1 = (struct s_143843f50_32 *)a1->f0x90_64;
        if ((uint8_t)sub_144efce30(v1->f0x9c_32) != 0) {
            if ((uint8_t)sub_14062d540(*(uint32_u *)(a1->f0xa8_64 + 156), v1, 0, *(uint32_u *)&g_14a9518b0) == 0) {
                v2 = (struct s_143843f50_33 *)a1->f0xa8_64;
                v3 = (void *)sub_144e63cf0(v2->f0x20_64, v2->f0x9c_32);
                v4 = VCALL(v3, 6)(v3);
                a2->f0x78_f32 = as_f32((uint32_t)v4) + a3 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3));
            }
        }
    }
    return;
}

void sub_143844000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v39, v40, v45, v53;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v41, *v47, *v49, *v51, *v56, *v63, *v64, *v65, *v66,
        *v70, *v73, *v77, *v82, *v83, *v85, *v87;
    uint64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    float v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v42, v43, v44, v46, v48, v50, v52, v54,
        v55, v57, v58, v59, v60, v61, v62, v67, v68, v71, v72, v84, v86;
    uint32_t v69, v74, v75, v76, v78, v79, v80, v81;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(float_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(v10 + 4) >= *(float_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(float_u *)(a1 + (v11 << 2));
                            if (!(v7 >= v12)) break;
                            *(float_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(float_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v13 = *(float_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(float_u *)(v20 + 4) >= *(float_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(float_u *)(a1 + (v22 << 2));
                        if (!(v13 >= v23)) break;
                        *(float_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(float_u *)(a1 + (v18 << 2)) = v13;
                    if (v14 <= 4) {
                        return;
                    }
                }
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v27 = *(float_u *)a1;
                v28 = *(float_u *)v25;
                if (!(v27 >= v28)) {
                    v29 = v28;
                } else {
                    *(float_u *)a1 = v28;
                    *(float_u *)v25 = v27;
                    v29 = *(float_u *)v25;
                }
                v30 = *(float_u *)v24;
                if (!(v29 >= v30)) {
                    v31 = v25;
                } else {
                    *(float_u *)v24 = v29;
                    *(float_u *)v25 = v30;
                    v32 = *(float_u *)a1;
                    if (!(v32 >= v30)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v32;
                        *(float_u *)a1 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(float_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = a1 + v36;
                v38 = *(float_u *)v37;
                if (v34 >= v38) {
                    *(float_u *)v37 = v34;
                    *(float_u *)a1 = v38;
                    v38 = *(float_u *)v37;
                }
                v39 = v35 << 1;
                v40 = v33 & 0xfffffffffffffff8;
                v41 = a1 + v40;
                v42 = *(float_u *)v41;
                if (v38 >= v42) {
                    *(float_u *)v41 = v38;
                    *(float_u *)v37 = v42;
                    v43 = *(float_u *)a1;
                    if (v43 >= v42) {
                        *(float_u *)v37 = v43;
                        *(float_u *)a1 = v42;
                    }
                }
                v44 = *(float_u *)v25;
                v45 = -v35;
                v46 = *(float_u *)(v25 - v36);
                if (v46 >= v44) {
                    *(float_u *)v25 = v46;
                    *(float_u *)(v25 + (v45 << 2)) = v44;
                    v44 = *(float_u *)v25;
                }
                v47 = v25 + v36;
                v48 = *(float_u *)v47;
                if (v44 >= v48) {
                    *(float_u *)v47 = v44;
                    *(float_u *)v25 = v48;
                    v49 = v25 + (v45 << 2);
                    v50 = *(float_u *)v49;
                    if (v50 >= v48) {
                        *(float_u *)v25 = v50;
                        *(float_u *)v49 = v48;
                    }
                }
                v51 = v24 + (v45 << 2);
                v52 = *(float_u *)v51;
                v53 = -v39;
                v54 = *(float_u *)(v24 - v40);
                if (v54 >= v52) {
                    *(float_u *)v51 = v54;
                    *(float_u *)(v24 + (v53 << 2)) = v52;
                    v52 = *(float_u *)v51;
                }
                v55 = *(float_u *)v24;
                if (v52 >= v55) {
                    *(float_u *)v24 = v52;
                    *(float_u *)v51 = v55;
                    v56 = v24 + (v53 << 2);
                    v57 = *(float_u *)v56;
                    if (v57 >= v55) {
                        *(float_u *)v51 = v57;
                        *(float_u *)v56 = v55;
                    }
                }
                v58 = *(float_u *)v37;
                v59 = *(float_u *)v25;
                if (!(v58 >= v59)) {
                    v60 = v59;
                } else {
                    *(float_u *)v25 = v58;
                    *(float_u *)v37 = v59;
                    v60 = *(float_u *)v25;
                }
                v61 = *(float_u *)v51;
                if (!(v60 >= v61)) {
                    v31 = v25;
                } else {
                    *(float_u *)v51 = v60;
                    *(float_u *)v25 = v61;
                    v62 = *(float_u *)v37;
                    if (!(v62 >= v61)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v62;
                        *(float_u *)v37 = v61;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v63 = v31 - 4;
                if (!f32_unordered(*(float_u *)v63, *(float_u *)v31)) break;
                v31 = v63;
            }
            v64 = v25 + 4;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (!f32_unordered(*(float_u *)v64, *(float_u *)v31)) break;
                v64 = v64 + 4;
            }
            v65 = v64;
            v66 = v31;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = *(float_u *)v64;
                    v68 = *(float_u *)v31;
                    if (!(v67 >= v68)) {
                        if (v68 >= v67) goto L_b42;
                        if (v64 != v65) {
                            v69 = *(uint32_u *)v65;
                            *(float_u *)v65 = v67;
                            *(uint32_u *)v64 = v69;
                        }
                        v65 = v65 + 4;
                    }
                    v64 = v64 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v70 = v66;
                } else {
                    do {
                        v71 = *(float_u *)v31;
                        v70 = v66 - 4;
                        v72 = *(float_u *)v70;
                        if (!(v71 >= v72)) {
                            if (v72 >= v71) {
                                v70 = v66;
                                goto L_b52;
                            }
                            v73 = v31 - 4;
                            if (v66 == v31) {
                                v31 = v73;
                            } else {
                                v74 = *(uint32_u *)v73;
                                *(float_u *)v73 = v72;
                                *(uint32_u *)v70 = v74;
                                v31 = v73;
                            }
                        }
                        v66 = v70;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b52:
                if (v64 == a2 && v70 == a1) break;
                if (v70 == a1) {
                    v75 = *(uint32_u *)v31;
                    if (v65 == v64) {
                        v76 = v75;
                    } else {
                        *(uint32_u *)v31 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v75;
                        v76 = *(uint32_u *)v31;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)v64;
                    *(uint32_u *)v64 = v76;
                    v64 = v64 + 4;
                    v31 = v31 + 4;
                    v65 = v65 + 4;
                    v66 = v70;
                } else {
                    v66 = v70 - 4;
                    if (v64 == a2) {
                        v77 = v31 - 4;
                        v78 = *(uint32_u *)v77;
                        if (v70 == v31) {
                            v79 = v78;
                        } else {
                            v80 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v78;
                            *(uint32_u *)v77 = v80;
                            v79 = v80;
                        }
                        v65 = v65 - 4;
                        *(uint32_u *)v77 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v79;
                        v31 = v77;
                    } else {
                        v81 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = v81;
                        v64 = v64 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v65)), 0)) {
                sub_143844000(v65, a2, a3);
                v2 = v31;
                a2 = v31;
                v65 = a1;
            } else {
                sub_143844000(a1, v31, a3);
                v2 = a2;
                a1 = v65;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v65;
    }
    if (a1 == a2) {
        return;
    }
    v82 = a1 + 4;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(float_u *)(v83 + 4);
        if (*(float_u *)a1 >= v84) {
            sub_140301860(a1, v82, v83 + 8);
            v85 = a1;
        } else {
            v86 = *(float_u *)(v82 - 4);
            if (!(v86 >= v84)) {
                v85 = v82;
                goto continue_b75;
            }
            v85 = v82;
            do {
                *(float_u *)v85 = v86;
                v86 = *(float_u *)(v85 - 8);
                v85 = v85 - 4;
            } while (v86 >= v84);
        }
    continue_b75:
        *(float_u *)v85 = v84;
        v87 = v82 + 4;
        v83 = v82;
        v82 = v87;
    } while (v82 != a2);
    return;
}

int32_t sub_1438445e0(struct s_1438445e0_0 *a1, struct s_1438445e0_1 *a2, uint8_t a3)
{
    struct s_1438445e0_32 *v1, *v61;
    struct s_1438445e0_33 *v2;
    uint32_t v3, v84, v94, v95, v96, v97, v124, v125, v128, v131;
    void *v4, *v55, *v127, *v130;
    uint64_t v5, v7, v56, v60, v121, v126, v129, v132, v140, v141;
    struct s_1438445e0_34 *v6, *v118;
    float v8, v9, v11, v12, v35, v52, v65, v66, v67, v85, v117, v123, v134, v135, v138, v145, v146, v148;
    uint128_t v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v53, v58, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v86, v87, v88, v89, v90, v91, v92, v93, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v119, v120, v139, v147, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v161, v162, v163, v164, v165, v166, v167;
    struct s_1438445e0_35 *v54;
    struct s_1438445e0_36 *v57;
    uint8_t v59, v62, v144, v160;
    struct s_1438445e0_37 *v63;
    struct s_1438445e0_38 *v64;
    struct s_1438445e0_39 *v122;
    int64_t v133;
    int32_t v136;
    uint16_t v137;
    struct s_1438445e0_40 *v142;
    struct s_1438445e0_41 *v143;
    uint8_t local_1cd;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[64];
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1438445e0_32 *)a1->f0xa8_64;
    v2 = (struct s_1438445e0_33 *)a1->f0x90_64;
    v3 = a2->f0xf8_32;
    local_1cd = a3;
    v4 = (void *)sub_1438439e0(v1->f0x9c_32, v2, v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    *(uint128_t *)local_1c8 = 0;
    local_138 = 0;
    if ((uint8_t)sub_140973290(v2, local_1c8, &local_138, v3, v4, 0) == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = (struct s_1438445e0_34 *)v2->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = *(float_u *)&g_149e41e40;
    v9 = *(float_u *)&g_149e41e48;
    ((void (*)(FD_ANYARGS))sub_140974300)(*(uint64_u *)v4, v7,   &v10);
    v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v10);
    v12 = v11;
    if (a1->f0x9b_8 != 1) {
        *(float_u *)&local_1b8[48] = v11;
        *(uint128_t *)&local_1b8[32] = (uint128_t)as_u32(v9);
        v13 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_138);
        v14 = v_fmul32x4(v13, v13);
        v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
        v16 = v_fmuladd32x4(v13, v15, v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 4, 4), v_shuffle32x4(v13, v13, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v17 = (uint32_t)v13;
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v16, v16)));
        v19 = rsqrtps(v18);
        v20 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v16, v16, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v21 = v_shuffle32x4(0, v20, 4, 1, 2, 3);
        v22 = v_select32x4(v21, v15, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v14, v_shuffle32x4(v14, v14, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), 0, 5, 2, 3));
        v23 = v_select32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
        v24 = rcpps(v22);
        v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v23);
        v27 = rcpps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v29 = v_select32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v28 & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v29)));
        v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v22, v25), v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, v25), v_fadd32x4(v32, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v32)), ~v20 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = v_shuffle64x2(v33, v33, 1, 2);
        v35 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32)), insert128(v34, as_u32(as_f32((uint32_t)v34) + -6.2831855f), 0, 32)));
        v36 = (uint128_t)as_u32(v35 * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v39 & u128(0x100000001, 0x100000001);
        v45 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v46 = v_select32x4(v_eq32x4(v44, 0), v45, v43);
        v47 = v_select32x4(v_sub32x4(0, v44), v45, v43);
        v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 7), 0x3f800000);
        v51 = v_fadd32x4(v49, v50);
        v12 = *(float_u *)&local_1b8[48];
        v9 = as_f32((uint32_t)*(uint128_t *)&local_1b8[32]);
        v52 = as_f32((uint32_t)v10);
        v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 6, 5), v_fsub32x4(v50, v49), 5, 1, -1, 3);
    } else {
        v54 = (struct s_1438445e0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (v54 == NULL) {
            v52 = as_f32((uint32_t)v10);
            v53 = 0x3f80000000000000;
        } else {
            v55 = (void *)v54 + 1232;
            v56 = sub_14498f140(v54->f0x810_64);
            v57 = (struct s_1438445e0_36 *)sub_140fdfdb0(v55);
            if (__builtin_expect(!!(((v57 == NULL) | (v56 == 0)) != 0), 0)) {
                v52 = as_f32((uint32_t)v10);
                v53 = 0x3f80000000000000;
            } else {
                VCALL(v57, 1)(v57, local_1b8);
                v58 = *(uint128_t *)local_1b8;
                v59 = v57->f0x24_8;
                *(uint128_t *)local_1c8 = v_shuffle32x4(v_shuffle32x4(v58, (uint128_t)*(uint32_u *)&local_1c8[8], 0, 1, 4, 3), v58, 0, 1, 2, 4);
                sub_142b02010(local_178, v2, v57);
                v53 = *(uint128_u *)local_178 ^ u128(0x8000000080000000, 0x8000000080000000);
                VCALL(v57, 2)(v57, local_178);
                v9 = *(float_u *)local_178;
                v60 = *(uint64_u *)(v57->f0x0_64 + 16);
                if ((v59 & 6) == 0) {
                    ((fn_t)v60)(v57, local_178);
                    v12 = *(float_u *)local_178;
                } else {
                    ((fn_t)v60)(v57, local_178);
                    v12 = *(float_u *)&local_178[4];
                }
                v52 = v12 * 0.5f;
            }
        }
    }
    if ((a1->f0x57_8 & 1) != 0) {
        v61 = (struct s_1438445e0_32 *)a1->f0xa8_64;
        v62 = 0;
    } else {
        v61 = (struct s_1438445e0_32 *)a1->f0xa8_64;
        if (__builtin_expect(!!(v12 != 0.0f && a1->f0x9b_8 == 0), 0)) {
            v63 = (struct s_1438445e0_37 *)sub_144e63d10(v61->f0x9c_32);
            if (v63 != NULL) {
                v64 = (struct s_1438445e0_38 *)v63->f0x928_64;
                if (v64 != NULL) {
                    if ((uint8_t)(v64->f0xc_8 - 1) <= 1) {
                        v65 = v63->f0x648_f32;
                        if (__builtin_expect(!!(v65 != -1000000.0f), 1)) {
                            sub_1406e5a30((void *)v63 + 1600, local_1b8);
                            v66 = *(float_u *)&local_1b8[8];
                            v67 = v64->f0x28_f32;
                            v61 = (struct s_1438445e0_32 *)a1->f0xa8_64;
                        } else {
                            local_108 = *(uint128_t *)((void *)v61 + 112);
                            sub_144dc3790(&local_108, local_1b8);
                            v67 = v64->f0x28_f32;
                            v66 = *(float_u *)&local_1b8[8] - v67;
                        }
                        v8 = v66 - *(float_u *)&local_1c8[8] + v64->f0xb0_f32 + f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67);
                    }
                }
            }
            v68 = *(uint128_t *)((void *)a2 + 144);
            v69 = a2->f0x9c_32;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = *(uint128_t *)((void *)a2 + 112);
            v72 = v_fadd32x4(v68, v68);
            v73 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v74 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
            v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
            v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
            v77 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v70), v76, v_fmul32x4(v73, v72)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v76), v74, v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v74, v72, v_fmul32x4(v75, v70)), 0, 5, 2, 3), 4, 5, 2, 3);
            local_118 = *(uint128_t *)((void *)v61 + 112);
            sub_144dc3790(&local_118, &local_f8);
            v78 = v_shuffle32x4(v_fmul32x4(v77, v_fsub32x4(local_f8, v71)), 0, 0, 1, 2, 7);
            v79 = v_shuffle32x4(v_fmul32x4(v77, v_fsub32x4(*(uint128_t *)local_1c8, v71)), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v84 = (uint32_t)v_fcmp_olt32x4(insert128(v82, as_u32(as_f32((uint32_t)v82) + v52), 0, 32), v83) | (uint32_t)v_fcmp_olt32x4(v83, insert128(v82, as_u32(as_f32((uint32_t)v82) - v52), 0, 32));
            v62 = (uint8_t)v84 & *(uint8_t *)&g_149e41e86;
        } else {
            v62 = 0;
        }
    }
    v85 = f32_min_x86(v8, *(float_u *)&g_149e41e44);
    *(float_u *)&local_1b8[16] = v9 * *(float_u *)&g_149e41e74;
    v86 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), 0x3f800000));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86), 0x3f800000);
    local_128 = *(uint128_t *)((void *)v61 + 112);
    sub_144dc3790(&local_128, local_1b8);
    *(uint128_t *)&local_1b8[32] = v91;
    *(uint128_t *)&local_1b8[48] = v53;
    v92 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)local_1c8);
    v93 = v_fmul32x4(v91, v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
    v94 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v12 / *(float_u *)&g_149e41e4c)) + 1;
    v95 = v94 < 10 ? v94 : 10;
    v96 = v95 > 3 ? v95 : 3;
    a1->f0x230_32 = v96;
    if (v62 == 0) {
        v97 = v96;
        v98 = 0;
    } else {
        v99 = v_fadd32x4(v93, v93);
        v100 = *(uint128_t *)local_1b8;
        v101 = v_fsub32x4(v92, v93);
        v102 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v100, v101), v99), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rcpps(v104);
        v108 = v_fadd32x4(v100, v_fmuladd32x4(v_fneg32x4(v99), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v104) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107), v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v101)));
        v109 = v_shuffle32x4(v108, 0, 0, 1, 6, 3);
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v112), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v108), v53);
        v115 = sub_144f7b090(v53, v_shuffle32x4(v53, v53, 1, 1, 3, 3));
        v116 = sub_144f7b090(v114, v_shuffle32x4(v114, v114, 1, 1, 3, 3));
        v117 = as_f32((uint32_t)v116) - as_f32((uint32_t)v115);
        v118 = (struct s_1438445e0_34 *)v2->f0x20_64;
        v119 = v_select32x4(insert128(v116, (uint32_t)-(int32_t)(v117 <= 3.1415927f), 0, 32), insert128(v116, as_u32(v117), 0, 32), insert128(v116, as_u32(v117 + -6.2831855f), 0, 32));
        v120 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v119) + 3.1415927f), v119, insert128(v119, as_u32(as_f32((uint32_t)v119) + 6.2831855f), 0, 32));
        if (v118 == NULL) {
            v121 = 0;
        } else {
            v121 = v118->f0x60_64;
        }
        v122 = (struct s_1438445e0_39 *)sub_142e61190(*(uint64_u *)v4, v121);
        if (v122 == NULL) {
            v98 = v_select32x4(insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v120))), 0, 32));
        } else {
            v123 = v122->f0x0_f32;
            v98 = v_select32x4(insert128(v120, (uint32_t)-(int32_t)(as_f32((uint32_t)v120) < v123), 0, 32), (uint128_t)as_u32(v123), (uint128_t)as_u32(f32_min_x86(v122->f0x4_f32, as_f32((uint32_t)v120))));
        }
        v124 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(f32_max_x86(as_f32((uint32_t)(v98 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v98)) / (*(float_u *)&g_149e41e50 * 0.017453292f))) + 1;
        v125 = v124 < 10 ? v124 : 10;
        if (v125 <= v96) {
            v97 = v96;
        } else {
            a1->f0x230_32 = v125;
            v97 = v125;
        }
    }
    v126 = v97;
    if (a1->f0x198_32 < v97) {
        v127 = (void *)sub_144d9c140(16, (v126 << 5) + (v126 << 8));
        v128 = a1->f0x19c_32;
        if (v128 != 0) {
            memcpy(v127, a1->f0x1a0_64, ((uint64_t)v128 << 5) + ((uint64_t)v128 << 8));
        }
        v129 = a1->f0x1a0_64;
        if (v129 != 0) {
            sub_144d9c130(v129);
        }
        a1->f0x1a0_64 = (uint64_t)v127;
        a1->f0x198_32 = v97;
        v126 = a1->f0x230_32;
    }
    if (a2->f0xe8_32 < (uint32_t)v126) {
        v130 = (void *)sub_144d9c140(16, (uint64_t)(uint32_t)v126 << 4);
        v131 = a2->f0xec_32;
        if (v131 != 0) {
            memcpy(v130, a2->f0xf0_64, (uint64_t)v131 << 4);
        }
        v132 = a2->f0xf0_64;
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
        a2->f0xf0_64 = (uint64_t)v130;
        a2->f0xe8_32 = v126;
        v126 = a1->f0x230_32;
    }
    v133 = (uint32_t)v126 - 1;
    if (__builtin_expect(!!((uint32_t)v126 > 1), 0)) {
        v134 = as_f32((uint32_t)v98) / (float)v133;
    } else {
        v134 = 0.0f;
    }
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    local_1cc = as_u32(v134);
    if ((uint32_t)v126 == 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v135 = *(float_u *)&local_1b8[16];
    *(uint128_t *)&local_178[16] = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    v136 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v135 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v135);
    *(uint128_t *)&local_1b8[16] = v_fadd32x4(v93, v92);
    v137 = (uint16_t)v136 < 1024 ? v136 : 1024;
    v138 = 1.0f / (float)(int32_t)(v97 - 1);
    v139 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v98));
    v140 = 0;
    do {
        v141 = (uint64_t)a1 + (v140 << 3) + 680;
        v142 = *(ptr_u *)v141;
        if (__builtin_expect(!!(v142 == NULL), 0)) {
            v143 = (struct s_1438445e0_41 *)sub_144f97130(40);
            if (v143 != NULL) {
                v144 = *(uint8_t *)&g_14abc3b78;
                *(uint128_u *)v143 = 0;
                v143->f0x10_64 = 0;
                v143->f0x18_32 = 0xffffffff;
                v143->f0x1c_16 = v136;
                v143->f0x1e_16 = 0;
                v143->f0x20_32 = 0;
                v143->f0x24_8 = 0;
                if (v144 == 1) {
                    v143->f0x1c_16 = v137;
                }
            }
            v145 = (float)(int64_t)(uint64_t)(uint32_t)v140;
            v146 = v145 * as_f32(local_1cc);
            v147 = (uint128_t)as_u32(v138 * (v12 * v145));
            v148 = as_f32((uint32_t)v_select32x4(v139, insert128(v98, as_u32(as_f32((uint32_t)v98) - v146), 0, 32), insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(v146), 0, 32)));
            v149 = (uint128_t)as_u32(v148 * 0.63661975f);
            v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            v151 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v152 = v_sitof32x4(v151);
            v153 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v152, v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0)));
            v154 = v_fmul32x4(v153, v153);
            v155 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
            v156 = v151 & u128(0x100000001, 0x100000001);
            v157 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v158 = v_select32x4(v_eq32x4(v156, 0), v155, v157);
            v159 = v_select32x4(v_sub32x4(0, v156), v155, v157);
            v160 = local_1cd;
            *(ptr_u *)v141 = v143;
            v161 = *(uint128_t *)&local_1b8[48];
            v162 = v_fmul32x4(v_select32x4(v_eq32x4(v151 & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000)), v161);
            v163 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v151, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), v161);
            v164 = v_shuffle32x4(v163, v163, 1, 0, 7, 7);
            v165 = v_fadd32x4(v162, v164);
            v166 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), *(uint128_u *)&local_1b8[32], *(uint128_t *)&local_1b8[16]);
            v167 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v164, v162), v165, 0, 4, 1, 5), v_shuffle32x4(v161, v165, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_178[16], v166);
            local_158 = v166;
            local_148 = v167;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_1438454d0(a1, v143, &local_158, &local_148, v160));
            v126 = a1->f0x230_32;
        } else if (v142->f0x20_32 == 3) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v140 = v140 + 1;
    } while (v140 < (uint32_t)v126);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int32_t sub_1438454d0(struct s_1438454d0_0 *a1, struct s_1438454d0_1 *a2, struct s_1438454d0_2 *a3, void *a4, uint8_t a5)
{
    struct s_1438454d0_32 *v1, *v3;
    uint64_t v2, v8, v9, v10, v12, v16, v17, v20, v21, v22, v24, v30, v34, v45, v50;
    struct s_1438454d0_34 *v4;
    float v5;
    uint128_t v6, v7, v29, v46;
    uint32_t v11, v32, v42, v44, v49, v51;
    v256_t v13, v14, v15, v35, v36, v37, v38, v39, v40;
    int64_t v18;
    struct s_1438454d0_39 *v19, *v25, *v27;
    uint16_t v23, v31, v33;
    void *v26, *v43, *v47;
    struct s_1438454d0_38 *v28;
    uint8_t v41, v48;
    uint16_t local_16e0;
    uint8_t local_16de;
    uint32_t local_16dc;
    uint8_t local_16d8[32];
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint8_t local_1698[40];
    uint8_t local_1670[1133];
    uint8_t local_11f8[272];
    uint8_t local_10e8[40];
    uint8_t local_10c0[1133];
    uint8_t local_c48[400];
    uint8_t local_ab8[572];
    uint8_t local_878[16];

    __chkstk();
    v1 = (struct s_1438454d0_32 *)a1->f0x90_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = NULL;
    }
    if ((uint8_t)sub_144e24560(v1->f0x20_64, v1->f0xfa_8) == 0) {
        v2 = 4;
    } else if ((a1->f0x57_8 & 1) != 0) {
        v2 = 132;
    } else if ((uint8_t)sub_1414e0310(*(uint32_u *)(a1->f0xa8_64 + 156), v1) == 0) {
        v2 = 4;
    } else {
        v2 = 132;
    }
    *(uint64_u *)local_878 = a1->f0xa8_64;
    v3 = (struct s_1438454d0_32 *)a1->f0x90_64;
    local_16dc = 2;
    *(ptr_u *)&local_878[8] = v3;
    VCALL(v3, 86)(v3, local_878, &local_16dc, 256, v2, 0xffffffffffffffff, 0);
    v4 = (struct s_1438454d0_34 *)sub_144dd1230(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0.0f;
    } else if (v4->f0x14_32 == 0) {
        v5 = -100000000.0f;
    } else {
        v5 = v4->f0x18_f32;
    }
    v6 = (uint128_t)as_u32(a3->f0x8_f32 - v5 + *(float_u *)&g_149e41e60);
    *(uint128_t *)local_16d8 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a4;
    *(uint32_u *)&local_c48[368] = 0;
    *(uint128_t *)&local_16d8[16] = v7;
    *(uint128_u *)&local_c48[376] = 0;
    *(ptr_u *)&local_c48[392] = local_ab8;
    *(uint32_u *)&local_c48[384] = 6;
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_ab8[568] = 0;
    sub_14086ba80(local_1698);
    if (*(uint8_t *)(*(uint64_u *)local_1698 + 30) != 3) {
        v8 = (uint64_t)local_10e8;
        v9 = (uint64_t)local_1698;
        v10 = 1456;
    } else {
        v11 = *(uint32_u *)&local_1698[36];
        *(v256_u *)local_10e8 = *(v256_u *)local_1698;
        *(uint64_u *)&local_10e8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_10e8[32] = v11;
            }
            memcpy(local_10c0, local_1670, v12);
            *(uint32_u *)&local_10e8[36] = v11;
        }
        v13 = *(v256_u *)&local_1670[1024];
        v14 = *(v256_u *)&local_1670[1056];
        v15 = *(v256_u *)&local_1670[1088];
        *(v256_u *)&local_10c0[1101] = *(v256_u *)&local_1670[1101];
        *(v256_u *)&local_10c0[1088] = v15;
        *(v256_u *)&local_10c0[1056] = v14;
        *(v256_u *)&local_10c0[1024] = v13;
        v8 = (uint64_t)local_c48;
        v9 = (uint64_t)local_11f8;
        v10 = 272;
    }
    memcpy(v8, v9, v10);
    *(ptr_u *)local_10e8 = local_c48;
    *(ptr_u *)&local_c48[376] = a2;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v16 = (uint64_t)local_c48;
        v17 = 0;
        v18 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e71130(a2->f0x18_32);
            a2->f0x1e_16 = 0;
            a2->f0x20_32 = 0;
            v19 = (struct s_1438454d0_39 *)a2->f0x0_64;
            if (v19 == NULL) goto L_b33;
            memset(v19, 0, (uint32_t)a2->f0x1c_16 << 6);
            if (a2->f0x1c_16 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = a2->f0x0_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < a2->f0x1c_16);
            }
        }
        v17 = a2->f0x0_64;
        if (v17 == 0) {
        L_b33:
            sub_144ec6720();
            v23 = a2->f0x1c_16;
            v24 = (uint32_t)v23 << 6;
            v25 = (struct s_1438454d0_39 *)sub_144f97130(v24);
            if (v23 != 0 && v25 != NULL) {
                v26 = (void *)v25 + v24;
                v27 = v25;
                do {
                    *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v27 = v256(0, 0, 0, 0);
                    v27->f0x20_64 = 0xffffffff00000000;
                    v27->f0x28_16 = 0xffff;
                    v27 = (void *)v27 + 64;
                } while (v27 != v26);
            }
            a2->f0x0_64 = (uint64_t)v25;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v17 = a2->f0x0_64;
        }
        v16 = *(uint64_u *)local_10e8;
        v18 = a2->f0x1c_16;
    }
    sub_144f65500(v16, v17, v18, 0);
    *(ptr_u *)(*(uint64_u *)local_10e8 + 16) = a2;
    *(uint64_u *)&local_10c0[1104] = 0x800000;
    *(uint64_u *)&local_10c0[1096] = v2;
    *(uint64_u *)&local_10c0[1112] = 0x80000;
    sub_1451ae770(local_10e8, local_878, local_16dc, 224);
    *(uint64_u *)(*(uint64_u *)local_10e8 + 8) = 0x8000200000000;
    v28 = (struct s_1438454d0_38 *)sub_144febb80(local_10e8);
    local_16b8 = 0;
    local_16a8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v28, local_16d8, &local_16a8, &local_16b8);
    v29 = *(uint128_t *)v28;
    v30 = v28->f0x10_64;
    v31 = v28->f0x18_16;
    v32 = v28->f0x1a_32;
    v33 = v28->f0x1e_16;
    v34 = *(uint64_u *)&local_c48[376];
    *(uint128_t *)local_1698 = *(uint128_t *)((void *)v28 + 32);
    v35 = *(v256_u *)((void *)v28 + 48);
    v36 = *(v256_u *)((void *)v28 + 80);
    v37 = *(v256_u *)((void *)v28 + 112);
    v38 = *(v256_u *)((void *)v28 + 144);
    v39 = *(v256_u *)((void *)v28 + 176);
    v40 = *(v256_u *)((void *)v28 + 208);
    v41 = v28->f0xf0_8;
    local_16de = v28->f0xf3_8;
    v42 = a1->f0x19c_32;
    local_16e0 = v28->f0xf1_16;
    v43 = (void *)a1->f0x1a0_64;
    v44 = v28->f0x104_32;
    v45 = v28->f0x108_64;
    v46 = *(uint128_u *)((void *)v28 + 244);
    a1->f0x19c_32 = v42 + 1;
    v47 = v43 + (uint64_t)v42 * 288;
    *(uint64_u *)v47 = v34;
    *(uint128_t *)(v47 + 16) = v29;
    *(uint64_u *)(v47 + 32) = v30;
    *(uint16_u *)(v47 + 40) = v31;
    *(uint32_u *)(v47 + 42) = v32;
    *(uint16_u *)(v47 + 46) = v33;
    v48 = a5;
    *(uint128_t *)(v47 + 48) = *(uint128_t *)local_1698;
    *(v256_u *)(v47 + 64) = v35;
    *(v256_u *)(v47 + 96) = v36;
    *(v256_u *)(v47 + 128) = v37;
    *(v256_u *)(v47 + 160) = v38;
    *(v256_u *)(v47 + 192) = v39;
    *(v256_u *)(v47 + 224) = v40;
    *(uint8_t *)(v47 + 256) = v41;
    *(uint16_u *)(v47 + 257) = local_16e0;
    *(uint8_t *)(v47 + 259) = local_16de;
    *(uint128_u *)(v47 + 260) = v46;
    *(uint32_u *)(v47 + 276) = v44;
    *(uint64_u *)(v47 + 280) = v45;
    ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_10e8, v48, (uint8_t)v33, v41);
    v49 = a2->f0x20_32;
    *(uint64_u *)&local_ab8[48] = 128;
    *(uint32_u *)&local_c48[388] = 0;
    v50 = *(uint64_u *)&local_c48[392];
    if (__builtin_expect(!!((uint64_t)local_ab8 != v50 && v50 != 0), 1)) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&local_c48[384] = 6;
    v51 = ((uint64_t)local_10e8 & 0xffffffffffffff00) | (uint8_t)(v49 != 3);
    *(uint64_u *)&local_c48[392] = 0;
    sub_144f67c80(local_10e8);
    return v51;
}

void sub_143845b00(void *a1, struct s_143845b00_1 *a2, struct s_143845b00_2 *a3, void *a4)
{
    struct s_143845b00_32 *v1;
    struct s_143845b00_33 *v2;
    uint32_t v3, v4, v10, v11, v14, v51;
    uint64_t v5, v7, v18, v19, v20, v54;
    float v6, v8, v12, v37, v38, v48, v49, v50;
    uint128_t v9, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v55;
    struct s_143845b00_36 *v13;
    struct s_143845b00_37 *v15;
    uint16_t v16;
    void *v17;
    struct s_143845b00_34 *v52;
    struct s_143845b00_35 *v53;
    uint32_t local_160;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_143845b00_32 *)sub_144eb3780(a3->f0x9c_32);
    v2 = (struct s_143845b00_33 *)sub_144dd7540(a2->f0x9c_32);
    if (((v1 != NULL) & (v2 != NULL)) == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = 0;
        v3 = v2->f0x5f0_32;
        v4 = (uint8_t)sub_1413e6420(a2, a3, 0x3d9534c7, v3) != 0 ? v3 : 0xffffffff;
        *(uint32_u *)a4 = v4;
        if ((uint8_t)sub_14092e5d0(a3, v4) == 0) {
            local_f8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_f8, &local_138);
            v5 = sub_1450e1770(a3);
            v6 = *(float_u *)&g_14abbe134;
            v7 = sub_144ed5a70(a3, 12);
            if ((uint32_t)v5 == 0) {
                return;
            }
            v8 = v6 * v6;
            v9 = local_138;
            v10 = 0;
            v11 = 0;
            v12 = 1.0f / v8;
            do {
                v13 = (struct s_143845b00_36 *)sub_140ea58b0(v1->f0x8_64, v1->f0xf40_32, v10);
                if (v13 == NULL) goto continue_b28;
                v14 = v13->f0x34_32;
                if (((uint32_t)v7 != -1 && v14 == 8) || v14 > 12) goto continue_b28;
                if (!(((uint32_t)4353 >> (v14 & 0x1f)) & 1)) goto continue_b28;
                v15 = (struct s_143845b00_37 *)((void * (*)(FD_ANYARGS))sub_141ca7960)(v13->f0x2c_32, 1);
                if (v15 == NULL) goto continue_b28;
                v16 = v15->f0x20_16;
                if (v16 == 0) goto continue_b28;
                v17 = (void *)v15->f0x18_64;
                v18 = (uint64_t)((uint32_t)v16 << 4) * 5;
                v19 = 0;
                for (;;) {
                    if (*(uint32_u *)(v17 + v19 + 4) == 9) break;
                    v19 = v19 + 80;
                    if (v18 == v19) goto continue_b28;
                }
                v20 = 0;
                for (;;) {
                    if (*(uint32_u *)(v17 + v20 + 4) == 2) break;
                    v20 = v20 + 80;
                    if (v18 == v20) goto continue_b28;
                }
                local_148 = 0;
                local_108 = u128(0x3f80000000000000, 0x0);
                sub_14096d100(a3, a2, &local_148, &local_108, v10, 2);
                v21 = local_148;
                v22 = v_fsub32x4(v21, v9);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (as_f32((uint32_t)v25) >= v8) goto continue_b28;
                v26 = rsqrtps(v25);
                local_15c = v11;
                local_160 = as_u32(v12);
                v27 = *(uint128_t *)((void *)a2 + 80);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = *(uint128_t *)((void *)a3 + 64);
                v33 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v25, v_fmul32x4(v26, v26)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22));
                v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v37 = f32_fma(0.5f, as_f32((uint32_t)v35), 0.5f);
                v38 = v37;
                v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = *(uint128_t *)((void *)a3 + 112);
                local_118 = v41;
                v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v32);
                sub_144dc3790(&local_118, &local_158);
                v43 = local_158;
                local_128 = v41;
                sub_144dc3790(&local_128, &local_158);
                v44 = v_shuffle32x4(v_fmul32x4(v42, v_fsub32x4(local_158, v21)), 0, 0, 1, 2, 7);
                v45 = v_shuffle32x4(v_fmul32x4(v42, v_fsub32x4(v43, v9)), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(0, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v38 = v37 * *(float_u *)&g_14abbe150;
                }
                v12 = as_f32(local_160);
                v48 = as_f32((uint32_t)v25) * v12;
                v49 = v38 + as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v48)), 0, 32)));
                v11 = as_u32(v49);
                v50 = as_f32(local_15c);
                if (v50 >= v49) {
                    v11 = as_u32(v50);
                } else {
                    *(uint32_u *)a4 = v10;
                    *(uint128_t *)a1 = local_148;
                }
            continue_b28:
                v51 = v10 + 1;
                v10 = v51;
            } while (v10 != (uint32_t)v5);
        } else {
            v52 = (struct s_143845b00_34 *)sub_14096f870(v1->f0x8_64, v1->f0xf40_32, v4);
            if (v52 != NULL) {
                v53 = (struct s_143845b00_35 *)a3->f0x20_64;
                if (v53 == NULL) {
                    v54 = 0;
                } else {
                    v54 = v53->f0x60_64;
                }
                ((void (*)(FD_ANYARGS))sub_14096f760)(v52->f0x10_64, v54,   &v55);
                if (as_f32((uint32_t)v55) > 0.0f) {
                    local_e8 = 0;
                    sub_143846080(a1, a2, a3, v4, &local_e8);
                    return;
                }
            }
            local_138 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a3, a2, a1, &local_138, v4, 2);
        }
    }
    return;
}

int32_t sub_143846000(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    struct s_143846000_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_3c[36];

    if ((uint8_t)sub_14092e5d0(a2, a3) != 0) {
        v1 = (struct s_143846000_32 *)sub_140803d20(a2, a3);
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            if (v2 != 0) {
                *(uint64_u *)local_3c = 0x700000007;
                *(uint128_u *)&local_3c[12] = 0;
                *(uint64_u *)&local_3c[28] = 0;
                *(uint32_u *)&local_3c[8] = 0xa3cad9d4;
                *(uint32_u *)&local_3c[16] = v2;
                v3 = sub_140bd29f0(a1, a2, local_3c);
                return v3;
            }
        }
    }
    return 0;
}

void sub_143846080(void *a1, void *a2, struct s_143846080_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_143846080_32 *v1;
    void *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_143846080_33 *v4;
    uint64_t v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((uint8_t)sub_14092e5d0(a3, a4) == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = (struct s_143846080_32 *)sub_14096f800(a3, a4);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = (void *)a5;
    sub_14096c770(local_98, a3, a4, a2, 0);
    v3 = *(uint128_t *)local_98;
    v4 = (struct s_143846080_33 *)a3->f0x20_64;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    if (v4 == NULL) {
        v10 = 0;
    } else {
        v10 = v4->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v1->f0x10_64, v10,   &v11);
    v12 = (uint32_t)v11;
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9);
    local_a8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v14 = *(uint128_t *)v2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0), 0)) {
        v14 = *(uint128_t *)&local_98[48];
    }
    v15 = v_fadd32x4(v13, v13);
    v16 = v_fsub32x4(v14, v13);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_b8, v16), v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v19);
    *(uint128_t *)a1 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
    return;
}

uint64_t sub_143846250(struct s_143846250_0 *a1, struct s_143846250_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16;
    v256_t v4, v12;
    float v8, v17;

    if (a1->f0x100_32 == 1) {
        v1 = *(uint128_u *)((void *)a1 + 80);
        v2 = *(uint128_u *)((void *)a1 + 64);
        v3 = v_fadd32x4(v_shuffle32x4(v1, v2, 0, 2, 4, 6), v_shuffle32x4(v1, v2, 1, 3, 5, 7));
        v4 = v_fadd32x8(*(v256_u *)a1, *(v256_u *)((void *)a1 + 32));
        v5 = v_fadd32x4(trunc128_256(v4), extract128_256(v4, 128));
        v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v7 = v_fadd32x4(v5, v_shuffle64x2(v5, v5, 1, 2));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + a1->f0x60_f32 + a1->f0x64_f32;
    } else {
        v8 = 0.0f;
    }
    if (__builtin_expect(!!(a2->f0x100_32 == 1), 0)) {
        v9 = *(uint128_u *)((void *)a2 + 80);
        v10 = *(uint128_u *)((void *)a2 + 64);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        v12 = v_fadd32x8(*(v256_u *)a2, *(v256_u *)((void *)a2 + 32));
        v13 = v_fadd32x4(trunc128_256(v12), extract128_256(v12, 128));
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v13, v_shuffle64x2(v13, v13, 1, 2));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) + a2->f0x60_f32 + a2->f0x64_f32;
    } else {
        v17 = 0.0f;
    }
    return (uint32_t)(!(v8 > v17) ? (int32_t)-(int32_t)(v17 > v8) : 1);
}

void sub_143846310(struct s_143846310_0 *a1)
{
    struct s_143846310_32 *v1;
    uint32_t v2;
    struct s_143846310_33 *v3;
    struct s_143846310_34 *v4;
    float v5, v7, v8, v11;
    struct s_143846310_35 *v6, *v10;
    uint128_t v9, v12;
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[24];

    v1 = (struct s_143846310_32 *)a1->f0xa8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143846310_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        return;
    }
    local_118 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_118, local_128);
    if ((v3->f0x234_8 & 0x40) != 0) {
        v4 = (struct s_143846310_34 *)sub_144dd1230(v2);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0 && v4->f0x14_32 != 0) {
            v5 = v4->f0x18_f32;
            if (v5 > -100000000.0f) {
                *(float_u *)&local_128[8] = v5;
            }
        }
    }
    v6 = (struct s_143846310_35 *)v3->f0x928_64;
    v7 = *(float_u *)&local_128[8];
    v8 = v7 - v6->f0x28_f32;
    v9 = VCALL(v6, 5)(v6);
    v10 = (struct s_143846310_35 *)v3->f0x928_64;
    v11 = as_f32((uint32_t)v9) + v7;
    v12 = VCALL(v10, 8)(v10);
    sub_140a76360(local_108, a1->f0x90_64);
    *(float_u *)&local_108[12] = v8;
    *(float_u *)&local_108[16] = v11;
    *(uint32_u *)&local_108[20] = v12;
    sub_140bb17f0(local_108, (void *)a1 + 1488, 0, 0);
    return;
}

void *sub_143846440(void)
{
    struct s_143846440_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_14a951408;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438464d0(uint32_t a1, struct s_1438464d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if (((a1 == 1) & (uint8_t)sub_143846980(a2->f0x9c_32)) == 1) {
        v3 = (void *)a5;
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = v1;
        sub_144dc3790(&local_78, &local_58);
        v4 = v_fsub32x4(local_48, local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v4), v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        *(uint8_t *)v3 = 1.9198622f > as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))));
    }
    return;
}

void sub_1438465f0(struct s_1438465f0_0 *a1, struct s_1414decf0_1 *a2, struct s_1438465f0_2 *a3)
{
    uint32_t v1, v9, v12;
    struct s_1438465f0_32 *v2;
    uint128_t v3, v6, v13;
    uint8_t v4, v7, v11;
    uint64_t v5, v10, v14;
    float v8;
    uint8_t local_a8[16];
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0xf8_32;
    v2 = (struct s_1438465f0_32 *)sub_144ed5ad0(a2, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_t *)((void *)a3 + 112);
    v4 = (uint8_t)sub_143846870(a1->f0x9b_8, a1->f0xa8_64, a2, v1);
    if (__builtin_expect(!!(v4 != 0 || a1->f0x18c_8 != 0), 1)) {
        if (v4 == 0) {
            local_75 = 0;
            sub_145362750(local_70);
            local_58 = v3;
            *(uint128_u *)local_a8 = 0;
            v5 = sub_144f413e0(&local_58, &local_74, 1, 0, *(uint64_u *)local_a8, __unset(stack_30), 1, local_70, 0);
            local_68 = v3;
            v6 = sub_140039840(&local_68, &local_75, 0, -1.0f, 4);
            if (local_75 != 1) {
                v7 = 0;
            } else {
                v8 = as_f32(local_74) - as_f32((uint32_t)v6);
                v7 = !(v8 >= as_f32((uint32_t)sub_143846890(a1->f0x54_32, a1->f0xa8_64, a2, a3->f0xf8_32)));
            }
            v9 = v2->f0x34_32;
            if ((uint32_t)v5 == 0 || v7 != 0) {
                if (__builtin_expect(!!(v9 == 8), 0)) {
                    v10 = sub_14588b880(a2, a3->f0xf8_32, 2);
                    v11 = v10 != 0;
                } else {
                    v11 = 0;
                }
                if (v11 == 0 && v9 != 0) {
                    return;
                }
                v12 = 1;
            } else {
                if (__builtin_expect(!!(v9 != 2), 0)) {
                    return;
                }
                v12 = 0;
            }
            if ((uint8_t)sub_1438468f0(a1->f0x90_64, a1->f0xa8_64, a3) != 0) {
                v13 = 0x40e00000;
            } else {
                v13 = 0x40a00000;
            }
            v14 = v12;
        } else {
            v14 = 1;
            v13 = 0x40e00000;
        }
    } else {
        if (__builtin_expect(!!((a1->f0x57_8 & 1) == 0 || v2->f0x34_32 != 0), 1)) {
            return;
        }
        v14 = 3;
        v13 = 0x40a00000;
    }
    sub_1414e18d0(a3, v14, v13);
    return;
}

uint64_t sub_1438467f0(struct s_1438467f0_0 *a1, struct s_1438467f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15;
    float v7, v8;

    if (__builtin_expect(!!(a1->f0x68_32 == 1), 0)) {
        v1 = *(uint128_u *)((void *)a1 + 16);
        v2 = *(uint128_u *)((void *)a1 + 32);
        v3 = *(uint128_u *)a1;
        v4 = v_fadd32x4(v_shuffle32x4(v1, v3, 0, 2, 4, 6), v_shuffle32x4(v1, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + a1->f0x30_f32;
    } else {
        v7 = 0.0f;
    }
    if (a2->f0x68_32 != 1) {
        v8 = 0.0f;
    } else {
        v9 = *(uint128_u *)((void *)a2 + 16);
        v10 = *(uint128_u *)((void *)a2 + 32);
        v11 = *(uint128_u *)a2;
        v12 = v_fadd32x4(v_shuffle32x4(v9, v11, 0, 2, 4, 6), v_shuffle32x4(v9, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v15) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + a2->f0x30_f32;
    }
    return (uint32_t)(!(v7 > v8) ? (int32_t)-(int32_t)(v8 > v7) : 1);
}

int32_t sub_143846870(uint8_t a1, struct s_1414decf0_0 *a2, struct s_1414decf0_1 *a3, uint32_t a4)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return sub_1414decf0(a2, a3, a4);
    }
    return 0;
}

float sub_143846890(uint32_t a1, struct s_1414decf0_0 *a2, struct s_143846890_2 *a3, uint32_t a4)
{
    void *v1;

    if ((a1 >> 24) & 1) {
        if (a3->f0x30_8 == 2) {
            if ((a3->f0xfa_8 & 0xfe) == 10) {
                return *(float_u *)&g_149e41dd0;
            }
        }
        v1 = (void *)&g_149e41dcc;
    } else {
        v1 = (uint8_t)sub_1414decf0(a2, a3, a4) != 0 ? (void *)&g_149e41dd4 : (void *)&g_149e41dc8;
    }
    return *(float_u *)v1;
}

int8_t sub_1438468f0(struct s_1438468f0_0 *a1, struct s_1438468f0_1 *a2, struct s_1438468f0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_3c;
    uint8_t local_38[24];

    if (!(0.5f > a3->f0x4c_f32)) {
        if ((uint8_t)sub_1414ded60(a2->f0x9c_32, a1->f0x30_8, a1->f0x9c_32) != 0) {
            local_3c = 0xffffffff;
            sub_143845b00(local_38, a2, a1, &local_3c);
            v1 = local_3c;
            if (v1 != -1) {
                v2 = a1->f0x9c_32;
                v3 = sub_140ea5850(v2, v1);
                v4 = sub_140ea5850(v2, a3->f0xf8_32);
                return (uint32_t)v3 != (uint32_t)v4;
            }
        }
    }
    return 0;
}

int32_t sub_143846980(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144e72530(a1) != 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 55) & 1) != 0 || (*(uint8_t *)(v1 + 195) & 1) != 0) {
            return 0;
        }
    }
    return sub_1438469c0(a1);
}

int8_t sub_1438469c0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140b6ab50(a1) ^ 1;
    return v1;
}

void sub_1438469d0(void *a1, struct s_1438469d0_1 *a2, struct s_1438469d0_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v6, v8, v11, v28;
    struct s_1438469d0_32 *v2;
    struct s_144ed5c80_0 *v3;
    void *v4, *v14, *v20;
    uint64_t v5, v15, v16, v17, v18, v21, v22, v31;
    uint128_t v7, v24, v25, v26, v32;
    float v9, v23, v27;
    struct s_1438469d0_33 *v10;
    struct s_1438469d0_34 *v12;
    uint16_t v13, v19;
    struct s_1438469d0_35 *v29;
    struct s_1438469d0_36 *v30;
    uint8_t local_f1;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a3->f0x9c_32;
    v2 = (struct s_1438469d0_32 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14510e7b0(v1) == 0), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = (struct s_144ed5c80_0 *)sub_144db62b0(a3);
    if (v3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = (void *)a5;
    *(uint128_t *)a1 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    v5 = sub_1450e1770(a3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0) {
        local_c8 = *(uint128_t *)v4;
    } else {
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_c8);
    }
    local_f1 = (uint8_t)sub_145430e70(a2->f0x9c_32, 24);
    if ((uint32_t)v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = local_c8;
        local_f0 = (uint64_t)a4;
        v8 = 0;
        v9 = 3.4028235e38f;
        do {
            if ((uint32_t)sub_144ed5c80(v3, v8) == -1) goto continue_b41;
            v10 = (struct s_1438469d0_33 *)sub_140ea58b0(v2->f0x8_64, v2->f0xf40_32, v8);
            if (v10 == NULL) goto continue_b41;
            v11 = v10->f0x34_32;
            if ((v11 | 4) != 12) goto continue_b41;
            v12 = (struct s_1438469d0_34 *)sub_141ca7960(v10->f0x2c_32);
            if (v12 == NULL) goto continue_b41;
            if (__builtin_expect(!!(local_f1 == 0), 1)) {
                v13 = v12->f0x20_16;
                if (v13 == 0) goto continue_b41;
                v14 = (void *)v12->f0x18_64;
                v15 = (uint64_t)((uint32_t)v13 << 4) * 5;
                v16 = 0;
                for (;;) {
                    if (*(uint32_u *)(v14 + v16 + 4) == 9) break;
                    v16 = v16 + 80;
                    if (v15 == v16) goto continue_b41;
                }
                v17 = 0;
                while (*(uint32_u *)(v14 + v17 + 4) != 2) {
                    v17 = v17 + 80;
                    if (v15 == v17) goto continue_b41;
                }
                if (v11 != 12) goto L_b36;
                v18 = sub_1413e6420(a2, a3, 0x3d9534c7, v8);
            } else {
                if (v11 != 12) {
                    if (v11 != 8) goto L_b36;
                    v19 = v12->f0x20_16;
                    if (v19 == 0) goto continue_b41;
                    v20 = (void *)v12->f0x18_64;
                    v21 = (uint64_t)((uint32_t)v19 << 4) * 5;
                    v22 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v20 + v22 + 4) == 10) goto L_b36;
                        v22 = v22 + 80;
                        if (v21 == v22) goto continue_b41;
                    }
                }
                v18 = sub_143846000(a2, a3, v8);
            }
            if ((uint8_t)v18 == 0) goto continue_b41;
        L_b36:
            local_e8 = 0;
            local_d8 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a3, a2, &local_e8, &local_d8, v8, 2);
            if (local_f1 != 0) {
                local_b8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_b8, local_88);
                sub_14195eee0(a3, local_88, v8, 10, &local_e8, &local_d8, 1);
            }
            v23 = *(float_u *)&g_14abbe130;
            v24 = v_fsub32x4(local_e8, v7);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v27 >= v23 * v23) && !(v27 >= v9)), 0)) {
                *(uint32_u *)local_f0 = v8;
                *(uint128_t *)a1 = local_e8;
                v9 = v27;
            }
        continue_b41:
            v28 = v8 + 1;
            v8 = v28;
        } while (v8 != (uint32_t)v5);
        v6 = *(uint32_u *)local_f0;
    }
    if ((uint8_t)sub_14092e5d0(a3, v6) == 0) {
        return;
    }
    v29 = (struct s_1438469d0_35 *)sub_14096f870(v2->f0x8_64, v2->f0xf40_32, v6);
    if (v29 == NULL) {
        return;
    }
    v30 = (struct s_1438469d0_36 *)a3->f0x20_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = v30->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v29->f0x10_64, v31,   &v32);
    if (!(as_f32((uint32_t)v32) > 0.0f)) {
        return;
    }
    local_98 = 0;
    sub_143846080(a1, a2, a3, v6, &local_98);
    return;
}

int32_t sub_143846da0(struct s_14096c770_1 *a1, struct s_143847320_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (*(uint8_t *)&g_14abbe11d != 1) {
        return 1;
    }
    v1 = a3;
    if (__builtin_expect(!!((uint8_t)sub_140225900(a1, a3) == 0), 1)) {
        if ((uint8_t)sub_1414e18e0(a1, a3) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1413f8170(a1, a3) != 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1438471d0(a1, a2, a3) == 0) {
            if ((uint8_t)sub_143847270(a1, a2, v1) == 0) {
                return 102;
            }
            if ((uint8_t)sub_1438472e0(a1, a2, a3) == 0) {
                return 103;
            }
            if (__builtin_expect(!!((uint8_t)sub_143847320(a1, a2, v1) == 0), 1)) {
                return 104;
            }
            if ((uint8_t)sub_1438473d0(a1, a2, v1) == 0) {
                return 105;
            }
        }
        if ((uint8_t)sub_143847420(a1, a2, a3) == 0) {
            v2 = 106;
        } else {
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_143846e90(struct s_143846e90_0 *a1, uint32_t a2)
{
    struct s_143846e90_32 *v1;
    uint64_t v2;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_143846e90_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_141095b20(a1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            if ((v1->f0x11_8 & 4) != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            return (a2 >> 29) & 1;
        }
    }
    return 0;
}

int8_t sub_143846ee0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 != 10) {
        v1 = 0;
    } else {
        v2 = sub_144eb3780(a1);
        if ((*(uint8_t *)(v2 + 17) & 0x10) != 0) {
            v1 = a3 - 1 < 2;
        } else {
            v3 = *(int8_t *)(v2 + 64);
            v1 = v3 == a3;
        }
    }
    return v1;
}

int32_t sub_143846f20(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (a2 == 10) {
        if ((*(uint8_t *)(v1 + 17) & 0x10) != 0) {
            return 1;
        }
    }
    return (int32_t)*(int8_t *)(v1 + 64);
}

int32_t sub_143846f50(struct s_143846f50_0 *a1, struct s_143846f50_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_143846f50_33 *v4;
    struct s_143846f50_34 *v5;

    if ((uint8_t)sub_144db7b40(a2->f0x9c_32) == 0) {
        if (a4 == 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)sub_140cad6d0(a2, a1->f0xa8_64, 1, 0, 0, 1, 1, 1, 1, 1);
        }
        if (a3 == 0) {
            v2 = 0;
        } else {
            v3 = sub_14167d790(a1->f0xa8_64, a2, 0);
            v2 = (uint8_t)v3 ^ 1;
        }
        if ((v1 | v2) != 0) {
            return 39;
        }
    } else {
        v4 = (struct s_143846f50_33 *)sub_144da6540(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (v4 == NULL) {
            return 40;
        }
        v5 = (struct s_143846f50_34 *)v4->f0x10a0_64;
        if (v5 == NULL) {
            return 40;
        }
        if ((v5->f0x10_8 & 2) == 0) {
            return 40;
        }
    }
    return 1;
}

int8_t sub_143847020(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14250ab20_0 *v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_14250ab20_0 *)sub_140c92050(a3, a4);
    if (v3 != NULL) {
        local_b8 = v1;
        sub_144dc3790(&local_b8, &local_a8);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        sub_14250ab20(v3, local_98);
        v8 = v_fsub32x4(*(uint128_t *)&local_98[48], local_a8);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v2, v8)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (*(float_u *)&g_14abbe0a8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143847160(struct s_143847160_0 *a1, struct s_143847160_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2, v4;

    v1 = sub_1420b20e0(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 8), a2->f0x10_64);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
    } else {
        v3 = sub_14383aef0(*(uint32_u *)(a1->f0x10_64 + 156), (uint32_t)v1, a1->f0x18_64, 1);
        v4 = v3 != 0;
        *(uint8_t *)a1->f0x8_64 = v4;
        v2 = v4;
    }
    return v2;
}

int8_t sub_1438471b0(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_1438471b0_32 *v1;

    v1 = (struct s_1438471b0_32 *)sub_145305070(a1, a2);
    if (v1 != NULL) {
        if ((v1->f0x33_8 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1438471d0(struct s_14096c770_1 *a1, void *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    float v2;
    uint128_t v3, v4;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = sub_1450e1670(a1, a3, 13);
    if ((uint32_t)v1 != -1) {
        sub_14096c770(local_68, a1, (uint32_t)v1, 0, 0);
        local_88 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_88, &local_78);
        v2 = *(float_u *)&g_14abbe078;
        v3 = v_fsub32x4(*(uint128_t *)&local_68[48], local_78);
        v4 = v_fmul32x4(v3, v3);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v2 * v2) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_143847270(struct s_1416c7c30_1 *a1, void *a2, uint64_t a3)
{
    float v1;
    uint128_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_1416c7c30(local_58, a1, a3);
    local_78 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_78, &local_68);
    v1 = *(float_u *)&g_14abbe07c;
    v2 = v_fsub32x4(*(uint128_t *)&local_58[48], local_68);
    v3 = v_fmul32x4(v2, v2);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > v1 * v1);
}

int32_t sub_1438472e0(struct s_14096c770_1 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == -1) {
        return 0;
    }
    v1 = sub_1450e1670(a1, a3, 13);
    return sub_141556e50(a2, a1, (uint32_t)v1);
}

int8_t sub_143847320(struct s_1416c7c30_1 *a1, struct s_143847320_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if ((uint32_t)a3 == -1) {
        v1 = 0;
    } else {
        sub_1416c7c30(local_58, a1, a3);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_68);
        v2 = v_fsub32x4(*(uint128_t *)&local_58[48], local_68);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v2, (uint128_t)a2->f0x50_64));
        v1 = !(*(float_u *)&g_14abbe080 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    return v1;
}

int8_t sub_1438473d0(struct s_1416c7c30_1 *a1, struct s_1438473d0_1 *a2, uint64_t a3)
{
    uint128_t v1;
    uint8_t local_58[24];

    sub_1416c7c30(local_58, a1, a3);
    v1 = v_fmul32x4((uint128_t)*(uint64_u *)&local_58[16], (uint128_t)a2->f0x50_64);
    return !(*(float_u *)&g_14abbe084 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7))));
}

int8_t sub_143847420(struct s_14096c770_1 *a1, struct s_143847420_1 *a2, uint32_t a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = sub_1450e1670(a1, a3, 13);
    if ((uint32_t)v1 == -1) {
        return 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14096c770)(local_58, a1, (uint32_t)v1, 0, 0,   &v1);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = *(float_u *)&g_14abbe088;
    v3 = a2->f0x50_64;
    v4 = v_fsub32x4(*(uint128_t *)&local_58[48], local_68);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v2 * v2) || (v6 = v_shuffle32x4(v5, 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = rsqrtps(v8), v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v4, v3)), !(*(float_u *)&g_14abbe08c > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))))) {
        v11 = v_fmul32x4((uint128_t)*(uint64_u *)&local_58[16], v3);
        if (!(*(float_u *)&g_14abbe090 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143847520(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_143847520_32 *v1;

    v1 = (struct s_143847520_32 *)sub_145305070(a1, a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((int8_t)v1->f0x31_8 < 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143847540(void *a1, struct s_143847540_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143847540_32 *v2;
    uint64_t v3, v4;

    if (a2->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_144e24560(a2->f0x20_64, a2->f0xfa_8) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_143847540_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144db6280(v2->f0x8_64) < 2) {
        return 0;
    }
    if (a3 == 0) {
        v3 = a3;
    } else {
        if (a3 != 3) {
            return 0;
        }
        v3 = 1;
    }
    v4 = sub_1410eabc0(v1, v3, a1, 0);
    return v4 != 0;
}

int8_t sub_1438475c0(void *a1, struct s_1438475c0_1 *a2)
{
    struct s_1438475c0_32 *v1;
    uint128_t v2, v4, v5, v6, v10, v11, v12, v13, v14, v15, v19;
    uint64_t v3, v9, v16;
    int32_t v7;
    uint8_t v8;
    float v17, v21;
    void *v18;
    bool v20, v22;
    uint128_t local_78;
    uint128_t local_68;

    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_1438475c0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = sub_143774350(v1);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)a2 + 64);
    v5 = *(uint128_t *)((void *)a2 + 80);
    v6 = *(uint128_t *)((void *)a2 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_78);
    v7 = v1->f0x3a0_32;
    v8 = 1;
    if (v7 == 0) {
        return v8;
    }
    v9 = (int64_t)v7 << 4;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), local_78);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = 0;
    do {
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v18 = (void *)v1 + v16;
        v19 = *(uint128_t *)(v18 + 896);
        v20 = v17 > *(float_u *)(v18 + 904);
        if (as_f32((uint32_t)v19) > v17 || v20) goto continue_1438476d0;
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v22 = !(v21 > as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)));
        if (!(as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) > v21) && v22) {
            return 0;
        }
    continue_1438476d0:
        v16 = v16 + 16;
    } while (v9 != v16);
    return v8;
}

int32_t sub_143847700(struct s_143847700_0 *a1, struct s_143847700_1 *a2, struct s_143847700_2 *a3)
{
    uint32_t v1, v5, v9, v10, v12;
    struct s_143847700_32 *v2;
    uint64_t v3, v4, v8;
    struct s_143847700_34 *v6;
    void *v7;
    struct s_14167d290_1 *v11;
    struct s_143847700_35 *v13;
    uint128_t v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0xf8_32;
    v2 = (struct s_143847700_32 *)sub_140803d20(a2, v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        if (*(uint32_u *)(sub_144ed5ad0(a2, v1) + 36) != 3) {
            v4 = v1;
        } else {
            v5 = a2->f0x9c_32;
            v6 = (struct s_143847700_34 *)sub_144eb3780(v5);
            v7 = (void *)sub_1450e1790(a2, v1);
            if (v7 == NULL) {
                v8 = 0xffffffff;
            } else {
                v8 = sub_1450e1760(v7, 0, 0xffffffff);
            }
            if ((uint32_t)v8 != (uint32_t)(int8_t)v6->f0x40_8) {
                if ((uint8_t)sub_143846980(*(uint32_u *)(a1->f0xa8_64 + 156)) == 0) {
                    v9 = v1;
                } else {
                    if ((uint8_t)sub_1451edeb0(v6->f0x8_64, 1) != 0) {
                        v3 = 84;
                        sub_1414dfc00(a3, v3, 1);
                        return 0;
                    }
                    v9 = v1;
                }
            } else if ((uint8_t)sub_1451edeb0(v6->f0x8_64, 1) == 0) {
                v9 = v1;
            } else {
                if (sub_1410eabc0(v5, 1, a1->f0xa8_64, 0) != 0) {
                    v3 = 29;
                    sub_1414dfc00(a3, v3, 1);
                    return 0;
                }
                v9 = a3->f0xf8_32;
            }
            if ((uint8_t)sub_1414e1c20(a2, v9) == 0) {
                v3 = 10;
                sub_1414dfc00(a3, v3, 1);
                return 0;
            }
            v10 = a3->f0xf8_32;
            if ((uint8_t)sub_140803cf0(a2, v10, 28) == 0) {
                v4 = v10;
            } else {
                v11 = (struct s_14167d290_1 *)sub_1410eaaf0(a2, a1->f0xa8_64, 0, v10, 0xffffffff, 1);
                if (v11 == NULL) {
                    v4 = v10;
                } else if ((uint8_t)sub_14167d290(a1->f0xa8_64, v11, (void *)a1 + 80) == 0) {
                    v4 = v10;
                } else {
                    if ((uint8_t)sub_1414dfc60(a1->f0xa8_64, a2) != 0) {
                        v3 = 123;
                        sub_1414dfc00(a3, v3, 1);
                        return 0;
                    }
                    v4 = v10;
                }
            }
        }
        v12 = (v4 & 0xffffffffffffff00) | 1;
        if ((a1->f0x57_8 & 1) != 0) {
            return v12;
        }
        if ((a1->f0x59_8 & 0x40) != 0) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0xa8_64 + 156)) == 0) {
                v3 = 114;
                sub_1414dfc00(a3, v3, 1);
                return 0;
            }
        }
        if ((int8_t)v2->f0x59_8 > -1) {
            return v12;
        }
        if ((a1->f0x51_8 & 8) != 0) {
            v3 = 33;
            sub_1414dfc00(a3, v3, 1);
            return 0;
        }
        if ((a1->f0x5c_8 & 2) != 0) {
            return v12;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1438479a0)(*(uint32_u *)(a1->f0xa8_64 + 156), 33)   == 0) {
            if ((uint8_t)sub_1438479e0(a1->f0xa8_64, a2) == 0) {
                v3 = 34;
                sub_1414dfc00(a3, v3, 1);
                return 0;
            }
        }
        v13 = (struct s_143847700_35 *)a1->f0xa8_64;
        v14 = *(uint128_t *)((void *)v13 + 80);
        local_68 = *(uint128_t *)((void *)a2 + 80);
        local_58 = v14;
        if ((uint8_t)sub_143847cf0(&local_58, &local_68) == 0) {
            v3 = 35;
        } else {
            local_88 = *(uint128_t *)((void *)v13 + 112);
            local_78 = v14;
            if ((uint8_t)sub_143847da0(&local_78, &local_88, a2) != 0) {
                return v12;
            }
            v3 = 36;
        }
    }
    sub_1414dfc00(a3, v3, 1);
    return 0;
}

int8_t sub_1438479a0(uint32_t a1)
{
    struct s_1438479a0_32 *v1;
    uint8_t local_10[8];

    v1 = (struct s_1438479a0_32 *)sub_144d9f7c0(a1);
    sub_141083180(v1->f0x8_64, local_10, (void *)v1 + 5264, v1->f0x1318_32);
    return *(float_u *)&local_10[4] >= 1.5f;
}

int8_t sub_1438479e0(struct s_1450718c0_0 *a1, void *a2)
{
    struct s_1438479e0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    float v7;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1438479e0_32 *)sub_1450718b0(a1, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_b8, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b8), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_a0, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = sub_14501bc80(sub_14501bc50(local_a0), v2);
        if (f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v4), as_f32((uint32_t)v3) * as_f32((uint32_t)v3)) > 1e-12f) {
            v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v6);
            v7 = as_f32((uint32_t)v6) + as_f32((uint32_t)as_u128(atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v5)));
            v8 = (uint128_t)as_u32(v7 * 0.63661975f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
            v12 = v_sitof32x4(v11);
            v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
            v16 = v11 & u128(0x100000001, 0x100000001);
            v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
            v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
            v20 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
            v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
            v23 = (uint32_t)v_fadd32x4(v20, v22);
            local_88 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_88, local_b8);
            local_98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_98, &local_78);
            v24 = v_fsub32x4(*(uint128_t *)local_b8, local_78);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fsub32x4(v22, v20), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= 0.8f) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143847cf0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v2, v1), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.9f;
}

int32_t sub_143847da0(void *a1, void *a2, struct s_143847da0_2 *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    struct s_143847da0_32 *v3;
    struct s_143847da0_33 *v4;
    uint64_t v9;
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_143847da0_32 *)sub_144e63d10(a3->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143847da0_33 *)v3->f0x928_64;
        if (v4 != NULL && v4->f0xc_8 == 4) {
            v5 = v4->f0x94_32;
            v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64));
            local_a8 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_a8, &local_58);
            local_b8 = v2;
            sub_144dc3790(&local_b8, local_78);
            v7 = v_fsub32x4(local_58, *(uint128_u *)((void *)a3 + 80));
            v8 = v_fsub32x4(v7, v6);
            local_68 = v_fmul32x4(v1, u128(0x40a0000040a00000, 0x40a0000040a00000));
            local_98 = v8;
            local_88 = v_fsub32x4(v_fadd32x4(v6, v7), v8);
            v9 = sub_1443a3ac0(&local_98, &local_88, local_78, &local_68, local_bc, local_c0);
            return v9;
        }
    }
    return 0;
}

float sub_143847ed0(struct s_143847ed0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v47;
    float v43, v44, v45, v46, v48;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    v5 = v_fadd32x4(v4, v4);
    v6 = a1->f0xc_32;
    v7 = v_fadd32x4(v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v2)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f800000, 0x0));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = (uint32_t)v19;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
        v23 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
        v24 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v21, v22), v_select32x4(v_fcmp_olt32x4(v21, v23), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v22, v23), 0x3f80000000000000, u128(0x3f800000, 0x0))), v14);
        v25 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7))), v_fadd32x4(v17, 0x3f800000), 0, 1, 2, 4);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    }
    v30 = (uint32_t)v18;
    v31 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_shuffle32x4(v31, v1, 0, 5, 2, 7);
    v33 = v_shuffle32x4(v31, v1, 4, 1, 2, 7);
    v34 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle64x2(v1, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v1))));
    v35 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v37 = rcpps(v35);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v39);
    v41 = rcpps(v40);
    v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v43 = as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40));
    v44 = v43 * v43;
    v45 = v44 * v44;
    v46 = f32_fma(v45 * v45 * v43, f32_fma(v44, f32_fma(v44, f32_fma(v44, f32_fma(v44, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v44 * v43, f32_fma(v44, f32_fma(v44, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v42 & (((uint32_t)v40 & 0x80000000) | 0x3fc90fdb)) + v43));
    v47 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v46 + as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v46), 0, 32)));
    v48 = as_f32((uint32_t)v47) + as_f32((uint32_t)v47);
    return as_f64(v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v48), 0, 32), insert128(v47, as_u32(v48 + -6.2831855f), 0, 32), v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 < -3.1415927f), 0, 32), insert128(v47, as_u32(v48 + 6.2831855f), 0, 32), insert128(v47, as_u32(v48), 0, 32))));
}

int8_t sub_1438482b0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_1438482b0_32 *v2;
    struct s_1438482b0_33 *v3;
    uint64_t v4;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1438482b0_32 *)sub_144da6540(a2);
    if (v2 != NULL) {
        v3 = (struct s_1438482b0_33 *)v2->f0x1080_64;
        if (v3 != NULL) {
            return (v3->f0x22_8 & 0x40) >> 6;
        }
    }
    local_38 = v1;
    sub_144dc3790(&local_38, local_28);
    v4 = sub_1452893e0(local_28, 86, 0);
    return v4 != 0;
}

int32_t sub_143848320(struct s_143848320_0 *a1, struct s_143848320_1 *a2)
{
    struct s_143848320_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140d65f90(a2) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_143848320_32 *)sub_144fc0fb0(a2->f0x30_8, a2->f0x9c_32);
    if ((void *)v1 == a1) {
        return 0;
    }
    v2 = sub_140051b90(a1->f0x20_64);
    if (v1 != NULL && (uint8_t)v2 != 0) {
        if ((uint8_t)sub_140051b90(v1->f0x20_64) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452e3590(a1, v1) == 0), 0)) {
        return sub_140d66390(a2, 20, a1);
    }
    return 0;
}

int32_t sub_1438483a0(struct s_1438483a0_0 *a1, struct s_1438483a0_1 *a2)
{
    struct s_1438483a0_32 *v1;
    struct s_1438483a0_33 *v2;
    uint128_t v3, v4, v7, v9, v10, v11, v12, v13, v17, v18;
    uint32_t v5, v16;
    float v6, v14, v15, v19, v20;
    uint64_t v8;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1438483a0_32 *)sub_144dc05e0(a2->f0x9c_32, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_144e24560(a1->f0x20_64, a1->f0xfa_8) == 0) {
        return 0;
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, local_148);
    v2 = (struct s_1438483a0_33 *)sub_144e63cf0(a2->f0x20_64, a2->f0x9c_32);
    if (v2 != NULL) {
        *(float_u *)&local_148[8] = *(float_u *)&local_148[8] - v2->f0x28_f32;
    }
    if ((uint32_t)sub_1450e1770(v1) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)local_148;
        v5 = 0;
        v6 = 3.4028235e38f;
        v3 = 0;
        for (;;) {
            v7 = *(uint128_t *)local_148;
            local_138 = 0;
            local_118 = u128(0x3f80000000000000, 0x0);
            local_128 = v7;
            v8 = sub_14195eee0(v1, &local_128, v5, 10, &local_138, &local_118, 1);
            if (v8 == 0 || (*(uint8_t *)(*(uint64_u *)v8 + 52) & 4) == 0) goto continue_b12;
            v9 = local_138;
            v10 = v_fsub32x4(v9, v4);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32(rsqrtss((uint32_t)v13));
            v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
            if (!(v15 >= v6) && !(v15 >= 1.0f)) {
                v6 = v15;
                v3 = v9;
            }
        continue_b12:
            v16 = v5 + 1;
            if (v16 < (uint32_t)sub_1450e1770(v1)) {
                v5 = v16;
            } else {
                break;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        local_108 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_108, &local_e8);
        v17 = v_fsub32x4(v3, local_e8);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        return (uint32_t)(*(float_u *)&g_149e41e48 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))));
    }
    return 0;
}
