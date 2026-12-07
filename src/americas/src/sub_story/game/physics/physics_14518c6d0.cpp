#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_1409f2c10.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/task/ai_140fd6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141747590.h"
#include "americas/src/sub_story/game/scene/scene_14185da30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7fcf0.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/system/system_142076b40.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e55a0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5870.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7f60.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f8000.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fa420.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/scene/scene_143d0aaa0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea95d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd120.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec72f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec73e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14519e990.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ae320.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"
#include "americas/src/sub_story/game/system/system_145eb3e30.h"
#include "americas/src/sub_story/game/system/system_145eb3fe0.h"

void class_1465431d0::vf8(uint128_t a2)
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 250) != 1) {
        sub_14518c6f0(((struct class_14653e240 *)(this)), a2); return;
    }
    sub_1402c4000(((struct s_1400016d0_33 *)(v1)), a2); return;
}

void sub_14518c6f0(struct s_14518c6f0_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v7, *v33;
    uint32_t v3, v12, v16, v24, v25, v26, v28, v29, v32, v34;
    struct s_145047db0_1 *v4;
    struct s_1402c47a0_1 *v5;
    uint64_t v6, v20;
    struct s_14518c6f0_32 *v8;
    uint8_t v9, v10, v21, v22;
    struct s_14518c6f0_33 *v11;
    struct s_1402c1760_0 *v13;
    struct s_14518c6f0_34 *v14;
    uint128_t v15, v17, v18, v19, v27, v31, v36;
    struct s_14518c6f0_35 *v23;
    struct s_14518c6f0_36 *v30;
    struct s_14518c6f0_38 *v35;
    float v37;
    struct s_1402c8600_2 *v38;
    uint8_t local_743;
    uint8_t local_742;
    uint8_t local_741[9];
    uint8_t local_738[60];
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[280];
    uint8_t local_5a8[1312];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_145047db0_1 *)sub_144ec2d10(v3);
    v5 = (struct s_1402c47a0_1 *)sub_14515d910(v3);
    v6 = ((uint64_t)(sub_145048680(v3)));
    if (__builtin_expect(!!((uint8_t)sub_14518ccc0(((struct class_1462e6510 *)(v1)), a2) != 0), 0)) {
        return;
    }
    v7 = ((char *)(v1)) + 250;
    if (__builtin_expect(!!(*(uint8_t *)v7 == 2), 0)) {
        sub_1402cc570(a1);
    }
    sub_14518cca0(local_738);
    sub_1402c1830(a1, ((struct class_1462e6510 *)(v1)), v4, v5, v6, ((uint64_t)(local_738)));
    v8 = (struct s_14518c6f0_32 *)sub_144da0df0(*(uint32_u *)v2);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x28_32;
        v9 = (v10 & 6) == 0;
        if (__builtin_expect(!!((v10 & 4) != 0), 1)) {
            if ((uint8_t)sub_14518cd40(((struct s_140c26cd0_37 *)(a1)), ((struct class_1462e6510 *)(v1)), v5, ((struct s_14518d3c0_2 *)(local_738)), (uint32_t)a2) != 0) {
                return;
            }
        }
    }
    ((struct class_146545240 *)((struct class_146545240 *)a1))->vf8(a2);
    v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v11->f0x10_32 == 0), 0)) {
        return;
    }
    v12 = *(uint32_u *)v2;
    v13 = (struct s_1402c1760_0 *)sub_1450572a0(v12);
    v14 = (struct s_14518c6f0_34 *)sub_145056860(v12);
    if (__builtin_expect(!!(v13 != NULL && v14 != NULL), 1)) {
        sub_1402c1760(v13, (int32_t)v14->f0xd4_32 < 4);
    }
    sub_144e409c0(a1, &local_6e8);
    v15 = local_6e8;
    v16 = *(uint32_u *)v2;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = sub_144eb3780(v16);
    if (v20 == 0) {
        v21 = *(uint8_t *)v7;
        *(uint64_u *)&local_741[1] = 0;
        v22 = 0;
    } else {
        v23 = (struct s_14518c6f0_35 *)sub_144eb37f0(((void *)(v20 + 64)));
        v21 = *(uint8_t *)v7;
        if (v23 == NULL) {
            *(uint64_u *)&local_741[1] = 0;
            v22 = 0;
        } else {
            v24 = v23->f0x9c_32;
            *(ptr_u *)&local_741[1] = v23;
            v22 = (uint8_t)sub_144e238f0(v24);
        }
    }
    sub_1402c1700(v16);
    sub_1402c16c0(*(uint32_u *)v2);
    if ((uint8_t)sub_14518d020(a1, v5, ((struct s_14518d020_2 *)(local_738)), v19, (uint32_t)a2) == 0) {
        VCALL(v1, 126)(v1, a2);
        if (__builtin_expect(!!(v22 != 0), 1)) {
            if (__builtin_expect(!!(v21 == 0 || v21 == 2), 0)) {
                sub_1402d07b0(a1, ((struct s_1402d07b0_1 *)(v1)), ((struct s_1402d07b0_2 *)(v13)), v19, *(uint32_u *)&local_738[56] != 0);
                local_742 = 0;
                *(uint8_t *)local_741 = 0;
                local_743 = 0;
                sub_1402d3c40(((struct class_1462e6510 *)(v1)), ((uint64_t)(&local_742)), ((uint64_t)(local_741)), ((uint64_t)(&local_743)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
                    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), ((struct s_1400016d0_33 *)(v1)));
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5a8)), ((struct s_1404610f0_1 *)(local_6d8)), 0);
                    v25 = *(uint32_u *)&local_6d8[272];
                    v26 = *(uint32_u *)&local_6d8[276];
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_6d8)));
                    if (v25 == 0 || v26 == 0) {
                        sub_1456ae4b0(a1, 0.06f, 0.06f, 0.0, 0, local_742 ^ 1, 1, local_743 ^ 1);
                    }
                }
            }
            v27 = *(uint32_u *)&local_738[20];
            local_6f8 = v15;
            sub_1402c8810(a1, ((struct s_140080cb0_32 *)(v1)), v27, &local_6f8);
        } else if (a1->f0x5dc_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), ((struct s_1400016d0_33 *)(v1)));
                sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5a8)), ((struct s_1404610f0_1 *)(local_6d8)), 0);
                v28 = *(uint32_u *)&local_6d8[272];
                v29 = *(uint32_u *)&local_6d8[276];
                sub_1451f5440(((struct s_1404610f0_1 *)(local_6d8)));
                if (v28 == 0 || v29 == 0) {
                    v30 = (struct s_14518c6f0_36 *)sub_144fe37f0(*(uint32_u *)v2);
                    if (v30 == NULL) {
                        v31 = u128(0x3e99999a3ca3d70a, 0x3ca3d70a3ca3d70a);
                        v32 = 0x3e99999a;
                    } else {
                        v33 = (void *)v30->f0x38_64;
                        v34 = (uint32_t)sub_14519e820(v30->f0x30_32, v33, *(uint32_u *)(*(uint64_u *)&g_146c407b0 + 104));
                        if (v34 == -1) {
                            v31 = u128(0x3e99999a3ca3d70a, 0x3ca3d70a3ca3d70a);
                            v32 = 0x3e99999a;
                        } else {
                            v35 = ((struct s_14518c6f0_38 *)(*(ptr_u *)(v30->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v33)) + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3))));
                            if (v35 == NULL) {
                                v31 = u128(0x3e99999a3ca3d70a, 0x3ca3d70a3ca3d70a);
                                v32 = 0x3e99999a;
                            } else {
                                v36 = v_shuffle32x4(v_shuffle32x4((uint128_t)v35->f0x24_64, (uint128_t)v35->f0x2c_32, 0, 1, 4, 3), (uint128_t)v35->f0x3c_32, 0, 1, 2, 4);
                                v37 = v35->f0x40_f32;
                                v31 = v_select32x4(v_fcmp_olt32x4(0, v36), v36, u128(0x3e99999a3ca3d70a, 0x3ca3d70a3ca3d70a));
                                v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v37), (uint128_t)as_u32(v37), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
                            }
                        }
                    }
                    sub_1456ae4b0(a1, v31, v_shuffle32x4(v31, v31, 1, 1, 3, 3), v_shuffle32x4(v31, v31, 3, 3, 7, 7), v32, 1, 1, 0);
                }
            }
        }
        if (v5 == NULL) {
            sub_14518cfb0(0, ((struct s_14140a460_32 *)(local_738)), v19);
            sub_1402c47a0(a1, 0, ((struct s_1402c47a0_2 *)(local_738)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_741[1])), v9, (uint32_t)a2);
            v5 = NULL;
        } else {
            sub_14518fe60(a1, ((struct s_1400016d0_33 *)(v1)), v5, a2);
            sub_14518cfb0(v5, ((struct s_14140a460_32 *)(local_738)), v19);
            sub_1402c47a0(a1, v5, ((struct s_1402c47a0_2 *)(local_738)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_741[1])), v9, (uint32_t)a2);
        }
        sub_1402c1e10(a1, v5, ((uint64_t)(local_738)), a2);
    } else if ((uint8_t)(*(uint8_t *)v7 - 5) <= 1) {
        v38 = (struct s_1402c8600_2 *)sub_145057780(*(uint32_u *)v2);
        if (v38 != NULL) {
            sub_1402c8600(((struct class_146511430 *)(v1)), ((struct s_1402c8600_1 *)(local_5a8)), v38);
        }
    }
    return;
}

void *sub_14518cca0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 30) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

int8_t sub_14518ccc0(struct s_14518ccc0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_14518ccc0_32 *v2;
    struct s_14518ccc0_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14518ccc0_32 *)sub_144dd1230(v1);
    v3 = (struct s_14518ccc0_33 *)sub_144dd0a10(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        sub_143d0aaa0(v3);
    }
    if (v3->f0x1580_8 == 1) {
        sub_143830c40(((struct s_143830930_0 *)(((char *)((void *)v3)) + 16)), a1, a2);
        return 1;
    }
    return 0;
}

int8_t sub_14518cd40(struct s_14518cd40_0 *a1, struct s_14518d3c0_0 *a2, struct s_14518d3c0_1 *a3, struct s_14518d3c0_2 *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    if (a3 != NULL) {
        if ((uint8_t)sub_14518cdf0(((struct s_14518cdf0_0 *)(a1))) != 0) {
            sub_14518cdc0(a1->f0x5cc_32,   ((uint128_t)(&v2)));
            sub_14518d3c0(a2, a3, a4, v2);
            ((struct class_146545240 *)((struct class_146545240 *)a1))->vf8(v1);
        }
    }
    return a3 != NULL;
}

uint128_t sub_14518cdc0(uint32_t a1, uint128_t a2)
{
    if (a1 != 0) {
        a2 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f)), 0, 32);
    }
    return a2;
}

int32_t sub_14518cdf0(struct s_14518cdf0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14518cdf0_32 *v3;
    uint64_t v4;
    struct s_14518cdf0_34 *v5;
    uint8_t v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x229_8 & 2) != 0) {
        return v1;
    }
    if (*(uint32_u *)&g_14abbef44 % 3 == a1->f0x5c8_32) {
        return v1;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_14518cdf0_32 *)sub_144dc3fe0(v2);
    if (v3 != NULL && v3->f0x78_8 == 1 && v3->f0x40_64 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144e3cd10(v2) == 0) {
        v4 = 0;
    } else {
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v2) + 128))), 1) != 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_14518ceb0(v2) != 0), 0)) {
        v5 = (struct s_14518cdf0_34 *)sub_14522c450(v2);
        v6 = v5->f0x1c_32 != 0;
    } else {
        v6 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v6);
}

int8_t sub_14518ceb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3ef + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

void *sub_14518cf10(uint32_t a1)
{
    uint16_t v1;
    struct s_14518cf10_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 49) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140fd6200_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x318_64 + v2->f0x310_64);
        }
    }
    return NULL;
}

void *sub_14518cf60(uint32_t a1)
{
    uint16_t v1;
    struct s_14518cf60_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_141747590_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x158_64 + v2->f0x150_64);
        }
    }
    return NULL;
}

void sub_14518cfb0(struct s_14518cfb0_0 *a1, struct s_14518cfb0_1 *a2, float a3)
{
    int32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x94_32;
        if (v1 >= 1) {
            v2 = 0;
            do {
                sub_14518d1e0(((struct s_14518d1e0_0 *)(*(uint64_u *)(a1->f0x98_64 + (v2 << 3)))), a2->f0x10_32, a2->f0x1c_32, a2->f0x38_32, a3);
                v2 = v2 + 1;
            } while ((uint64_t)v1 != v2);
        }
    }
    return;
}

int8_t sub_14518d020(struct s_14518d020_0 *a1, struct s_14518d020_1 *a2, struct s_14518d020_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v6, v7;
    void *v2;
    struct s_14518d020_32 *v3;
    struct s_14518d020_34 *v4;
    struct s_14518d020_33 *v5;
    int64_t v8;
    struct s_14518d020_35 *v9;
    struct s_1402c25d0_0 *v10;

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v2)) + 56)));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_14518d020_33 *)sub_1402c4ea0(v3);
        if (__builtin_expect(!!((void *)v5 != v3), 0)) {
            if ((v5->f0x154_8 & 1) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_14518d020_34 *)v5->f0x48_64;
            }
        } else {
            v4 = NULL;
        }
    }
    sub_1402c2490(a1);
    if (__builtin_expect(!!((uint8_t)sub_1402c2360(((struct class_1462e6510 *)(v2))) == 0), 0)) {
        if ((uint8_t)sub_144efcdd0(*(uint32_u *)(((char *)(v2)) + 156)) == 0) {
            if (v4 == NULL || (v3->f0x1a_8 & 0x40) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144f16df0(v4->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    v6 = a1->f0x220_32;
    if ((v6 & 0x80000) != 0) {
        v7 = v1;
    } else {
        v7 = *(uint32_u *)&g_14abbef4c;
    }
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        sub_14518d310(a2);
        if ((int32_t)a2->f0x94_32 >= 1) {
            v8 = 0;
            do {
                v9 = ((struct s_14032e030_46 *)(*(ptr_u *)(a2->f0x98_64 + (v8 << 3))));
                sub_14518d1e0(((struct s_14518d1e0_0 *)(v9)), a3->f0x10_32, a3->f0x1c_32, a3->f0x38_32, a4);
                if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(((char *)(v2)) + 250) - 7) < 2), 0)) {
                    v9->f0xbe0_32 = 0x3f800000;
                }
                v8 = v8 + 1;
            } while (v8 < (int32_t)a2->f0x94_32);
        }
        sub_145190540(((struct class_1462e6510 *)(v2)), a2, a3, (uint8_t)((v6 >> 19) & 1), v7);
    }
    v10 = (struct s_1402c25d0_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v2)) + 156));
    if (v10 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1402c25d0)(v10, a3->f0x10_32, v1,   &v10);
    }
    *(v256_u *)(((char *)((void *)a1)) + 1024) = v256(0, 0, 0, 0);
    return 1;
}

void sub_14518d1e0(struct s_14518d1e0_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2, v4;
    bool v3;
    struct s_14518d1e0_32 *v5;
    uint8_t v6;
    struct s_14518d1e0_33 *v7;

    v1 = as_f32(a5);
    v2 = (a2 != 0.0f) | (((uint32_t)(as_f32(as_u32(a2) & 0x7fffffff) >= 1.0f) << 10) | (a1->f0x1190_64 & 0xfffffffffffffbfe));
    v3 = f32_unordered(a3, 0.0f);
    if ((f32_lessgreater(a3, 0.0f) || v3) && (a1->f0x1198_8 & 4) != 0) {
        v4 = v2 | 0x4000000;
    } else {
        v4 = v2 & 0xfffffffffbffffff;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v5 = (struct s_14518d1e0_32 *)a1->f0x1170_64;
        if ((v5->f0x208_32 & 0x80000) == 0) {
            if (20.25f > v1 || ((uint32_t)v4 & 0xc) != 0) {
                v6 = a1->f0x1198_64;
                if ((v6 & 0x10) != 0) {
                    if ((v6 & 4) == 0) {
                        if (!(0.1f > v5->f0x68_f32)) goto L_b12;
                    }
                    if (((uint8_t)v4 & 4) == 0) {
                        a1->f0x12dc_32 = *(uint32_u *)&g_14abbef40;
                    }
                    a1->f0x1190_64 = v4 | 4;
                    return;
                }
            L_b12:
                a1->f0x1190_64 = v4 | 8;
                v7 = (struct s_14518d1e0_33 *)a1->f0x1188_64;
                if (v7 == NULL) {
                    return;
                }
                if ((((a4 == 1) | v6) & 1) != 0) {
                    v7->f0x74_8 = v7->f0x74_8 | 1;
                    return;
                }
                if (a4 == 3) {
                    if ((v6 & 2) == 0) {
                        v7->f0x74_8 = v7->f0x74_8 | 1;
                        return;
                    }
                } else if (a4 == 2 && (v6 & 2) != 0) {
                    v7->f0x74_8 = v7->f0x74_8 | 1;
                    return;
                }
                v7->f0x74_8 = v7->f0x74_8 & 0xfe;
                return;
            }
        }
    }
    a1->f0x1190_64 = v4 & 0xfffffffffffffff3;
    a1->f0x12dc_32 = 0;
    return;
}

void sub_14518d310(struct s_14518d310_0 *a1)
{
    struct class_1461fa1c0 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14518d310_32 *v5;

    v1 = (struct class_1461fa1c0 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf1_deleting_dtor(v1, 1);
    }
    a1->f0xc0_64 = 0;
    v2 = a1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = 0;
    do {
        v5 = (struct s_14518d310_32 *)sub_14518d390(((struct s_14518d390_0 *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)))));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x138_64 = 0;
            v5->f0x140_32 = 0xffffffff;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return;
}

uint64_t sub_14518d390(struct s_14518d390_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb2a_16 != 0), 0)) {
        return ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0xb28_32)));
    }
    return 0;
}

void sub_14518d3c0(struct s_14518d3c0_0 *a1, struct s_14518d3c0_1 *a2, struct s_14518d3c0_2 *a3, uint128_t a4)
{
    int32_t v1, v28, v30, v46;
    struct s_144faf320_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v29, v32, v38, v41, v43, v56, v57;
    v256_t v21;
    uint8_t v24;
    int32_t v25, v33;
    uint64_t v26, v27, v37, v51;
    int64_t v31;
    void *v34;
    struct s_14518d3c0_34 *v35;
    int8_t v36;
    float v39, v40, v42, v50, v52, v53, v55;
    struct s_14518d3c0_36 *v44, *v45;
    struct s_14518d3c0_39 *v47;
    struct s_14518d3c0_40 *v48;
    struct s_14518d3c0_41 *v49, *v54;
    uint8_t local_2d8[48];
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_238[48];

    sub_144faf080(((struct s_1400016d0_33 *)(a1)), local_2a8, 0);
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v1) != 0) {
        *(uint128_t *)local_2a8 = 0;
    }
    v2 = (struct s_144faf320_0 *)sub_144faf160(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
    } else {
        sub_144faf320(v2, local_238);
        v7 = *(uint128_t *)local_238;
        v8 = *(uint32_u *)&local_238[12];
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = *(uint128_t *)&local_238[32];
        v11 = *(uint128_t *)&local_238[16];
        v12 = v_fadd32x4(v7, v7);
        v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v9));
        v18 = v_fmuladd32x4(v_fneg32x4(v9), v16, v_fmul32x4(v13, v12));
        v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v11);
        v4 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
        v5 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v10);
        v6 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 0)) {
        v21 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_278[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_278 = v21;
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    } else {
        *(uint128_t *)local_278 = v4;
        *(uint128_t *)&local_278[16] = v5;
        *(uint128_t *)&local_278[32] = v6;
    }
    *(uint128_t *)&local_278[48] = v3;
    if ((uint8_t)sub_144e3cd10(v1) == 0) {
        v24 = 0;
    } else {
        v24 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v1) + 128))), 1) != 0;
    }
    v25 = a2->f0x94_32;
    if (v25 >= 1) {
        v26 = (int64_t)v25 << 4;
        v27 = 0;
        do {
            *(uint128_t *)(local_2d8 + v27 + 160) = *(uint128_t *)local_2a8;
            v27 = v27 + 16;
        } while (v26 != v27);
    }
    v28 = a3->f0x20_32;
    v29 = a3->f0x28_32;
    v30 = a3->f0x34_32;
    *(ptr_u *)&local_2a8[16] = a1;
    *(ptr_u *)&local_2a8[24] = a3;
    sub_145135ca0(a2, v28, v29, 0.0, v30, ((uint64_t)(local_238)));
    sub_14518d9f0(a2->f0x64_32, ((void *)(a2->f0x68_64)));
    if (__builtin_expect(!!((int32_t)a2->f0x94_32 < 1), 0)) {
        sub_1402c34a0(((struct s_1402c34a0_0 *)(a2)), 0);
    } else {
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = (void *)a2->f0x98_64;
            v35 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v34)) + (v31 << 3))));
            v36 = v35->f0x11b3_8;
            if (__builtin_expect(!!(v36 > -1), 0)) {
                v37 = *(uint64_u *)(((char *)(v34)) + ((int64_t)v36 << 3));
            } else {
                v37 = 0;
            }
            sub_14518dcc0(v35, local_278);
            local_288 = *(uint128_t *)local_2a8;
            sub_14518e4c0(v35, &local_288, v24, a4, 0, v37);
            v38 = sub_14518da30(v35);
            v39 = f32_fma(-as_f32((uint32_t)v38), *(float_u *)&g_14abbef4c, v35->f0x1280_f32);
            v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v41 = fmodf(v40 + v39, 6.2831855f);
            v42 = as_f32((uint32_t)v41) - v40;
            v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
            v35->f0x1280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39 + 3.1415927f), (uint128_t)as_u32(v39), v43), v43);
            if ((v35->f0x1198_8 & 0x10) == 0) goto continue_b23;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v44 = (struct s_14518d3c0_36 *)v35->f0x1188_64;
            if (v44 == NULL) {
                v44 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (!(v44->f0x8_f32 > 0.0f)) goto continue_b23;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v45 = (struct s_14518d3c0_36 *)v35->f0x1188_64;
            if (v45 == NULL) {
                v45 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
            }
            v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) + v45->f0x14_f32), 0, 32);
            v33 = v33 + 1;
        continue_b23:
            v31 = v31 + 1;
        } while (v31 < (int32_t)a2->f0x94_32);
        sub_1402c34a0(((struct s_1402c34a0_0 *)(a2)), 0);
        if (v33 < 1) {
            return;
        }
        v46 = *(uint32_u *)(*(uint64_u *)&local_2a8[16] + 156);
        v47 = (struct s_14518d3c0_39 *)sub_1450572a0(v46);
        v48 = (struct s_14518d3c0_40 *)sub_145056860(v46);
        if (__builtin_expect(!!(v47 != NULL && v48 != NULL), 1)) {
            v49 = (struct s_14518d3c0_41 *)v47->f0xf0_64;
            v50 = as_f32((uint32_t)v32) / (float)v33;
            v51 = *(uint64_u *)&local_2a8[24] + 16;
            sub_14518eff0(((struct s_1402c61c0_0 *)(((char *)((void *)v48)) + 16)), insert128(v32, as_u32(v50), 0, 32), v49->f0x74_32, v49->f0x70_32, *(uint32_u *)v51);
            v52 = v48->f0x94_f32;
            v53 = v52 * v50;
            sub_14519bf20(((struct s_1402c25d0_32 *)(v47->f0xf0_64)), *(uint32_u *)v51);
            v54 = (struct s_14518d3c0_41 *)v47->f0xf0_64;
            v55 = v54->f0x70_f32;
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f), insert128(v32, as_u32(f32_fma(-v52, v50, -0.0f)), 0, 32), (uint128_t)as_u32(v53));
            if (v54->f0xec_8 == 0) {
                v57 = 0;
            } else {
                v57 = v54->f0x74_32;
            }
            v54->f0x34_32 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < as_f32((uint32_t)v57)), 0, 32), v57, (uint128_t)as_u32(f32_min_x86(v55, as_f32((uint32_t)v56))));
        }
    }
    return;
}

void sub_14518d9f0(int32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14518d9f0_32 *v2;

    if (a1 >= 1) {
        v1 = 0;
        do {
            v2 = (struct s_14518d9f0_32 *)sub_144f2e340(a2, v1);
            v3 = v1 + 1;
            v2->f0x68_64 = v2->f0x60_64;
            v1 = v3;
        } while ((uint32_t)a1 != v1);
    }
    return;
}

float sub_14518da30(struct s_14518da30_0 *a1)
{
    struct s_14518da30_33 *v1, *v3;
    uint32_t v2, v4, v7, v11;
    uint64_t v5, v10, v17;
    uint128_t v6, v14, v16, v18, v19;
    void *v8, *v9, *v12;
    struct s_1402c4ea0_0 *v13;
    struct s_14518da30_38 *v15;
    float v20, v21;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14518da30_33 *)a1->f0x1188_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((a1->f0x1198_8 & 0x10) != 0) {
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v1 = (struct s_14518da30_33 *)a1->f0x1188_64;
            if (v1 != NULL) {
                v3 = v1;
            } else {
                v3 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (__builtin_expect(!!(v3->f0x8_f32 > 0.0f), 0)) {
                return as_f32(v1->f0x14_32);
            }
        }
        if (__builtin_expect(!!(a1->f0xa0_32 != 0), 0)) {
            v4 = a1->f0x118_32;
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 1)) {
                v6 = 0;
            } else if (*(uint64_u *)v5 != 0) {
                sub_1402c5300(local_48, ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x1160_64 + 56))));
                v7 = *(uint32_u *)local_48;
                v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v9 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
                if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v7 >> 16)) {
                    v10 = 0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                v11 = a1->f0x118_32;
                v12 = ((char *)(v8)) + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(((char *)(v12)) + 8) != (uint16_t)(v11 >> 16)) {
                    v6 = 0;
                } else {
                    v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)v12));
                    if (v13 == NULL || v10 == (uint64_t)v13) {
                        v6 = 0;
                    } else if (v10 == sub_1402c4ea0(v13)) {
                        v6 = 0;
                    } else {
                        v14 = *(uint128_t *)(((char *)((void *)a1)) + 4672);
                        v15 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v16);
                        local_38 = v14;
                        v17 = a1->f0x118_64;
                        sub_14026e850(local_48, ((struct s_14002cd70_0 *)(*(uint64_u *)(v15->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4)))), v17, ((uint64_t)(&local_38)), (uint32_t)(uint16_t)v16 | 0x10000);
                        v6 = *(uint128_t *)local_48;
                    }
                }
            } else {
                v6 = 0;
            }
            v1 = (struct s_14518da30_33 *)a1->f0x1188_64;
            v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), v6), *(uint128_u *)(((char *)((void *)a1)) + 4640)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = (1.0f - f32_min_x86(1.0f, as_f32(a1->f0xb64_32 & 0x7fffffff))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = v20 / as_f32((uint32_t)sub_14518e0c0(a1));
            if ((int32_t)(as_u32(v21) & 0x7fffffff) < 2139095040) {
                v2 = as_u32(v21);
            } else {
                v2 = v1->f0x14_32;
            }
        } else {
            v2 = v1->f0x14_32;
        }
    }
    return as_f32(v2);
}

void sub_14518dcc0(struct s_14518dcc0_0 *a1, void *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v11, v17, v18;
    uint128_t v2, v10, v12, v15, v16, v19;
    v256_t v13;
    struct s_14518dcc0_32 *v14;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[64];

    v1 = a1->f0x940_f32;
    if (v1 == -1.0f) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 2352);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return;
    }
    v3 = a1->f0x920_f32;
    v4 = a1->f0x924_f32;
    v5 = *(float_u *)(a1->f0x1180_64 + 48);
    sub_14518e030(a1, local_158, v5);
    v6 = *(float_u *)&local_158[8];
    sub_14518e030(a1, local_f8, 0.0f);
    v7 = v6 - *(float_u *)&local_f8[8];
    if (__builtin_expect(!!(!(v1 > 1.0f)), 0)) {
        if (!(0.0f > v1) && v7 != 0.0f) {
            v8 = v1 * (v3 - v4);
            goto L_b8;
        }
    }
    if (v7 != 0.0f) {
        v8 = (v3 - v4) * as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    L_b8:
        v9 = v4 + v8;
        sub_14518e030(a1, local_158, 0.0f);
        v10 = (uint128_t)as_u32((v9 - *(float_u *)&local_158[8]) / v7);
    } else {
        v10 = 0;
    }
    v11 = as_f32((uint32_t)v10) * v5;
    v12 = ~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v5, v11));
    v13 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_e8 = *(v256_u *)a2;
    *(v256_u *)&local_e8[32] = v13;
    local_118 = v2;
    sub_14518e1d0(a1, local_158, v12, local_e8, ((uint64_t)(&local_118)), 0);
    local_108 = u128(0x3f800000, 0x0);
    sub_1402c2770(((struct s_1402c2770_0 *)(a1)), &local_108, 0);
    v14 = (struct s_14518dcc0_32 *)a1->f0x1180_64;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 4624);
    local_138 = *(uint128_t *)(((char *)((void *)v14)) + 32);
    local_128 = v2;
    local_148 = v15;
    v16 = sub_145139e50(((struct s_1402c2770_0 *)(a1)), v12, &local_128, &local_138, ((uint64_t)(&local_148)));
    v17 = v14->f0x30_f32;
    v18 = as_f32((uint32_t)v12) - as_f32((uint32_t)v16);
    a1->f0xa0_32 = 7;
    a1->f0x80_32 = v12;
    a1->f0x84_32 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(v17, v18));
    a1->f0x88_32 = v16;
    a1->f0x8c_32 = 0xbf800000;
    a1->f0x95_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x9d_8 = 32;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)local_158;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)local_158;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v2;
    v19 = a1->f0x1290_32;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000));
    a1->f0x118_64 = 0xffffffff00000000;
    sub_14518e140(((struct s_140fd1830_0 *)(((char *)((void *)a1)) + 128)), *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560));
    sub_14518e300(((struct s_1402c2770_0 *)(a1)));
    a1->f0x940_32 = 0xbf800000;
    return;
}

void sub_14518e030(struct s_14518e030_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
    v2 = *(uint128_t *)(a1->f0x1180_64 + 16);
    local_68 = v2;
    local_58 = v1;
    sub_14506e250(&local_58, &local_68, &local_48, a3);
    v3 = sub_14518e0c0(a1);
    v4 = (uint128_t)as_u32(as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))) * as_f32((uint32_t)v3));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_48);
    return;
}

float sub_14518e0c0(struct s_14518e0c0_0 *a1)
{
    uint32_t v1;
    float v2;

    if (__builtin_expect(!!((a1->f0x1194_8 & 0x40) != 0), 0)) {
        v1 = a1->f0x1294_32;
    } else {
        v2 = a1->f0x1290_f32;
        v1 = as_u32(v2 - as_f32((uint32_t)sub_14518e100(((struct s_1402c2770_0 *)(a1)))));
    }
    return as_f32(v1);
}

float sub_14518e100(struct s_14518e100_0 *a1)
{
    return (1.0f - a1->f0x12d0_f32) * (a1->f0x1290_f32 - (a1->f0x12c8_f32 + a1->f0x1294_f32));
}

void *sub_14518e140(struct s_14518e140_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    a1->f0xa0_64 = a2;
    v1 = (uint16_t)a2;
    a1->f0xa8_64 = v1;
    v2 = (void *)sub_14518e190(((struct class_14651c7e0 *)(*(uint64_u *)&g_14a9b33c0)), v1);
    a1->f0xbc_8 = *(uint8_t *)(((char *)(v2)) + 89) != 0 ? (uint32_t)(*(uint8_t *)(((char *)(v2)) + 88) ^ 1) : 0;
    return v2;
}

void *sub_14518e190(struct class_14651c7e0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = a2 & a1->f0x10_64;
    if (v1 >= a1->f0x18_32) {
        v1 = 0;
    }
    v2 = *(uint32_u *)(a1->f0x20_64 + a1->f0x1c_32 * v1 + 96);
    v3 = (void *)a1->f0x3c0_64;
    if (v2 >= a1->f0x3bc_32) {
        v4 = 0;
    } else {
        v4 = v2;
    }
    return ((char *)(v3)) + (uint64_t)v4 * 92;
}

void sub_14518e1d0(struct s_14518e1d0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    int32_t v2;
    void *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
    v2 = a6;
    v3 = (void *)a5;
    local_78 = *(uint128_t *)(a1->f0x1180_64 + 16);
    local_68 = v1;
    sub_14506e250(&local_68, &local_78, local_58, a3);
    v4 = *(uint32_u *)local_58;
    v5 = *(uint32_u *)&local_58[4];
    v6 = *(uint32_u *)&local_58[8];
    v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))));
    v8 = (uint32_t)sub_14518e2a0(a1, v2);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_u *)v3, v7);
    return;
}

float sub_14518e2a0(struct s_14518e2a0_0 *a1, float a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x1298_f32 * 0.5f;
    v2 = a1->f0x1290_f32 - v1;
    v3 = as_f32((uint32_t)sub_14513a160(a1)) + a2;
    v4 = f32_fma(v2, as_f32((uint32_t)as_u128(cosf(v3))), v1);
    return v4;
}

void sub_14518e300(struct s_14518e300_0 *a1)
{
    uint64_t v1, v2;
    float v3;

    v1 = a1->f0x1190_64;
    v2 = sub_14518e3c0(a1->f0x120_64);
    a1->f0x1190_64 = (((uint32_t)a1->f0x9c_8 & 4) << 9) | ((uint32_t)(uint8_t)v2 << 16) | (v1 & 0xfffffffffffeffff);
    if (__builtin_expect(!!((v1 >> 18) & 1), 1)) {
        return;
    }
    v3 = a1->f0x8c_f32;
    if ((uint8_t)sub_14518e440(a1->f0xa74_8, ((struct s_140105560_48 *)(a1->f0x1180_64)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)a1->f0x84_32, (uint128_t)as_u32(v3))) != 0) {
        sub_1402c7d30(a1); return;
    }
    if (a1->f0xa72_16 != 0 && a1->f0xa75_8 == 1) {
        sub_145462450(((struct s_14002cd70_0 *)(a1)));
    }
    a1->f0xa75_8 = 0;
    return;
}

int8_t sub_14518e3c0(uint64_t a1)
{
    uint8_t v1;
    struct s_14518e3c0_32 *v2;
    uint64_t v3, v4;
    v256_t v5;

    v1 = 1;
    if ((a1 >> 29) & 1) {
        return v1;
    }
    v2 = ((struct s_14518e3c0_32 *)(*(ptr_u *)&g_14a9b33c0));
    v3 = v2->f0x10_64 & a1;
    if (__builtin_expect(!!(v3 >= v2->f0x18_32), 0)) {
        v3 = 0;
    }
    if (*(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v3 + 64) == 9) {
        return v1;
    }
    v4 = (uint16_t)a1;
    v5 = zext256_16((uint16_t)a1);
    if (__builtin_expect(!!(eq1_256(and256(v_eq64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), *(v256_u *)(((char *)((void *)v2)) + 608)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) && v4 != v2->f0x280_64 && v4 != v2->f0x288_64), 1)) {
        v1 = v4 == v2->f0x290_64;
    }
    return v1;
}

int8_t sub_14518e440(uint8_t a1, struct s_14518e440_1 *a2, float a3)
{
    struct s_14518e440_32 *v1;
    uint128_t v2;
    uint8_t v3;

    v1 = (struct s_14518e440_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1->f0x98_8 == 1), 0)) {
        v2 = as_f32((uint32_t)sub_145194190(v1->f0x90_32, v1->f0x9c_32, a2->f0x48_32)) + a3 > -0.04f;
        if (__builtin_expect(!!((v_shl32x4(v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            return 1;
        }
    } else {
        v3 = 1;
        if (a3 >= a2->f0x30_f32 || a1 == 1) {
            return v3;
        }
    }
    return 0;
}

void sub_14518e4c0(struct s_14518e4c0_0 *a1, void *a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v7, v27, v31, v34;
    struct s_14518e4c0_33 *v5, *v19, *v24, *v26, *v47, *v60;
    struct s_14518e4c0_34 *v6, *v28, *v35, *v44;
    float v8, v16, v20, v21, v22, v25;
    uint128_t v9, v10, v13, v14, v15, v23, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_14518e4c0_39 *v11;
    int32_t v12, v18;
    uint32_t v17, v61;
    struct s_14518e4c0_40 *v29;
    void *v30, *v33;
    int16_t v32;
    struct s_14518e4c0_38 *v62;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (uint8_t)sub_1402c2730(a1, 0);
        v2 = sub_1402c2730(a1, 1);
        v3 = (uint8_t)sub_1402c2730(a1, 2);
        v4 = (uint64_t)(uint8_t)v2 << 33;
    } else {
        v4 = 0;
        v1 = 0;
        v3 = 0;
    }
    v5 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
    if (v5 != NULL) {
        *(uint128_t *)(((char *)((void *)v5)) + 80) = *(uint128_t *)a2;
    }
    a1->f0x1190_64 = (a1->f0x1190_64 & 0xfffffffdffffffff) | v4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v6 = (struct s_14518e4c0_34 *)a1->f0x1160_64;
        v7 = sub_144f85470(((struct s_1400016d0_33 *)(v6)), (uint16_t)a1->f0x11a0_32);
        VCALL(v6, 26)(v6, (uint32_t)v7, local_c8);
        v8 = a1->f0x1280_f32;
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), (uint128_t)as_u32(v8), (uint128_t)as_u32(v8 + 6.2831855f)), (uint128_t)as_u32(v8 + -6.2831855f));
        v10 = insert128(v9, as_u32((as_f32((uint32_t)v9) - v8) / as_f32((uint32_t)a4)), 0, 32);
    } else {
        if (a1->f0x1290_f32 > 0.0f) {
            if ((uint8_t)sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0) == 0) {
                v11 = (struct s_14518e4c0_39 *)a6;
                if (v11 == NULL) goto L_b22;
                if ((uint8_t)sub_144fbcfc0(v11->f0xa0_32, ((struct s_1400016d0_33 *)(v11->f0x110_64)), 0) == 0) goto L_b22;
            }
            v12 = *(uint32_u *)&g_14a01fe48;
            v13 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)(a1->f0x1160_64 + 80)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v15) / a1->f0x1290_f32;
            if (v12 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v17 = *(uint32_u *)&g_14a01fe48;
                if (v17 != -1) {
                    v18 = v17;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v18 = *(uint32_u *)&g_14a01fe48;
                }
            } else {
                v18 = v12;
            }
            v19 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
            if (v19 == NULL) {
                v19 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
            }
            v20 = v16 - v19->f0x14_f32;
            v21 = f32_fma(as_f32((uint32_t)v15), 0.06711409f, -0.0067114094f);
            v22 = f32_min_x86(as_f32(as_u32(v20) & 0x7fffffff), as_f32(as_u32(v20 * as_f32((uint32_t)v_select32x4(insert128(0x3d89731d, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0xbf266666, as_u32(f32_fma(f32_min_x86(1.0f, v21), -0.65f, 0.75f)), 0, 32)))) & 0x7fffffff));
            v23 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(v20 == 0.0f), 0, 32) & 0x3f800000);
            if (v18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v24 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
            v25 = as_f32((uint32_t)v23) * v22;
            if (v24 != NULL) {
                v26 = v24;
            } else {
                v26 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
            }
            v10 = insert128(v23, as_u32(v25 + v26->f0x14_f32), 0, 32);
            goto L_b14;
        }
    L_b22:
        v10 = a5;
    }
    v24 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
L_b14:
    sub_14518ec10(v24, a1->f0x11a8_16, v10);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v27 = sub_144f53320(((char *)((void *)a1)) + 3072, 2);
        if ((uint32_t)v27 != -1) {
            v28 = (struct s_14518e4c0_34 *)a1->f0x1160_64;
            v29 = (struct s_14518e4c0_40 *)VCALL(v28, 21)(v28);
            v30 = (void *)v29->f0x0_64;
            v31 = (int32_t)v27;
            v32 = *(uint16_u *)(((char *)(v30)) + (int64_t)(int32_t)v29->f0x1d8_32 * 96 + (v31 << 1) + 48);
            if (__builtin_expect(!!(v32 == -1), 0)) {
                v33 = (void *)sub_144da1090(v29, (uint32_t)v27, local_c8);
                v34 = __clobbered_rdx;
                v31 = (uint64_t)local_c8;
            } else {
                v33 = ((char *)(v30)) + (int64_t)v32 * 48;
                v34 = v32;
            }
            v35 = (struct s_14518e4c0_34 *)a1->f0x1160_64;
            v36 = *(uint128_t *)v33;
            sub_145066270(((void *)(VCALL(v35, 21)(v35, v34, v31))), local_c8, (uint32_t)v27);
            v37 = *(uint32_u *)&local_c8[12];
            v38 = *(uint32_u *)local_c8;
            v39 = *(uint32_u *)&local_c8[4];
            v40 = *(uint32_u *)&local_c8[8];
            v41 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
            v42 = v_shuffle32x4(v41, v36, 0, 5, 2, 7);
            v43 = v_shuffle32x4(v41, v36, 4, 1, 2, 7);
            local_138 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle64x2(v36, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36))))));
            sub_145136380(a1, sub_1402d2730(((struct s_140006c10_32 *)(&local_138))));
        }
    }
    sub_14518ed70(a1, a4);
    sub_14518ece0(a1);
    v44 = (struct s_14518e4c0_34 *)a1->f0x1160_64;
    v45 = *(uint128_t *)(((char *)((void *)a1)) + 4576);
    v46 = *(uint128_t *)(((char *)((void *)a1)) + 4560);
    v47 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
    v48 = *(uint128_t *)(((char *)((void *)v44)) + 64);
    v49 = *(uint128_t *)(((char *)((void *)v44)) + 80);
    v50 = *(uint128_t *)(((char *)((void *)v44)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 5040) = *(uint128_t *)a2;
    if (v47 != NULL) {
        sub_14518eb90(((struct s_1408bffc0_41 *)(v47)));
    }
    v51 = (uint32_t)v45;
    v52 = (uint32_t)v46;
    local_d8 = 0;
    local_e8 = 0;
    local_f8 = 0;
    sub_14518eba0(((char *)((void *)a1)) + 2784, &local_f8, &local_e8, &local_d8);
    a1->f0xbc0_64 = 0;
    v53 = *(uint128_t *)a2;
    v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), v53), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0)))), v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(0, v56, 0, 2, 4, 6), v_shuffle32x4(0, v56, 1, 3, 5, 7));
    v59 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v56, v58, 0, 2, 4, 6), v_shuffle32x4(v56, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), 0, 4, 2, -1), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 2960) = v59;
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v60 = (struct s_14518e4c0_33 *)a1->f0x1188_64;
    if (v60 == NULL) {
        v60 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
    }
    v61 = v60->f0x14_32;
    *(uint128_t *)local_c8 = v59;
    sub_14518ebd0(((struct s_140089a50_32 *)(local_128)), ((struct s_145138250_32 *)(a1->f0xae0_64)), a1->f0x1290_32, local_c8, v61);
    v62 = (struct s_14518e4c0_38 *)a1->f0xae8_64;
    sub_144ea9e30(v62->f0xc_32, a1->f0xbb4_32, local_108);
    sub_144ea9e30(v62->f0x4_32, a1->f0xbb0_32, local_118);
    sub_14518eba0(((char *)((void *)a1)) + 2784, local_128, local_118, local_108);
    return;
}

void sub_14518eb90(struct s_14518eb90_0 *a1)
{
    a1->f0xc_64 = 0;
    return;
}

void sub_14518eba0(void *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)(((char *)(a1)) + 128) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 144) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(a1)) + 160) = *(uint128_t *)a4;
    return;
}

void sub_14518ebd0(struct s_14518ee00_1 *a1, struct s_14518ee00_0 *a2, float a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint64_u *)a4;
    sub_14518ee00(a2, a1, &local_18, v1, a3);
    return;
}

void sub_14518ec10(struct s_14518ec60_0 *a1, uint16_t a2, uint128_t a3)
{
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145192460(a2) != 0) {
        a3 = 0;
    }
    sub_14518ec60(a1, a3); return;
}

int32_t sub_14518ec60(struct s_14518ec60_0 *a1, uint128_t a2)
{
    int32_t v1;

    v1 = (uint32_t)a2 & 0x7fffffff;
    if (__builtin_expect(!!(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1000.0f), 0)) {
        if (v1 <= 2139095039) {
            a1->f0x18_32 = a1->f0x14_32;
            a1->f0x14_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1000.0f), 0, 32), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, as_f32((uint32_t)a2))), 0, 32));
            return v1;
        }
    } else if (v1 <= 2139095039) {
        a1->f0x18_32 = a1->f0x14_32;
        a1->f0x14_32 = a2;
        return v1;
    }
    a1->f0x14_64 = 0;
    return v1;
}

void sub_14518ece0(struct s_14518ece0_0 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    if (__builtin_expect(!!((a1->f0x119b_8 & 1) == 0), 1)) {
        return;
    }
    v1 = *(float_u *)(((char *)(sub_1454cb650(((struct s_1404edde0_33 *)(a1))))) + 20);
    v2 = a1->f0x1190_64;
    v3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) * 9.549296f;
    if (__builtin_expect(!!((v2 >> 21) & 1 && 70.0f > v3), 1)) {
        v4 = v2 & 0xffffffffffdfffff;
    } else {
        if (__builtin_expect(!!((v2 >> 21) & 1 || !(v3 > 90.0f)), 0)) {
            return;
        }
        v4 = v2 | 0x200000;
    }
    a1->f0x1190_64 = v4;
    return;
}

void sub_14518ed70(struct s_14518ed70_0 *a1, float a2)
{
    float v1, v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x12d0_f32;
    v2 = a1->f0x12cc_f32;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        v3 = v1 > 0.0f;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x1190_64;
    if (__builtin_expect(!!((v4 >> 36) & 1), 0)) {
        v5 = v4 & 0xffffffefffffffff;
        a1->f0x1190_64 = v5;
    } else if (v1 == 1.0f) {
        v6 = v4 | 0x1000000000;
        a1->f0x1190_64 = v6;
    }
    a1->f0x12d0_f32 = f32_max_x86(f32_fma(f32_fma(v1, -0.5f, -v2), a2, v1), 0.0f);
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}

void sub_14518ee00(struct s_14518ee00_0 *a1, struct s_14518ee00_1 *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v3, v5, v6, v13;
    float v2, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18;
    uint64_t v4;
    bool v10;

    v1 = *(uint128_t *)a3;
    v2 = as_f32((uint32_t)a4) * as_f32(a5);
    *(uint128_t *)a2 = 0;
    v3 = v_fcmp_olt32x4(v1, 0);
    v4 = v_fcmp_une32x4(v1, 0) & v_select32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v5 = v_shuffle32x4(v1, insert128(a4, as_u32(v2), 0, 32), 4, 1, 2, 3);
    a2->f0x0_64 = v4;
    v6 = v_select32x4(v_shl32x4(insert128(v3, (uint32_t)(0.0f > v2), 0, 32), 31), v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = f32_max_x86(as_f32((uint32_t)v6), v7);
    v9 = f32_max_x86(0.3f, v7);
    v10 = !(v9 > 1.1920929e-7f);
    if (v10 || 0.0f > v8) {
        if (!v10) {
            v11 = (v2 - as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) / v9;
            a2->f0x4_32 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v11 < -10.0f), 0, 32), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v11)), 0, 32));
        }
        if (!(f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 1.1920929e-7f)) {
            v12 = as_f32((uint32_t)v4);
        } else {
            v13 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = as_f32((uint32_t)v13) / v8;
            v12 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < -10.0f), 0, 32), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v14)), 0, 32)));
            a2->f0x0_f32 = v12;
        }
    } else {
        v15 = (v2 - as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) / v9;
        if (v15 > 10.0f) {
            v16 = 10.0f;
        } else {
            v16 = v15;
        }
        if (-10.0f > v15) {
            v16 = -10.0f;
        }
        a2->f0x4_f32 = v16;
        if (!(v8 > 1.1920929e-7f)) {
            v12 = as_f32((uint32_t)v4);
        } else {
            v17 = as_f32((uint32_t)v1 ^ 0x80000000) / v8;
            if (v17 > 10.0f) {
                v12 = 10.0f;
            } else {
                v12 = v17;
            }
            if (-10.0f > v17) {
                v12 = -10.0f;
                a2->f0x0_f32 = v12;
            } else {
                a2->f0x0_f32 = v12;
            }
        }
    }
    v18 = a1->f0x98_f32;
    if (__builtin_expect(!!(v18 > 0.0f), 0)) {
        a2->f0x0_f32 = (f32_min_x86(a1->f0x9c_f32, v18 * as_f32((uint32_t)v6)) + 1.0f) * v12;
    }
    return;
}

void sub_14518eff0(struct s_14518eff0_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v7, v9, v10, v11, v22, v24, v25, v26;
    struct s_14518eff0_34 *v2, *v19;
    int32_t v3, v5, v6, v13, v18, v20, v21, v32;
    uint64_t v4, v16, v17, v29, v30;
    void *v8, *v14, *v23, *v27;
    uint32_t v12, v31, v33, v34;
    uint16_t v15, v28;

    v1 = as_f32(a5);
    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v2 = (struct s_14518eff0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(!(v1 > 1.0f)), 1)) {
        if (!(0.0f > v1)) {
            if (v2 != NULL) {
                v3 = a1->f0xe4_32;
                if (__builtin_expect(!!(v3 >= 0 && 0.0f > as_f32((uint32_t)a2) && v1 == 0.0f), 0)) {
                    v4 = (uint32_t)v3;
                    goto L_b48;
                }
                v5 = a1->f0xe8_32;
                if (v5 < 0) goto L_14518f33e;
                if ((int32_t)a1->f0xd4_32 < 1) goto L_14518f33e;
                v6 = a1->f0xd8_32;
                if (v5 > v6) goto L_14518f33e;
                v7 = v2->f0x58_f32;
                v8 = (void *)a1->f0x28_64;
                v9 = f32_fma(v1, v2->f0x5c_f32 - v7, v7);
                v10 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), a4 - a3, a3);
                v11 = as_f32((uint32_t)a2) * a1->f0x78_f32;
                if (a1->f0xf1_8 == 0) {
                    v4 = v5;
                    v12 = v5 - 1;
                    for (;;) {
                        if ((uint32_t)v6 == v4 || v10 > v11 * *(float_u *)(((char *)(v8)) + (v4 << 2))) goto L_b48;
                        v13 = v12 + 1;
                        if (v6 <= v13) goto L_14518f33e;
                        v4 = v4 + 1;
                        v12 = v13;
                    }
                }
                v14 = (void *)v2->f0xe0_64;
                v15 = v2->f0xe8_16;
                v16 = (uint32_t)v15 << 2;
                v4 = v5;
                for (;;) {
                    if (v15 == 0) goto continue_14518f16d;
                    v17 = 0;
                    do {
                        if (v4 != *(uint32_u *)(((char *)(v14)) + v17)) goto continue_14518f149;
                        if (v4 == (uint32_t)v6 || v10 > v11 * *(float_u *)(((char *)(v8)) + (v4 << 2))) goto L_b48;
                        break;
                    continue_14518f149:
                        v17 = v17 + 4;
                    } while (v16 != v17);
                continue_14518f16d:
                    if (v6 <= (int32_t)v4) goto L_14518f33e;
                    v4 = v4 + 1;
                }
            }
        }
    }
    v18 = a1->f0xe4_32;
    v19 = v2 != NULL ? v2 : (struct s_14518eff0_34 *)&g_1492e3330;
    if (v18 < 0 || (!(0.0f > v1) && (!(0.0f > as_f32((uint32_t)a2)) || v1 != 0.0f))) {
        v20 = a1->f0xe8_32;
        if (v20 < 0) goto L_14518f33e;
        if ((int32_t)a1->f0xd4_32 < 1) goto L_14518f33e;
        v21 = a1->f0xd8_32;
        if (v20 > v21) goto L_14518f33e;
        v22 = v19->f0x58_f32;
        v23 = (void *)a1->f0x28_64;
        v24 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), v19->f0x5c_f32 - v22, v22);
        v25 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), a4 - a3, a3);
        v26 = as_f32((uint32_t)a2) * a1->f0x78_f32;
        if (__builtin_expect(!!(a1->f0xf1_8 == 1), 1)) {
            v27 = (void *)v19->f0xe0_64;
            v28 = v19->f0xe8_16;
            v29 = (uint32_t)v28 << 2;
            v4 = v20;
            for (;;) {
                if (v28 == 0) goto continue_14518f31d;
                v30 = 0;
                do {
                    if (v4 != *(uint32_u *)(((char *)(v27)) + v30)) goto continue_14518f301;
                    if (v4 == (uint32_t)v21 || v25 > v26 * *(float_u *)(((char *)(v23)) + (v4 << 2))) goto break_b47;
                    break;
                continue_14518f301:
                    v30 = v30 + 4;
                } while (v29 != v30);
            continue_14518f31d:
                if (v21 <= (int32_t)v4) goto L_14518f33e;
                v4 = v4 + 1;
            }
        } else {
            v4 = v20;
            v31 = v20 - 1;
            while ((uint32_t)v21 != v4 && !(v25 > v26 * *(float_u *)(((char *)(v23)) + (v4 << 2)))) {
                v32 = v31 + 1;
                if (v21 <= v32) goto L_14518f33e;
                v4 = v4 + 1;
                v31 = v32;
            }
        }
    break_b47:;
    } else {
        v4 = (uint32_t)v18;
    }
L_b48:
    a1->f0xc4_32 = v4;
L_14518f33e:
    v33 = a1->f0xc4_32;
    a1->f0xcc_32 = v33;
    a1->f0x84_f32 = a1->f0x78_f32 * *(float_u *)(a1->f0x28_64 + ((uint64_t)v33 << 2));
    v34 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32) & ((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f) & 0x3f800000);
    a1->f0x58_32 = v34;
    a1->f0x54_32 = v34;
    a1->f0x60_32 = v34;
    return;
}

void sub_14518f3b0(struct s_14518f3b0_0 *a1, uint128_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v11, *v15, *v36, *v50, *v63, *v66, *v67;
    struct s_14518f3b0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v30, v32, v33, v37, v38, v41;
    struct s_14518f3b0_34 *v5;
    uint128_t v12, v16, v42, v43, v48, v53, v55, v56, v57, v60, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136;
    uint64_t v22, v23, v24, v25, v26, v34, v45, v59, v61, v65, v94;
    float v27, v28, v29, v31, v39, v44, v46, v47, v49, v51, v52, v54, v58, v62, v64, v68, v69, v70, v71,
        v72, v73;
    struct s_1400746e0_0 *v35;
    struct s_14518fd50_0 *v40;
    uint32_t local_188;
    uint8_t local_184[44];
    uint8_t local_158[44];
    uint8_t local_128[48];
    uint8_t local_f8[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_14518f3b0_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_14518f4c2;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b10;
                    }
                    v5 = ((struct s_141667570_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_14518f4c2:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b10:
    v22 = sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v5 == NULL || v22 == 0) {
        return;
    }
    if (v5->f0xb0_16 == 0) {
        return;
    }
    local_188 = a2;
    *(ptr_u *)&local_184[36] = ((char *)((void *)a1)) + 32;
    *(ptr_u *)&local_184[28] = ((char *)((void *)a1)) + 320;
    *(ptr_u *)&local_184[20] = ((char *)(v1)) + 64;
    *(float_u *)&local_184[12] = as_f32((uint32_t)a2) * 0.1f;
    *(float_u *)&local_184[8] = as_f32((uint32_t)a2) * -0.1f;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = v5->f0xa8_64 + v23;
        v27 = *(float_u *)(v26 + 20);
        v28 = *(float_u *)(v26 + 28);
        if (!(v27 > 0.0f)) {
            v29 = 0.0f;
        } else {
            v29 = f32_sqrt((1.0f - v28) * *(float_u *)&g_1492e1178 / v27);
        }
        v30 = *(uint32_u *)(v26 + 12);
        v31 = *(float_u *)(v26 + 16);
        v32 = *(uint32_u *)(v26 + 24);
        *(uint32_u *)local_184 = 0xffffffff;
        v33 = *(uint32_u *)v26;
        v34 = *(uint64_u *)(*(uint64_u *)v1 + 168);
        if (v34 != (uint64_t)class_1462e6510__vf21) {
            v35 = (struct s_1400746e0_0 *)((fn_t)v34)(v1);
            a4 = __clobbered_xmm3;
        } else {
            v35 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        }
        if ((uint8_t)sub_1400746e0(v35, v33, local_184) != 0) {
            v36 = (void *)v5->f0xa8_64;
            *(uint32_u *)&local_184[16] = v32;
            *(uint32_u *)&local_184[4] = v30;
            v37 = *(uint32_u *)(((char *)(v36)) + v23 + 8);
            if (v37 == 0) {
                v38 = *(uint32_u *)local_184;
            } else {
                v39 = *(float_u *)sub_1402c4d00(((struct s_1402c4d00_0 *)(*(uint64_u *)&local_184[36])), v37);
                v40 = (struct s_14518fd50_0 *)VCALL(v1, 18)(v1, v37);
                v41 = *(uint32_u *)local_184;
                sub_14518fd50(v40, local_f8, v41, __noarg);
                sub_14518fd30(((struct s_14523e810_0 *)(*(uint64_u *)&local_184[28])), local_158, ((void *)(*(uint64_u *)&local_184[20])), local_f8);
                v42 = *(uint128_t *)local_158;
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)v2) + 8),   &v43);
                v44 = v31 * as_f32((uint32_t)v43);
                v45 = a1->f0x350_64 + v24;
                v46 = *(float_u *)v45;
                v47 = *(float_u *)(v45 + 4);
                v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v44), insert128(0x3f800000, as_u32(1.0f / v44), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v49 = f32_fma(v39, as_f32((uint32_t)v48), -1.0f) * *(float_u *)&g_1492e1178;
                v50 = (void *)(v45 + 8);
                v51 = as_f32((uint32_t)a2) + *(float_u *)v50;
                v52 = 6.2831855f / v29;
                *(float_u *)v50 = v51;
                if (__builtin_expect(!!(v51 > v52), 0)) {
                    *(float_u *)v50 = v51 - v52;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))   == 0) {
                    if (a1->f0x7c_f32 > 0.6f) {
                        v53 = 0x40f00000;
                        v54 = 5.0f;
                        goto L_b35;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
                    v53 = 0;
                    v55 = 0;
                    goto L_b25;
                }
                v56 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (as_f32((uint32_t)v53) > 0.0f) {
                    v54 = 15.0f;
                L_b35:
                    v58 = f32_fma(as_f32((uint32_t)v53), 0.07692308f, -0.23076925f);
                    v59 = a1->f0x350_64 + v24;
                    v60 = sinf(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58))), v29 * *(float_u *)(v59 + 8), *(float_u *)(v59 + 20)));
                    v55 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v54), 0, 32);
                } else {
                    v55 = 0;
                }
            L_b25:
                v61 = *(uint64_u *)&g_146df5b88;
                v62 = as_f32((uint32_t)v53) * *(float_u *)&local_184[8];
                v63 = (void *)a1->f0x350_64;
                v64 = f32_fma(-as_f32((uint32_t)v53), *(float_u *)&local_184[12], v62) * -3.051851e-5f;
                v65 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                *(uint64_u *)&g_146df5b88 = v65;
                v66 = ((char *)(v63)) + v24;
                v67 = ((char *)(v66)) + 20;
                v68 = f32_fma((float)(int32_t)((uint32_t)v65 & 0x7fff), v64, v62 + *(float_u *)v67);
                if (f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68) > 3.1415927f) {
                    v68 = v68 - as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), ~insert128(v53, (uint32_t)-(int32_t)(v68 == 0.0f), 0, 32) & 0x40c90fdb));
                }
                v69 = as_f32(local_188);
                *(float_u *)v67 = v68;
                v70 = f32_fma(v69, v49 - (v29 * v29 * (v46 - v27) + v47 * *(float_u *)&local_184[16]) - v49 * v28, v47);
                a4 = insert128(v48, as_u32(v70), 0, 32);
                if (f32_max_x86(as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))), v70) > 2.5f) {
                    a4 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0xc0200000c0200000, 0xc0200000c0200000), ~insert128(v48, (uint32_t)-(int32_t)(v70 == 0.0f), 0, 32) & 0x40200000);
                }
                v71 = f32_fma(v69, as_f32((uint32_t)v55), as_f32((uint32_t)a4));
                v72 = *(float_u *)&local_184[4];
                *(float_u *)(((char *)(v66)) + 4) = v71;
                v73 = f32_fma(v69, v71, v46);
                if (f32_max_x86(as_f32((uint32_t)(insert128(v55, as_u32(v73), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v73) > v72) {
                    v73 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v73 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v55, (uint32_t)-(int32_t)(v73 == 0.0f), 0, 32) & 0x3f800000)) * v72;
                    a4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                }
                *(float_u *)(((char *)(v66)) + 16) = v72;
                *(float_u *)v66 = v73;
                v38 = v41;
            }
            sub_144f53410(((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(v1))))), v38, local_158, a4);
            v74 = *(uint128_t *)local_158;
            v75 = *(uint32_u *)&local_158[12];
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = v_fadd32x4(v74, v74);
            v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
            v80 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
            v81 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
            v82 = v_fmuladd32x4(v79, v77, v_fmul32x4(v80, v76));
            v83 = v_fmuladd32x4(v_fneg32x4(v76), v81, v_fmul32x4(v78, v77));
            v84 = v_fmuladd32x4(v_fneg32x4(v81), v79, v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v85 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
            v86 = *(uint32_u *)&local_158[32];
            v87 = v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v84, v82, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v86, v86, 0, 0, 0, 0));
            v88 = *(uint32_u *)&local_158[36];
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3), v89);
            v91 = *(uint32_u *)&local_158[40];
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            v93 = v_fmul32x4(v85, v92);
            v94 = ((uint64_t)(sub_144da1090(((void *)(VCALL(v1, 21)(v1, v92, v85, v89))), v38, local_128)));
            v95 = v_shuffle32x4(v87, v93, 0, 4, 1, 5);
            v96 = v_shuffle32x4(v90, 0, 0, 4, 1, 5);
            v97 = v_shuffle32x4(v_shuffle32x4(v87, v93, 2, 6, 3, 7), v_shuffle32x4(v90, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v98 = v_shuffle32x4(v95, v96, 0, 4, 1, 5);
            v99 = v_shuffle32x4(v95, v96, 2, 6, 3, 7);
            v100 = v_fmuladd32x4(v97, v97, v_fmuladd32x4(v99, v99, v_fmul32x4(v98, v98)));
            v101 = rsqrtps(v100);
            v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101);
            v105 = (uint32_t)v104;
            v106 = v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v90);
            v107 = v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v87);
            v108 = v_fmul32x4(v93, v_shuffle32x4(v104, v104, 2, 2, 6, 6));
            v109 = v_shuffle32x4(v108, v_shuffle32x4(v107, v106, 0, 5, 2, 3), 4, 5, 2, 3);
            v110 = v_shuffle32x4(v_shuffle32x4(v107, v106, 4, 5, 2, 3), v108, 0, 5, 2, 3);
            v111 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
            v112 = v_shuffle32x4(v110, v110, 1, 2, 4, 4);
            v113 = v_fadd32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 6), v_shuffle32x4(v109, v109, 1, 2, 4, 5));
            v114 = v_fadd32x4(v113, v_shuffle32x4(v109, v109, 0, 1, 6, 4));
            v115 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v109, v113), v114, 0, 1, 2, 7));
            v116 = (uint32_t)v_fcmp_olt32x4(0, v114);
            v117 = rsqrtps(v115);
            v118 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
            v119 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
            v120 = v_shuffle32x4(v_shuffle32x4(v106, v108, 4, 5, 2, 3), v107, 2, 0, 5, 4);
            v121 = (uint32_t)v107;
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = v_fadd32x4(v112, v120);
            v124 = v_fsub32x4(v120, v112);
            v125 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v126 = v_shuffle32x4(v123, v124, 4, 1, 2, 3);
            v127 = v_shuffle32x4(v123, v124, 0, 5, 2, 3);
            v128 = (uint32_t)v125;
            v129 = v_select32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v125, v125, 3, 3, 7, 7), v_shuffle32x4(v124, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v122, v119) & v_fcmp_olt32x4(v118, v119), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v123, v124, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v122, v118), v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v127, v127, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v126, v126, 0, 2, 5, 4), v115, 4, 1, 2, 3)))));
            v130 = v_fmul32x4(v129, v129);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = rsqrtps(v132);
            v134 = rcpps(v104);
            v135 = *(uint32_u *)(a1->f0x350_64 + v24);
            v136 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)(v94 + 16));
            *(uint128_t *)local_128 = v_select32x4(v111, v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)&local_128[16] = v136;
            *(uint128_t *)&local_128[32] = v111 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134);
            *(uint32_u *)&local_128[28] = (v38 << 16) | 0x200;
            sub_144e2a370(((struct s_14002cd70_0 *)(sub_144e258f0(((struct s_1400016d0_33 *)(v1))))), 1, ((struct s_140057c80_38 *)(local_128)), 1, 0);
            a4 = __clobbered_xmm3;
            a2 = local_188;
        }
        v25 = v25 + 1;
        v24 = v24 + 24;
        v23 = v23 + 32;
        if (v25 >= v5->f0xb0_16) break;
    }
    return;
}

void sub_14518fd30(struct s_14523e970_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_14523e970(a1, a2, a3, ((struct s_140005a50_0 *)(&local_18)));
    return;
}

uint64_t sub_14518fd50(struct s_14518fd50_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_144e3c9c0_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_14518fd50_32 *v3;
    void *v4, *v5, *v13;
    v256_t v6, v7, v16, v17;
    uint128_t v8, v9, v10, v11;
    int32_t v12;
    int16_t v14;
    uint64_t v15;
    uint8_t local_58[48];

    v1 = (struct s_144e3c9c0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144e3c9c0(v1, a2, a3, a4);
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144e2aae0(v2) == 0), 0)) {
        v3 = (struct s_14518fd50_32 *)a1->f0x0_64;
        if (a3 == -1) {
            v4 = (void *)v3->f0x0_64;
            v5 = ((char *)(v4)) + (uint64_t)v3->f0x1d8_32 * 48;
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(((char *)(v5)) + 16);
            v8 = trunc128_256(v7);
            v9 = extract128_256(v7, 128);
            v10 = trunc128_256(v6);
            v11 = extract128_256(v6, 128);
        } else {
            v12 = v3->f0x1d8_32;
            v13 = (void *)v3->f0x0_64;
            v14 = *(uint16_u *)(((char *)(v13)) + (int64_t)v12 * 96 + ((int64_t)(int32_t)a3 << 1) + 48);
            if (v14 == -1) {
                v4 = (void *)sub_144da5ae0(v3, local_58, a3);
                *(uint128_t *)a2 = *(uint128_t *)&local_58[16];
                return (uint64_t)v4;
            }
            v4 = ((char *)(v13)) + (uint64_t)(uint32_t)v12 * 48;
            v15 = (int64_t)v14 * 48 + (uint64_t)v4;
            v16 = *(v256_u *)(v15 + 48);
            v17 = *(v256_u *)(v15 + 64);
            v8 = trunc128_256(v17);
            v9 = extract128_256(v17, 128);
            v10 = trunc128_256(v16);
            v11 = extract128_256(v16, 128);
        }
        *(v256_u *)&local_58[16] = concat256_128(v9, v8);
        *(v256_u *)local_58 = concat256_128(v11, v10);
        *(uint128_t *)a2 = *(uint128_t *)&local_58[16];
        return (uint64_t)v4;
    }
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_58)), ((struct class_146699e40 *)(a1->f0x0_64)), v2);
    sub_144e3c9c0(((struct s_1405668f0_0 *)(local_58)), a2, a3, __noarg);
    v4 = (void *)sub_144e2aa90(local_58);
    return (uint64_t)v4;
}

void sub_14518fe60(struct s_14518fe60_0 *a1, struct s_14518fe60_1 *a2, struct s_14518fe60_2 *a3, float a4)
{
    uint64_t v1, v4, v23, v62, v79, v86;
    uint32_t v2, v5, v45, v78, v80, v85, v88, v89, v90, v91, v92, v93, v102;
    struct s_14518fe60_33 *v3;
    float v6, v74, v97, v100, v101;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v75;
    void *v13, *v95;
    uint8_t v46, v77, v83, v87;
    struct s_14518fe60_34 *v76;
    struct s_144ef62d0_0 *v81;
    struct s_14518fe60_35 *v82;
    struct s_144f3ea40_0 *v84;
    int32_t v94, v98;
    int64_t v96;
    struct s_14518fe60_32 *v99;
    uint8_t local_7d8[16];
    uint64_t local_7c0;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[24];
    uint8_t local_758[8];
    uint8_t local_738[288];
    uint8_t local_608[1312];

    v1 = sub_1451bb750(a2->f0x9c_32);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), a2);
    sub_1404610f0(((struct s_1404610f0_0 *)(local_608)), ((struct s_1404610f0_1 *)(local_738)), 2);
    v2 = *(uint32_u *)&local_738[276];
    if (__builtin_expect(!!(((v2 != 0) & (*(uint32_u *)&local_738[272] != 0)) == 1), 0)) {
        v3 = (struct s_14518fe60_33 *)sub_1451f53e0(v2);
        v4 = v3->f0x38_64;
        if (v4 == 0) {
            a1->f0x5d0_64 = 0;
            v5 = a1->f0x220_32;
            v6 = 1.0f;
        } else {
            local_7c0 = sub_144fe39f0(v3->f0x9c_32);
            sub_140f6b540(((struct s_140acc9a0_0 *)(local_738)), &local_788);
            v7 = *(uint128_t *)(v4 + 96);
            v8 = *(uint128_t *)(v4 + 80);
            v9 = *(uint128_t *)(v4 + 112);
            v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            local_7a8 = *(uint128_t *)(v4 + 128);
            v11 = local_788;
            local_7b8 = v7;
            *(uint128_t *)local_7d8 = v11;
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
            sub_140f6b510(((struct s_140acc9a0_0 *)(local_738)), &local_798);
            v13 = (void *)a2->f0x38_64;
            v14 = *(uint128_t *)(((char *)(v13)) + 112);
            v15 = *(uint128_t *)(((char *)(v13)) + 128);
            v16 = *(uint128_t *)(((char *)(v13)) + 80);
            v17 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v17, v17, 2, 0, 1, 3);
            v19 = v_shuffle32x4(v17, v17, 1, 2, 0, 3);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v15);
            v22 = v_fround_rtz32x4(v_fmul32x4(v12, v21));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
            v25 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v13)) + 96), 4, 5, 6, 3);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v25, v25, 2, 0, 1, 3);
            v30 = v_shuffle32x4(v25, v25, 1, 2, 0, 3);
            v31 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v29, v27));
            v32 = v_fmuladd32x4(v_fneg32x4(v19), v29, v_fmul32x4(v18, v30));
            v33 = v_fmuladd32x4(v_fneg32x4(v27), v18, v_fmul32x4(v19, v28));
            v34 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v_shuffle32x4(v_fmul32x4(v31, v14), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rcpps(v37);
            v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v40 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v24), local_798), v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)));
            v41 = v_shuffle32x4(v32, v31, 0, 4, 1, 5);
            v42 = (uint32_t)v40;
            v43 = v_fmuladd32x4(v_fmuladd32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34));
            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v32, v31, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v41, v39, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v39, 0, 4, 1, 5))))), v43);
            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_758);
            v45 = (v4 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(!(*(float_u *)&local_758[4] * 0.5f > as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)))), 0)) {
                v46 = 1;
            } else {
                v47 = v_shuffle32x4(0, local_7b8, 4, 5, 6, 3);
                v48 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v49 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v50 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
                v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                v52 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                v53 = v_fmuladd32x4(v_fneg32x4(v52), v48, v_fmul32x4(v51, v49));
                v54 = v_shuffle32x4(v_fmul32x4(v9, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rcpps(v56);
                v58 = local_7a8;
                v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v60 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v59, v59, 1, 3), v58);
                v61 = v_fround_rtz32x4(v_fmul32x4(v60, v12));
                v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                v63 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v61, u128(0xc2000000c2000000, 0xc2000000c2000000), v60), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v65 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                v66 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                v67 = v_fmuladd32x4(v_fneg32x4(v49), v66, v_fmul32x4(v65, v48));
                v68 = v_fmuladd32x4(v_fneg32x4(v65), v51, v_fmul32x4(v66, v52));
                v69 = v_shuffle32x4(v68, v53, 0, 4, 1, 5);
                v70 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                v71 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63), *(uint128_u *)local_7d8), v_fmuladd32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)));
                v72 = (uint32_t)v71;
                v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v68, v53, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v69, v70, 0, 4, 1, 5))))), v43);
                class_1462e6510__vf70((struct class_1462e6510 *)v3, local_778);
                v46 = !(as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3)) > *(float_u *)&local_778[20] * 0.5f);
            }
            v74 = *(float_u *)&local_738[284];
            if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v75);
                v45 = (v4 & 0xffffffffffffff00) | (uint8_t)!(17000.0f > as_f32((uint32_t)v75));
            }
            v76 = (struct s_14518fe60_34 *)sub_144eb3750(v3->f0x9c_32);
            if (v76 == NULL) {
                *(uint32_u *)local_7d8 = 0;
                v77 = 0;
            } else {
                v78 = v76->f0x9c_32;
                v79 = sub_144e238f0(v78);
                v80 = a1->f0x220_32 & 0x10;
                v77 = (uint8_t)(v80 >> 4) & (uint8_t)v79;
                v81 = (struct s_144ef62d0_0 *)sub_144e59150(v78);
                *(uint32_u *)local_7d8 = (uint32_t)sub_144ef62d0(v81, 0);
            }
            v82 = (struct s_14518fe60_35 *)local_7c0;
            if (v82 == NULL) {
                v83 = 0;
            } else {
                v84 = (struct s_144f3ea40_0 *)v82->f0x78_64;
                if (__builtin_expect(!!((uint8_t)sub_1451a56b0(v84, 500) != 0), 0)) {
                    v85 = *(uint32_u *)(sub_144eb7510(v84, 500) + 496);
                    v86 = sub_144dd0bd0(v85);
                    v83 = v86 == (uint64_t)a2;
                } else {
                    v83 = 0;
                }
                v45 = v45;
            }
            v87 = v46 | (uint8_t)v45 | !(v74 > 1e-6f);
            if (__builtin_expect(!!((v77 | v87) == 0), 0)) {
                if (((uint8_t)*(uint32_u *)local_7d8 | v83) == 0) goto L_14519045e;
            } else if (v87 != 0) goto L_14519045e;
            a1->f0x5d0_64 = (uint64_t)v3;
            v88 = a1->f0x220_32 & 0xffffffdf;
            a1->f0x220_32 = v88;
            v5 = v88;
            v6 = 0.15f;
            goto L_b2;
        L_14519045e:
            if (a1->f0x5d0_64 != (uint64_t)v3) {
                a1->f0x5d0_64 = 0;
                v5 = a1->f0x220_32;
                v6 = 1.0f;
            } else {
                v89 = a1->f0x220_32 & 0xffffffdf;
                a1->f0x220_32 = v89;
                v5 = v89;
                v6 = 0.15f;
            }
        }
    } else {
        a1->f0x5d0_64 = 0;
        v5 = a1->f0x220_32;
        v6 = 1.0f;
    }
L_b2:
    sub_1451f5440(((struct s_1404610f0_1 *)(local_738)));
    v90 = v5 & 0x10;
    if (__builtin_expect(!!(v90 != 0), 0)) {
        v5 = v5 & 0xffffffef;
    }
    v91 = v5 & 0x20;
    if (v91 != 0) {
        v5 = v5 & 0xffffffdf;
    }
    v92 = v90 | v91;
    v93 = v5 & 0x80;
    if (v93 != 0) {
        v5 = v5 & 0xffffff7f;
        v6 = v6 * 3.0f;
    }
    if ((v92 | v93) != 0) {
        a1->f0x220_32 = v5;
    }
    v94 = a3->f0x94_32;
    if (v94 < 1) {
        return;
    }
    v95 = (void *)a3->f0x98_64;
    v96 = 0;
    v97 = v6;
    v98 = v94;
    do {
        v99 = ((struct s_143cf4450_32 *)(*(ptr_u *)(((char *)(v95)) + (v96 << 3))));
        if (!((v5 >> 9) & 1)) goto continue_b10;
        v100 = v99->f0xbe0_f32;
        if (v100 >= v97) {
            v97 = 0.1f;
        } else {
            v101 = v100 + a4;
            if (!(v101 >= v6)) {
                v97 = v101;
            } else {
                v102 = v5 & 0xfffffdff;
                a1->f0x220_32 = v102;
                v98 = a3->f0x94_32;
                v97 = v101;
                v5 = v102;
            }
        }
    continue_b10:
        v96 = v96 + 1;
        v99->f0xbe0_f32 = v97;
    } while (v96 < v98);
    return;
}

void sub_145190540(struct s_145190540_0 *a1, void *a2, struct s_145190540_2 *a3, uint8_t a4, uint32_t a5)
{
    float v1, v46, v48, v54, v55, v57, v58, v60, v62, v67;
    uint128_t v2, v29, v33, v45, v56, v59, v61, v64, v65, v66;
    v256_t v3, v4, v5, v6;
    uint32_t v7, v9, v11, v15, v21, v24, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v39, v41, v42;
    int32_t v8, v10, v44;
    uint64_t v12, v13, v14, v16, v17, v18, v19, v47, v52;
    struct s_145190540_32 *v20;
    uint8_t v22, v38, v43;
    void *v23, *v32, *v49;
    struct s_145190540_34 *v40;
    struct s_145190540_37 *v50;
    int8_t v51;
    struct s_145190540_38 *v53;
    struct s_144ec73e0_0 *v63;
    uint8_t local_4268[108];
    uint8_t local_41fc[12];
    uint8_t local_41f0[24];
    uint128_t local_41d8;
    uint8_t local_41c8[12];
    uint8_t local_41b8[388];
    uint8_t local_4030[72];
    uint8_t local_3fe8[1256];
    uint8_t local_3aec[2452];
    uint8_t local_3158[975];
    uint8_t local_2d88[576];
    uint8_t local_2b48[64];
    uint8_t local_2b08[10072];

    __chkstk();
    *(ptr_u *)&local_41fc[4] = a2;
    v1 = as_f32(a5);
    if (__builtin_expect(!!(a4 != 0 && (*(uint8_t *)(a1->f0x38_64 + 26) & 0x20) == 0), 0)) {
        sub_1424fa420(a1, a3, v1, 0); return;
    }
    *(uint32_u *)&local_2d88[64] = 0x1ffff;
    *(uint64_u *)&local_2d88[544] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2d88[552] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2d88[560] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2d88[568] = 0xff7fffffff7fffff;
    sub_14518cca0(local_2b48);
    sub_14518cca0(local_2b08);
    *(uint128_t *)&local_2b08[64] = 0;
    *(uint128_u *)&local_2b08[77] = 0;
    *(uint64_u *)&local_2b08[10064] = 22;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    *(uint16_u *)&local_41b8[384] = v2;
    *(uint16_u *)&local_41b8[386] = 1;
    sub_14518cca0(local_4030);
    *(v256_u *)local_3fe8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3fe8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_3fe8[64] = 0x3f800000;
    *(uint64_u *)&local_3fe8[72] = 0;
    *(uint64_u *)&local_3fe8[88] = 0;
    *(uint64_u *)&local_3fe8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_3fe8[96] = 0;
    *(uint64_u *)&local_3fe8[104] = 0x3f800000;
    *(uint128_t *)&local_3fe8[112] = 0;
    *(uint64_u *)&local_3fe8[128] = 0x3f800000;
    *(uint64_u *)&local_3fe8[136] = 0;
    *(uint64_u *)&local_3fe8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_3fe8[152] = 0;
    *(uint64_u *)&local_3fe8[160] = 0;
    *(uint64_u *)&local_3fe8[168] = 0x3f800000;
    *(uint64_u *)&local_3fe8[340] = 0;
    *(uint32_u *)&local_3fe8[348] = 0;
    *(uint32_u *)&local_3fe8[356] = 0;
    *(uint32_u *)&local_3fe8[364] = 0;
    *(v256_u *)&local_3fe8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3fe8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3fe8[304] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_3fe8[336] = 0;
    *(uint32_u *)&local_3fe8[360] = 22;
    *(uint64_u *)&local_3fe8[1248] = 22;
    *(uint64_u *)&local_3158[8] = 0;
    *(uint64_u *)&local_3158[40] = 0xffffffff00000000;
    *(uint128_t *)&local_3158[16] = 0;
    *(uint128_t *)&local_3158[48] = 0;
    *(uint32_u *)&local_3158[64] = 0;
    *(uint64_u *)&local_3158[92] = 0xffffffff00000000;
    *(uint128_u *)&local_3158[68] = 0;
    *(uint128_u *)&local_3158[100] = 0;
    *(uint32_u *)&local_3158[116] = 0;
    *(uint64_u *)&local_3158[144] = 0xffffffff00000000;
    *(uint8_t *)&local_3158[974] = 0;
    *(uint64_u *)local_41c8 = 0;
    *(uint32_u *)&local_41c8[8] = 0;
    memset(local_41b8, 0, 384);
    *(uint64_u *)local_3158 = 0;
    *(uint128_u *)&local_3158[120] = 0;
    *(uint32_u *)&local_3158[152] = 0;
    sub_1402c6290(a1, a3, a3, v1, ((uint64_t)(local_2d88)));
    sub_145191270(((struct s_14026f7a0_32 *)(local_2d88)), ((struct s_14026f7a0_33 *)(local_41c8)));
    v3 = *(v256_u *)&local_2d88[400];
    v4 = *(v256_u *)&local_2d88[368];
    v5 = *(v256_u *)&local_2d88[464];
    *(v256_u *)&local_3fe8[160] = *(v256_u *)&local_2d88[432];
    v6 = *(v256_u *)&local_2d88[496];
    *(v256_u *)&local_3fe8[128] = v3;
    *(v256_u *)&local_3fe8[64] = v5;
    *(v256_u *)&local_3fe8[96] = v6;
    *(v256_u *)local_3fe8 = v4;
    sub_1402c4d40(((struct s_1402c4d40_0 *)(local_2d88)), local_41c8, 0);
    sub_1451986e0(local_3fe8, local_41c8);
    if (*(int32_u *)&local_2d88[96] >= 1) {
        v7 = 0;
        do {
            sub_1451348e0(local_2d88, local_41c8, v7);
            v8 = v7 + 1;
            v7 = v8;
        } while ((int32_t)v7 < *(int32_u *)&local_2d88[96]);
    }
    if (*(int32_u *)&local_2d88[100] >= 1) {
        v9 = 0;
        do {
            sub_145134a00(((struct s_14026f7a0_32 *)(local_2d88)), local_41c8, v9, 0);
            v10 = v9 + 1;
            v9 = v10;
        } while ((int32_t)v9 < *(int32_u *)&local_2d88[100]);
    }
    sub_145135770(((struct s_14026f7a0_32 *)(local_2d88)), ((uint64_t)(local_41c8)));
    *(uint64_u *)local_41c8 = 0;
    *(uint32_u *)&local_41c8[8] = 0;
    memset(local_41b8, 0, 384);
    v11 = *(uint32_u *)&local_3fe8[364];
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        v13 = 0;
        do {
            v14 = (uint64_t)local_4268 + v13;
            *(uint64_u *)(v14 + 1032) = 0;
            *(uint32_u *)(v14 + 1040) = 0;
            v13 = v13 + 40;
        } while (v12 != v13);
    }
    v15 = *(uint32_u *)&local_3fe8[1252];
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 112;
        v17 = 0;
        do {
            v18 = (uint64_t)local_4268 + v17;
            *(uint64_u *)(v18 + 1916) = 0;
            *(uint32_u *)(v18 + 1928) = *(uint32_u *)(v18 + 1924);
            v19 = (uint64_t)local_3aec + v17;
            *(uint64_u *)(v19 + 48) = 0;
            *(uint128_u *)(v19 + 32) = 0;
            v17 = v17 + 112;
        } while (v16 != v17);
    }
    *(uint64_u *)local_3158 = 0;
    *(uint64_u *)&local_3158[52] = 0;
    *(uint64_u *)local_41f0 = 0;
    *(ptr_u *)&local_41f0[8] = local_2d88;
    *(uint64_u *)&local_3158[104] = 0;
    *(ptr_u *)&local_41f0[16] = local_41c8;
    sub_145190f70(((struct s_14026f7a0_32 *)(local_2d88)), ((uint64_t)(local_41c8)));
    v20 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_2d88[8]));
    v21 = v20->f0x30_32;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = (void *)v20->f0x38_64;
        v24 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = v21 - 1;
        v29 = (uint8_t)v27 & 0x7f;
        v30 = v27 >> 7;
        for (;;) {
            v31 = v30 & v28;
            v32 = ((char *)(v23)) + (uint64_t)v31 * 144;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 3) + 16) != v24) goto continue_145190a3a;
                    if (__builtin_expect(!!((v36 | (v31 << 4)) != -1), 0)) {
                        v37 = (uint32_t)sub_14519e820(v21, v23, v24);
                        v38 = *(uint8_t *)(*(uint64_u *)(v20->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v23)) + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3)) + 40);
                        v22 = v38 & 1;
                        goto L_b23;
                    }
                    v22 = 0;
                    goto L_b23;
                continue_145190a3a:
                    v39 = (v35 - 1) & v35;
                    v35 = v39;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
        v22 = 0;
    }
L_b23:
    if (*(uint64_u *)&local_3fe8[192] != 0 && *(uint64_u *)&local_3fe8[200] != 0) {
        sub_14519b420(((struct s_14026f7a0_0 *)(local_41f0)), a3->f0x10_32, a3->f0x14_32, 0.0f != a3->f0x1c_f32, a3->f0x3d_8, a3->f0x24_32, v22, *(uint8_t *)&local_2d88[114], v1);
    }
    v40 = ((struct s_14020fcb0_36 *)(*(ptr_u *)&local_41fc[4]));
    v41 = (uint32_t)sub_14519bff0(((struct s_140104bc0_38 *)(v40)), 0);
    sub_145192470(((struct s_14026f7a0_0 *)(local_41f0)), a3->f0x10_32, a3->f0x14_32, a3->f0x18_32, a3->f0x20_32, a3->f0x2c_32, a3->f0x1c_32, 0x3f800000, v40->f0x150_32, v41, v22, v1);
    sub_145193320(((struct s_14026f7a0_0 *)(local_41f0)), v1);
    sub_144ec7420(((struct s_14026f7a0_0 *)(local_41f0)), v1);
    v42 = a1->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v42) == 0) {
        v43 = 0;
    } else {
        v43 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v42) + 128))), 1) != 0;
    }
    v44 = *(uint32_u *)&local_2d88[100];
    if (v44 < 1) {
        v45 = 0;
        v46 = 0.0f;
    } else {
        v47 = 0;
        v48 = 0.0f;
        v45 = 0;
        do {
            v49 = *(ptr_u *)(*(uint64_u *)&local_41fc[4] + 152);
            v50 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v49)) + (v47 << 3))));
            v51 = v50->f0x11b3_8;
            if (__builtin_expect(!!(v51 > -1), 0)) {
                v52 = *(uint64_u *)(((char *)(v49)) + ((int64_t)v51 << 3));
            } else {
                v52 = 0;
            }
            v53 = (struct s_145190540_38 *)sub_144ebd120(local_41c8, (uint32_t)v47);
            v54 = v53->f0x14_f32;
            *(float_u *)local_41fc = v53->f0x18_f32 - v54;
            sub_144ec72f0(((struct s_14026f7a0_0 *)(local_41f0)), v1, local_41fc);
            v55 = v54 + *(float_u *)local_41fc;
            v53->f0x18_f32 = v55;
            local_41d8 = v_fsub32x4(*(uint128_t *)&local_2d88[368], *(uint128_u *)&local_3fe8[208]);
            sub_14518e4c0(v50, &local_41d8, v43, v1, v55, v52);
            v56 = sub_14518da30(v50);
            v57 = f32_fma(-as_f32((uint32_t)v56), *(float_u *)&g_14abbef4c, v50->f0x1280_f32);
            v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v59 = fmodf(v58 + v57, 6.2831855f);
            v60 = as_f32((uint32_t)v59) - v58;
            v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
            v50->f0x1280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57 + 3.1415927f), (uint128_t)as_u32(v57), v61), v61);
            v62 = v53->f0x8_f32;
            if (v62 > 0.0f) {
                v48 = v48 + 1.0f;
            }
            v47 = v47 + 1;
            v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v62), insert128(v45, as_u32(as_f32((uint32_t)v45) + v53->f0x18_f32), 0, 32), v45);
        } while ((uint64_t)v44 != v47);
        v46 = v48;
    }
    if (*(uint64_u *)&local_3fe8[192] == 0) {
        sub_145191070(((struct s_14026f7a0_0 *)(local_41f0)));
        return;
    }
    v63 = ((struct s_1402c61c0_0 *)(*(ptr_u *)&local_3fe8[200]));
    if (v63 != NULL) {
        if ((uint8_t)sub_145192440(*(uint32_u *)(*(uint64_u *)&local_2d88[56] + 520), *(uint8_t *)&local_2d88[117]) != 0) {
            v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), insert128(v45, as_u32(as_f32((uint32_t)v45) / v46), 0, 32), v45);
            v65 = sub_144ec73e0(v63);
            sub_145199750(((struct s_14026f7a0_0 *)(local_41f0)));
            ((void (*)(FD_ANYARGS))sub_145199b70)(*(uint64_u *)&local_3fe8[200],   &v66);
            v67 = as_f32((uint32_t)v66) + *(float_u *)(((char *)(sub_1456ae320(((struct s_140049ac0_35 *)(*(uint64_u *)&local_3fe8[192]))))) + 24);
            *(uint32_u *)&local_3158[40] = 0;
            *(uint32_u *)&local_3158[92] = 0;
            *(uint32_u *)&local_3158[144] = 0;
            *(uint128_t *)&local_3158[16] = 0;
            *(uint128_u *)&local_3158[68] = 0;
            *(uint128_u *)&local_3158[120] = 0;
            *(float_u *)(local_3158 + (int64_t)*(int32_u *)&local_3fe8[348] * 52 + 40) = f32_fma(as_f32((uint32_t)v65), as_f32((uint32_t)v64), -*(float_u *)(*(uint64_u *)&local_3fe8[192] + 52)) * (v67 * as_f32((uint32_t)v65)) / v1;
        }
        sub_145198890(((struct s_14026f7a0_0 *)(local_41f0)), a3->f0x10_32, a3->f0x14_32, a3->f0x1c_32, v1);
    }
    sub_145191070(((struct s_14026f7a0_0 *)(local_41f0)));
    return;
}

void sub_145190f70(struct s_145190f70_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    int32_t v5;
    float v7, v9;
    bool v8;
    uint8_t v10;
    uint8_t local_38[44];

    *(uint32_u *)&local_38[40] = 0;
    *(uint64_u *)&local_38[32] = 0;
    v1 = *(uint32_u *)(a2 + 1732);
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 112;
        v3 = 0;
        do {
            v4 = a2 + v3;
            v5 = *(uint32_u *)(v4 + 1780);
            if (v5 != -1) {
                v6 = (uint64_t)local_38 + ((int64_t)v5 << 2) + 32;
                *(float_u *)v6 = *(float_u *)v6 + *(float_u *)(v4 + 1752);
            }
            v3 = v3 + 112;
        } while (v2 != v3);
    }
    if ((uint8_t)sub_145192440(*(uint32_u *)(a1->f0x38_64 + 520), a1->f0x75_8) == 0) {
        return;
    }
    v7 = *(float_u *)&local_38[32];
    v8 = v7 > 0.0f;
    *(uint8_t *)(a2 + 4258) = v8;
    v9 = *(float_u *)&local_38[36];
    *(uint8_t *)(a2 + 4310) = v9 > 0.0f;
    if (__builtin_expect(!!(*(float_u *)&local_38[40] > 0.0f), 0)) {
        *(uint8_t *)(a2 + 4362) = 1;
    } else {
        v10 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v7)) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v9))) & 1;
        *(uint8_t *)(a2 + 4362) = v10;
        if (__builtin_expect(!!(v10 == 0), 1)) {
            if (v8) {
                *(uint32_u *)(a2 + 828) = 0;
                return;
            }
            *(uint32_u *)(a2 + 828) = 1;
            return;
        }
    }
    *(uint32_u *)(a2 + 828) = 2;
    return;
}

void sub_145191070(struct s_145191070_0 *a1)
{
    void *v1, *v12, *v14;
    struct s_145191070_32 *v2;
    uint64_t v3, v5, v10;
    uint32_t v4;
    float v6, v7, v8, v9, v13;
    int64_t v11;
    struct s_145191230_0 *v15;

    v1 = (void *)a1->f0x10_64;
    if (*(uint32_u *)(((char *)(v1)) + 1732) == 0) {
        return;
    }
    v2 = (struct s_145191070_32 *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2->f0x64_32;
        if (v4 < 1) goto continue_b15;
        v5 = 0;
        v6 = 0.0f;
        v7 = 0.0f;
        do {
            if (__builtin_expect(!!(v3 == *(uint32_u *)(((char *)(v1)) + (v5 << 2) + 4896)), 0)) {
                v6 = v6 + 1.0f;
                v7 = v7 + *(float_u *)(*(uint64_u *)(((char *)(v1)) + (v5 << 3) + 4368) + 100);
            }
            v5 = v5 + 1;
        } while ((uint32_t)v4 != v5);
        v8 = 1.0f / v6;
        v9 = 1.0f / v7;
        v10 = v3 * 112;
        v11 = 0;
        do {
            v12 = (void *)a1->f0x10_64;
            if (v3 != *(uint32_u *)(((char *)(v12)) + (v11 << 2) + 4896)) goto continue_b9;
            if (v7 != 0.0f) {
                v13 = as_f32(as_u32(v9 * *(float_u *)(*(uint64_u *)(((char *)(v12)) + (v11 << 3) + 4368) + 100)) & 0x7fffffff);
            } else {
                v13 = v8;
            }
            v14 = ((char *)(v12)) + v10;
            v15 = ((struct s_1410cabd0_42 *)(*(ptr_u *)(((char *)(v12)) + (v11 << 3) + 4720)));
            sub_145191230(v15, f32_fma(v13, *(float_u *)(((char *)(v14)) + 1796), v8 * *(float_u *)(((char *)(v14)) + 1788)), v2->f0x48_32);
            sub_145191250(v15, v8 * (*(float_u *)(((char *)(v14)) + 1804) + *(float_u *)(((char *)(v14)) + 1800) + *(float_u *)(((char *)(v14)) + 1808)), *(uint32_u *)(a1->f0x8_64 + 72));
            v2 = (struct s_145191070_32 *)a1->f0x8_64;
        continue_b9:
            v11 = v11 + 1;
        } while (v11 < (int32_t)v2->f0x64_32);
        v1 = (void *)a1->f0x10_64;
    continue_b15:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)(((char *)(v1)) + 1732));
    return;
}

void sub_145191230(struct s_145191230_0 *a1, float a2, float a3)
{
    a1->f0xc_f32 = a3 * a2 / a1->f0x0_f32 + a1->f0xc_f32;
    return;
}

void sub_145191250(struct s_145191250_0 *a1, float a2, float a3)
{
    a1->f0x10_f32 = a3 * a2 / a1->f0x0_f32 + a1->f0x10_f32;
    return;
}

void sub_145191270(struct s_145191270_0 *a1, struct s_145191270_1 *a2)
{
    v256_t v1;
    struct s_145191270_33 *v2;
    uint64_t v3, v4, v10, v16, v20, v44, v85, v87, v89;
    void *v5, *v7, *v11, *v19, *v21, *v23, *v30, *v41, *v47, *v54, *v58, *v67, *v77, *v86, *v88, *v90;
    int64_t v6, v13, v25;
    struct s_145191270_35 *v8;
    uint32_t v9, v29, v31, v32, v33, v34, v35, v36, v39, v40, v42, v43, v45, v46, v49, v50, v51, v52,
        v53, v56, v57, v60, v61, v62, v63, v64, v66, v68, v69, v70, v73, v74, v84, v97, v99, v100;
    uint8_t v12, v28, v71, v78, v79, v80, v81;
    int32_t v14, v15, v98;
    struct s_145191270_36 *v17;
    struct s_145191270_37 *v18, *v24;
    float v22, v55, v65, v75;
    struct s_145191270_39 *v26;
    struct s_145191270_40 *v27;
    uint128_t v37, v38, v48, v59, v83, v91, v92, v93, v94, v95, v96;
    bool v72, v76;
    struct s_145191270_44 *v82;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 640);
    *(v256_u *)(((char *)((void *)a2)) + 440) = *(v256_u *)(((char *)((void *)a1)) + 672);
    *(v256_u *)(((char *)((void *)a2)) + 408) = v1;
    v2 = (struct s_145191270_33 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0xf0_64;
    }
    a2->f0x2a0_64 = v3;
    v4 = a1->f0x20_64;
    a2->f0x2a8_64 = v4 == 0 ? v4 : v4 + 16;
    a2->f0x340_32 = *(uint32_u *)(a1->f0x10_64 + 240);
    a2->f0x34c_32 = 0;
    if ((int32_t)a1->f0x60_32 >= 1) {
        v5 = ((char *)((void *)a2)) + 848;
        v6 = 0;
        v7 = ((char *)((void *)a1)) + 0x29e0;
        do {
            v8 = (struct s_145191270_35 *)sub_144f2e340(((void *)(*(uint64_u *)(a1->f0x10_64 + 104))), (uint32_t)v6);
            sub_1451919f0(((struct s_1400f9670_36 *)(v8)), a1->f0x44_32);
            sub_1451919d0(v8);
            v9 = a2->f0x34c_32;
            v10 = ror64(v8->f0x64_64, 32);
            v6 = v6 + 1;
            a2->f0x34c_32 = v9 + 1;
            v11 = ((char *)(v5)) + (uint64_t)v9 * 40;
            *(ptr_u *)v11 = v7;
            *(ptr_u *)(((char *)(v11)) + 8) = v8;
            *(uint64_u *)(((char *)(v11)) + 16) = v10;
            v7 = ((char *)(v7)) + 32;
        } while (v6 < (int32_t)a1->f0x60_32);
    }
    if ((int32_t)a1->f0x64_32 < 1) {
        *(uint64_u *)local_90 = 0;
        v12 = 0;
    } else {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = v13 << 3;
            v17 = ((struct s_145191270_36 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 152) + v16)));
            v18 = (struct s_145191270_37 *)v17->f0x1188_64;
            v19 = ((char *)((void *)v17)) + 2784;
            sub_1451919e0(((struct s_140141810_42 *)(v19)), a1->f0x44_32);
            sub_145191a00(v19);
            *(uint128_t *)(((char *)((void *)v17)) + 2880) = 0;
            sub_1451919d0(v19);
            v17->f0xbe0_64 = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(a1->f0x2c4_f32 + v17->f0xbe0_f32), insert128(0x3f800000, as_u32(1.0f - a1->f0x2d8_f32), 0, 32), 0, 4, 2, 3), 0);
            sub_144edcae0(v18, a1->f0x44_32);
            sub_14518eb90(((struct s_1408bffc0_41 *)(v18)));
            v20 = v17->f0x1190_64;
            if ((v20 >> 8) & 1) {
                v17->f0x1190_64 = v20 & 0xfffffffffffffeff;
            }
            v21 = ((char *)((void *)a2)) + v16;
            *(ptr_u *)(((char *)(v21)) + 4368) = v19;
            *(ptr_u *)(((char *)(v21)) + 4544) = ((char *)((void *)v17)) + 128;
            *(ptr_u *)(((char *)(v21)) + 4720) = v18;
            v22 = v17->f0x84_f32;
            v23 = ((char *)((void *)a2)) + (v13 << 2);
            *(float_u *)(((char *)(v23)) + 4984) = v22;
            *(uint32_u *)(((char *)(v23)) + 5072) = 0;
            *(uint8_t *)(((char *)((void *)a2)) + v13 + 5160) = (v22 > 0.0f) & (v17->f0xa0_32 != 0);
            if ((v17->f0x1198_8 & 0x10) == 0) goto continue_b15;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
                sub_1455db8cc(&g_14a01fe48);
                if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 == -1), 1)) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v24 = (struct s_145191270_37 *)v17->f0x1188_64;
            if (v24 == NULL) {
                v24 = ((struct s_140847270_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (!(v24->f0x8_f32 > 0.0f)) goto continue_b15;
            if (__builtin_expect(!!((v17->f0x1198_8 & 0x20) != 0), 0)) {
                v15 = v15 + 1;
            } else {
                v14 = v14 + 1;
            }
        continue_b15:
            v25 = (int32_t)a1->f0x64_32;
            v13 = v13 + 1;
        } while (v13 < v25);
        *(uint64_u *)local_90 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v14 > 0);
        v12 = v15 > 0;
    }
    v26 = (struct s_145191270_39 *)a1->f0x38_64;
    v27 = (struct s_145191270_40 *)a1->f0x8_64;
    v28 = a1->f0x75_8;
    local_88 = (uint64_t)v26;
    v29 = v26->f0x208_32;
    v30 = (void *)v27->f0x38_64;
    v31 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v32 = v27->f0x30_32 - 1;
    v33 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
    v35 = (v34 >> 16) ^ v34;
    v36 = v35 >> 7;
    v37 = (uint8_t)v35 & 0x7f;
    v38 = v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v39 = v36;
    for (;;) {
        v40 = v39 & v32;
        v41 = ((char *)(v30)) + (uint64_t)v40 * 144;
        v42 = movemask8x16(v_eq8x16(v38, *(uint128_u *)v41));
        if (v42 == 0) goto continue_1451915bf;
        v43 = (uint16_t)v42;
        do {
            if (*(uint32_u *)(((char *)(v41)) + ((uint64_t)ctz32(v43) << 3) + 16) != v31) goto continue_1451915b8;
            v44 = sub_145192440(v29, v28);
            v45 = v36;
            for (;;) {
                v46 = v45 & v32;
                v47 = ((char *)(v30)) + (uint64_t)v46 * 144;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v38));
                if (v49 != 0) {
                    v50 = (uint16_t)v49;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v51 << 3) + 16) == v31) {
                            v52 = v51 | (v46 << 4);
                            goto break_b32;
                        }
                        v53 = (v50 - 1) & v50;
                        v50 = v53;
                    } while (v50 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0), 1)) {
                    v52 = 0xffffffff;
                    break;
                }
                v45 = v46 + 1;
            }
        break_b32:
            v54 = (void *)v27->f0x28_64;
            v55 = *(float_u *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)(((char *)(v30)) + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) << 3)) + 100);
            v56 = v36;
            for (;;) {
                v57 = v56 & v32;
                v58 = ((char *)(v30)) + (uint64_t)v57 * 144;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v38));
                if (__builtin_expect(!!(v60 != 0), 0)) {
                    v61 = (uint16_t)v60;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 3) + 16) == v31) {
                            v63 = v62 | (v57 << 4);
                            goto break_b40;
                        }
                        v64 = (v61 - 1) & v61;
                        v61 = v64;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                    v63 = 0xffffffff;
                    break;
                }
                v56 = v57 + 1;
            }
        break_b40:
            v65 = *(float_u *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)(((char *)(v30)) + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20) << 3)) + 104);
            for (;;) {
                v66 = v36 & v32;
                v67 = ((char *)(v30)) + (uint64_t)v66 * 144;
                v68 = movemask8x16(v_eq8x16(v38, *(uint128_u *)v67));
                if (v68 == 0) goto continue_1451916f4;
                v69 = (uint16_t)v68;
                do {
                    if (*(uint32_u *)(((char *)(v67)) + ((uint64_t)ctz32(v69) << 3) + 16) != v31) goto continue_1451916ed;
                    v70 = *(uint8_t *)local_90;
                    v71 = v12 & 1;
                    v72 = !(v65 > 0.0f);
                    v73 = v72 ? 0 : v70;
                    v74 = v72 ? 0 : (v71 != 0 ? v70 : 0);
                    if (__builtin_expect(!!(v65 > 0.0f), 0)) {
                        v75 = v55 / (v65 + v55);
                    } else {
                        v75 = 0.5f;
                    }
                    v76 = v55 > 0.0f;
                    if (!v76) {
                        v75 = 0.5f;
                    }
                    v77 = (void *)local_88;
                    v78 = v76 & (uint8_t)v44;
                    a2->f0x10a2_8 = v71 & v78;
                    v79 = *(uint8_t *)(((char *)(v77)) + 128);
                    a2->f0x1078_32 = 0x3f000000;
                    a2->f0x10a0_8 = a2->f0x10a0_8 | v79;
                    v80 = (uint8_t)v44 == 0 ? 0 : v73;
                    a2->f0x10d6_8 = v80;
                    v81 = *(uint8_t *)(((char *)(v77)) + 152);
                    a2->f0x10ac_32 = 0x3f000000;
                    a2->f0x10d4_8 = a2->f0x10d4_8 | v81;
                    a2->f0x110a_8 = v78 == 0 ? 0 : v74;
                    a2->f0x1108_8 = a2->f0x1108_8 | *(uint8_t *)(((char *)(v77)) + 176);
                    a2->f0x10e0_f32 = v75;
                    ((void (*)(FD_ANYARGS))sub_145191a10)(a1, a2, v80, __noarg);
                    v82 = (struct s_145191270_44 *)a1->f0x30_64;
                    if (v82->f0x156_8 != 1) {
                        v83 = 0;
                    } else if ((uint8_t)sub_1450f6af0(*(uint32_u *)(v82->f0x20_64 + 752)) != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 368))) & 7) != 0) {
                            v83 = 0;
                        } else {
                            v83 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        }
                    } else {
                        v83 = 0;
                    }
                    v84 = a2->f0x6c4_32;
                    if (v84 != 0) {
                        v85 = (uint64_t)v84 * 112;
                        v86 = ((char *)((void *)a2)) + 1840;
                        v87 = 0;
                        do {
                            v88 = ((char *)(v86)) + v87;
                            *(uint128_t *)(((char *)(v88)) - 16) = *(uint128_t *)v88;
                            *(uint128_t *)v88 = v83;
                            v87 = v87 + 112;
                        } while (v85 != v87);
                        v82 = (struct s_145191270_44 *)a1->f0x30_64;
                    }
                    sub_1402c5300(&local_80, v82);
                    v89 = local_80;
                    if (__builtin_expect(!!((uint8_t)sub_140039400(v89) != 0), 0)) {
                        v90 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v89 << 4));
                        v91 = *(uint128_t *)(((char *)(v90)) + 128);
                        v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v93 = *(uint128_t *)(((char *)(v90)) + 80);
                        v94 = *(uint128_t *)(((char *)(v90)) + 96);
                        v95 = *(uint128_t *)(((char *)(v90)) + 112);
                        v96 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91);
                    } else {
                        v93 = 0x3f800000;
                        v94 = 0x3f80000000000000;
                        v95 = u128(0x3f800000, 0x0);
                        v96 = 0;
                    }
                    *(uint128_t *)(((char *)((void *)a2)) + 720) = v93;
                    *(uint128_t *)(((char *)((void *)a2)) + 736) = v94;
                    *(uint128_t *)(((char *)((void *)a2)) + 752) = v95;
                    *(uint128_t *)(((char *)((void *)a2)) + 768) = v96;
                    if ((int32_t)a1->f0x64_32 >= 1) {
                        v97 = 0;
                        do {
                            sub_145136850(a1, a2, v97);
                            v98 = v97 + 1;
                            v97 = v98;
                        } while ((int32_t)v97 < (int32_t)a1->f0x64_32);
                    }
                    if (!(*(float_u *)(a1->f0x10_64 + 272) >= 0.0f)) {
                        a2->f0x330_8 = 0;
                        *(v256_u *)(((char *)((void *)a2)) + 784) = v256(0, 0, 0, 0);
                    }
                    return;
                continue_1451916ed:
                    v99 = (v69 - 1) & v69;
                    v69 = v99;
                } while (v69 != 0);
            continue_1451916f4:
                v36 = v66 + 1;
            }
        continue_1451915b8:
            v100 = (v43 - 1) & v43;
            v43 = v100;
        } while (v43 != 0);
    continue_1451915bf:
        v39 = v40 + 1;
    }
}

void sub_1451919d0(void *a1)
{
    *(uint128_t *)(((char *)(a1)) + 80) = 0;
    return;
}

void sub_1451919e0(struct s_1451919e0_0 *a1, float a2)
{
    a1->f0xd8_32 = as_u32(a2);
    return;
}

void sub_1451919f0(struct s_1451919f0_0 *a1, float a2)
{
    a1->f0x90_32 = as_u32(a2);
    return;
}

void sub_145191a00(void *a1)
{
    *(uint128_t *)(((char *)(a1)) + 112) = 0;
    return;
}

void sub_145191a10(struct s_145191a10_0 *a1, struct s_145191a10_1 *a2)
{
    uint64_t r12;
    struct s_145191a10_33 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20, v23, v30, v34, v42, v66, v91;
    void *v4, *v13, *v25, *v32, *v35, *v36, *v43, *v45, *v46, *v48, *v51, *v55, *v57, *v58, *v77, *v79,
        *v80, *v81, *v94, *v102;
    uint128_t v10, v14, v97, v98, v99, v100, v101, v107;
    uint8_t v19, v21, v24, v70, v71, v104;
    uint64_t v22, v39, v44, v50, v56, v62, v63, v74, v75, v76, v78, v85, v87, v106, v108, v109;
    v256_t v26, v27, v28, v52, v53, v54;
    int32_t v29, v40, v47, v60, v72, v90, v92, v105;
    int64_t v31, v33, v37, v49, v59, v82;
    struct s_145191a10_37 *v38;
    int8_t v41;
    float v61, v68, v73, v83, v84, v88, v89, v96, v103;
    struct s_145191a10_38 *v64;
    struct s_145191a10_39 *v65;
    struct s_145191a10_41 *v67;
    struct s_145191a10_42 *v69;
    struct s_145191a10_44 *v86;
    struct s_145191a10_47 *v93, *v95;
    uint8_t local_128[152];

    v1 = (struct s_145191a10_33 *)a1->f0x8_64;
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x38_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = v2 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v4)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_145191ad8;
                    if (__builtin_expect(!!((v17 | (v12 << 4)) != -1), 0)) {
                        v18 = (uint32_t)sub_14519e820(v2, v4, v5);
                        v19 = *(uint8_t *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) + 40);
                        v3 = (r12 & 0xffffffffffffff00) | (v19 & 1);
                        goto L_b10;
                    }
                    v3 = 0;
                    goto L_b10;
                continue_145191ad8:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v3 = 0;
    }
L_b10:
    v21 = a1->f0x75_8;
    v22 = a1->f0x38_64 + 520;
    if (!((uint8_t)sub_145192440(*(uint32_u *)v22, v21) == 0)) {
        a2->f0x109c_32 = 0xffffffff;
        a2->f0x10d0_32 = 0xffffffff;
        a2->f0x1104_32 = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            a2->f0x10d7_8 = 1;
        }
        v24 = a2->f0x10d6_8;
        if (__builtin_expect(!!(a2->f0x10a2_8 == 1), 0)) {
            if (__builtin_expect(!!((v24 & 1) != 0 && a2->f0x110a_8 == 1 && a2->f0x10a0_8 == 1 && a2->f0x10d4_8 == 1 && a2->f0x1108_8 == 1), 0)) {
                a2->f0x1104_32 = 0;
                a2->f0x10d0_32 = 0;
                *(uint32_u *)&local_128[60] = 1;
                a2->f0x109c_32 = 0;
                v23 = 1;
                goto L_b16;
            }
            if (a2->f0x10a0_8 != 1) {
                v23 = 0;
            } else {
                a2->f0x109c_32 = 0;
                v23 = 1;
            }
        } else {
            v23 = 0;
        }
        if ((v24 & 1) == 0) {
            *(uint32_u *)&local_128[60] = 0;
        } else if (a2->f0x10d4_8 == 1) {
            a2->f0x10d0_32 = v23;
            v23 = v23 + 1;
            *(uint32_u *)&local_128[60] = 0;
        } else {
            *(uint32_u *)&local_128[60] = 0;
        }
    } else {
        v23 = 0;
        *(uint32_u *)&local_128[60] = 0;
    }
L_b16:
    v25 = ((char *)((void *)a2)) + 4896;
    v26 = *(v256_u *)v25;
    v27 = *(v256_u *)(((char *)((void *)a2)) + 4928);
    v28 = *(v256_u *)(((char *)((void *)a2)) + 4952);
    *(ptr_u *)&local_128[48] = a2;
    *(ptr_u *)&local_128[40] = v25;
    *(v256_u *)&local_128[120] = v28;
    *(v256_u *)&local_128[96] = v27;
    *(v256_u *)&local_128[64] = v26;
    v29 = a1->f0x64_32;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (v29 < 1) {
            v30 = 2;
            v31 = (uint32_t)v29;
        } else {
            v32 = *(ptr_u *)(a1->f0x10_64 + 152);
            v33 = 0;
            do {
                *(uint32_u *)(*(uint64_u *)&local_128[40] + (v33 << 2)) = (*(uint8_t *)(*(uint64_u *)(((char *)(v32)) + (v33 << 3)) + 4504) & 2) == 0;
                v33 = v33 + 1;
                v31 = (int32_t)a1->f0x64_32;
            } while (v33 < v31);
            a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
            v30 = 2;
            v25 = *(ptr_u *)&local_128[40];
        }
    } else {
        *(uint32_u *)&local_128[36] = v3;
        v34 = v23;
        if (v29 < 1) {
            v31 = (uint32_t)v29;
        } else {
            v35 = ((char *)((void *)a2)) + 4208;
            v36 = *(ptr_u *)(a1->f0x10_64 + 152);
            v37 = 0;
            do {
                v38 = ((struct s_140ed2b00_35 *)(*(ptr_u *)(((char *)(v36)) + (v37 << 3))));
                if ((uint8_t)sub_145192440(*(uint32_u *)v22, v21) != 0) {
                    v39 = v37 << 2;
                    v40 = *(uint32_u *)(((char *)(v35)) + (int64_t)*(int32_u *)(((char *)((void *)a1)) + v39 + 1008) * 52 + 44);
                    if (v40 > -1) {
                        v25 = *(ptr_u *)&local_128[40];
                        a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
                        *(uint32_u *)(((char *)(v25)) + v39) = v40;
                        goto continue_b24;
                    }
                }
                v41 = v38->f0x11b3_8;
                v25 = *(ptr_u *)&local_128[40];
                if (v41 != -1) {
                    a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
                    if (v37 >= v41) goto continue_b24;
                    *(uint32_u *)(((char *)(v25)) + (v37 << 2)) = v34;
                    *(uint32_u *)(((char *)(v25)) + ((int64_t)v41 << 2)) = v34;
                } else {
                    a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
                    *(uint32_u *)(((char *)(v25)) + (v37 << 2)) = v34;
                }
                v34 = v34 + 1;
            continue_b24:
                v31 = (int32_t)a1->f0x64_32;
                v37 = v37 + 1;
            } while (v37 < v31);
        }
        v30 = v34;
        v3 = *(uint32_u *)&local_128[36];
    }
    v42 = a2->f0x6c4_32;
    *(uint32_u *)&local_128[36] = v30;
    if (v42 != v30) {
        if (__builtin_expect(!!(v42 != 0), 0)) {
            if (v42 < v30) {
                v43 = *(ptr_u *)&local_128[48];
                v44 = (uint64_t)v43 + (uint64_t)*(uint32_u *)&local_128[36] * 112 + 1744;
                v45 = ((char *)(v43)) + (uint64_t)v42 * 112 + 1744;
                do {
                    v46 = ((char *)(v45)) + 112;
                    *(uint8_t *)v45 = 0;
                    *(v256_u *)(((char *)(v45)) + 4) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v45)) + 36) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v45)) + 80) = v256(0, 0, 0, 0);
                    v45 = v46;
                } while ((uint64_t)v45 != v44);
                v31 = a1->f0x64_32;
            }
            v47 = *(uint32_u *)&local_128[36];
            *(uint32_u *)(*(uint64_u *)&local_128[48] + 1732) = v47;
            if (v47 <= (int32_t)v42) {
                a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
                v30 = *(uint32_u *)&local_128[36];
                v25 = *(ptr_u *)&local_128[40];
            } else {
                a2 = ((struct s_14026f7a0_33 *)(*(ptr_u *)&local_128[48]));
                v30 = *(uint32_u *)&local_128[36];
                v25 = *(ptr_u *)&local_128[40];
                if ((int32_t)v31 >= 1) {
                    v48 = ((char *)((void *)a2)) + 1744;
                    v49 = 0;
                    do {
                        v50 = v49 << 2;
                        v49 = v49 + 1;
                        v51 = ((char *)(v48)) + (uint64_t)*(uint32_u *)(local_128 + v50 + 64) * 112;
                        v52 = *(v256_u *)v51;
                        v53 = *(v256_u *)(((char *)(v51)) + 32);
                        v54 = *(v256_u *)(((char *)(v51)) + 64);
                        v55 = ((char *)(v48)) + (uint64_t)*(uint32_u *)(((char *)(v25)) + v50) * 112;
                        *(v256_u *)(((char *)(v55)) + 80) = *(v256_u *)(((char *)(v51)) + 80);
                        *(v256_u *)(((char *)(v55)) + 64) = v54;
                        *(v256_u *)(((char *)(v55)) + 32) = v53;
                        *(v256_u *)v55 = v52;
                        v31 = (int32_t)a1->f0x64_32;
                    } while (v49 < v31);
                }
            }
        } else {
            if (__builtin_expect(!!(v30 != 0), 0)) {
                v56 = (uint64_t)a2 + (uint64_t)v30 * 112 + 1744;
                v57 = ((char *)((void *)a2)) + 1744;
                do {
                    v58 = ((char *)(v57)) + 112;
                    *(uint8_t *)v57 = 0;
                    *(v256_u *)(((char *)(v57)) + 4) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v57)) + 36) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v57)) + 80) = v256(0, 0, 0, 0);
                    v57 = v58;
                } while ((uint64_t)v57 != v56);
                v31 = a1->f0x64_32;
            }
            a2->f0x6c4_32 = v30;
        }
    }
    if ((int32_t)v31 >= 1) {
        v59 = 0;
        v60 = *(uint32_u *)&g_14a01fe48;
        v61 = 0.0f;
        do {
            v62 = *(uint64_t __seg_gs *)0x58;
            v63 = v59 << 3;
            v64 = ((struct s_145191a10_38 *)(*(ptr_u *)(((char *)((void *)a1)) + v63 + 744)));
            v65 = ((struct s_1400044d0_16 *)(*(ptr_u *)(((char *)((void *)a2)) + v63 + 4720)));
            if (v60 > *(int32_u *)(*(uint64_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v66 = *(uint32_u *)&g_14a01fe48;
                if (v66 != -1) {
                    v62 = __clobbered_rdx;
                    v60 = v66;
                    v25 = *(ptr_u *)&local_128[40];
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v62 = __clobbered_rdx;
                    v60 = *(uint32_u *)&g_14a01fe48;
                    v25 = *(ptr_u *)&local_128[40];
                }
            }
            v67 = (struct s_145191a10_41 *)v64->f0x1188_64;
            if (v67 == NULL) {
                v67 = ((struct s_140025f40_2 *)(*(ptr_u *)&g_14a01fe40));
            }
            v68 = v67->f0x4_f32;
            v69 = (struct s_145191a10_42 *)v64->f0x1170_64;
            if ((int8_t)v69->f0x20a_8 < 0) {
                v70 = 0;
            } else {
                v70 = a2->f0x1ac_f32 > 0.0f;
            }
            if (__builtin_expect(!!(v70 != 0), 0)) {
                v71 = v64->f0x1198_64;
                if (__builtin_expect(!!((v71 & 0x10) == 0), 0)) {
                    v68 = 0.0f;
                } else if ((v71 & 4) == 0) {
                    if (!(0.1f > v69->f0x68_f32)) {
                        v68 = 0.0f;
                    }
                }
            }
            if ((v64->f0x1190_8 & 8) != 0) {
                v68 = 0.0f;
            }
            v65->f0x8_f32 = v68;
            v61 = v68 + v61;
            v59 = v59 + 1;
            v72 = a1->f0x64_32;
        } while (v59 < v72);
        if (!(v61 > 0.0f)) {
            v30 = *(uint32_u *)&local_128[36];
            v31 = v72;
        } else {
            v30 = *(uint32_u *)&local_128[36];
            if (v72 < 1) {
                v31 = v72;
            } else {
                v73 = 1.0f / v61;
                v74 = 0;
                do {
                    v75 = v74 + 1;
                    v76 = *(uint64_u *)(((char *)((void *)a2)) + (v74 << 3) + 4720) + 8;
                    *(float_u *)v76 = v73 * *(float_u *)v76;
                    v74 = v75;
                } while ((uint64_t)v72 != v74);
                v31 = v72;
            }
        }
    }
    if (__builtin_expect(!!((int32_t)v30 < 1), 0)) {
        return;
    }
    v77 = ((char *)((void *)a2)) + 1744;
    *(uint64_u *)&local_128[48] = v30;
    v78 = 0;
    do {
        v79 = ((char *)(v77)) + v78 * 112;
        *(uint8_t *)v79 = 0;
        v80 = ((char *)(v79)) + 4;
        *(uint64_u *)v80 = 0;
        v81 = ((char *)(v79)) + 20;
        *(uint32_u *)v81 = 0;
        if ((int32_t)v31 < 1) goto continue_b68;
        v82 = 0;
        v83 = 0.0f;
        v84 = 0.0f;
        do {
            v85 = v82 << 2;
            if (v78 != *(uint32_u *)(((char *)(v25)) + v85)) goto continue_b52;
            v86 = ((struct s_145191a10_44 *)(*(ptr_u *)(((char *)((void *)a1)) + (v82 << 3) + 744)));
            v87 = sub_145192460(v86->f0x11a8_16);
            *(uint8_t *)v79 = *(uint8_t *)v79 | (uint8_t)v87;
            if ((int8_t)v86->f0x1193_8 < 0) {
                v88 = 0.1f;
            } else {
                v88 = 1.0f;
            }
            v89 = v86->f0x1290_f32;
            v25 = *(ptr_u *)&local_128[40];
            *(float_u *)v80 = f32_fma(v88, v89 * v89 * (0.5f * *(float_u *)(v86->f0x1170_64 + 392)), *(float_u *)v80);
            v90 = *(uint32_u *)&g_14a01fe48;
            if (v90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v91 = *(uint32_u *)&g_14a01fe48;
                if (v91 != -1) {
                    v92 = v91;
                    v25 = *(ptr_u *)&local_128[40];
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v92 = *(uint32_u *)&g_14a01fe48;
                    v25 = *(ptr_u *)&local_128[40];
                }
            } else {
                v92 = v90;
            }
            v93 = (struct s_145191a10_47 *)v86->f0x1188_64;
            if (v93 == NULL) {
                v93 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v94 = ((char *)(v79)) + 8;
            *(float_u *)v94 = *(float_u *)v94 + v93->f0x8_f32;
            if (v92 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 != -1) {
                    v25 = *(ptr_u *)&local_128[40];
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v25 = *(ptr_u *)&local_128[40];
                }
            }
            v95 = (struct s_145191a10_47 *)v86->f0x1188_64;
            if (v95 == NULL) {
                v95 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v96 = *(float_u *)v81 + v95->f0x14_f32;
            *(float_u *)v81 = v96;
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                *(uint32_u *)(((char *)(v79)) + 36) = 1;
                *(uint32_u *)(((char *)(v79)) + 40) = (v86->f0x1198_8 & 2) == 0;
                v97 = *(uint128_t *)(((char *)((void *)v86)) + 4608);
                v98 = v_fmul32x4(v97, v97);
                v99 = (uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                v101 = rsqrtps(v100);
                v102 = ((char *)(v79)) + 28;
                *(uint64_u *)v102 = v_fadd32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100), (uint128_t)v86->f0x1290_32, 0, 4, 2, 3), (uint128_t)*(uint64_u *)v102);
            } else {
                v103 = *(float_u *)v94;
                if (*(uint8_t *)&local_128[60] != 0) {
                    v104 = v103 > 0.0f;
                } else {
                    v104 = 0;
                }
                if (__builtin_expect(!!(v104 != 0), 1)) {
                    *(uint64_u *)(((char *)(v79)) + 36) = 2;
                } else if (!(v103 > 0.0f)) {
                    *(uint64_u *)(((char *)(v79)) + 36) = 0xffffffffffffffff;
                } else {
                    *(uint32_u *)(((char *)(v79)) + 36) = *(uint32_u *)(((char *)((void *)a1)) + v85 + 1008);
                    *(uint32_u *)(((char *)(v79)) + 40) = (v86->f0x1198_8 & 2) == 0;
                }
            }
            v31 = a1->f0x64_32;
            v83 = v83 + 1.0f;
            v84 = v96;
        continue_b52:
            v82 = v82 + 1;
        } while (v82 < (int32_t)v31);
        if (v83 > 0.0f) {
            *(float_u *)v81 = v84 / v83;
        }
    continue_b68:
        v78 = v78 + 1;
    } while (v78 != *(uint64_u *)&local_128[48]);
    v105 = *(uint32_u *)&local_128[36];
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v106 = *(uint64_u *)&local_128[48] * 112;
        v107 = (uint128_t)as_u32((float)v105 / (float)(int32_t)v31);
        v108 = 0;
        do {
            v109 = (uint64_t)a2 + v108 + 1772;
            *(uint64_u *)v109 = v_fmul32x4((uint128_t)*(uint64_u *)v109, v_shuffle32x4(v107, v107, 0, 0, 0, 0));
            v108 = v108 + 112;
        } while (v106 != v108);
    }
    return;
}

uint64_t sub_145192440(uint32_t a1, uint8_t a2)
{
    return sub_145192450(a1, a2 & 1);
}

uint64_t sub_145192450(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 26) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | a2);
}

int8_t sub_145192460(uint16_t a1)
{
    return a1 == 0xffff;
}

void sub_145192470(struct s_145192470_0 *a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint32_t a12)
{
    struct s_145192470_33 *v1, *v23;
    int32_t v2, v29, v63, v64;
    struct s_145192470_34 *v3, *v22, *v34;
    float v4, v5, v12, v13, v14, v15, v16, v17, v19, v20, v35, v38, v42, v44, v46, v51, v52, v54, v55,
        v56, v57, v59, v60, v61, v62, v67, v69, v70, v71, v76, v78, v79, v81, v82, v83, v84;
    struct s_145192470_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v18, v33, v36, v37, v47, v48, v49, v50, v53, v68, v74, v75, v77, v80,
        v86;
    uint64_t v21, v24, v32, v65, v66, v73;
    void *v25;
    struct s_145192470_36 *v26;
    struct s_145192470_37 *v27;
    struct s_145192470_38 *v28;
    uint8_t v30, v39, v40;
    uint32_t v31, v58;
    bool v41, v43, v45;
    struct s_145192470_42 *v72;
    struct s_145192470_43 *v85;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[8];

    v1 = (struct s_145192470_33 *)a1->f0x8_64;
    local_15c = as_u32(a2);
    v2 = v1->f0x64_32;
    local_140 = v2;
    if (v2 < 1) {
        return;
    }
    v3 = (struct s_145192470_34 *)a1->f0x10_64;
    v4 = as_f32(a8);
    v5 = as_f32(a9);
    v6 = (struct s_145192470_35 *)v1->f0x38_64;
    local_164 = a4;
    v7 = v_fmul32x4(*(uint128_t *)(((char *)((void *)v3)) + 512), *(uint128_u *)(((char *)((void *)v3)) + 560));
    local_154 = as_u32(v5 + v5);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_138 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v1->f0x94_f32 * v1->f0x78_f32;
    local_118 = insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < as_f32((uint32_t)v11)), 0, 32);
    local_128 = (uint128_t)as_u32(v12);
    local_14c = as_u32(v12 * v4);
    local_158 = as_u32(v12 * (v4 + v4));
    v13 = f32_fma(as_f32((uint32_t)a3), 1.25f, -0.25f);
    v14 = f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))));
    v15 = v14 * 7.0f;
    v16 = 1.0f - v14;
    v17 = (as_f32((uint32_t)v11) + -5.0f) / v15;
    v18 = ~insert128(v11, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
    *(uint128_t *)local_108 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)!(1e-6f <= v15), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 + 5.0f <= as_f32((uint32_t)v11)), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(v16), 0, 32)), insert128(v18, as_u32(f32_fma(v14, as_f32((uint32_t)v18), v16)), 0, 32));
    v19 = 4.0f - v14;
    v20 = 1.0f / v19;
    local_150 = as_u32(2.0f - v14);
    local_160 = as_u32(v14 * -0.5f);
    v21 = 0;
    do {
        v22 = (struct s_145192470_34 *)a1->f0x10_64;
        v23 = (struct s_145192470_33 *)a1->f0x8_64;
        v24 = v21 << 3;
        v25 = ((char *)((void *)v22)) + v24;
        v26 = ((struct s_1404edde0_33 *)(*(ptr_u *)(((char *)((void *)v23)) + v24 + 744)));
        v27 = ((struct s_1402c57a0_0 *)(*(ptr_u *)(((char *)(v25)) + 4720)));
        local_148 = *(uint64_u *)(((char *)(v25)) + 4368);
        v28 = (struct s_145192470_38 *)sub_144ebd120(v22, (uint32_t)v21);
        if ((int8_t)v26->f0x1193_8 < 0) goto continue_b38;
        v29 = v23->f0x64_32;
        if (v29 < 1) {
            v30 = 0;
        } else {
            v31 = *(uint32_u *)(((char *)((void *)v22)) + (v21 << 2) + 4896);
            v32 = 0;
            v30 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v22)) + (v32 << 2) + 4896) == v31), 0)) {
                    v30 = v30 | (*(float_u *)(*(uint64_u *)(((char *)((void *)v22)) + (v32 << 3) + 4368) + 220) > 0.0f);
                }
                v32 = v32 + 1;
            } while ((uint64_t)v29 != v32);
        }
        v33 = sub_145192da0(v26, a3, a4, v10);
        v34 = (struct s_145192470_34 *)a1->f0x10_64;
        v35 = f32_max_x86(as_f32((uint32_t)v33) * as_f32(local_14c), 0.0f);
        v36 = insert128(v33, as_u32(v35), 0, 32);
        v37 = *(uint128_t *)(((char *)((void *)v34)) + 512);
        if (__builtin_expect(!!(a11 != 0), 1)) {
            v38 = as_f32(local_15c);
            v39 = v34->f0x143e_8;
            v40 = v39;
            v41 = f32_unordered(v38, 0.0f);
            if (!f32_lessgreater(v38, 0.0f) && !v41) {
                a4 = local_164;
                if (v39 == 0) goto L_b12;
                goto L_b24;
            }
            a4 = local_164;
        } else {
            v42 = as_f32(local_15c);
            v43 = f32_unordered(v42, 0.0f);
            if (!f32_lessgreater(v42, 0.0f) && !v43) goto L_b12;
            v40 = 0;
        }
        v44 = as_f32(a7);
        v45 = f32_unordered(v44, 1.0f);
        if (!f32_lessgreater(v44, 1.0f) && !v45) {
            if (((!(v28->f0x54_f32 > 0.0f) | v40) & 1) != 0) goto L_b24;
        L_b12:
            if (*(uint8_t *)(a1->f0x8_64 + 108) == 0) {
                if ((v30 & 1) == 0) {
                    v46 = v6->f0xf8_f32;
                } else {
                    v47 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v48 = v6->f0xec_64;
                    v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v50 = v_fmul32x4(v48, v48);
                    v51 = as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                    v52 = v51 - as_f32((uint32_t)v50);
                    v53 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(v52 >= 1e-6f)), 1)) {
                        v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 <= as_f32((uint32_t)v53)) & 0x3f800000);
                    } else {
                        v55 = (as_f32((uint32_t)v53) - as_f32((uint32_t)v50)) / v52;
                        v54 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v55), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v55), 0, 32)));
                    }
                    v56 = v6->f0xf4_f32;
                    if (1.0f > v56) {
                        v57 = as_f32((uint32_t)((uint128_t)a5 & local_138));
                        if (__builtin_expect(!!(!(v56 >= 1e-6f)), 0)) {
                            v58 = -(int32_t)(v56 <= v57);
                            v59 = 1.0f;
                        } else {
                            v60 = v57 / v56;
                            v58 = -(int32_t)(1.0f < v60);
                            v59 = 1.0f - v60;
                        }
                        v61 = as_f32(~v58 & as_u32(v59));
                    } else {
                        v61 = 1.0f;
                    }
                    v62 = v6->f0xe8_f32;
                    v63 = *(uint32_u *)&g_14a01fe48;
                    v64 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
                    if (!(v62 * v62 > as_f32((uint32_t)v53))) {
                        if (v63 <= v64) {
                            v65 = 32;
                            goto L_b19;
                        }
                        sub_1455db8cc(&g_14a01fe48);
                        v65 = 32;
                    } else {
                        if (v63 <= v64) {
                            v65 = 28;
                            goto L_b19;
                        }
                        sub_1455db8cc(&g_14a01fe48);
                        v65 = 28;
                    }
                    if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 == -1), 1)) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                L_b19:
                    v66 = v26->f0x1188_64;
                    if (v66 == 0) {
                        v66 = *(uint64_u *)&g_14a01fe40;
                    }
                    v46 = v61 * f32_max_x86(0.01f, v54) * *(float_u *)(v66 + v65);
                    a4 = local_164;
                }
                v67 = v46 * as_f32(local_158);
                v68 = sub_145193170(((struct s_1400f3720_47 *)(v26->f0x1168_64)), v26->f0x11b4_32, v11);
                v69 = v28->f0x38_f32;
                v70 = v67 * as_f32((uint32_t)v68);
                if (v69 > 0.0f) {
                    v71 = v69 / v26->f0x1290_f32 + v70;
                    v36 = insert128(v33, as_u32(f32_max_x86(v35, v71)), 0, 32);
                } else {
                    v36 = insert128(v33, as_u32(f32_max_x86(v35, v70)), 0, 32);
                }
            }
        }
    L_b24:
        if (((a10 == 0) & (*(uint8_t *)(*(uint64_u *)a1->f0x8_64 + 250) == 1)) != 0) {
            v36 = insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), 0.1f)), 0, 32);
        }
        v72 = (struct s_145192470_42 *)v26->f0x1170_64;
        v73 = v26->f0x1198_64;
        v74 = sub_145192cf0(((struct s_145192cf0_0 *)(v72)), v73, a6, v11);
        v75 = powf(v27->f0x6c_32, local_150);
        v76 = (as_f32((uint32_t)v36) + as_f32((uint32_t)v74)) * v26->f0x1290_f32;
        v77 = insert128(v36, as_u32(v76), 0, 32);
        v78 = v72->f0xd8_f32;
        v79 = v72->f0xdc_f32;
        v80 = (uint32_t)-(int32_t)(0.0f < v26->f0x11b4_f32);
        if (__builtin_expect(!!(!(v19 >= 1e-6f)), 0)) {
            v81 = as_f32((uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v19 <= as_f32((uint32_t)v75)), 0, 32), (uint128_t)as_u32(as_f32(local_160) + 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v82 = v20 * as_f32((uint32_t)v75);
            if (v82 > 1.0f) {
                v83 = 1.0f;
            } else {
                v83 = v82;
            }
            if (0.0f > v82) {
                v83 = 0.0f;
            }
            v81 = f32_fma(v83, as_f32(local_160), 1.0f);
        }
        if (__builtin_expect(!!(v76 != 0.0f), 0)) {
            v84 = as_f32((uint32_t)v_select32x4(v80, (uint128_t)as_u32(v79), insert128(0x3f800000, as_u32(1.0f - v79), 0, 32))) * as_f32(local_154) * as_f32(as_u32(v81 * *(float_u *)local_108 * v78) & (uint32_t)local_118);
            if (0.0f >= v84) {
                sub_145192ca0(v27);
            } else if (((uint32_t)v73 & 0x100000) != 0) {
                if ((v26->f0x1193_8 & 0x20) != 0) {
                    sub_145192ca0(v27);
                } else {
                    v85 = (struct s_145192470_43 *)local_148;
                    sub_144ea9e30(*(uint32_u *)(v85->f0x8_64 + 4), v85->f0xd0_32, local_f8);
                    sub_1402c57a0(v27, v84, v85->f0x84_32, (uint128_t)*(uint32_u *)&local_f8[4] ^ u128(0x8000000080000000, 0x8000000080000000), f32_max_x86(as_f32(as_u32(v76) ^ 0x80000000), v76), a12);
                }
            } else {
                sub_145192ca0(v27);
            }
        } else {
            sub_145192ca0(v27);
        }
        v86 = sub_145192cc0(v27->f0x60_32, v27->f0x68_32, v77);
        v28->f0x38_f32 = f32_min_x86(as_f32((uint32_t)(v86 ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f) + v28->f0x38_f32;
        if (__builtin_expect(!!((v26->f0x1193_8 & 4) != 0), 1)) {
            v28->f0x3c_f32 = f32_min_x86(as_f32((uint32_t)(local_128 ^ u128(0x8000000080000000, 0x8000000080000000))) * as_f32(a7) * v26->f0x1290_f32, 0.0f) + v28->f0x3c_f32;
        }
    continue_b38:
        v21 = v21 + 1;
    } while (v21 != local_140);
    return;
}

void sub_145192ca0(struct s_145192ca0_0 *a1)
{
    a1->f0x60_32 = 0;
    a1->f0x64_64 = 0x7f7fffff00000000;
    a1->f0x6c_32 = 0;
    return;
}

uint128_t sub_145192cc0(uint64_t a1, float a2, uint128_t a3)
{
    if (__builtin_expect(!!((uint32_t)(a1 - 1) < 3), 1)) {
        return insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), a2)), 0, 32);
    }
    if ((uint32_t)a1 == 4) {
        a3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), f32_min_x86(as_f32((uint32_t)a3) * 10.0f, a2))), 0, 32);
    }
    return a3;
}

float sub_145192cf0(struct s_145192cf0_0 *a1, uint32_t a2, float a3, float a4)
{
    float v1, v3, v5;
    uint8_t v2;
    uint32_t v4;

    if ((a2 & 0x20000000) != 0) {
        return 0.0f;
    }
    if (__builtin_expect(!!((a1->f0x20a_8 & 4) == 0), 1)) {
        return 0.0f;
    }
    v1 = a1->f0xb4_f32;
    if (__builtin_expect(!!(1.0f > a4), 0)) {
        v2 = (a2 & 2) >> 1;
        v3 = 0.0f;
    } else {
        if (__builtin_expect(!!(3.0f > a4), 0)) {
            v3 = f32_fma(a4, 0.5f, -0.5f) * a3;
        } else {
            v3 = a3;
        }
        v4 = a2 & 2;
        v2 = v4 >> 1;
        if (v4 != 0 && 0.0f > v3) {
            v5 = as_f32(as_u32(v3) & 0x7fffffff);
            return f32_min_x86(1.0f, v5) * v1;
        }
    }
    if (v2 != 0) {
        v5 = 0.0f;
    } else {
        v5 = as_f32(~(int32_t)-(int32_t)!(0.0f < v3) & (as_u32(v3) & 0x7fffffff));
    }
    return f32_min_x86(1.0f, v5) * v1;
}

float sub_145192da0(struct s_145192da0_0 *a1, float a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v2, v8, v12, v14, v24, v27, v28, v29, v30, v31, v34, v35, v37, v38, v39, v43;
    float v3, v4, v9, v13, v16, v19, v20, v21, v22, v40, v42;
    struct s_145192da0_33 *v5, *v23;
    uint128_t v6, v15, v17, v18, v25, v33;
    uint16_t v7;
    struct s_145192da0_38 *v10;
    void *v11, *v32, *v36;
    struct s_145192da0_34 *v26;
    struct s_145192da0_36 *v41;

    v1 = a1->f0x1190_64;
    if (__builtin_expect(!!((v1 & 0x20000000) != 0), 1)) {
        v2 = a1->f0x130c_32;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = *(float_u *)(a1->f0x1170_64 + 180);
        v4 = v3 + v3;
        if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
            v5 = (struct s_145192da0_33 *)a1->f0x1160_64;
            v6 = sub_145193170(((struct s_1400f3720_47 *)(a1->f0x1168_64)), a1->f0x11b4_32, a4);
            v7 = a1->f0x1198_64;
            if (((uint8_t)v7 & 1) != 0) {
                v8 = v5->f0x9c_32;
                v9 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
                v10 = (struct s_145192da0_38 *)sub_144fe37f0(v8);
                v11 = (void *)v10->f0x38_64;
                v12 = (uint32_t)sub_14519e820(v10->f0x30_32, v11, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
                v13 = *(float_u *)(*(uint64_u *)(v10->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20) << 3)) + 108);
                if (!(v13 > 0.0f)) {
                    v2 = as_u32(v4 * (v9 * as_f32((uint32_t)sub_145193170(((struct s_1400f3720_47 *)(a1->f0x1168_64)), a1->f0x11b4_32, a4))));
                    return as_f32(v2);
                }
                v14 = a1->f0x12bc_32;
                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v8, v5->f0xfa_8,   &v15);
                v16 = f32_fma(as_f32(as_u32(as_f32(v14 & 0x7fffffff) / as_f32((uint32_t)v15)) & 0x7fffffff), 1.6666667f, -0.16666667f);
                v17 = insert128(0x3fd55556, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v18 = v_select32x4(insert128(0x3fd55556, (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v17)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v16), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v17));
                v19 = f32_fma(as_f32((uint32_t)v18), v13, 1.0f);
                v20 = as_f32((uint32_t)v18) + 1.0f;
                v21 = f32_min_x86(1.0f, v20);
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < v21), insert128(0x3f800000, as_u32(v21), 0, 32), insert128(v18, as_u32(f32_min_x86(f32_max_x86(v20, 1.0f), v19)), 0, 32)));
            } else {
                if ((v7 >> 12) & 1) {
                    v9 = as_f32((uint32_t)v6) * 5.0f;
                } else {
                    v9 = as_f32((uint32_t)v6);
                }
                if ((*(uint8_t *)(((char *)(sub_1454cb650(a1))) + 116) & 1) != 0) {
                    v2 = as_u32(v4 * (v9 * as_f32((uint32_t)sub_145193170(((struct s_1400f3720_47 *)(a1->f0x1168_64)), a1->f0x11b4_32, a4))));
                    return as_f32(v2);
                }
                v23 = (struct s_145192da0_33 *)a1->f0x1160_64;
                v24 = a1->f0x12bc_32;
                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v23->f0x9c_32, v23->f0xfa_8,   &v25);
                v22 = as_f32(v24 & 0x7fffffff) / (as_f32((uint32_t)v25) * -0.6f) + 1.0f;
            }
            v9 = v22 * v9;
            v2 = as_u32(v4 * (v9 * as_f32((uint32_t)sub_145193170(((struct s_1400f3720_47 *)(a1->f0x1168_64)), a1->f0x11b4_32, a4))));
            return as_f32(v2);
        }
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x1160_64 + 250) == 8), 1)) {
            v26 = (struct s_145192da0_34 *)a1->f0x1168_64;
            v27 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v28 = v26->f0x20_32 - 1;
            v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v32 = (void *)v26->f0x28_64;
            v31 = (v30 >> 16) ^ v30;
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v31 >> 7;
            for (;;) {
                v35 = v34 & v28;
                v36 = ((char *)(v32)) + (uint64_t)v35 * 144;
                v37 = movemask8x16(v_eq8x16(v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v36));
                if (v37 == 0) goto continue_145192efc;
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v39 << 3) + 16) != v27) goto continue_145192ef5;
                    v40 = a1->f0x11b4_f32;
                    v41 = ((struct s_1400f3720_60 *)(*(ptr_u *)(v26->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v32)) + (uint64_t)(((v35 << 4) | v39) >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3))));
                    if (v41->f0xfc_8 == 1) {
                        v42 = as_f32((uint32_t)sub_145193170(v26, v40, a4));
                        if (!(0.0f > v40)) {
                            return v4 * a2 * v42;
                        }
                        return f32_min_x86(v4 * f32_fma(v42, a2, as_f32((uint32_t)a3)), v4);
                    }
                    if (!(0.0f > v40)) {
                        return v4 * a2;
                    }
                    return f32_min_x86(as_f32((uint32_t)a3) * v4, v4);
                continue_145192ef5:
                    v43 = (v38 - 1) & v38;
                    v38 = v43;
                } while (v38 != 0);
            continue_145192efc:
                v34 = v35 + 1;
            }
        } else {
            v42 = as_f32((uint32_t)sub_145193170(((struct s_1400f3720_47 *)(a1->f0x1168_64)), a1->f0x11b4_32, a4));
        }
        v2 = as_u32(v4 * a2 * v42);
    }
    return as_f32(v2);
}

uint128_t sub_145193170(struct s_145193170_0 *a1, float a2, float a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17;
    void *v3, *v12;
    uint128_t v9, v13, v21;
    struct s_145193170_33 *v18;
    float v19, v20, v22, v23, v24, v25, v26, v27;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = v1 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v3 = (void *)a1->f0x28_64;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v3)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v5) {
                        v2 = v16 | (v11 << 4);
                        goto break_b9;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v18 = ((struct s_145193170_33 *)(*(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) + 20) << 3))));
    v19 = v18->f0xc8_f32;
    v20 = v18->f0xb8_f32;
    if (!(v19 > 0.0f)) {
        v21 = (uint128_t)as_u32(v20);
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v21, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v21)), 0, 32));
    }
    v22 = v18->f0xc0_f32;
    v23 = f32_min_x86(a3 / v19, 1.0f);
    if (__builtin_expect(!!(!(v23 > v22)), 0)) {
        v21 = (uint128_t)as_u32(v20);
    } else {
        v24 = v18->f0xc4_f32;
        v25 = v18->f0xbc_f32;
        v26 = v24 - v22;
        if (!(v26 >= 1e-6f)) {
            v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= v23), (uint128_t)as_u32(v25), (uint128_t)as_u32(v20));
        } else {
            v27 = (v23 - v22) / v26;
            v21 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v25 - v20, v20));
        }
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v21, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v21)), 0, 32));
}

void sub_145193320(struct s_145193320_0 *a1, uint128_t a2)
{
    struct s_145193320_33 *v1, *v82;
    int64_t v2, v10, v54, v72;
    void *v3, *v13, *v19, *v36, *v51, *v52, *v56, *v57, *v58, *v75, *v78;
    uint64_t v4, v14, v45, v48, v50, v60, v64, v73, v74;
    int32_t v5, v12, v44, v46, v53, v55;
    struct s_145193320_35 *v6;
    float v7, v11, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v35, v61, v62, v63, v65,
        v66, v67, v68, v69, v70, v71, v76, v77, v84, v85, v86;
    int32_t v8, v20, v37, v38, v39, v40, v47, v81;
    uint8_t v9, v17;
    struct s_145193320_36 *v15;
    struct s_145193320_37 *v16;
    struct s_145193320_39 *v18;
    struct s_145193320_46 *v31;
    uint128_t v34, v41, v42, v43, v80, v83, v87, v88, v89;
    int8_t v49;
    struct s_145193320_43 *v59;
    struct s_145193320_44 *v79;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145193320_33 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0x10_64 + 17) & 0x20) != 0) {
        return;
    }
    if ((int32_t)v1->f0x60_32 < 1) {
        return;
    }
    local_14c = a2;
    local_158 = (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x10_64;
        v4 = v2 * 5;
        v5 = v1->f0x64_32;
        v6 = ((struct s_140105560_48 *)(*(ptr_u *)(((char *)(v3)) + v2 * 40 + 856)));
        local_140 = v6->f0x8_64;
        if (v5 < 1) {
            v7 = 0.0f;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = 0;
            v8 = 0;
            v11 = 0.0f;
            v12 = 0;
            v9 = 0;
            do {
                if ((uint64_t)v2 != *(uint32_u *)(((char *)((void *)v1)) + (v10 << 2) + 920)) goto continue_b6;
                v13 = (void *)a1->f0x10_64;
                v14 = v10 << 3;
                v15 = ((struct s_145193320_36 *)(*(ptr_u *)(((char *)((void *)v1)) + v14 + 744)));
                v16 = ((struct s_145193320_37 *)(*(ptr_u *)(((char *)(v13)) + v14 + 4544)));
                v17 = *(uint8_t *)(((char *)(v13)) + v10 + 5160);
                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    *(uint32_u *)local_148 = v8;
                    local_130 = (uint64_t)v3;
                    local_138 = v4;
                    sub_1455db8cc(&g_14a01fe48);
                    if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 != -1), 1)) {
                        v8 = *(uint32_u *)local_148;
                        a1 = (struct s_145193320_0 *)local_158;
                        v3 = (void *)local_130;
                        v4 = local_138;
                    } else {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        v8 = *(uint32_u *)local_148;
                        a1 = (struct s_145193320_0 *)local_158;
                        v3 = (void *)local_130;
                        v4 = local_138;
                    }
                }
                v18 = (struct s_145193320_39 *)v15->f0x1188_64;
                if (v18 == NULL) {
                    v18 = ((struct s_140253370_40 *)(*(ptr_u *)&g_14a01fe40));
                }
                v8 = v8 + v17;
                v1 = (struct s_145193320_33 *)a1->f0x8_64;
                v11 = v11 + v18->f0x70_f32;
                v12 = v12 + 1;
                v9 = v9 | (v16->f0x8d0_f32 >= 0.7f);
            continue_b6:
                v10 = v10 + 1;
            } while (v10 < (int32_t)v1->f0x64_32);
            if (v12 < 1) {
                v7 = v11;
            } else {
                v7 = v11 / (float)v12;
            }
        }
        v19 = ((char *)(v3)) + (v4 << 3);
        if (!(v7 > 1.0f)) {
            if (__builtin_expect(!!(!(0.0f > v7)), 0)) {
                v6->f0x74_f32 = v7;
                sub_145193c30(v6, a2);
                a1 = (struct s_145193320_0 *)local_158;
                v20 = v8;
                if ((v9 & 1) == 0) goto L_b16;
                v21 = v6->f0x30_f32;
                if (!(*(float_u *)(((char *)(v19)) + 864) >= v21 * 0.4f)) goto L_b16;
                v22 = v21 * 18.0f;
                v23 = v6->f0x70_f32;
                if (__builtin_expect(!!(!(v22 >= 1e-6f)), 0)) {
                    if (!(v23 >= v21 * 30.0f)) goto L_b16;
                    v24 = 1.0f;
                    v25 = 0.0f;
                    goto L_b69;
                }
                v26 = f32_fma(v21, -12.0f, v23) / v22;
                if (0.0f > v26) goto L_b16;
                v24 = f32_min_x86(1.0f, v26);
                v25 = 0.0f;
                goto L_b69;
            }
        }
        v6->f0x74_32 = (uint32_t)-(int32_t)!(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7));
        sub_145193c30(v6, a2);
        a1 = (struct s_145193320_0 *)local_158;
        v20 = v8;
        if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
            v27 = v6->f0x30_f32;
            if (!(*(float_u *)(((char *)(v19)) + 864) >= v27 * 0.4f)) goto L_b16;
            v28 = v27 * 18.0f;
            v29 = v6->f0x70_f32;
            if (__builtin_expect(!!(!(v28 >= 1e-6f)), 1)) {
                a2 = local_14c;
                a1 = (struct s_145193320_0 *)local_158;
                if (!(v29 >= v27 * 30.0f)) goto L_b16;
                v24 = 1.0f;
                v25 = 0.0f;
            } else {
                a2 = local_14c;
                a1 = (struct s_145193320_0 *)local_158;
                v30 = f32_fma(v27, -12.0f, v29) / v28;
                if (0.0f > v30) goto L_b16;
                v24 = f32_min_x86(1.0f, v30);
                v25 = 0.0f;
            }
        L_b69:
            if (__builtin_expect(!!(v24 > v25), 0)) {
                v31 = (struct s_145193320_46 *)local_140;
                v32 = f32_max_x86(0.0f, v31->f0xd0_f32) * f32_fma(v24, 2.5f, 0.5f);
                v33 = f32_max_x86(0.0f, v31->f0xcc_f32);
                if (!(v6->f0x78_f32 > 0.0f) || v32 > v6->f0x7c_f32) {
                    sub_145eb3fe0(v6, v32, v33 * f32_fma(v24, -0.39999998f, -0.5f), v33 * f32_fma(v24, 1.4f, 1.1f));
                    v20 = v8;
                    a1 = (struct s_145193320_0 *)local_158;
                }
            }
        }
    L_b16:
        if (v20 == 0) {
            v34 = *(uint32_u *)(((char *)(v19)) + 876);
            v35 = *(float_u *)(((char *)(v19)) + 872);
            v1 = (struct s_145193320_33 *)a1->f0x8_64;
        } else {
            v36 = (void *)a1->f0x10_64;
            v1 = (struct s_145193320_33 *)a1->f0x8_64;
            v37 = v6->f0x70_32;
            v38 = *(uint32_u *)(((char *)(v19)) + 864);
            v39 = v1->f0x78_32;
            v40 = v1->f0x94_32;
            v41 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v36)) + 528), *(uint128_u *)(((char *)(v36)) + 560)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = sub_145193d10(v6, v38, v37, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v39, v40);
            *(uint32_u *)(((char *)(v19)) + 872) = v43;
            ((void (*)(FD_ANYARGS))sub_145193dd0)(v6, v38, v37, v43, v39, v40,   &v34);
            a1 = (struct s_145193320_0 *)local_158;
            *(uint32_u *)(((char *)(v19)) + 876) = v34;
            v35 = as_f32((uint32_t)v43);
        }
        v2 = v2 + 1;
        *(float_u *)(((char *)(v19)) + 880) = as_f32((uint32_t)v34) + v35;
        v44 = v1->f0x60_32;
    } while (v2 < v44);
    if (__builtin_expect(!!(v44 < 1), 0)) {
        return;
    }
    v45 = 0;
    do {
        v46 = v1->f0x64_32;
        if (v46 < 1) {
            v47 = 0xffffffff;
        } else {
            v48 = 0;
            for (;;) {
                if (v45 != *(uint32_u *)(((char *)((void *)v1)) + (v48 << 2) + 920)) goto continue_145193630;
                v49 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + (v48 << 3) + 744) + 4530);
                if (v49 != -1) {
                    v47 = *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v49 << 2) + 920);
                    break;
                }
            continue_145193630:
                v48 = v48 + 1;
                if ((uint64_t)v46 == v48) {
                    v47 = 0xffffffff;
                    break;
                }
            }
        }
        v50 = v47;
        if (v45 > v50) {
            v51 = (void *)a1->f0x10_64;
            v52 = ((char *)(v51)) + v45 * 40;
            sub_145193f70(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v52)) + 856) + 8) + 172), ((char *)(v52)) + 880, ((char *)(v51)) + 848 + v50 * 40 + 32);
            a1 = (struct s_145193320_0 *)local_158;
            v1 = (struct s_145193320_33 *)a1->f0x8_64;
        }
        v53 = v1->f0x60_32;
        v45 = v45 + 1;
    } while ((int64_t)v45 < v53);
    if (v53 < 1) {
        return;
    }
    v54 = 0;
    do {
        v55 = v1->f0x64_32;
        if (v55 < 1) goto continue_b55;
        v56 = (void *)a1->f0x10_64;
        v57 = ((char *)(v56)) + v54 * 40;
        v58 = ((char *)(v57)) + 848;
        v59 = ((struct s_1424eadf0_40 *)(*(ptr_u *)(((char *)(v57)) + 856)));
        v60 = 0;
        v61 = 0.0f;
        v62 = 0.0f;
        v63 = 0.0f;
        do {
            v64 = v60 << 2;
            if ((uint64_t)v54 != *(uint32_u *)(((char *)((void *)v1)) + v64 + 920)) goto continue_b40;
            if (*(uint8_t *)(((char *)(v56)) + v60 + 5160) == 1) {
                v61 = v61 + *(float_u *)(((char *)(v56)) + v64 + 5072);
                v62 = v62 + 1.0f;
            }
            v63 = v63 + 1.0f;
        continue_b40:
            v60 = v60 + 1;
        } while ((uint32_t)v55 != v60);
        v65 = v59->f0x44_f32;
        v66 = 1.0f / v61;
        v67 = *(float_u *)(((char *)(v57)) + 880);
        local_158 = (uint64_t)v58;
        *(ptr_u *)local_148 = v59;
        v68 = v65 + v59->f0x40_f32;
        local_140 = v54 << 5;
        v69 = v68 * v1->f0x94_f32 * v1->f0x78_f32 / v63;
        v70 = as_f32((uint32_t)-(int32_t)(0.0f < v61) & 0x3f800000) + v62;
        v71 = 1.0f / v70;
        v72 = 0;
        v73 = 8240;
        do {
            v74 = v72 << 2;
            if ((uint64_t)v54 != *(uint32_u *)(((char *)((void *)v1)) + v74 + 920)) goto continue_b46;
            v75 = (void *)a1->f0x10_64;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v75)) + v72 + 5160) != 1), 0)) {
                v76 = 0.0f;
            } else {
                if (!(v61 > 0.0f)) {
                    v77 = 0.0f;
                } else {
                    v77 = v66 * *(float_u *)(((char *)(v75)) + v74 + 5072);
                }
                v76 = v77 + 1.0f;
            }
            v78 = ((char *)((void *)v1)) + v73;
            v79 = ((struct s_145193320_44 *)(*(ptr_u *)(((char *)(v75)) + (v72 << 3) + 4368)));
            v80 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v78, *(uint128_u *)(((char *)((void *)v1)) + local_140 + 0x29e0)), 0, 0, 1, 2, 7);
            v81 = local_14c;
            v82 = (struct s_145193320_33 *)a1->f0x8_64;
            v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v84 = v67 * f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))));
            v85 = as_f32((uint32_t)-(int32_t)(0.0f < v70) & as_u32(v71 * v76));
            v86 = as_f32((uint32_t)sub_145194250(v82, v75, *(uint32_u *)(*(uint64_u *)v58 + 20), (uint32_t)v72, v69, v84, v85, v81));
            v79->f0xdc_f32 = v86;
            v79->f0xe8_f32 = f32_max_x86(v79->f0xe8_f32, v86);
            sub_145193c80(&local_f8, v82, (uint32_t)v72, (uint32_t)v54, v84 * v85);
            if (__builtin_expect(!!(v1->f0x6f_8 == 0), 1)) {
                v87 = local_f8;
                v88 = v1->f0x48_32;
                v89 = v_fsub32x4(*(uint128_t *)(((char *)(v78)) + 2112), *(uint128_u *)(((char *)(v75)) + 592));
                local_108 = v87;
                local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_shuffle32x4(v87, v87, 2, 0, 5, 7)));
                sub_145193bd0(a1, &local_108, &local_118, v88);
                local_128 = v87;
                sub_145193c10(((struct s_1401bc110_34 *)(*(uint64_u *)local_148)), &local_128, v81);
                v1 = (struct s_145193320_33 *)a1->f0x8_64;
            }
            v58 = (void *)local_158;
        continue_b46:
            v72 = v72 + 1;
            v73 = v73 + 16;
        } while (v72 < (int32_t)v1->f0x64_32);
    continue_b55:
        v54 = v54 + 1;
    } while (v54 < (int32_t)v1->f0x60_32);
    return;
}

void *sub_145193bd0(struct s_145194b30_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_18 = v_fmul32x4(v2, *(uint128_u *)a2);
    local_28 = v_fmul32x4(v2, *(uint128_u *)a3);
    return (void *)sub_145194b30(a1, &local_18, &local_28);
}

void sub_145193c10(struct s_145193c10_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    void *v2;

    v1 = (uint128_t)as_u32(a3 / a1->f0x90_f32);
    v2 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v2 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}

void sub_145193c30(struct s_145193c30_0 *a1, float a2)
{
    float v1, v3;
    bool v2;

    if (!(a1->f0x60_f32 > 0.0f) && (int32_t)a1->f0x8c_32 > 2) {
        return;
    }
    v1 = a1->f0x7c_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = f32_max_x86(a1->f0x78_f32 - a2 / v1, 0.0f);
    } else {
        v3 = 0.0f;
    }
    a1->f0x78_f32 = v3;
    return;
}

void sub_145193c80(void *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    struct s_145193c80_32 *v3;

    v1 = a3;
    v2 = a5;
    v3 = ((struct s_145193c80_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3) + 744)));
    v4 = *(uint128_t *)(((char *)(a2)) + (v1 << 4) + 8240);
    *(uint128_t *)a1 = v_fmul32x4(v4, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3->f0x1180_64 + 8) + 152) == 1 && v3->f0xa70_32 >= 0x10000), 0)) {
        *(uint128_t *)a1 = 0;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a2)) + ((uint64_t)a4 << 5) + 0x29e0)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
        *(uint128_t *)a1 = 0;
    }
    return;
}

float sub_145193d10(struct s_145193d10_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v7, v8, v9, v10;
    uint128_t v3, v4, v6;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = sub_145193fe0(a1, a2, a3, a4);
    v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v5 = a1->f0x3c_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = a1->f0x44_f32 + a1->f0x40_f32;
    if (!(v7 > 0.1f)) {
        v9 = 0.0f;
    } else {
        v9 = v8 / (v5 * v7);
    }
    v10 = as_f32((uint32_t)v3) * as_f32((uint32_t)a2) * v9;
    return v1 * v2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a2)), insert128(v3, as_u32(f32_max_x86(v10, v8)), 0, 32), insert128(v3, as_u32(v10), 0, 32)));
}

void sub_145193dd0(struct s_145193dd0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v6, v7, v8;
    struct s_145193dd0_32 *v3;
    uint128_t v4, v5;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = (struct s_145193dd0_32 *)a1->f0x8_64;
    v4 = sub_145193ef0(((struct s_145193ef0_0 *)(a1)), v1, v2);
    v5 = sub_1451943d0(a1, a2, a3);
    if (as_f32((uint32_t)a3) > 0.0f) {
        v6 = v3->f0x10_f32;
        if (!(v6 >= 0.0f)) {
            v7 = as_f32((uint32_t)a3);
        } else {
            v7 = f32_min_x86(as_f32((uint32_t)a3), v6 * a1->f0x30_f32);
        }
    } else {
        v8 = v3->f0x14_f32;
        if (v8 >= 0.0f) {
            v7 = f32_max_x86(as_f32((uint32_t)a3), as_f32(as_u32(v8) ^ 0x80000000) * a1->f0x30_f32);
        } else {
            v7 = as_f32((uint32_t)a3);
        }
    }
    return;
}

uint128_t sub_145193ef0(struct s_145193ef0_0 *a1, float a2, float a3)
{
    float v1, v2, v3;
    int32_t v4;
    uint128_t v5;

    v1 = (a1->f0x44_f32 + a1->f0x40_f32) * a2;
    v2 = f32_sqrt(v1 * v1 * a3 / a1->f0x3c_f32);
    v3 = (v2 + v2) / (a3 * a2);
    v4 = as_u32(v3) & 0x7fffffff;
    if (__builtin_expect(!!(v3 > 10.0f || 0.0f > v3 || v4 > 2139095039), 0)) {
        if (v4 > 2139095039) {
            return 0x3f800000;
        }
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v3)), 0, 32);
    } else {
        v5 = (uint128_t)as_u32(v3);
    }
    return v5;
}

void sub_145193f70(float a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5;

    if (__builtin_expect(!!(a1 > 0.0f), 0)) {
        v1 = *(float_u *)a2;
        v2 = *(float_u *)a3;
        if (v1 > 0.0f || v2 > 0.0f) {
            v3 = f32_min_x86(v1, v2);
            v4 = (v1 - v2) * a1;
            v5 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v5)), v5, (uint128_t)as_u32(f32_min_x86(v3, v4))));
            *(float_u *)a2 = f32_max_x86(0.0f, v6 + v1);
            *(float_u *)a3 = f32_max_x86(0.0f, *(float_u *)a3 - v6);
        }
    }
    return;
}

float sub_145193fe0(struct s_145193fe0_0 *a1, float a2, float a3, float a4)
{
    struct s_145193fe0_32 *v1;
    uint32_t v2, v14;
    float v3, v4, v5, v6, v7, v8, v12, v13;
    uint128_t v9, v10, v11;
    int32_t v15;

    v1 = (struct s_145193fe0_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1->f0xbc_f32;
        v4 = v1->f0x4_f32 + -1.0f;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v5 = v1->f0xc0_f32;
            v6 = a1->f0x30_f32;
            v7 = v5 + a2;
            if (v7 >= v6 && (a2 >= v6 || a3 > 0.0f * v6)) {
                v4 = (v7 - v6) * (v3 + -1.0f) / v5 + v4;
            }
        } else {
            v6 = a1->f0x30_f32;
        }
        v8 = a1->f0x3c_f32;
        v9 = (uint128_t)as_u32(f32_max_x86(0.0f, (a2 - v8) * v4 / (v6 - v8) + 1.0f));
    } else {
        v10 = sub_145194190(v1->f0x90_32, v1->f0x9c_32, a1->f0x48_32);
        ((void (*)(FD_ANYARGS))sub_1451941d0)(a1,   &v11);
        ((__regs_t (*)(FD_ANYARGS))sub_1451947d0)(v2, v1->f0x20_64, 1.0f, v1->f0x28_8, a2, a1->f0x3c_32, (uint32_t)v11, (uint32_t)v10,   &v9);
    }
    if (f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4) > 4.0f) {
        v12 = 0.05f;
    } else {
        v12 = 1.0f;
    }
    v13 = as_f32((uint32_t)v9) * v12;
    v14 = as_u32(v13);
    v15 = as_u32(v13) & 0x7fffffff;
    if (0.0f > v13) {
        v14 = 0;
    }
    if (v15 > 2139095039) {
        v14 = 0x3f800000;
    }
    return as_f32(v14);
}

float sub_145194190(uint128_t a1, float a2, uint128_t a3)
{
    float v1, v2, v3;
    uint32_t v4;

    v1 = as_f32((uint32_t)a3) + a2;
    v2 = as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (__builtin_expect(!!(v2 > v1), 0)) {
        v2 = v1;
    }
    v3 = v2 + as_f32((uint32_t)a1);
    if (__builtin_expect(!!(!(-0.001f > v3)), 1)) {
        v4 = 0xba83126f;
    } else {
        v4 = as_u32(v3);
    }
    return as_f32(v4);
}

void sub_1451941d0(struct s_1451941d0_0 *a1)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = sub_145194230(a1);
    v2 = *(float_u *)(a1->f0x8_64 + 140);
    v3 = v2 + a1->f0x38_f32;
    v4 = as_f32(as_u32(v2) ^ 0x80000000);
    if (as_f32((uint32_t)v1) > v4) {
        v4 = as_f32((uint32_t)v1);
    }
    return;
}

float sub_145194230(struct s_145194230_0 *a1)
{
    return a1->f0x48_f32 + *(float_u *)(a1->f0x8_64 + 156) + a1->f0x4c_f32;
}

float sub_145194250(void *a1, void *a2, float a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v9, v10, v11, v14, v15, v16, v18, v19;
    uint64_t v5;
    void *v6;
    struct s_145194250_33 *v7;
    struct s_145194250_34 *v8;
    uint128_t v12, v17, v20;
    struct s_145194250_35 *v13;

    v1 = as_f32(a8);
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = as_f32(a7);
    if (v4 == 0.0f) {
        return as_f32((uint32_t)0);
    }
    v5 = (int64_t)a4 << 3;
    v6 = ((char *)(a2)) + v5;
    v7 = ((struct s_145194250_33 *)(*(ptr_u *)(((char *)(a1)) + v5 + 744)));
    v8 = (struct s_145194250_34 *)v7->f0x1170_64;
    v9 = f32_max_x86(v4 * v3 * as_f32((uint32_t)-(int32_t)(0.0f < v4) & 0x3f800000) * v8->f0x104_f32, f32_fma(v4, v2, *(float_u *)(*(uint64_u *)(((char *)(v6)) + 4544) + 2552)));
    v10 = v8->f0x100_f32;
    if (v10 != 0.5f) {
        v11 = f32_fma(v10, 2.0f, -1.0f) * v7->f0x11b4_f32;
        v12 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32))), v9, v9));
    } else {
        v12 = (uint128_t)as_u32(v9);
    }
    if (!(v4 > 0.0f)) {
        return as_f32((uint32_t)v12);
    }
    v13 = ((struct s_145194250_35 *)(*(ptr_u *)(((char *)(v6)) + 4368)));
    v14 = *(float_u *)(v13->f0x0_64 + 128);
    if (!(v14 > 0.0f)) {
        return as_f32((uint32_t)v12);
    }
    v15 = v13->f0xdc_f32;
    v16 = (as_f32((uint32_t)v12) - v15) / a3;
    v17 = (uint128_t)(uint32_t)-(int32_t)(0.0f < a3) & insert128(v12, as_u32(v16), 0, 32);
    v18 = as_f32((uint32_t)v17) * v1 / f32_max_x86(v14, v1);
    if (__builtin_expect(!!(a3 > 0.0f), 0)) {
        v19 = as_f32(as_u32(v16) & 0x7fffffff);
    } else {
        v19 = 0.0f;
    }
    v20 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)insert128(v20, as_u32(f32_max_x86(f32_fma(f32_min_x86(as_f32(as_u32(v18) & 0x7fffffff), v19), as_f32((uint32_t)v20) * a3, v15), 0.0f)), 0, 32));
}

float sub_1451943d0(struct s_1451943d0_0 *a1, float a2, uint128_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    int32_t v17;
    uint32_t v18;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + 52) != 0 || *(uint32_u *)(((char *)(v1)) + 76) != 0), 0)) {
        v2 = as_f32((uint32_t)a3) > 0.0f ? (uint64_t)v1 + 48 : (uint64_t)v1 + 72;
        v3 = *(uint8_t *)(!(as_f32((uint32_t)a3) > 0.0f) ? (uint64_t)v1 + 88 : (uint64_t)v1 + 64);
        v4 = sub_145194190(*(uint32_u *)(((char *)(v1)) + 144), *(uint32_u *)(((char *)(v1)) + 156), a1->f0x48_32);
        ((void (*)(FD_ANYARGS))sub_1451941d0)(a1,   &v5);
        ((__regs_t (*)(FD_ANYARGS))sub_1451947d0)(*(uint32_u *)(v2 + 4), *(uint64_u *)(v2 + 8), -1.0f, v3, a2, a1->f0x3c_32, (uint32_t)v5, (uint32_t)v4,   &v6);
        v7 = 0.0f;
        v8 = as_f32((uint32_t)v6);
    } else {
        v8 = *(float_u *)(((char *)(v1)) + ((uint64_t)(0.0f > as_f32((uint32_t)a3)) << 2) + 8);
        if ((uint8_t)sub_145194600(a1, a3, &local_6c, &local_70, ((uint64_t)(&local_74)), ((uint64_t)(&local_78))) != 0) {
            v9 = as_f32(local_6c);
            if (v9 != 0.0f) {
                v10 = as_f32(local_70);
                if (v10 != 0.0f) {
                    if (a2 >= v9) {
                        v7 = as_f32(local_74);
                    } else if (!(v10 > a2)) {
                        v7 = 0.0f;
                    } else {
                        v7 = as_f32(local_78);
                    }
                } else {
                    v7 = 0.0f;
                }
            } else {
                v7 = 0.0f;
            }
        } else {
            v7 = 0.0f;
        }
    }
    v11 = *(float_u *)(((char *)(v1)) + 100);
    if (__builtin_expect(!!(!(v11 > 0.0f) || !(as_f32((uint32_t)a3) > v11)), 1)) {
        v12 = *(float_u *)(((char *)(v1)) + 104);
        v13 = as_f32(as_u32(v12) ^ 0x80000000);
        if (!(v12 > v13) || !(v13 > as_f32((uint32_t)a3))) {
            v14 = 0.0f;
        } else {
            v14 = *(float_u *)(((char *)(v1)) + 96);
        }
    } else {
        v14 = *(float_u *)(((char *)(v1)) + 92);
    }
    v15 = f32_fma(v7 + v14, v8, v8);
    v16 = f32_fma(v15, a1->f0x74_f32 - 1.0f, 1.0f) * v15;
    v17 = as_u32(v16) & 0x7fffffff;
    if (0.0f > v16) {
        v18 = 0;
    } else {
        v18 = as_u32(v16);
    }
    if (v17 > 2139095039) {
        v18 = 0x3f800000;
    }
    return as_f32(v18);
}

int8_t sub_145194600(struct s_145194600_0 *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_145194600_32 *v3;
    uint32_t v4;
    uint8_t v5;
    float v6, v7, v9, v10, v12, v14, v15, v16;
    bool v8;
    uint128_t v11, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_145194600_32 *)a1->f0x8_64;
    v4 = v3->f0x6c_32;
    v5 = (a2 > 0.0f) & (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)v4, 0) & (uint32_t)v_fcmp_une32x4((uint128_t)v3->f0x70_32, 0));
    if (__builtin_expect(!!(v5 == 1), 0)) {
        *(uint32_u *)a4 = v3->f0x70_32;
        *(uint32_u *)a3 = v4;
        *(uint32_u *)v1 = v3->f0x7c_32;
        *(uint32_u *)v2 = v3->f0x80_32;
    }
    if (0.0f > a2) {
        v6 = v3->f0x74_f32;
        if (v6 != 0.0f) {
            v7 = v3->f0x78_f32;
            v8 = f32_unordered(v7, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 0)) {
                *(uint32_u *)a4 = v3->f0x78_32;
                *(float_u *)a3 = v6;
                *(uint32_u *)v1 = v3->f0x84_32;
                *(uint32_u *)v2 = v3->f0x88_32;
                goto L_1451946dd;
            }
        }
    }
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
L_1451946dd:
    v9 = *(float_u *)a3;
    if (__builtin_expect(!!(!(v9 >= 0.0f)), 0)) {
        v10 = as_f32((uint32_t)sub_145194190(v3->f0x90_32, v3->f0x9c_32, a1->f0x48_32) ^ 0x80000000);
    } else {
        ((void (*)(FD_ANYARGS))sub_1451941d0)(a1,   &v2,   &v11);
        v10 = as_f32((uint32_t)v11);
    }
    *(float_u *)a3 = v10 * v9;
    v12 = *(float_u *)a4;
    if (__builtin_expect(!!(v12 >= 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_1451941d0)(a1,   &v2,   &v13);
        v14 = as_f32((uint32_t)v13);
    } else {
        v14 = as_f32((uint32_t)sub_145194190(v3->f0x90_32, v3->f0x9c_32, a1->f0x48_32) ^ 0x80000000);
    }
    *(float_u *)a4 = v14 * v12;
    v15 = a1->f0x3c_f32 + *(float_u *)a3;
    *(uint32_u *)a3 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(a1->f0x30_f32, v15));
    v16 = a1->f0x3c_f32 + *(float_u *)a4;
    *(uint32_u *)a4 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0x30_f32, v16));
    return 1;
}

__regs_t sub_1451947d0(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t r10;
    uint64_t rax;
    float v1, v2, v3, v5, v10, v17, v19, v23, v25, v26, v27;
    bool v4, v13, v24;
    uint64_t v6;
    void *v7, *v8, *v12, *v15, *v21, *v22;
    uint128_t v9, v11, v16;
    uint8_t v14, v20;
    uint32_t v18;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = (v2 - v1) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)a7, (uint128_t)a8 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v4 = !(as_f32((uint32_t)a3) >= 0.0f);
    if (!v4 && v3 == 0.0f) {
        return __regs(  rax,   a3);
    }
    if (a1 == 0) {
        a3 = 0x3f800000;
        return __regs(  rax,   a3);
    }
    if (a1 == 1) {
        a3 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(((char *)(a2)) + 4)));
        return __regs(  rax,   a3);
    }
    v5 = *(float_u *)a2;
    if (v3 >= v5) {
        a3 = *(uint32_u *)(((char *)(a2)) + 4);
        return __regs(  rax,   a3);
    }
    v6 = a1 - 1;
    rax = v6 << 4;
    v7 = ((char *)(a2)) + rax;
    if (!(*(float_u *)v7 >= v3)) {
        if (v4) {
            rax = 0;
            v8 = ((char *)(a2)) + 16;
            v9 = (uint128_t)as_u32(v5);
            do {
                if (v6 == rax) {
                    a3 = 0x3f800000;
                    return __regs(  rax,   a3);
                }
                v10 = *(float_u *)v8;
                if (!(as_f32((uint32_t)v9) >= v3)) {
                    r10 = (r10 & 0xffffffffffffff00) | 1;
                } else {
                    r10 = (r10 & 0xffffffffffffff00) | (uint8_t)!(v3 >= v10);
                }
                if (((uint8_t)r10 | a4) == 1) goto continue_14519493f;
                rax = rax << 4;
                a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
                v11 = *(uint32_u *)(((char *)(v8)) + 4);
                goto L_b27;
            continue_14519493f:
                rax = rax + 1;
                v8 = ((char *)(v8)) + 16;
                v9 = (uint128_t)as_u32(v10);
            } while ((uint8_t)r10 != 0);
            rax = rax - 1;
            rax = rax << 4;
            a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
            return __regs(  rax,   a3);
        }
        if (!(v3 >= 0.0f)) {
            rax = 0;
            v12 = ((char *)(a2)) + 16;
            v9 = (uint128_t)as_u32(v5);
            do {
                if (__builtin_expect(!!(v6 == rax), 1)) {
                    a3 = 0x3f800000;
                    return __regs(  rax,   a3);
                }
                v10 = *(float_u *)v12;
                v13 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v9) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v10), 0)) & 1) != 0;
                if (v13) {
                    v9 = 0;
                }
                v14 = (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v3), v9) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v3));
                if (((v14 | a4) & 1) != 0) goto continue_1451948e0;
                if (!v13) {
                    rax = rax << 4;
                    a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
                }
                v11 = *(uint32_u *)(((char *)(v12)) + 4);
                goto L_b27;
            continue_1451948e0:
                rax = rax + 1;
                v12 = ((char *)(v12)) + 16;
                v9 = (uint128_t)as_u32(v10);
            } while ((v14 & 1) != 0);
            if (v13) {
                return __regs(  rax,   a3);
            }
            rax = rax - 1;
            rax = rax << 4;
            a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
            return __regs(  rax,   a3);
        }
        if (a4 != 0) {
            rax = 0xffffffffffffffff;
            v15 = ((char *)(a2)) + 16;
            v16 = (uint128_t)as_u32(v5);
            do {
                if (rax - v6 == -1) {
                    a3 = 0x3f800000;
                    return __regs(  rax,   a3);
                }
                v17 = *(float_u *)v15;
                v18 = (uint32_t)v_fcmp_olt32x4(0, v16) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v17), 0);
                if (((uint8_t)v18 & 1) != 0) {
                    v19 = 0.0f;
                } else {
                    v19 = v17;
                }
                if (!(as_f32((uint32_t)v16) >= v3)) {
                    v20 = 1;
                } else {
                    v20 = !(v3 >= v19);
                }
                rax = rax + 1;
                v15 = ((char *)(v15)) + 16;
                v16 = (uint128_t)as_u32(v17);
            } while (v20 != 0);
            rax = rax << 4;
            a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
            return __regs(  rax,   a3);
        }
        rax = 0xffffffffffffffff;
        v9 = (uint128_t)as_u32(v5);
        v21 = a2;
        for (;;) {
            if (rax - v6 == -1) {
                a3 = 0x3f800000;
                return __regs(  rax,   a3);
            }
            v22 = ((char *)(v21)) + 16;
            v23 = *(float_u *)v22;
            v24 = ((uint8_t)v_fcmp_olt32x4(0, v9) & (uint8_t)v_fcmp_ole32x4((uint128_t)as_u32(v23), 0) & 1) != 0;
            if (v24) {
                v10 = 0.0f;
            } else {
                v10 = v23;
            }
            rax = rax + 1;
            if (!(as_f32((uint32_t)v9) >= v3) || !(v3 >= v10)) {
                v9 = (uint128_t)as_u32(v23);
                v21 = v22;
            } else {
                break;
            }
        }
        rax = rax << 4;
        if (!v24) {
            a3 = *(uint32_u *)(((char *)(v21)) + 20);
        }
        v11 = a3;
        a3 = *(uint32_u *)(((char *)(a2)) + rax + 4);
    L_b27:
        v25 = as_f32((uint32_t)v9) - v10;
        v26 = (v3 - v10) / v25;
        if (v26 > 1.0f || 0.0f > v26) {
            if (v25 >= 1e-6f) {
                v27 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), as_f32((uint32_t)a3) - as_f32((uint32_t)v11), as_f32((uint32_t)v11));
                a3 = (uint128_t)as_u32(f32_max_x86(0.0f, v27));
                return __regs(  rax,   a3);
            }
        } else if (v25 >= 1e-6f) {
            v27 = f32_fma(v26, as_f32((uint32_t)a3) - as_f32((uint32_t)v11), as_f32((uint32_t)v11));
            a3 = (uint128_t)as_u32(f32_max_x86(0.0f, v27));
            return __regs(  rax,   a3);
        }
        v27 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= v3), 0, 32), a3, v11));
        a3 = (uint128_t)as_u32(f32_max_x86(0.0f, v27));
        return __regs(  rax,   a3);
    }
    a2 = v7;
    a3 = *(uint32_u *)(((char *)(a2)) + 4);
    return __regs(  rax,   a3);
}

void *sub_145194b30(struct s_145194b30_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v17, *v20, *v22, *v26, *v33, *v52, *v65, *v69, *v101, *v103, *v110, *v129, *v142,
        *v146, *v164, *v170, *v182, *v186, *v193, *v211, *v229, *v241, *v244, *v248, *v274, *v282, *v292,
        *v296, *v298, *v305, *v316, *v318, *v325, *v359, *v365, *v383, *v397, *v401, *v418, *v419, *v426,
        *v445, *v458, *v462, *v486, *v504, *v516, *v519, *v523, *v549, *v557, *v567, *v569, *v570, *v572,
        *v579, *v589, *v590, *v592, *v599, *v631, *v633, *v634;
    uint128_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v19, v24, v87, v88, v89, v90, v91,
        v93, v94, v96, v97, v98, v99, v100, v163, v291, v479, v568;
    struct s_145194b30_33 *v3, *v21;
    uint64_t v16, v18, v27, v29, v30, v32, v34, v36, v51, v53, v66, v68, v70, v72, v92, v104, v106, v107,
        v109, v111, v115, v128, v130, v143, v145, v147, v151, v165, v166, v168, v169, v183, v185, v189,
        v191, v192, v194, v198, v200, v202, v204, v207, v208, v210, v212, v216, v230, v245, v247, v249,
        v253, v269, v273, v277, v279, v280, v283, v287, v293, v294, v295, v297, v301, v303, v304, v306,
        v310, v312, v314, v317, v321, v323, v324, v326, v330, v332, v334, v335, v337, v346, v349, v352,
        v360, v361, v362, v364, v366, v370, v384, v389, v398, v400, v402, v406, v420, v422, v423, v425,
        v427, v431, v444, v446, v459, v461, v463, v467, v482, v483, v485, v487, v491, v505, v520, v522,
        v524, v528, v544, v548, v552, v554, v555, v558, v562, v564, v566, v571, v575, v577, v578, v580,
        v584, v586, v588, v591, v595, v597, v598, v600, v604, v606, v608, v609, v611, v620, v623, v626,
        v632;
    struct s_145194b30_34 *v23;
    struct s_145194b30_35 *v25;
    uint16_t v28, v59, v60, v62, v105, v136, v137, v139, v176, v178, v181, v187, v197, v206, v236, v238,
        v240, v275, v286, v299, v309, v319, v329, v391, v392, v394, v421, v452, v453, v455, v481, v511,
        v513, v515, v550, v561, v573, v583, v593, v603;
    struct s_145194b30_37 *v31, *v54, *v64, *v67, *v108, *v131, *v141, *v144, *v171, *v190, *v201, *v205,
        *v209, *v231, *v243, *v246, *v278, *v289, *v302, *v313, *v322, *v333, *v336, *v363, *v385, *v396,
        *v399, *v424, *v447, *v457, *v460, *v480, *v484, *v506, *v518, *v521, *v553, *v565, *v576, *v587,
        *v596, *v607, *v610;
    uint32_t v35, v37, v39, v42, v43, v71, v73, v75, v78, v79, v112, v113, v116, v119, v120, v148, v149,
        v152, v155, v156, v195, v199, v203, v213, v214, v217, v220, v221, v250, v251, v254, v257, v258,
        v284, v288, v307, v311, v327, v331, v338, v339, v340, v341, v343, v344, v350, v367, v368, v371,
        v374, v375, v403, v404, v407, v410, v411, v428, v429, v432, v435, v436, v464, v465, v468, v471,
        v472, v488, v489, v492, v495, v496, v525, v526, v529, v532, v533, v559, v563, v581, v585, v601,
        v605, v612, v613, v614, v615, v617, v618, v624;
    bool v38, v40, v45, v49, v74, v76, v81, v85, v114, v117, v122, v126, v150, v153, v158, v162, v215,
        v218, v223, v227, v252, v255, v260, v264, v342, v348, v351, v353, v356, v369, v372, v377, v381,
        v405, v408, v413, v417, v430, v433, v438, v442, v466, v469, v474, v478, v490, v493, v498, v502,
        v527, v530, v535, v539, v616, v622, v625, v627, v630;
    int64_t v41, v44, v46, v47, v48, v77, v80, v82, v83, v84, v118, v121, v123, v124, v125, v154, v157,
        v159, v160, v161, v219, v222, v224, v225, v226, v256, v259, v261, v262, v263, v345, v347, v354,
        v355, v373, v376, v378, v379, v380, v409, v412, v414, v415, v416, v434, v437, v439, v440, v441,
        v470, v473, v475, v476, v477, v494, v497, v499, v500, v501, v531, v534, v536, v537, v538, v619,
        v621, v628, v629;
    struct s_145194b30_42 *v50, *v127, *v167, *v184, *v228, *v265, *v268;
    struct s_145194b30_52 *v55;
    uint8_t v56, v58, v133, v135, v173, v196, v233, v271, v272, v285, v308, v328, v388, v390, v450, v451,
        v508, v546, v547, v560, v582, v602;
    struct s_145194b30_53 *v57;
    struct s_145194b30_130 *v61;
    struct s_145194b30_45 *v63, *v140, *v242;
    int8_t v86;
    struct s_145194b30_78 *v95;
    struct s_145194b30_38 *v102;
    struct s_145194b30_82 *v132;
    struct s_145194b30_83 *v134;
    struct s_145194b30_138 *v138;
    struct s_145194b30_126 *v172;
    struct s_145194b30_127 *v174;
    struct s_145194b30_128 *v175;
    struct s_145194b30_129 *v177;
    struct s_145194b30_145 *v179;
    struct s_145194b30_148 *v180;
    struct s_145194b30_146 *v188;
    struct s_145194b30_43 *v232;
    struct s_145194b30_44 *v234;
    struct s_145194b30_149 *v235;
    struct s_145194b30_151 *v237;
    struct s_145194b30_153 *v239;
    struct s_145194b30_46 *v266, *v267;
    struct s_145194b30_113 *v270;
    struct s_145194b30_140 *v276;
    struct s_145194b30_114 *v281;
    struct s_144e43960_0 *v290, *v315;
    struct s_145194b30_132 *v300;
    struct s_145194b30_117 *v320;
    struct s_145194b30_62 *v357;
    struct s_145194b30_64 *v358;
    struct s_145194b30_71 *v382, *v443, *v503, *v540, *v543;
    struct s_145194b30_72 *v386;
    struct s_145194b30_73 *v387;
    struct s_145194b30_131 *v393;
    struct s_145194b30_76 *v395, *v456, *v517;
    struct s_145194b30_106 *v448;
    struct s_145194b30_107 *v449;
    struct s_145194b30_139 *v454;
    struct s_145194b30_93 *v507;
    struct s_145194b30_94 *v509;
    struct s_145194b30_150 *v510;
    struct s_145194b30_152 *v512;
    struct s_145194b30_154 *v514;
    struct s_145194b30_95 *v541, *v542;
    struct s_145194b30_115 *v545;
    struct s_145194b30_142 *v551;
    struct s_145194b30_116 *v556;
    struct s_145194b30_134 *v574;
    struct s_145194b30_119 *v594;
    uint8_t local_178[48];
    uint8_t local_148[72];
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x0_64 == 0) {
        v1 = (void *)a1->f0x10_64;
        v2 = *(uint128_t *)a3;
        v3 = (struct s_145194b30_33 *)a1->f0x8_64;
        v4 = *(uint128_t *)(((char *)(v1)) + 544);
        v5 = *(uint128_t *)(((char *)(v1)) + 560);
        v6 = *(uint128_t *)(((char *)(v1)) + 576);
        v7 = v3->f0x90_32;
        v8 = ((char *)(v1)) + 480;
        v9 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v2), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7)), *(uint128_u *)(((char *)((void *)v3)) + 176));
        *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)v8);
        v15 = (uint32_t)v14;
        v16 = a1->f0x10_64 + 496;
        *(uint128_t *)v16 = v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v16)));
    } else {
        sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 56))), ((struct s_1402c5990_0 *)(&local_100)));
        v17 = (void *)a1->f0x0_64;
        v18 = local_100;
        *(ptr_u *)&local_148[56] = a2;
        local_b8 = 0;
        local_c8 = *(uint128_t *)(a1->f0x10_64 + 592);
        local_d8 = *(uint128_t *)a2;
        sub_1451987f0(((struct class_146622660 *)(*(uint64_u *)v17)), &local_d8, &local_c8, v18, ((uint64_t)(&local_b8)));
        v19 = *(uint128_t *)a3;
        v20 = (void *)a1->f0x0_64;
        *(ptr_u *)&local_148[64] = a3;
        local_e8 = v19;
        sub_145198710(((struct class_146622660 *)(*(uint64_u *)v20)), &local_e8, v18);
        v21 = (struct s_145194b30_33 *)a1->f0x8_64;
        *(ptr_u *)&local_148[48] = a1;
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = (struct s_145194b30_34 *)v21->f0x0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v24);
        v25 = (struct s_145194b30_35 *)v23->f0x38_64;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(uint64_u *)v26 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v28 = *(uint16_u *)v27;
        *(uint32_u *)&local_178[28] = (uint16_t)v24;
        if (__builtin_expect(!!(v28 == 0), 0)) {
            *(uint64_u *)&local_178[32] = v27;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v29 == 0) {
                v30 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v31 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v31->f0x1440_8 = 1;
                    v32 = sub_1400063f0();
                    v31->f0x1438_64 = v32;
                    v33 = ((char *)((void *)v31)) + 5176;
                } else {
                    v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v32 = *(uint64_u *)v33;
                }
                if (__builtin_expect(!!(v32 != v30), 0)) {
                    v34 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v32 = sub_1400063f0();
                        *(uint64_u *)v33 = v32;
                    }
                    if (v32 != v34) {
                        v35 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b557:
                            v36 = v35;
                            if (__builtin_expect(!!((v35 & 0x1ff0000) == 0), 1)) {
                                v37 = atomic_cas32((uint64_t)&g_14a95deb8, v35, v35 + 1);
                                v38 = v35 == v37;
                                if (v38) break;
                                v35 = v38 ? v36 : (uint64_t)v37;
                            } else {
                                v39 = atomic_cas32((uint64_t)&g_14a95deb8, v35, v35 + 256);
                                v40 = v35 == v39;
                                if (v35 != v39) {
                                    v35 = v40 ? v36 : (uint64_t)v39;
                                    continue;
                                }
                                v41 = *(uint64_u *)&g_14a95dec0;
                                v42 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v43 = v42;
                                while (v43 != 0) {
                                    if (__builtin_expect(!!(v41 < 4294967296), 0)) {
                                        pause();
                                        v41 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v44 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                                        v45 = v41 == v44;
                                        v46 = v45 ? v41 : v44;
                                        if (v41 == v46) {
                                            v35 = v36;
                                            goto continue_b557;
                                        }
                                        v41 = v46;
                                    }
                                    v43 = v43 - 1;
                                }
                                v47 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_178 = v47;
                                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_178) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                            v35 = v36;
                                            goto continue_b557;
                                        }
                                    }
                                    v48 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                                    v49 = v47 == v48;
                                    v47 = v49 ? v47 : v48;
                                } while (*(uint64_u *)local_178 != (uint64_t)v47);
                                v35 = v36;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
            v50 = (struct s_145194b30_42 *)v25->f0x38_64;
            if (__builtin_expect(!!(v50 == NULL), 0)) {
                v27 = *(uint64_u *)&local_178[32];
                v51 = 0xffffffff;
            } else {
                v52 = (void *)*(uint64_t __seg_gs *)0x58;
                v53 = v50->f0xa8_64;
                v54 = ((struct s_14002dab0_33 *)(*(ptr_u *)v52));
                v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v52)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v56 = v55->f0x8_8;
                v57 = ((struct s_140038110_0 *)(((char *)((void *)v54)) + 4848));
                if (v56 != 0) {
                    v51 = 0;
                    v58 = v56;
                } else {
                    v51 = 0;
                    sub_1455db994();
                    v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v59 = v54->f0x12ea_16;
                    if (__builtin_expect(!!(v51 < v59), 0)) {
                        if (v58 == 0) {
                            sub_1455db994();
                            v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (__builtin_expect(!!(v57->f0x0_64 != v53), 0)) {
                            v51 = v51 + 1;
                            v57 = ((struct s_140038110_0 *)(((char *)((void *)v57)) + 16));
                            if (v58 != 0) continue;
                            sub_1455db994();
                            v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v57->f0x8_16 = v57->f0x8_16 + 1;
                    } else {
                        if (v58 == 0) {
                            sub_1455db994();
                            v60 = v54->f0x12ea_16;
                            v61 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v54->f0x12ea_16 = (uint32_t)v60 + 1;
                            if (v61->f0x8_8 != 0) {
                                v62 = v60;
                            } else {
                                sub_1455db994();
                                v62 = v60;
                            }
                        } else {
                            v54->f0x12ea_16 = v59 + 1;
                            v62 = v59;
                        }
                        v63 = (struct s_145194b30_45 *)v50->f0xa8_64;
                        v51 = v62;
                        v64 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v65 = ((char *)((void *)v64)) + ((uint32_t)v62 << 4);
                        *(ptr_u *)(((char *)(v65)) + 4848) = v63;
                        *(uint16_u *)(((char *)(v65)) + 4856) = 1;
                        v66 = v63->f0x20_64;
                        if (v64->f0x1440_8 != 1) {
                            v67 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v67->f0x1440_8 = 1;
                            v68 = sub_1400063f0();
                            v67->f0x1438_64 = v68;
                            v69 = ((char *)((void *)v67)) + 5176;
                        } else {
                            v69 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v68 = *(uint64_u *)v69;
                        }
                        if (v68 != v66) {
                            v70 = v63->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v68 = sub_1400063f0();
                                *(uint64_u *)v69 = v68;
                            }
                            if (v68 != v70) {
                                v71 = v63->f0x8_32;
                                for (;;) {
                                continue_b574:
                                    v72 = v71;
                                    if ((v71 & 0x1ff0000) == 0) {
                                        v73 = atomic_cas32((uint64_t)&v63->f0x8_32, v71, v71 + 1);
                                        v74 = v71 == v73;
                                        if (v74) break;
                                        v71 = v74 ? v72 : (uint64_t)v73;
                                    } else {
                                        v75 = atomic_cas32((uint64_t)&v63->f0x8_32, v71, v71 + 256);
                                        v76 = v71 == v75;
                                        if (v71 != v75) {
                                            v71 = v76 ? v72 : (uint64_t)v75;
                                            continue;
                                        }
                                        v77 = v63->f0x10_64;
                                        v78 = ((uint32_t)v63->f0x10_64 >> 7) & 0xffffff;
                                        v79 = v78;
                                        while (v79 != 0) {
                                            if (__builtin_expect(!!(v77 < 4294967296), 0)) {
                                                pause();
                                                v77 = v63->f0x10_64;
                                            } else {
                                                v80 = atomic_cas64((uint64_t)&v63->f0x10_64, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                                                v81 = v77 == v80;
                                                v82 = v81 ? v77 : v80;
                                                if (v77 == v82) {
                                                    v71 = v72;
                                                    goto continue_b574;
                                                }
                                                v77 = v82;
                                            }
                                            v79 = v79 - 1;
                                        }
                                        v83 = v63->f0x10_64;
                                        do {
                                            *(uint64_u *)local_178 = v83;
                                            for (; v83 <= 4294967295; v83 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(((char *)((void *)v63)) + 16, 1, local_178) != 0) {
                                                    v71 = v72;
                                                    goto continue_b574;
                                                }
                                            }
                                            v84 = atomic_cas64((uint64_t)&v63->f0x10_64, (uint64_t)v83, (uint64_t)(v83 + -4294967296));
                                            v85 = v83 == v84;
                                            v83 = v85 ? v83 : v84;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v83);
                                        v71 = v72;
                                    }
                                }
                            }
                        }
                    }
                    v27 = *(uint64_u *)&local_178[32];
                    break;
                }
            }
        } else {
            v51 = 0xffffffff;
        }
        *(uint32_u *)&local_178[28] = *(uint32_u *)&local_178[28] + 0x10000;
        v86 = v25->f0x1a_8;
        if (__builtin_expect(!!((v86 & 0x20) != 0), 1)) {
            v87 = *(uint128_t *)(((char *)((void *)v25)) + 128);
            v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v89 = v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87);
            v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v91 = v_fround_rtz32x4(v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90)));
            v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
            v93 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), ((uint128_t)v92 << 64) | v92, 0, 1, 2, 4);
            if (v86 < 0) {
                v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v95 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v25->f0x8_64 + 32)));
                v96 = v95->f0x50_32;
                v97 = v95->f0x54_32;
                v98 = v95->f0x58_32;
                v99 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v25)) + 112), 4, 5, 6, 3), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v25)) + 96), 4, 5, 6, 3), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v25)) + 80), v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v93))));
            } else {
                v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v99 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v93);
            }
            sub_144e43930(v25, ((struct s_14016a100_0 *)(&local_a0)));
            v101 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_148[24] = local_a0;
            v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v101)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_178[32] = v27;
            if (__builtin_expect(!!(v102->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v103 = (void *)*(uint64_t __seg_gs *)0x58;
                v104 = *(uint64_u *)v103 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v103)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            v105 = *(uint16_u *)v104;
            *(uint64_u *)&local_148[40] = v104;
            if (__builtin_expect(!!(v105 == 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (__builtin_expect(!!(*(uint16_u *)v106 == 0), 0)) {
                    v107 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v108 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v108->f0x1440_8 = 1;
                        v109 = sub_1400063f0();
                        v108->f0x1438_64 = v109;
                        v110 = ((char *)((void *)v108)) + 5176;
                    } else {
                        v110 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v109 = *(uint64_u *)v110;
                    }
                    if (v109 != v107) {
                        v111 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v109 = sub_1400063f0();
                            *(uint64_u *)v110 = v109;
                        }
                        if (v109 != v111) {
                            v112 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b591:
                                if (__builtin_expect(!!((v112 & 0x1ff0000) == 0), 0)) {
                                    v113 = atomic_cas32((uint64_t)&g_14a95deb8, v112, v112 + 1);
                                    v114 = v112 == v113;
                                    if (v114) break;
                                    v112 = v114 ? (uint64_t)v112 : (uint64_t)v113;
                                } else {
                                    v115 = v112;
                                    v116 = atomic_cas32((uint64_t)&g_14a95deb8, v112, v112 + 256);
                                    v117 = v112 == v116;
                                    if (v112 != v116) {
                                        v112 = v117 ? v115 : (uint64_t)v116;
                                        continue;
                                    }
                                    v118 = *(uint64_u *)&g_14a95dec0;
                                    v119 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v120 = v119;
                                    while (v120 != 0) {
                                        if (__builtin_expect(!!(v118 < 4294967296), 0)) {
                                            pause();
                                            v118 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v121 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v118, (uint64_t)(v118 + -4294967296));
                                            v122 = v118 == v121;
                                            v123 = v122 ? v118 : v121;
                                            if (v118 == v123) {
                                                v112 = v115;
                                                goto continue_b591;
                                            }
                                            v118 = v123;
                                        }
                                        v120 = v120 - 1;
                                    }
                                    v124 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_178 = v124;
                                        for (; v124 <= 4294967295; v124 = *(uint64_u *)local_178) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                                v112 = v115;
                                                goto continue_b591;
                                            }
                                        }
                                        v125 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v124, (uint64_t)(v124 + -4294967296));
                                        v126 = v124 == v125;
                                        v124 = v126 ? v124 : v125;
                                    } while (*(uint64_u *)local_178 != (uint64_t)v124);
                                    v112 = v115;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v106 = *(uint16_u *)v106 + 1;
                v127 = (struct s_145194b30_42 *)v25->f0x38_64;
                if (__builtin_expect(!!(v127 == NULL), 1)) {
                    v128 = 0xffffffff;
                } else {
                    v129 = (void *)*(uint64_t __seg_gs *)0x58;
                    v130 = v127->f0xa8_64;
                    v131 = ((struct s_14002dab0_33 *)(*(ptr_u *)v129));
                    v132 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v129)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v133 = v132->f0x8_8;
                    v134 = ((struct s_140038110_0 *)(((char *)((void *)v131)) + 4848));
                    if (v133 != 0) {
                        v128 = 0;
                        v135 = v133;
                    } else {
                        v128 = 0;
                        sub_1455db994();
                        v135 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    for (;;) {
                        v136 = v131->f0x12ea_16;
                        if (v128 >= v136) break;
                        if (v135 == 0) {
                            sub_1455db994();
                            v135 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v134->f0x0_64 == v130) {
                            v134->f0x8_16 = v134->f0x8_16 + 1;
                            goto L_b12;
                        }
                        v128 = v128 + 1;
                        v134 = ((struct s_140038110_0 *)(((char *)((void *)v134)) + 16));
                        if (v135 == 0) {
                            sub_1455db994();
                            v135 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                    }
                    if (v135 == 0) {
                        sub_1455db994();
                        v137 = v131->f0x12ea_16;
                        v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v131->f0x12ea_16 = (uint32_t)v137 + 1;
                        if (v138->f0x8_8 != 0) {
                            v139 = v137;
                        } else {
                            sub_1455db994();
                            v139 = v137;
                        }
                    } else {
                        v131->f0x12ea_16 = v136 + 1;
                        v139 = v136;
                    }
                    v140 = (struct s_145194b30_45 *)v127->f0xa8_64;
                    v128 = v139;
                    v141 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v142 = ((char *)((void *)v141)) + ((uint32_t)v139 << 4);
                    *(ptr_u *)(((char *)(v142)) + 4848) = v140;
                    *(uint16_u *)(((char *)(v142)) + 4856) = 1;
                    v143 = v140->f0x20_64;
                    if (v141->f0x1440_8 != 1) {
                        v144 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v144->f0x1440_8 = 1;
                        v145 = sub_1400063f0();
                        v144->f0x1438_64 = v145;
                        v146 = ((char *)((void *)v144)) + 5176;
                    } else {
                        v146 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v145 = *(uint64_u *)v146;
                    }
                    if (__builtin_expect(!!(v145 != v143), 0)) {
                        v147 = v140->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v145 = sub_1400063f0();
                            *(uint64_u *)v146 = v145;
                        }
                        if (v145 != v147) {
                            v148 = v140->f0x8_32;
                            for (;;) {
                            continue_b607:
                                if ((v148 & 0x1ff0000) == 0) {
                                    v149 = atomic_cas32((uint64_t)&v140->f0x8_32, v148, v148 + 1);
                                    v150 = v148 == v149;
                                    if (v150) break;
                                    v148 = v150 ? (uint64_t)v148 : (uint64_t)v149;
                                } else {
                                    v151 = v148;
                                    v152 = atomic_cas32((uint64_t)&v140->f0x8_32, v148, v148 + 256);
                                    v153 = v148 == v152;
                                    if (v148 != v152) {
                                        v148 = v153 ? v151 : (uint64_t)v152;
                                        continue;
                                    }
                                    v154 = v140->f0x10_64;
                                    v155 = ((uint32_t)v140->f0x10_64 >> 7) & 0xffffff;
                                    v156 = v155;
                                    while (v156 != 0) {
                                        if (__builtin_expect(!!(v154 < 4294967296), 0)) {
                                            pause();
                                            v154 = v140->f0x10_64;
                                        } else {
                                            v157 = atomic_cas64((uint64_t)&v140->f0x10_64, (uint64_t)v154, (uint64_t)(v154 + -4294967296));
                                            v158 = v154 == v157;
                                            v159 = v158 ? v154 : v157;
                                            if (v154 == v159) {
                                                v148 = v151;
                                                goto continue_b607;
                                            }
                                            v154 = v159;
                                        }
                                        v156 = v156 - 1;
                                    }
                                    v160 = v140->f0x10_64;
                                    do {
                                        *(uint64_u *)local_178 = v160;
                                        for (; v160 <= 4294967295; v160 = *(uint64_u *)local_178) {
                                            if ((uint8_t)sub_140006180(((char *)((void *)v140)) + 16, 1, local_178) != 0) {
                                                v148 = v151;
                                                goto continue_b607;
                                            }
                                        }
                                        v161 = atomic_cas64((uint64_t)&v140->f0x10_64, (uint64_t)v160, (uint64_t)(v160 + -4294967296));
                                        v162 = v160 == v161;
                                        v160 = v162 ? v160 : v161;
                                    } while (*(uint64_u *)local_178 != (uint64_t)v160);
                                    v148 = v151;
                                }
                            }
                        }
                    }
                }
            } else {
                v128 = 0xffffffff;
            }
        L_b12:
            if (v25->f0x156_8 != 2) {
                if ((v25->f0x1c_8 & 8) == 0) {
                    v163 = 0;
                    goto L_b34;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v164 = (void *)*(uint64_t __seg_gs *)0x58;
                    v165 = *(uint64_u *)v164 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v164)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v165 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v165 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v166 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v166 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v166 = *(uint16_u *)v166 + 1;
                    v167 = (struct s_145194b30_42 *)v25->f0x38_64;
                    if (v167 == NULL) {
                        v168 = 0xffffffff;
                    } else {
                        *(uint64_u *)&local_178[40] = v165;
                        *(ptr_u *)&local_148[32] = v167;
                        v169 = v167->f0xa8_64;
                        v170 = (void *)*(uint64_t __seg_gs *)0x58;
                        v171 = ((struct s_14002dab0_33 *)(*(ptr_u *)v170));
                        v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v170)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v173 = v172->f0x8_8;
                        v168 = 0;
                        v174 = ((struct s_140038110_0 *)(((char *)((void *)v171)) + 4848));
                        for (;;) {
                            if (v173 == 0) {
                                sub_1455db994();
                                v175 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v173 = v175->f0x8_8;
                            }
                            v176 = v171->f0x12ea_16;
                            if (v168 >= v176) break;
                            if (v173 == 0) {
                                sub_1455db994();
                                v177 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v173 = v177->f0x8_8;
                            }
                            if (v174->f0x0_64 == v169) {
                                v174->f0x8_16 = v174->f0x8_16 + 1;
                                v165 = *(uint64_u *)&local_178[40];
                                goto L_b68;
                            }
                            v168 = v168 + 1;
                            v174 = ((struct s_140038110_0 *)(((char *)((void *)v174)) + 16));
                        }
                        if (v173 == 0) {
                            sub_1455db994();
                            v178 = v171->f0x12ea_16;
                            v179 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_148[32]));
                            v180 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v171->f0x12ea_16 = (uint32_t)v178 + 1;
                            if (v180->f0x8_8 != 0) {
                                v181 = v178;
                            } else {
                                sub_1455db994();
                                v181 = v178;
                            }
                        } else {
                            v179 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_148[32]));
                            v171->f0x12ea_16 = v176 + 1;
                            v181 = v176;
                        }
                        v165 = *(uint64_u *)&local_178[40];
                        v182 = (void *)v179->f0xa8_64;
                        v183 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v181 << 4);
                        *(ptr_u *)(v183 + 4848) = v182;
                        *(uint16_u *)(v183 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v182)) + 8)));
                        v168 = v181;
                    }
                } else {
                    v168 = 0xffffffff;
                }
            L_b68:
                v184 = (struct s_145194b30_42 *)v25->f0x38_64;
                if (v184 != NULL) {
                    v25 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v184->f0xa8_64 + 128)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!(*(uint16_u *)v165 != 0), 0)) {
                    v163 = 0;
                    goto L_b34;
                }
                if ((int32_t)v168 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v185 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v168 << 4);
                    v186 = (void *)(v185 + 4856);
                    v187 = *(uint16_u *)v186;
                    *(uint16_u *)v186 = v187 - 1;
                    if (v187 == 1) {
                        v188 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v185 + 4848)));
                        v189 = v188->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v190 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v190->f0x1440_8 = 1;
                            v191 = sub_1400063f0();
                            v190->f0x1438_64 = v191;
                        } else {
                            v191 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v191 != v189) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v188)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v192 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v192 = *(uint16_u *)v192 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v193 = (void *)*(uint64_t __seg_gs *)0x58;
                    v194 = *(uint64_u *)v193 + 4976;
                    v195 = (uint32_t)*(uint16_u *)v194 - 1;
                    v196 = *(uint8_t *)(*(uint64_u *)(((char *)(v193)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v194 = v195;
                    if (v196 != 0) {
                        v197 = v195;
                    } else {
                        sub_1455db994();
                        v197 = *(uint16_u *)v194;
                    }
                } else {
                    v198 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v199 = (uint32_t)*(uint16_u *)v198 - 1;
                    *(uint16_u *)v198 = v199;
                    v197 = v199;
                }
                if (__builtin_expect(!!(v197 != 0), 0)) {
                    v163 = 0;
                    goto L_b34;
                }
                v200 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v201 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v201->f0x1440_8 = 1;
                    v202 = sub_1400063f0();
                    v201->f0x1438_64 = v202;
                } else {
                    v202 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                v163 = 0;
            } else {
                v203 = *(uint32_u *)&local_178[28];
                v204 = *(uint64_u *)&local_148[24];
                *(uint128_t *)local_148 = v99;
                sub_140038650(v25, local_178, v204, local_148, v203);
                v163 = *(uint128_t *)local_178;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v205 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)&local_178[40] = 0xffffffff;
                v206 = v205->f0x12e8_16;
                *(ptr_u *)&local_148[32] = v205;
                if (v206 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v207 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (__builtin_expect(!!(*(uint16_u *)v207 == 0), 0)) {
                        v208 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v209 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v209->f0x1440_8 = 1;
                            v210 = sub_1400063f0();
                            v209->f0x1438_64 = v210;
                            v211 = ((char *)((void *)v209)) + 5176;
                        } else {
                            v211 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v210 = *(uint64_u *)v211;
                        }
                        if (v210 != v208) {
                            v212 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v210 = sub_1400063f0();
                                *(uint64_u *)v211 = v210;
                            }
                            if (v210 != v212) {
                                v213 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b623:
                                    if ((v213 & 0x1ff0000) == 0) {
                                        v214 = atomic_cas32((uint64_t)&g_14a95deb8, v213, v213 + 1);
                                        v215 = v213 == v214;
                                        if (v215) break;
                                        v213 = v215 ? (uint64_t)v213 : (uint64_t)v214;
                                    } else {
                                        v216 = v213;
                                        v217 = atomic_cas32((uint64_t)&g_14a95deb8, v213, v213 + 256);
                                        v218 = v213 == v217;
                                        if (v213 != v217) {
                                            v213 = v218 ? v216 : (uint64_t)v217;
                                            continue;
                                        }
                                        v219 = *(uint64_u *)&g_14a95dec0;
                                        v220 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v221 = v220;
                                        while (v221 != 0) {
                                            if (__builtin_expect(!!(v219 < 4294967296), 0)) {
                                                pause();
                                                v219 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v222 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v219, (uint64_t)(v219 + -4294967296));
                                                v223 = v219 == v222;
                                                v224 = v223 ? v219 : v222;
                                                if (v219 == v224) {
                                                    v213 = v216;
                                                    goto continue_b623;
                                                }
                                                v219 = v224;
                                            }
                                            v221 = v221 - 1;
                                        }
                                        v225 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_178 = v225;
                                            for (; v225 <= 4294967295; v225 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                                    v213 = v216;
                                                    goto continue_b623;
                                                }
                                            }
                                            v226 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v225, (uint64_t)(v225 + -4294967296));
                                            v227 = v225 == v226;
                                            v225 = v227 ? v225 : v226;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v225);
                                        v213 = v216;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v207 = *(uint16_u *)v207 + 1;
                    v228 = (struct s_145194b30_42 *)v25->f0x38_64;
                    if (v228 != NULL) {
                        v229 = (void *)*(uint64_t __seg_gs *)0x58;
                        v230 = v228->f0xa8_64;
                        v231 = ((struct s_14002dab0_33 *)(*(ptr_u *)v229));
                        v232 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint64_u *)&local_178[40] = 0;
                        v233 = v232->f0x8_8;
                        v234 = ((struct s_140038110_0 *)(((char *)((void *)v231)) + 4848));
                        for (;;) {
                            if (v233 == 0) {
                                sub_1455db994();
                                v235 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v233 = v235->f0x8_8;
                            }
                            v236 = v231->f0x12ea_16;
                            if (*(uint64_u *)&local_178[40] >= v236) break;
                            if (v233 == 0) {
                                sub_1455db994();
                                v237 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v233 = v237->f0x8_8;
                            }
                            if (v234->f0x0_64 == v230) {
                                v234->f0x8_16 = v234->f0x8_16 + 1;
                                goto L_b25;
                            }
                            *(uint64_u *)&local_178[40] = *(uint64_u *)&local_178[40] + 1;
                            v234 = ((struct s_140038110_0 *)(((char *)((void *)v234)) + 16));
                        }
                        if (__builtin_expect(!!(v233 == 0), 1)) {
                            sub_1455db994();
                            v238 = v231->f0x12ea_16;
                            v239 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v231->f0x12ea_16 = (uint32_t)v238 + 1;
                            if (v239->f0x8_8 != 0) {
                                v240 = v238;
                            } else {
                                sub_1455db994();
                                v240 = v238;
                            }
                        } else {
                            v231->f0x12ea_16 = v236 + 1;
                            v240 = v236;
                        }
                        v241 = (void *)*(uint64_t __seg_gs *)0x58;
                        v242 = (struct s_145194b30_45 *)v228->f0xa8_64;
                        *(uint64_u *)&local_178[40] = v240;
                        v243 = ((struct s_14002dab0_33 *)(*(ptr_u *)v241));
                        v244 = ((char *)((void *)v243)) + ((uint32_t)v240 << 4);
                        *(ptr_u *)(((char *)(v244)) + 4848) = v242;
                        *(uint16_u *)(((char *)(v244)) + 4856) = 1;
                        v245 = v242->f0x20_64;
                        if (v243->f0x1440_8 != 1) {
                            v246 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v246->f0x1440_8 = 1;
                            v247 = sub_1400063f0();
                            v246->f0x1438_64 = v247;
                            v248 = ((char *)((void *)v246)) + 5176;
                        } else {
                            v248 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v247 = *(uint64_u *)v248;
                        }
                        if (v247 != v245) {
                            v249 = v242->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v247 = sub_1400063f0();
                                *(uint64_u *)v248 = v247;
                            }
                            if (v247 != v249) {
                                v250 = v242->f0x8_32;
                                for (;;) {
                                continue_b639:
                                    if ((v250 & 0x1ff0000) == 0) {
                                        v251 = atomic_cas32((uint64_t)&v242->f0x8_32, v250, v250 + 1);
                                        v252 = v250 == v251;
                                        if (v252) break;
                                        v250 = v252 ? (uint64_t)v250 : (uint64_t)v251;
                                    } else {
                                        v253 = v250;
                                        v254 = atomic_cas32((uint64_t)&v242->f0x8_32, v250, v250 + 256);
                                        v255 = v250 == v254;
                                        if (__builtin_expect(!!(v250 != v254), 0)) {
                                            v250 = v255 ? v253 : (uint64_t)v254;
                                            continue;
                                        }
                                        v256 = v242->f0x10_64;
                                        v257 = ((uint32_t)v242->f0x10_64 >> 7) & 0xffffff;
                                        v258 = v257;
                                        while (v258 != 0) {
                                            if (v256 < 4294967296) {
                                                pause();
                                                v256 = v242->f0x10_64;
                                            } else {
                                                v259 = atomic_cas64((uint64_t)&v242->f0x10_64, (uint64_t)v256, (uint64_t)(v256 + -4294967296));
                                                v260 = v256 == v259;
                                                v261 = v260 ? v256 : v259;
                                                if (v256 == v261) {
                                                    v250 = v253;
                                                    goto continue_b639;
                                                }
                                                v256 = v261;
                                            }
                                            v258 = v258 - 1;
                                        }
                                        v262 = v242->f0x10_64;
                                        do {
                                            *(uint64_u *)local_178 = v262;
                                            for (; v262 <= 4294967295; v262 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(((char *)((void *)v242)) + 16, 1, local_178) != 0) {
                                                    v250 = v253;
                                                    goto continue_b639;
                                                }
                                            }
                                            v263 = atomic_cas64((uint64_t)&v242->f0x10_64, (uint64_t)v262, (uint64_t)(v262 + -4294967296));
                                            v264 = v262 == v263;
                                            v262 = v264 ? v262 : v263;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v262);
                                        v250 = v253;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b25:
                v265 = (struct s_145194b30_42 *)v25->f0x38_64;
                if (v265 != NULL) {
                    v266 = ((struct s_140736230_41 *)(*(ptr_u *)v265->f0xa8_64));
                    v267 = (*(uint8_t *)(v266->f0x80_64 + 26) & 0x20) == 0 ? v266 : NULL;
                    if ((void *)v265 != v267) {
                        for (;;) {
                            v268 = (struct s_145194b30_42 *)v265->f0x88_64;
                            if (v268 != NULL) {
                                v25 = (struct s_145194b30_35 *)v268->f0x80_64;
                                *(uint128_t *)local_f8 = v99;
                                sub_140038650(v25, local_178, v265->f0xb0_64, local_f8, *(uint32_u *)&local_178[28]);
                                v163 = v_fadd32x4(v163, *(uint128_u *)local_178);
                                v265 = (struct s_145194b30_42 *)v265->f0x88_64;
                                if ((void *)v265 == v267) break;
                            } else {
                                if (v267 == NULL) break;
                                v265 = NULL;
                            }
                        }
                    }
                }
                v269 = *(uint64_u *)&local_148[32] + 4840;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v269 != 0) goto L_b34;
                v270 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v271 = v270->f0x8_8;
                if (*(int32_u *)&local_178[40] < 0) {
                    v272 = v271;
                } else {
                    if (v271 == 0) {
                        sub_1455db994();
                    }
                    v273 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_178[40] << 4);
                    v274 = (void *)(v273 + 4856);
                    v275 = *(uint16_u *)v274;
                    *(uint16_u *)v274 = v275 - 1;
                    if (v275 == 1) {
                        v276 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v273 + 4848)));
                        v277 = v276->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v278 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v278->f0x1440_8 = 1;
                            v279 = sub_1400063f0();
                            v278->f0x1438_64 = v279;
                        } else {
                            v279 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (__builtin_expect(!!(v279 != v277), 0)) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v276)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v280 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v280 = *(uint16_u *)v280 - 1;
                    }
                    v281 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v272 = v281->f0x8_8;
                }
                if (v272 == 0) {
                    sub_1455db994();
                    v282 = (void *)*(uint64_t __seg_gs *)0x58;
                    v283 = *(uint64_u *)v282 + 4976;
                    v284 = (uint32_t)*(uint16_u *)v283 - 1;
                    v285 = *(uint8_t *)(*(uint64_u *)(((char *)(v282)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v283 = v284;
                    if (v285 != 0) {
                        v286 = v284;
                    } else {
                        sub_1455db994();
                        v286 = *(uint16_u *)v283;
                    }
                } else {
                    v287 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v288 = (uint32_t)*(uint16_u *)v287 - 1;
                    *(uint16_u *)v287 = v288;
                    v286 = v288;
                }
                if (v286 != 0) goto L_b34;
                v200 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v289 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v289->f0x1440_8 = 1;
                    v202 = sub_1400063f0();
                    v289->f0x1438_64 = v202;
                } else {
                    v202 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
            }
            if (v202 != v200) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        L_b34:
            v290 = (struct s_144e43960_0 *)v25->f0x28_64;
            if (v290 != NULL) {
                if (v25->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_148[24]) != 0) goto L_b37;
                }
                local_88 = v99;
                sub_144e43960(v290, local_178, &local_88, *(uint32_u *)&local_178[28]);
                v291 = *(uint128_t *)local_178;
                goto L_b84;
            }
        L_b37:
            v292 = (void *)v25->f0x20_64;
            if (v292 == NULL) {
                if (v25->f0x156_8 != 2) {
                    v291 = 0;
                } else {
                    local_98 = v99;
                    ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v25, local_178, &local_98, *(uint32_u *)&local_178[28]);
                    v293 = (uint64_t)local_178;
                    v291 = *(uint128_t *)v293;
                }
            } else {
                v294 = *(uint64_u *)&local_148[24];
                *(uint128_t *)local_148 = v99;
                VCALL(v292, 24)(v292, local_178, v294, local_148);
                v295 = (uint64_t)local_178;
                v291 = *(uint128_t *)v295;
            }
        L_b84:
            v296 = *(ptr_u *)&local_148[40];
            *(uint128_t *)local_178 = v_fadd32x4(v291, v163);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)v296 == 0), 0)) {
                if (__builtin_expect(!!((int32_t)v128 >= 0), 1)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v297 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v128 << 4);
                    v298 = (void *)(v297 + 4856);
                    v299 = *(uint16_u *)v298;
                    *(uint16_u *)v298 = v299 - 1;
                    if (v299 == 1) {
                        v300 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v297 + 4848)));
                        v301 = v300->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v302 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v302->f0x1440_8 = 1;
                            v303 = sub_1400063f0();
                            v302->f0x1438_64 = v303;
                        } else {
                            v303 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v303 != v301) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v300)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v304 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v304 = *(uint16_u *)v304 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v305 = (void *)*(uint64_t __seg_gs *)0x58;
                    v306 = *(uint64_u *)v305 + 4976;
                    v307 = (uint32_t)*(uint16_u *)v306 - 1;
                    v308 = *(uint8_t *)(*(uint64_u *)(((char *)(v305)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v306 = v307;
                    if (v308 != 0) {
                        v309 = v307;
                    } else {
                        sub_1455db994();
                        v309 = *(uint16_u *)v306;
                    }
                } else {
                    v310 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v311 = (uint32_t)*(uint16_u *)v310 - 1;
                    *(uint16_u *)v310 = v311;
                    v309 = v311;
                }
                if (v309 == 0) {
                    v312 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v313 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v313->f0x1440_8 = 1;
                        v314 = sub_1400063f0();
                        v313->f0x1438_64 = v314;
                    } else {
                        v314 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v314 != v312) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            v27 = *(uint64_u *)&local_178[32];
        } else {
            v315 = (struct s_144e43960_0 *)v25->f0x28_64;
            if (v315 == NULL) {
                v316 = (void *)v25->f0x20_64;
                if (v316 == NULL) {
                    if (v25->f0x156_8 != 2) {
                        *(uint128_t *)local_178 = 0;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_140038920)(v25, local_178, *(uint32_u *)&local_178[28]);
                    }
                } else {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)(v316)) + 208);
                }
            } else {
                *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)v315)) + 128);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v27 == 0) {
            if ((int32_t)v51 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v317 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v51 << 4);
                v318 = (void *)(v317 + 4856);
                v319 = *(uint16_u *)v318;
                *(uint16_u *)v318 = v319 - 1;
                if (v319 == 1) {
                    v320 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v317 + 4848)));
                    v321 = v320->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v322 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v322->f0x1440_8 = 1;
                        v323 = sub_1400063f0();
                        v322->f0x1438_64 = v323;
                    } else {
                        v323 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v323 != v321) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v320)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v324 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v324 = *(uint16_u *)v324 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v325 = (void *)*(uint64_t __seg_gs *)0x58;
                v326 = *(uint64_u *)v325 + 4976;
                v327 = (uint32_t)*(uint16_u *)v326 - 1;
                v328 = *(uint8_t *)(*(uint64_u *)(((char *)(v325)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v326 = v327;
                if (v328 != 0) {
                    v329 = v327;
                } else {
                    sub_1455db994();
                    v329 = *(uint16_u *)v326;
                }
            } else {
                v330 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v331 = (uint32_t)*(uint16_u *)v330 - 1;
                *(uint16_u *)v330 = v331;
                v329 = v331;
            }
            if (v329 == 0) {
                v332 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v333 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v333->f0x1440_8 = 1;
                    v334 = sub_1400063f0();
                    v333->f0x1438_64 = v334;
                } else {
                    v334 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v334 != v332) {
                    v335 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v336 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v336->f0x1440_8 = 1;
                        v337 = sub_1400063f0();
                        v336->f0x1438_64 = v337;
                    } else {
                        v337 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v337 != v335) {
                        v338 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                        v339 = v338 - 1;
                        if ((uint8_t)v339 == 0) {
                            if ((v339 & 0xff0000) == 0) {
                                if ((v339 & 0xff00) != 0) {
                                    v340 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v341 = atomic_cas32((uint64_t)&g_14a95deb8, v340, v340 & 0xffff00ff);
                                        v342 = v340 == v341;
                                        v343 = v342 ? (uint64_t)v340 : (uint64_t)v341;
                                        if (v340 != v341) {
                                            v340 = v343;
                                        } else {
                                            break;
                                        }
                                    }
                                    v344 = (v343 >> 8) & 0xff;
                                    if (v344 != 0) {
                                        v345 = *(uint64_u *)&g_14a95dec0;
                                        v346 = (uint64_t)v344 << 32;
                                        *(uint64_u *)local_148 = v345;
                                        for (;;) {
                                            if (v345 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v344, local_148) != 0) break;
                                                v345 = *(uint64_u *)local_148;
                                            } else {
                                                v347 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v345, v345 + v346);
                                                v348 = v345 == v347;
                                                v345 = v348 ? v345 : v347;
                                                if (*(uint64_u *)local_148 == (uint64_t)v345) break;
                                                *(uint64_u *)local_148 = v345;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v349 = v339;
                                for (;;) {
                                    if (((uint32_t)v349 & 0xff0000) == 0) break;
                                    v350 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v349, (uint32_t)(v349 - 0x10000));
                                    v351 = (uint32_t)v349 == v350;
                                    v352 = v351 ? (uint64_t)(uint32_t)v349 : (uint64_t)v350;
                                    v353 = (uint32_t)v349 != v350;
                                    if (v353) {
                                        v349 = v352;
                                    } else {
                                        v354 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_148 = v354;
                                            for (;;) {
                                                if (v354 > -1) {
                                                    v355 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v354, (uint64_t)(v354 + 4294967296));
                                                    v356 = v354 == v355;
                                                    v354 = v356 ? v354 : v355;
                                                    if (*(uint64_u *)local_148 == (uint64_t)v354) goto break_b123;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_148) != 0) goto break_b123;
                                                v354 = *(uint64_u *)local_148;
                                            }
                                        }
                                    }
                                break_b123:
                                    if (!v353) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        v357 = ((struct s_140002c80_32 *)(*(ptr_u *)&local_148[48]));
        *(uint128_t *)(v357->f0x10_64 + 480) = *(uint128_t *)local_178;
        *(uint128_t *)(v357->f0x10_64 + 480) = *(uint128_t *)local_178;
        v358 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v357->f0x8_64 + 56)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v359 = (void *)*(uint64_t __seg_gs *)0x58;
            v360 = *(uint64_u *)v359 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v359)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v360 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v360 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v361 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v361 == 0) {
                v362 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v363 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v363->f0x1440_8 = 1;
                    v364 = sub_1400063f0();
                    v363->f0x1438_64 = v364;
                    v365 = ((char *)((void *)v363)) + 5176;
                } else {
                    v365 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v364 = *(uint64_u *)v365;
                }
                if (v364 != v362) {
                    v366 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v364 = sub_1400063f0();
                        *(uint64_u *)v365 = v364;
                    }
                    if (v364 != v366) {
                        v367 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b655:
                            if ((v367 & 0x1ff0000) == 0) {
                                v368 = atomic_cas32((uint64_t)&g_14a95deb8, v367, v367 + 1);
                                v369 = v367 == v368;
                                if (v369) break;
                                v367 = v369 ? (uint64_t)v367 : (uint64_t)v368;
                            } else {
                                v370 = v367;
                                v371 = atomic_cas32((uint64_t)&g_14a95deb8, v367, v367 + 256);
                                v372 = v367 == v371;
                                if (v367 != v371) {
                                    v367 = v372 ? v370 : (uint64_t)v371;
                                    continue;
                                }
                                v373 = *(uint64_u *)&g_14a95dec0;
                                v374 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v375 = v374;
                                while (v375 != 0) {
                                    if (v373 < 4294967296) {
                                        pause();
                                        v373 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v376 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v373, (uint64_t)(v373 + -4294967296));
                                        v377 = v373 == v376;
                                        v378 = v377 ? v373 : v376;
                                        if (v373 == v378) {
                                            v367 = v370;
                                            goto continue_b655;
                                        }
                                        v373 = v378;
                                    }
                                    v375 = v375 - 1;
                                }
                                v379 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_178 = v379;
                                    for (; v379 <= 4294967295; v379 = *(uint64_u *)local_178) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                            v367 = v370;
                                            goto continue_b655;
                                        }
                                    }
                                    v380 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v379, (uint64_t)(v379 + -4294967296));
                                    v381 = v379 == v380;
                                    v379 = v381 ? v379 : v380;
                                } while (*(uint64_u *)local_178 != (uint64_t)v379);
                                v367 = v370;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v361 = *(uint16_u *)v361 + 1;
            v382 = (struct s_145194b30_71 *)v358->f0x38_64;
            if (v382 != NULL) {
                *(uint64_u *)&local_178[32] = v360;
                v383 = (void *)*(uint64_t __seg_gs *)0x58;
                v384 = v382->f0xa8_64;
                v385 = ((struct s_14002dab0_33 *)(*(ptr_u *)v383));
                v386 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v383)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v387 = ((struct s_140038110_0 *)(((char *)((void *)v385)) + 4848));
                v388 = v386->f0x8_8;
                if (v388 != 0) {
                    v389 = 0;
                    v390 = v388;
                } else {
                    v389 = 0;
                    sub_1455db994();
                    v390 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v391 = v385->f0x12ea_16;
                    if (v389 < v391) {
                        if (v390 == 0) {
                            sub_1455db994();
                            v390 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v387->f0x0_64 != v384) {
                            v389 = v389 + 1;
                            v387 = ((struct s_140038110_0 *)(((char *)((void *)v387)) + 16));
                            if (v390 != 0) continue;
                            sub_1455db994();
                            v390 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v387->f0x8_16 = v387->f0x8_16 + 1;
                    } else {
                        if (v390 == 0) {
                            sub_1455db994();
                            v392 = v385->f0x12ea_16;
                            v393 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v385->f0x12ea_16 = (uint32_t)v392 + 1;
                            if (v393->f0x8_8 != 0) {
                                v394 = v392;
                            } else {
                                sub_1455db994();
                                v394 = v392;
                            }
                        } else {
                            v385->f0x12ea_16 = v391 + 1;
                            v394 = v391;
                        }
                        v395 = (struct s_145194b30_76 *)v382->f0xa8_64;
                        v389 = v394;
                        v396 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v397 = ((char *)((void *)v396)) + ((uint32_t)v394 << 4);
                        *(ptr_u *)(((char *)(v397)) + 4848) = v395;
                        *(uint16_u *)(((char *)(v397)) + 4856) = 1;
                        v398 = v395->f0x20_64;
                        if (v396->f0x1440_8 != 1) {
                            v399 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v399->f0x1440_8 = 1;
                            v400 = sub_1400063f0();
                            v399->f0x1438_64 = v400;
                            v401 = ((char *)((void *)v399)) + 5176;
                        } else {
                            v401 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v400 = *(uint64_u *)v401;
                        }
                        if (v400 != v398) {
                            v402 = v395->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v400 = sub_1400063f0();
                                *(uint64_u *)v401 = v400;
                            }
                            if (v400 != v402) {
                                v403 = v395->f0x8_32;
                                for (;;) {
                                continue_b672:
                                    if ((v403 & 0x1ff0000) == 0) {
                                        v404 = atomic_cas32((uint64_t)&v395->f0x8_32, v403, v403 + 1);
                                        v405 = v403 == v404;
                                        if (v405) break;
                                        v403 = v405 ? (uint64_t)v403 : (uint64_t)v404;
                                    } else {
                                        v406 = v403;
                                        v407 = atomic_cas32((uint64_t)&v395->f0x8_32, v403, v403 + 256);
                                        v408 = v403 == v407;
                                        if (v403 != v407) {
                                            v403 = v408 ? v406 : (uint64_t)v407;
                                            continue;
                                        }
                                        v409 = v395->f0x10_64;
                                        v410 = ((uint32_t)v395->f0x10_64 >> 7) & 0xffffff;
                                        v411 = v410;
                                        while (v411 != 0) {
                                            if (v409 < 4294967296) {
                                                pause();
                                                v409 = v395->f0x10_64;
                                            } else {
                                                v412 = atomic_cas64((uint64_t)&v395->f0x10_64, (uint64_t)v409, (uint64_t)(v409 + -4294967296));
                                                v413 = v409 == v412;
                                                v414 = v413 ? v409 : v412;
                                                if (v409 == v414) {
                                                    v403 = v406;
                                                    goto continue_b672;
                                                }
                                                v409 = v414;
                                            }
                                            v411 = v411 - 1;
                                        }
                                        v415 = v395->f0x10_64;
                                        do {
                                            *(uint64_u *)local_178 = v415;
                                            for (; v415 <= 4294967295; v415 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(((char *)((void *)v395)) + 16, 1, local_178) != 0) {
                                                    v403 = v406;
                                                    goto continue_b672;
                                                }
                                            }
                                            v416 = atomic_cas64((uint64_t)&v395->f0x10_64, (uint64_t)v415, (uint64_t)(v415 + -4294967296));
                                            v417 = v415 == v416;
                                            v415 = v417 ? v415 : v416;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v415);
                                        v403 = v406;
                                    }
                                }
                            }
                        }
                    }
                    v360 = *(uint64_u *)&local_178[32];
                    goto L_b753;
                }
            }
            v389 = 0xffffffff;
        } else {
            v389 = 0xffffffff;
        }
    L_b753:
        if ((v358->f0x1a_8 & 0x20) != 0) {
            sub_144e43930(v358, ((struct s_14016a100_0 *)(local_f8)));
            v418 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_148[24] = *(uint64_u *)local_f8;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v418)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v419 = (void *)*(uint64_t __seg_gs *)0x58;
                v420 = *(uint64_u *)v419 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v419)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v420 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            v421 = *(uint16_u *)v420;
            *(uint64_u *)&local_148[40] = v420;
            if (v421 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v422 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v422 == 0) {
                    v423 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v424 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v424->f0x1440_8 = 1;
                        v425 = sub_1400063f0();
                        v424->f0x1438_64 = v425;
                        v426 = ((char *)((void *)v424)) + 5176;
                    } else {
                        v426 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v425 = *(uint64_u *)v426;
                    }
                    if (v425 != v423) {
                        v427 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v425 = sub_1400063f0();
                            *(uint64_u *)v426 = v425;
                        }
                        if (v425 != v427) {
                            v428 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b689:
                                if ((v428 & 0x1ff0000) == 0) {
                                    v429 = atomic_cas32((uint64_t)&g_14a95deb8, v428, v428 + 1);
                                    v430 = v428 == v429;
                                    if (v430) break;
                                    v428 = v430 ? (uint64_t)v428 : (uint64_t)v429;
                                } else {
                                    v431 = v428;
                                    v432 = atomic_cas32((uint64_t)&g_14a95deb8, v428, v428 + 256);
                                    v433 = v428 == v432;
                                    if (v428 != v432) {
                                        v428 = v433 ? v431 : (uint64_t)v432;
                                        continue;
                                    }
                                    v434 = *(uint64_u *)&g_14a95dec0;
                                    v435 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v436 = v435;
                                    while (v436 != 0) {
                                        if (v434 < 4294967296) {
                                            pause();
                                            v434 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v437 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v434, (uint64_t)(v434 + -4294967296));
                                            v438 = v434 == v437;
                                            v439 = v438 ? v434 : v437;
                                            if (v434 == v439) {
                                                v428 = v431;
                                                goto continue_b689;
                                            }
                                            v434 = v439;
                                        }
                                        v436 = v436 - 1;
                                    }
                                    v440 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_178 = v440;
                                        for (; v440 <= 4294967295; v440 = *(uint64_u *)local_178) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                                v428 = v431;
                                                goto continue_b689;
                                            }
                                        }
                                        v441 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v440, (uint64_t)(v440 + -4294967296));
                                        v442 = v440 == v441;
                                        v440 = v442 ? v440 : v441;
                                    } while (*(uint64_u *)local_178 != (uint64_t)v440);
                                    v428 = v431;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v422 = *(uint16_u *)v422 + 1;
                v443 = (struct s_145194b30_71 *)v358->f0x38_64;
                if (v443 == NULL) {
                    v444 = 0xffffffff;
                } else {
                    *(uint64_u *)&local_178[32] = v360;
                    v445 = (void *)*(uint64_t __seg_gs *)0x58;
                    v446 = v443->f0xa8_64;
                    v447 = ((struct s_14002dab0_33 *)(*(ptr_u *)v445));
                    v448 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v445)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v449 = ((struct s_140038110_0 *)(((char *)((void *)v447)) + 4848));
                    v450 = v448->f0x8_8;
                    if (v450 != 0) {
                        v444 = 0;
                        v451 = v450;
                    } else {
                        v444 = 0;
                        sub_1455db994();
                        v451 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    for (;;) {
                        v452 = v447->f0x12ea_16;
                        if (v444 < v452) {
                            if (v451 == 0) {
                                sub_1455db994();
                                v451 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            }
                            if (v449->f0x0_64 != v446) {
                                v444 = v444 + 1;
                                v449 = ((struct s_140038110_0 *)(((char *)((void *)v449)) + 16));
                                if (v451 != 0) continue;
                                sub_1455db994();
                                v451 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                continue;
                            }
                            v449->f0x8_16 = v449->f0x8_16 + 1;
                        } else {
                            if (v451 == 0) {
                                sub_1455db994();
                                v453 = v447->f0x12ea_16;
                                v454 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v447->f0x12ea_16 = (uint32_t)v453 + 1;
                                if (v454->f0x8_8 != 0) {
                                    v455 = v453;
                                } else {
                                    sub_1455db994();
                                    v455 = v453;
                                }
                            } else {
                                v447->f0x12ea_16 = v452 + 1;
                                v455 = v452;
                            }
                            v456 = (struct s_145194b30_76 *)v443->f0xa8_64;
                            v444 = v455;
                            v457 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v458 = ((char *)((void *)v457)) + ((uint32_t)v455 << 4);
                            *(ptr_u *)(((char *)(v458)) + 4848) = v456;
                            *(uint16_u *)(((char *)(v458)) + 4856) = 1;
                            v459 = v456->f0x20_64;
                            if (v457->f0x1440_8 != 1) {
                                v460 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v460->f0x1440_8 = 1;
                                v461 = sub_1400063f0();
                                v460->f0x1438_64 = v461;
                                v462 = ((char *)((void *)v460)) + 5176;
                            } else {
                                v462 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                v461 = *(uint64_u *)v462;
                            }
                            if (v461 != v459) {
                                v463 = v456->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v461 = sub_1400063f0();
                                    *(uint64_u *)v462 = v461;
                                }
                                if (v461 != v463) {
                                    v464 = v456->f0x8_32;
                                    for (;;) {
                                    continue_b705:
                                        if ((v464 & 0x1ff0000) == 0) {
                                            v465 = atomic_cas32((uint64_t)&v456->f0x8_32, v464, v464 + 1);
                                            v466 = v464 == v465;
                                            if (v466) break;
                                            v464 = v466 ? (uint64_t)v464 : (uint64_t)v465;
                                        } else {
                                            v467 = v464;
                                            v468 = atomic_cas32((uint64_t)&v456->f0x8_32, v464, v464 + 256);
                                            v469 = v464 == v468;
                                            if (v464 != v468) {
                                                v464 = v469 ? v467 : (uint64_t)v468;
                                                continue;
                                            }
                                            v470 = v456->f0x10_64;
                                            v471 = ((uint32_t)v456->f0x10_64 >> 7) & 0xffffff;
                                            v472 = v471;
                                            while (v472 != 0) {
                                                if (v470 < 4294967296) {
                                                    pause();
                                                    v470 = v456->f0x10_64;
                                                } else {
                                                    v473 = atomic_cas64((uint64_t)&v456->f0x10_64, (uint64_t)v470, (uint64_t)(v470 + -4294967296));
                                                    v474 = v470 == v473;
                                                    v475 = v474 ? v470 : v473;
                                                    if (v470 == v475) {
                                                        v464 = v467;
                                                        goto continue_b705;
                                                    }
                                                    v470 = v475;
                                                }
                                                v472 = v472 - 1;
                                            }
                                            v476 = v456->f0x10_64;
                                            do {
                                                *(uint64_u *)local_178 = v476;
                                                for (; v476 <= 4294967295; v476 = *(uint64_u *)local_178) {
                                                    if ((uint8_t)sub_140006180(((char *)((void *)v456)) + 16, 1, local_178) != 0) {
                                                        v464 = v467;
                                                        goto continue_b705;
                                                    }
                                                }
                                                v477 = atomic_cas64((uint64_t)&v456->f0x10_64, (uint64_t)v476, (uint64_t)(v476 + -4294967296));
                                                v478 = v476 == v477;
                                                v476 = v478 ? v476 : v477;
                                            } while (*(uint64_u *)local_178 != (uint64_t)v476);
                                            v464 = v467;
                                        }
                                    }
                                }
                            }
                        }
                        v360 = *(uint64_u *)&local_178[32];
                        break;
                    }
                }
            } else {
                v444 = 0xffffffff;
            }
            if (v358->f0x156_8 != 2) {
                v479 = 0;
            } else {
                sub_140133fe0(v358, local_178, *(uint64_u *)&local_148[24], *(uint32_u *)&local_178[28]);
                v479 = *(uint128_t *)local_178;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v480 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)&local_178[40] = 0xffffffff;
                *(uint64_u *)&local_178[32] = v360;
                v481 = v480->f0x12e8_16;
                *(ptr_u *)&local_148[32] = v480;
                if (v481 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v482 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v482 == 0) {
                        v483 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v484 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v484->f0x1440_8 = 1;
                            v485 = sub_1400063f0();
                            v484->f0x1438_64 = v485;
                            v486 = ((char *)((void *)v484)) + 5176;
                        } else {
                            v486 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v485 = *(uint64_u *)v486;
                        }
                        if (v485 != v483) {
                            v487 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v485 = sub_1400063f0();
                                *(uint64_u *)v486 = v485;
                            }
                            if (v485 != v487) {
                                v488 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b721:
                                    if ((v488 & 0x1ff0000) == 0) {
                                        v489 = atomic_cas32((uint64_t)&g_14a95deb8, v488, v488 + 1);
                                        v490 = v488 == v489;
                                        if (v490) break;
                                        v488 = v490 ? (uint64_t)v488 : (uint64_t)v489;
                                    } else {
                                        v491 = v488;
                                        v492 = atomic_cas32((uint64_t)&g_14a95deb8, v488, v488 + 256);
                                        v493 = v488 == v492;
                                        if (v488 != v492) {
                                            v488 = v493 ? v491 : (uint64_t)v492;
                                            continue;
                                        }
                                        v494 = *(uint64_u *)&g_14a95dec0;
                                        v495 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v496 = v495;
                                        while (v496 != 0) {
                                            if (v494 < 4294967296) {
                                                pause();
                                                v494 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v497 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v494, (uint64_t)(v494 + -4294967296));
                                                v498 = v494 == v497;
                                                v499 = v498 ? v494 : v497;
                                                if (v494 == v499) {
                                                    v488 = v491;
                                                    goto continue_b721;
                                                }
                                                v494 = v499;
                                            }
                                            v496 = v496 - 1;
                                        }
                                        v500 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_178 = v500;
                                            for (; v500 <= 4294967295; v500 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_178) != 0) {
                                                    v488 = v491;
                                                    goto continue_b721;
                                                }
                                            }
                                            v501 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v500, (uint64_t)(v500 + -4294967296));
                                            v502 = v500 == v501;
                                            v500 = v502 ? v500 : v501;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v500);
                                        v488 = v491;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v482 = *(uint16_u *)v482 + 1;
                    v503 = (struct s_145194b30_71 *)v358->f0x38_64;
                    if (v503 != NULL) {
                        v504 = (void *)*(uint64_t __seg_gs *)0x58;
                        v505 = v503->f0xa8_64;
                        v506 = ((struct s_14002dab0_33 *)(*(ptr_u *)v504));
                        v507 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v504)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint64_u *)&local_178[40] = 0;
                        v508 = v507->f0x8_8;
                        v509 = ((struct s_140038110_0 *)(((char *)((void *)v506)) + 4848));
                        for (;;) {
                            if (v508 == 0) {
                                sub_1455db994();
                                v510 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v508 = v510->f0x8_8;
                            }
                            v511 = v506->f0x12ea_16;
                            if (*(uint64_u *)&local_178[40] >= v511) break;
                            if (v508 == 0) {
                                sub_1455db994();
                                v512 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v508 = v512->f0x8_8;
                            }
                            if (v509->f0x0_64 == v505) {
                                v509->f0x8_16 = v509->f0x8_16 + 1;
                                goto L_b223;
                            }
                            *(uint64_u *)&local_178[40] = *(uint64_u *)&local_178[40] + 1;
                            v509 = ((struct s_140038110_0 *)(((char *)((void *)v509)) + 16));
                        }
                        if (v508 == 0) {
                            sub_1455db994();
                            v513 = v506->f0x12ea_16;
                            v514 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v506->f0x12ea_16 = (uint32_t)v513 + 1;
                            if (v514->f0x8_8 != 0) {
                                v515 = v513;
                            } else {
                                sub_1455db994();
                                v515 = v513;
                            }
                        } else {
                            v506->f0x12ea_16 = v511 + 1;
                            v515 = v511;
                        }
                        v516 = (void *)*(uint64_t __seg_gs *)0x58;
                        v517 = (struct s_145194b30_76 *)v503->f0xa8_64;
                        *(uint64_u *)&local_178[40] = v515;
                        v518 = ((struct s_14002dab0_33 *)(*(ptr_u *)v516));
                        v519 = ((char *)((void *)v518)) + ((uint32_t)v515 << 4);
                        *(ptr_u *)(((char *)(v519)) + 4848) = v517;
                        *(uint16_u *)(((char *)(v519)) + 4856) = 1;
                        v520 = v517->f0x20_64;
                        if (v518->f0x1440_8 != 1) {
                            v521 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v521->f0x1440_8 = 1;
                            v522 = sub_1400063f0();
                            v521->f0x1438_64 = v522;
                            v523 = ((char *)((void *)v521)) + 5176;
                        } else {
                            v523 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v522 = *(uint64_u *)v523;
                        }
                        if (v522 != v520) {
                            v524 = v517->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v522 = sub_1400063f0();
                                *(uint64_u *)v523 = v522;
                            }
                            if (v522 != v524) {
                                v525 = v517->f0x8_32;
                                for (;;) {
                                continue_b737:
                                    if ((v525 & 0x1ff0000) == 0) {
                                        v526 = atomic_cas32((uint64_t)&v517->f0x8_32, v525, v525 + 1);
                                        v527 = v525 == v526;
                                        if (v527) break;
                                        v525 = v527 ? (uint64_t)v525 : (uint64_t)v526;
                                    } else {
                                        v528 = v525;
                                        v529 = atomic_cas32((uint64_t)&v517->f0x8_32, v525, v525 + 256);
                                        v530 = v525 == v529;
                                        if (v525 != v529) {
                                            v525 = v530 ? v528 : (uint64_t)v529;
                                            continue;
                                        }
                                        v531 = v517->f0x10_64;
                                        v532 = ((uint32_t)v517->f0x10_64 >> 7) & 0xffffff;
                                        v533 = v532;
                                        while (v533 != 0) {
                                            if (v531 < 4294967296) {
                                                pause();
                                                v531 = v517->f0x10_64;
                                            } else {
                                                v534 = atomic_cas64((uint64_t)&v517->f0x10_64, (uint64_t)v531, (uint64_t)(v531 + -4294967296));
                                                v535 = v531 == v534;
                                                v536 = v535 ? v531 : v534;
                                                if (v531 == v536) {
                                                    v525 = v528;
                                                    goto continue_b737;
                                                }
                                                v531 = v536;
                                            }
                                            v533 = v533 - 1;
                                        }
                                        v537 = v517->f0x10_64;
                                        do {
                                            *(uint64_u *)local_178 = v537;
                                            for (; v537 <= 4294967295; v537 = *(uint64_u *)local_178) {
                                                if ((uint8_t)sub_140006180(((char *)((void *)v517)) + 16, 1, local_178) != 0) {
                                                    v525 = v528;
                                                    goto continue_b737;
                                                }
                                            }
                                            v538 = atomic_cas64((uint64_t)&v517->f0x10_64, (uint64_t)v537, (uint64_t)(v537 + -4294967296));
                                            v539 = v537 == v538;
                                            v537 = v539 ? v537 : v538;
                                        } while (*(uint64_u *)local_178 != (uint64_t)v537);
                                        v525 = v528;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b223:
                v540 = (struct s_145194b30_71 *)v358->f0x38_64;
                if (v540 != NULL) {
                    v541 = ((struct s_140736230_41 *)(*(ptr_u *)v540->f0xa8_64));
                    v542 = (*(uint8_t *)(v541->f0x80_64 + 26) & 0x20) == 0 ? v541 : NULL;
                    if ((void *)v540 != v542) {
                        for (;;) {
                            v543 = (struct s_145194b30_71 *)v540->f0x88_64;
                            if (v543 != NULL) {
                                v358 = (struct s_145194b30_64 *)v543->f0x80_64;
                                sub_140133fe0(v358, local_178, v540->f0xb0_64, *(uint32_u *)&local_178[28]);
                                v479 = v_fadd32x4(v479, *(uint128_u *)local_178);
                                v540 = (struct s_145194b30_71 *)v540->f0x88_64;
                                if ((void *)v540 == v542) break;
                            } else {
                                if (v542 == NULL) break;
                                v540 = NULL;
                            }
                        }
                    }
                }
                v544 = *(uint64_u *)&local_148[32] + 4840;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v360 = *(uint64_u *)&local_178[32];
                if (*(uint16_u *)v544 == 0) {
                    v545 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v546 = v545->f0x8_8;
                    if (*(int32_u *)&local_178[40] < 0) {
                        v547 = v546;
                    } else {
                        if (v546 == 0) {
                            sub_1455db994();
                        }
                        v548 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_178[40] << 4);
                        v549 = (void *)(v548 + 4856);
                        v550 = *(uint16_u *)v549;
                        *(uint16_u *)v549 = v550 - 1;
                        if (v550 == 1) {
                            v551 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v548 + 4848)));
                            v552 = v551->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v553 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v553->f0x1440_8 = 1;
                                v554 = sub_1400063f0();
                                v553->f0x1438_64 = v554;
                            } else {
                                v554 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v554 != v552) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v551)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v555 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v555 = *(uint16_u *)v555 - 1;
                        }
                        v556 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v547 = v556->f0x8_8;
                    }
                    if (v547 == 0) {
                        sub_1455db994();
                        v557 = (void *)*(uint64_t __seg_gs *)0x58;
                        v558 = *(uint64_u *)v557 + 4976;
                        v559 = (uint32_t)*(uint16_u *)v558 - 1;
                        v560 = *(uint8_t *)(*(uint64_u *)(((char *)(v557)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v558 = v559;
                        if (v560 != 0) {
                            v561 = v559;
                        } else {
                            sub_1455db994();
                            v561 = *(uint16_u *)v558;
                        }
                    } else {
                        v562 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v563 = (uint32_t)*(uint16_u *)v562 - 1;
                        *(uint16_u *)v562 = v563;
                        v561 = v563;
                    }
                    if (v561 == 0) {
                        v564 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v565 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v565->f0x1440_8 = 1;
                            v566 = sub_1400063f0();
                            v565->f0x1438_64 = v566;
                        } else {
                            v566 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v566 != v564) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
            v567 = (void *)v358->f0x28_64;
            if (v567 != NULL) {
                if (v358->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_148[24]) != 0) goto L_b235;
                }
                v568 = *(uint128_t *)(((char *)(v567)) + 144);
                goto L_b239;
            }
        L_b235:
            v569 = (void *)v358->f0x20_64;
            if (v569 == NULL) {
                if (v358->f0x156_8 != 2) {
                    v568 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1400389e0)(v358, local_178, *(uint32_u *)&local_178[28]);
                    v568 = *(uint128_t *)local_178;
                }
            } else {
                VCALL(v569, 17)(v569, local_178, *(uint64_u *)&local_148[24]);
                v568 = *(uint128_t *)local_178;
            }
        L_b239:
            v570 = *(ptr_u *)&local_148[40];
            *(uint128_t *)local_178 = v_fadd32x4(v568, v479);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v570 == 0) {
                if ((int32_t)v444 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v571 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v444 << 4);
                    v572 = (void *)(v571 + 4856);
                    v573 = *(uint16_u *)v572;
                    *(uint16_u *)v572 = v573 - 1;
                    if (v573 == 1) {
                        v574 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v571 + 4848)));
                        v575 = v574->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v576 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v576->f0x1440_8 = 1;
                            v577 = sub_1400063f0();
                            v576->f0x1438_64 = v577;
                        } else {
                            v577 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v577 != v575) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v574)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v578 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v578 = *(uint16_u *)v578 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v579 = (void *)*(uint64_t __seg_gs *)0x58;
                    v580 = *(uint64_u *)v579 + 4976;
                    v581 = (uint32_t)*(uint16_u *)v580 - 1;
                    v582 = *(uint8_t *)(*(uint64_u *)(((char *)(v579)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v580 = v581;
                    if (v582 != 0) {
                        v583 = v581;
                    } else {
                        sub_1455db994();
                        v583 = *(uint16_u *)v580;
                    }
                } else {
                    v584 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v585 = (uint32_t)*(uint16_u *)v584 - 1;
                    *(uint16_u *)v584 = v585;
                    v583 = v585;
                }
                if (v583 == 0) {
                    v586 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v587 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v587->f0x1440_8 = 1;
                        v588 = sub_1400063f0();
                        v587->f0x1438_64 = v588;
                    } else {
                        v588 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v588 != v586) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        } else {
            v589 = (void *)v358->f0x28_64;
            if (v589 == NULL) {
                v590 = (void *)v358->f0x20_64;
                if (v590 == NULL) {
                    if (v358->f0x156_8 != 2) {
                        *(uint128_t *)local_178 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1400389e0)(v358, local_178, *(uint32_u *)&local_178[28]);
                    }
                } else {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)(v590)) + 224);
                }
            } else {
                *(uint128_t *)local_178 = *(uint128_t *)(((char *)(v589)) + 144);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v360 == 0) {
            if ((int32_t)v389 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v591 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v389 << 4);
                v592 = (void *)(v591 + 4856);
                v593 = *(uint16_u *)v592;
                *(uint16_u *)v592 = v593 - 1;
                if (v593 == 1) {
                    v594 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v591 + 4848)));
                    v595 = v594->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v596 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v596->f0x1440_8 = 1;
                        v597 = sub_1400063f0();
                        v596->f0x1438_64 = v597;
                    } else {
                        v597 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v597 != v595) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v594)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v598 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v598 = *(uint16_u *)v598 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v599 = (void *)*(uint64_t __seg_gs *)0x58;
                v600 = *(uint64_u *)v599 + 4976;
                v601 = (uint32_t)*(uint16_u *)v600 - 1;
                v602 = *(uint8_t *)(*(uint64_u *)(((char *)(v599)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v600 = v601;
                if (v602 != 0) {
                    v603 = v601;
                } else {
                    sub_1455db994();
                    v603 = *(uint16_u *)v600;
                }
            } else {
                v604 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v605 = (uint32_t)*(uint16_u *)v604 - 1;
                *(uint16_u *)v604 = v605;
                v603 = v605;
            }
            if (v603 == 0) {
                v606 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v607 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v607->f0x1440_8 = 1;
                    v608 = sub_1400063f0();
                    v607->f0x1438_64 = v608;
                } else {
                    v608 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v608 != v606) {
                    v609 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v610 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v610->f0x1440_8 = 1;
                        v611 = sub_1400063f0();
                        v610->f0x1438_64 = v611;
                    } else {
                        v611 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v611 != v609) {
                        v612 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                        v613 = v612 - 1;
                        if ((uint8_t)v613 == 0) {
                            if ((v613 & 0xff0000) == 0) {
                                if ((v613 & 0xff00) != 0) {
                                    v614 = *(uint32_u *)&g_14a95deb8;
                                    for (;;) {
                                        v615 = atomic_cas32((uint64_t)&g_14a95deb8, v614, v614 & 0xffff00ff);
                                        v616 = v614 == v615;
                                        v617 = v616 ? (uint64_t)v614 : (uint64_t)v615;
                                        if (v614 != v615) {
                                            v614 = v617;
                                        } else {
                                            break;
                                        }
                                    }
                                    v618 = (v617 >> 8) & 0xff;
                                    if (v618 != 0) {
                                        v619 = *(uint64_u *)&g_14a95dec0;
                                        v620 = (uint64_t)v618 << 32;
                                        *(uint64_u *)local_148 = v619;
                                        for (;;) {
                                            if (v619 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v618, local_148) != 0) break;
                                                v619 = *(uint64_u *)local_148;
                                            } else {
                                                v621 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v619, v619 + v620);
                                                v622 = v619 == v621;
                                                v619 = v622 ? v619 : v621;
                                                if (*(uint64_u *)local_148 == (uint64_t)v619) break;
                                                *(uint64_u *)local_148 = v619;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v623 = v613;
                                for (;;) {
                                    if (((uint32_t)v623 & 0xff0000) == 0) break;
                                    v624 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v623, (uint32_t)(v623 - 0x10000));
                                    v625 = (uint32_t)v623 == v624;
                                    v626 = v625 ? (uint64_t)(uint32_t)v623 : (uint64_t)v624;
                                    v627 = (uint32_t)v623 != v624;
                                    if (v627) {
                                        v623 = v626;
                                    } else {
                                        v628 = *(uint64_u *)&g_14a95dec8;
                                        for (;;) {
                                            *(uint64_u *)local_148 = v628;
                                            for (;;) {
                                                if (v628 > -1) {
                                                    v629 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v628, (uint64_t)(v628 + 4294967296));
                                                    v630 = v628 == v629;
                                                    v628 = v630 ? v628 : v629;
                                                    if (*(uint64_u *)local_148 == (uint64_t)v628) goto break_b273;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_148) != 0) goto break_b273;
                                                v628 = *(uint64_u *)local_148;
                                            }
                                        }
                                    }
                                break_b273:
                                    if (!v627) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        a1 = ((struct s_14026f7a0_0 *)(*(ptr_u *)&local_148[48]));
        a3 = *(ptr_u *)&local_148[64];
        a2 = *(ptr_u *)&local_148[56];
        *(uint128_t *)(a1->f0x10_64 + 496) = *(uint128_t *)local_178;
        *(uint128_t *)(a1->f0x10_64 + 496) = *(uint128_t *)local_178;
    }
    v631 = (void *)a1->f0x10_64;
    sub_1451986e0(((char *)(v631)) + 480, v631);
    v632 = a1->f0x10_64 + 16;
    *(uint128_t *)v632 = v_fadd32x4(*(uint128_t *)v632, *(uint128_u *)a2);
    v633 = (void *)a1->f0x10_64;
    v634 = ((char *)(v633)) + 32;
    *(uint128_t *)v634 = v_fadd32x4(*(uint128_t *)v634, *(uint128_u *)a3);
    return v633;
}

uint64_t sub_1451986d0(struct s_1402c5990_1 *a1, struct s_1402c5990_0 *a2)
{
    return sub_1402c5990(a2, a1);
}

void sub_1451986e0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)(a1)) + 16);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)(a2)) + 688));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fsub32x4(v1, *(uint128_u *)(((char *)(a2)) + 704));
    return;
}

uint64_t sub_145198710(struct s_145198710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 264);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146622660__vf33), 0)) {
        if (v1 != (uint64_t)class_14667ad00__vf33) {
            v1 = ((fn_t)v1)(a1, &local_18);
        } else {
            v1 = class_14667ad00__vf33((struct class_14667ad00 *)a1, &local_18, a3);
        }
    } else {
        class_146622660__vf33((struct class_146622660 *)a1, ((struct s_140005a50_0 *)(&local_18)));
    }
    return v1;
}

uint128_t class_146622660__vf33(struct class_146622660 *self, struct s_145198770_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_58[48];

    v1 = ((char *)((void *)self)) + 224;
    v2 = *(uint128_t *)v1;
    sub_1451987d0(self, local_58);
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_58, v2)));
    *(uint128_t *)v1 = v6;
    return v6;
}

uint128_t sub_1451987d0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a1)) + 96);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(a1)) + 112);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

void sub_1451987f0(struct s_1451987f0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint64_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 240);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146622660__vf30), 0)) {
        if (v1 != (uint64_t)class_14667ad00__vf30) {
            local_48 = (uint64_t)&local_18;
            ((fn_t)v1)(a1, &local_38, &local_28);
        } else {
            class_14667ad00__vf30((struct class_14667ad00 *)a1, &local_38, &local_28, a4, ((uint64_t)(&local_18)));
        }
    } else {
        class_146622660__vf30((struct class_146622660 *)a1, &local_38, &local_28, a4, ((uint64_t)(&local_18)));
    }
    return;
}

void sub_145198890(struct s_145198890_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    int32_t v1, v2, v34, v36;
    float v3, v4, v5, v8, v9, v10, v11, v17, v21, v23, v25, v28, v31, v38, v42, v43, v45, v49, v52, v53,
        v56, v60, v61, v62, v63, v65, v66, v69, v70, v71, v72, v73, v75, v76, v77;
    uint32_t v6, v35;
    uint64_t v7, v12, v16, v40;
    struct s_145198890_34 *v13;
    struct s_145198890_36 *v14;
    struct s_145198890_38 *v15;
    struct s_145198890_35 *v18, *v41, *v59;
    struct s_145198890_40 *v19, *v24;
    struct s_145198890_41 *v20;
    uint128_t v22, v26, v27, v29, v32, v33, v46, v47, v55, v57, v58, v64, v68;
    bool v30, v51;
    struct s_145198890_43 *v37, *v48, *v50, *v74, *v78;
    struct s_145198890_33 *v39, *v54, *v67;
    void *v44;
    uint32_t local_13c;
    uint8_t local_138[25];
    uint32_t local_118;
    uint32_t local_108;
    uint32_t local_f8;

    local_13c = 0;
    v1 = *(uint32_u *)(a1->f0x8_64 + 100);
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v2 = 0;
        v11 = 0.0f;
        do {
            v12 = v7 << 3;
            v13 = ((struct s_145198890_34 *)(*(ptr_u *)(a1->f0x8_64 + v12 + 744)));
            if ((v13->f0x1198_8 & 0x10) == 0) goto continue_b11;
            v14 = ((struct s_1403871b0_33 *)(*(ptr_u *)(a1->f0x10_64 + v12 + 4368)));
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v15 = (struct s_145198890_38 *)v13->f0x1188_64;
            if (v15 == NULL) {
                v15 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (!(v15->f0x8_f32 > 0.0f)) goto continue_b11;
            v8 = v8 + v14->f0x84_f32;
            v9 = v9 + v13->f0x1290_f32;
            v16 = sub_144fbcfc0(v13->f0xa0_32, ((struct s_1400016d0_33 *)(v13->f0x110_64)), 0);
            v17 = v10 + 1.0f;
            if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                v10 = v17;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_147641350 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147641350);
                if (*(uint32_u *)&g_147641350 == -1) {
                    sub_14519e8d0();
                    sub_1455db934(&g_147641350);
                }
            }
            v2 = v2 + 1;
            sub_145199430(((struct s_1404731b0_0 *)(v14)), 1.0f, ((struct s_145199430_2 *)(&g_1476412a0)), ((uint64_t)(local_138)), ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_f8)));
            v11 = f32_max_x86(v11, *(float_u *)&local_138[4]);
        continue_b11:
            v7 = v7 + 1;
        } while ((uint64_t)v1 != v7);
        v3 = v10;
        v4 = v9;
        v5 = v8;
        v6 = as_u32(v11);
    }
    sub_14519c100(a1, &local_13c);
    if (v2 < 1) {
        return;
    }
    v18 = (struct s_145198890_35 *)a1->f0x10_64;
    v19 = (struct s_145198890_40 *)v18->f0x2a8_64;
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_145198890_41 *)v18->f0x2a0_64;
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        return;
    }
    v21 = as_f32(a5);
    v22 = sub_144ec73e0(v19);
    v23 = as_f32((uint32_t)v22) * as_f32(local_13c);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x8_64 + 113) != 0), 0)) {
        v24 = v19;
    } else {
        v25 = (float)v2;
        v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v18)) + 560), *(uint128_u *)(((char *)((void *)v18)) + 512)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = 1.0f / v25;
        sub_1451998f0(v19, a2, v20->f0x74_32, v20->f0x70_32, v20->f0x34_32, v20->f0x94_8, v23, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) * f32_max_x86(as_f32((uint32_t)v22 ^ 0x80000000), as_f32((uint32_t)v22)) / (v4 * v28), v5 * v28, a3, a4, v3 / v25, v21, v6);
        v18 = (struct s_145198890_35 *)a1->f0x10_64;
        v24 = (struct s_145198890_40 *)v18->f0x2a8_64;
    }
    v29 = sub_144ec73e0(v24);
    v30 = f32_unordered(as_f32((uint32_t)v22), as_f32((uint32_t)v29));
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v22), as_f32((uint32_t)v29)) || v30), 0)) {
        v31 = 1.0f / as_f32((uint32_t)v22);
        v18->f0x1074_f32 = as_f32((uint32_t)v29) * v18->f0x1074_f32 * v31;
        v18->f0x10a8_f32 = as_f32((uint32_t)v29) * v18->f0x10a8_f32 * v31;
        v18->f0x10dc_f32 = as_f32((uint32_t)v29) * v18->f0x10dc_f32 * v31;
        v22 = v29;
        v23 = v23 * as_f32((uint32_t)v29) * v31;
    }
    *(uint128_u *)&local_138[9] = 0;
    *(uint128_t *)local_138 = 0;
    sub_145199350(v20, local_138);
    v32 = sub_145199750(a1);
    ((void (*)(FD_ANYARGS))sub_145199b70)(v19,   &v33);
    v34 = *(uint32_u *)&g_1492e32b8;
    if (__builtin_expect(!!(v34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        v35 = *(uint32_u *)&g_1492e32b8;
        if (v35 != -1) {
            v36 = v35;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v36 = *(uint32_u *)&g_1492e32b8;
        }
    } else {
        v36 = v34;
    }
    v37 = (struct s_145198890_43 *)v20->f0x10_64;
    v38 = as_f32((uint32_t)v33) + *(float_u *)((v37 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v37) + 24);
    v39 = (struct s_145198890_33 *)a1->f0x8_64;
    v40 = sub_145192440(*(uint32_u *)(v39->f0x38_64 + 520), v39->f0x75_8);
    v41 = (struct s_145198890_35 *)a1->f0x10_64;
    v42 = v38 / v21;
    v43 = *(float_u *)&local_138[4];
    v44 = ((char *)((void *)v41)) + (int64_t)(int32_t)v41->f0x33c_32 * 52;
    v45 = *(float_u *)(((char *)(v44)) + 4248) / as_f32((uint32_t)v22);
    if (__builtin_expect(!!((uint8_t)v40 != 0), 0)) {
        v46 = (uint128_t)as_u32(v45) & insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) != 0.0f), 0, 32);
        v47 = insert128(v46, as_u32(f32_fma(-v42, f32_fma(-*(float_u *)(((char *)(v44)) + 4212), as_f32((uint32_t)v22), v43), as_f32((uint32_t)v46))), 0, 32);
    } else {
        v47 = insert128(v33, as_u32(v42 * (v23 - v43)), 0, 32);
    }
    if (__builtin_expect(!!(v36 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v48 = (struct s_145198890_43 *)v20->f0x10_64;
    sub_145199630(v19, v21, v47, v32, v23, *(uint32_u *)((v48 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v48) + 24), v43, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), ((uint64_t)(&local_f8)));
    v49 = as_f32(local_f8);
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v50 = (struct s_145198890_43 *)v20->f0x10_64;
    v51 = v50 == NULL;
    if (v51 || (!f32_lessgreater(as_f32((uint32_t)v22), 0.0f) && !f32_unordered(as_f32((uint32_t)v22), 0.0f))) {
        v52 = as_f32(local_118);
        v53 = as_f32(local_108);
        v54 = (struct s_145198890_33 *)a1->f0x8_64;
        v55 = (uint128_t)as_u32(v49 * (v52 + *(float_u *)((v51 ? (uint64_t)&g_1492e3158 : (uint64_t)v50) + 24))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v56 = f32_min_x86(as_f32((uint32_t)v55), as_f32(as_u32(v53) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v53) & 0x3f800000));
        v57 = insert128(v55, as_u32(v56), 0, 32);
        if ((uint8_t)sub_145192440(*(uint32_u *)(v54->f0x38_64 + 520), v54->f0x75_8) == 0) {
            *(float_u *)(a1->f0x10_64 + 820) = v56;
            v58 = (uint128_t)as_u32(v52);
            goto L_b56;
        }
        v59 = (struct s_145198890_35 *)a1->f0x10_64;
        v60 = as_f32(as_u32(v56) & 0x7fffffff);
        v61 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v55, (uint32_t)-(int32_t)(v56 == 0.0f), 0, 32) & 0x3f800000));
        v62 = f32_min_x86(as_f32(as_u32(v45) & ((uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v22)) & 0x7fffffff)), v60) * v61;
        v59->f0x334_f32 = v62;
        v63 = f32_max_x86(0.0f, v60 - as_f32(as_u32(v62) & 0x7fffffff)) * v61;
        v64 = (uint128_t)as_u32(v52);
    } else {
        v65 = as_f32(local_118);
        v66 = as_f32(local_108);
        v67 = (struct s_145198890_33 *)a1->f0x8_64;
        v68 = (uint128_t)as_u32(v49 * (v65 + v50->f0x18_f32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v69 = f32_min_x86(as_f32((uint32_t)v68), as_f32(as_u32(v66) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v66 == 0.0f) & 0x3f800000));
        v57 = insert128(v68, as_u32(v69), 0, 32);
        if ((uint8_t)sub_145192440(*(uint32_u *)(v67->f0x38_64 + 520), v67->f0x75_8) == 0) {
            *(float_u *)(a1->f0x10_64 + 820) = v69;
            v58 = (uint128_t)as_u32(v65);
            goto L_b56;
        }
        v59 = (struct s_145198890_35 *)a1->f0x10_64;
        v70 = as_f32(as_u32(v69) & 0x7fffffff);
        v71 = as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v68, (uint32_t)-(int32_t)(v69 == 0.0f), 0, 32) & 0x3f800000));
        v72 = f32_min_x86(as_f32(as_u32(v45) & 0x7fffffff), v70) * v71;
        v59->f0x334_f32 = v72;
        v63 = f32_max_x86(0.0f, v70 - as_f32(as_u32(v72) & 0x7fffffff)) * v71;
        v64 = (uint128_t)as_u32(v65);
    }
    v59->f0x338_f32 = v63;
    sub_145199370(v20, ((struct s_141f7fcf0_1 *)(local_138)), v57, v64, v21);
    goto L_145198e33;
L_b56:
    sub_1451994f0(v20, ((struct s_141f7fcf0_1 *)(local_138)), v57, v58, v21);
L_145198e33:
    sub_145199330(v20, local_138);
    v73 = v19->f0x9c_f32;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v74 = (struct s_145198890_43 *)v20->f0x10_64;
    if (__builtin_expect(!!(*(float_u *)((v74 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v74) + 68) > 0.0f), 0)) {
        v75 = v73 - *(float_u *)(((char *)(sub_1456ae320(((struct s_140049ac0_35 *)(v20))))) + 64);
        v76 = v75 / *(float_u *)(((char *)(sub_1456ae320(((struct s_140049ac0_35 *)(v20))))) + 68);
        v77 = as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76)));
    } else {
        v77 = 0.0f;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v78 = (struct s_145198890_43 *)v20->f0x10_64;
    v20->f0xc8_f32 = f32_max_x86((1.0f - *(float_u *)((v78 != NULL ? (uint64_t)v78 : (uint64_t)&g_1492e3158) + 60)) * v77, v20->f0xc8_f32);
    sub_1451993f0(v20, v19->f0x58_32);
    return;
}

void sub_145199330(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)(a1)) + 60) = *(uint128_u *)(((char *)(a2)) + 12);
    *(uint128_u *)(((char *)(a1)) + 48) = v1;
    return;
}

void sub_145199350(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)(((char *)(a1)) + 48);
    *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)(a1)) + 60);
    *(uint128_u *)a2 = v1;
    return;
}

void sub_145199370(struct s_145199370_0 *a1, struct s_1451993b0_2 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    sub_1451994f0(a1, a2, a3, a4, a5);
    sub_1451993b0(a1->f0x70_32, a1->f0xd0_32, a2); return;
}

void sub_1451993b0(float a1, uint128_t a2, struct s_1451993b0_2 *a3)
{
    float v1, v2;
    uint32_t v3;

    v1 = as_f32((uint32_t)a2) * a1;
    v2 = a3->f0x4_f32;
    if (v2 > v1 || 0.0f > v2) {
        v3 = (uint128_t)(uint32_t)-(int32_t)!(v2 < 0.0f) & insert128(a2, as_u32(f32_min_x86(v1, v2)), 0, 32);
    } else {
        v3 = as_u32(v2);
    }
    a3->f0x4_32 = v3;
    return;
}

void sub_1451993f0(struct s_1451993f0_0 *a1, float a2)
{
    float v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 >= 0.85f), 0)) {
        v1 = a1->f0x74_f32;
        v2 = a1->f0x34_f32 > f32_fma(a1->f0x70_f32 - v1, 0.15f, v1);
    } else {
        v2 = 0;
    }
    a1->f0x48_8 = v2;
    return;
}

struct s_144ea9e50_16 *sub_145199430(struct s_144ea9d00_0 *a1, uint128_t a2, struct s_145199430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v4, v5, v6;
    uint8_t v2, v7, v8;
    uint64_t v3;
    uint8_t local_78[16];
    uint128_t local_48;

    v1 = a3->f0x98_32;
    v2 = a3->f0xa5_8;
    v3 = a5;
    *(uint64_u *)local_78 = a6;
    *(uint64_u *)&local_78[8] = a7;
    sub_144ea9d00(a1, a2, v2, v1, *(uint64_u *)local_78, *(uint64_u *)&local_78[8]);
    v4 = a3->f0x94_32;
    v5 = a3->f0xa0_32;
    v6 = a3->f0x98_32;
    v7 = a3->f0xa6_8;
    v8 = a3->f0xa5_8;
    local_48 = a3->f0x70_64;
    return (struct s_144ea9e50_16 *)sub_144ea9e50(a1, a2, v8, v7, v6, v5, v4, ((uint64_t)(&local_48)), a4, v3);
}

void sub_1451994f0(struct s_1451994f0_0 *a1, struct s_1451994f0_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1451994f0_34 *v4;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a1->f0x11c_8 == 1), 0)) {
        v2 = v_fcmp_olt32x4(0, a3) | v_fcmp_olt32x4(0, (uint128_t)a2->f0x4_32);
        v3 = (uint8_t)v2 & 1;
    } else {
        v3 = a1->f0xec_8;
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        a2->f0x4_64 = 0;
    } else {
        if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1492e32b8);
            if (*(uint32_u *)&g_1492e32b8 == -1) {
                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                atexit(sub_1424e5cb0);
                sub_1455db934(&g_1492e32b8);
            }
        }
        v4 = (struct s_1451994f0_34 *)a1->f0x10_64;
        a2->f0x4_f32 = f32_max_x86(v1 * as_f32((uint32_t)a3) / (a4 + *(float_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_1492e3158) + 24)) + a2->f0x4_f32, a1->f0x74_f32);
    }
    return;
}

void sub_145199630(struct s_145199630_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3;
    float v4, v5, v6;
    uint128_t v7;

    v1 = (void *)a8;
    v2 = (void *)a9;
    v3 = (void *)a10;
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    v6 = as_f32(a7);
    if (a1->f0x50_32 == 4) {
        *(float_u *)v3 = (v4 - v6) / as_f32((uint32_t)a2);
        ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v7);
        *(uint32_u *)v2 = v7;
        *(float_u *)v1 = (as_f32((uint32_t)v7) + v5) * *(float_u *)v3;
    } else {
        sub_1451996e0(a1, a2, a3, a4, 0x7f7fffff, v4, v5, v6, ((uint64_t)(v1)), ((uint64_t)(v2)), ((uint64_t)(v3)));
    }
    return;
}

void sub_1451996e0(struct s_1451996e0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2;
    uint64_t v3;
    int32_t v4;

    v1 = (void *)a9;
    v2 = (void *)a10;
    v3 = a11;
    v4 = a1->f0x50_32;
    if (__builtin_expect(!!(v4 - 1 <= 1), 1)) {
        sub_1451999d0(a1, a2, a3, a4, a5, a6, a7, a8, ((uint64_t)(v1)), ((uint64_t)(v2)), v3); return;
    }
    if (v4 != 0) {
        if (v4 == 3) {
            sub_1424e5870(a1, v3, v1, v2, v3);
        }
    } else {
        sub_1402c6190(a1, a3, (uint8_t)v4, v1, ((uint64_t)(v2)), v3);
    }
    return;
}

float sub_145199750(struct s_145199750_0 *a1)
{
    struct s_145199750_33 *v1;
    float v2, v4, v5, v8;
    struct s_145199750_34 *v3, *v7;
    struct s_145199750_36 *v6, *v9;
    uint32_t local_4c;

    v1 = (struct s_145199750_33 *)a1->f0x10_64;
    v2 = *(float_u *)(((char *)((void *)v1)) + (int64_t)(int32_t)v1->f0x33c_32 * 52 + 4220);
    sub_144ec73c0(((struct s_1402c61c0_0 *)(v1->f0x2a8_64)), &local_4c);
    v3 = (struct s_145199750_34 *)v1->f0x2a8_64;
    if (v3 == NULL) {
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v6 = (struct s_145199750_36 *)v3->f0x8_64;
        v7 = ((struct s_1402c61c0_0 *)(*(ptr_u *)(a1->f0x10_64 + 680)));
        v5 = *(float_u *)((v6 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v6) + 8);
        if (v7 == NULL) {
            v4 = 0.0f;
            v8 = as_f32(local_4c);
            return v5 + (v4 + v2) / (v8 * v8);
        }
        if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v9 = (struct s_145199750_36 *)v7->f0x8_64;
        v4 = *(float_u *)((v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_1492e3330) + 12);
    }
    v8 = as_f32(local_4c);
    return v5 + (v4 + v2) / (v8 * v8);
}

void sub_1451998f0(struct s_1451998f0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    float v1, v2;

    v1 = as_f32(a7);
    if (a1->f0xf0_8 == 1) {
        v2 = a1->f0x84_f32;
        sub_14518eff0(a1, insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v2), 0, 32) & (uint128_t)as_u32(v1 / v2), a3, a4, (uint32_t)a2);
        a1->f0xf0_8 = 0;
    }
    if (a1->f0xf5_8 == 1) {
        sub_1424e55a0(a1, a2, a3, a4, v1);
        return;
    }
    sub_145199c60(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14); return;
}

void sub_1451999d0(struct s_1451999d0_0 *a1, float a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    float v1, v2, v6, v7, v8, v10;
    void *v3, *v4, *v5;
    uint128_t v9, v11;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = (void *)a9;
    v4 = (void *)a10;
    v5 = (void *)a11;
    v6 = as_f32(a6) - as_f32(a8);
    if (__builtin_expect(!!(a1->f0x6c_8 != 1), 0)) {
        *(float_u *)v5 = v2 + *(float_u *)v5;
        *(uint32_u *)v3 = a3;
        if (__builtin_expect(!!(a1->f0x6d_8 == 0), 0)) {
            v7 = a4 + v1;
            v8 = v6 * v7 / a2;
            if (v8 * as_f32((uint32_t)a3) > 0.0f) {
                v8 = f32_max_x86(as_f32(as_u32(v8) & 0x7fffffff) - as_f32((uint32_t)a3 & 0x7fffffff), 0.0f) * as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000));
            }
            *(float_u *)v3 = v8 + *(float_u *)v3;
            *(float_u *)v5 = v8 / v7 + *(float_u *)v5;
        }
        ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v9);
        *(uint32_u *)v4 = v9;
    } else {
        v10 = as_f32((uint32_t)sub_145199bb0(a1));
        *(float_u *)v3 = v10 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000));
        ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v11);
        *(uint32_u *)v4 = v11;
        *(uint32_u *)v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v6 / a2), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    }
    return;
}

void sub_145199b70(struct s_145199b70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x50_32;
    if (v1 - 1 <= 1) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    if (v1 != 3 && v1 == 4) {
        return;
    }
    return;
}

float sub_145199bb0(struct s_145199bb0_0 *a1)
{
    struct s_145199bb0_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_145199bb0_34 *)a1->f0x8_64;
    return a1->f0x58_f32 * *(float_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_1492e3330) + 20) * a1->f0x68_f32 * f32_max_x86(a1->f0x7c_f32, 1.0f);
}

void sub_145199c60(struct s_145199c60_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    uint64_t rbp;
    int32_t v1, v4, v9, v33, v34, v36, v42, v44, v54, v55, v74, v103, v119, v120, v129, v130, v135, v157,
        v172, v173, v174;
    struct s_145199c60_33 *v2;
    struct s_145199c60_34 *v3, *v7, *v37, *v40, *v41, *v46, *v49, *v52, *v58, *v73, *v76, *v150;
    float v5, v6, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v26, v27, v29, v30, v31, v32, v38,
        v47, v53, v56, v59, v60, v62, v63, v65, v66, v68, v69, v70, v72, v79, v80, v82, v84, v86, v87,
        v92, v93, v94, v96, v97, v98, v99, v100, v104, v106, v107, v108, v109, v111, v112, v124, v131,
        v132, v133, v140, v152, v153, v154, v162, v165, v166, v167, v169, v170, v171, v176;
    uint128_t v8, v23, v24, v25, v28, v43, v50, v64, v67, v71, v114, v123;
    uint32_t v10, v35, v39, v45, v48, v51, v57, v77, v78, v81, v83, v91, v95, v102, v105, v116, v136,
        v137, v138, v151, v156, v158, v161;
    bool v14, v61, v88, v89, v110, v125, v141, v142, v143, v145, v146, v155, v163;
    uint64_t v22, v75, v90, v113, v126, v164;
    uint8_t v85, v115, v117, v118, v121, v122, v127, v128, v134, v139, v144, v147, v148, v149, v159, v160;
    void *v101, *v168, *v175;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[20];

    v1 = *(uint32_u *)&g_1492e3428;
    v2 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(uint128_t *)local_148 = a3;
    if (__builtin_expect(!!(v1 > (int32_t)v2->f0x4_32), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 != -1) {
            a3 = *(uint128_t *)local_148;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            a3 = *(uint128_t *)local_148;
        }
    }
    v3 = (struct s_145199c60_34 *)a1->f0x8_64;
    v4 = a1->f0xc4_32;
    v5 = a1->f0xc0_f32;
    v6 = a1->f0xa4_f32;
    v7 = v3 == NULL ? (struct s_145199c60_34 *)&g_1492e3330 : v3;
    v8 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)v4 << 2));
    v9 = a1->f0xe8_32;
    v10 = v7->f0x20_32;
    if (__builtin_expect(!!((((v4 < v9) | (uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v6), 0) | v_fcmp_uge32x4(a2, (uint128_t)as_u32(v5)))) & 1) == 0), 0)) {
        v6 = v7->f0x90_f32;
        a1->f0xa4_f32 = v6;
    }
    v11 = as_f32(a13);
    if (v6 > 0.0f) {
        v6 = f32_max_x86(0.0f, v6 - v11);
        a1->f0xa4_f32 = v6;
    }
    v12 = 9.549296f * as_f32(a5);
    v13 = as_f32(a11);
    if (((0.0f > as_f32((uint32_t)a2)) & (v4 == v9)) != 0) {
        a1->f0xa4_32 = 0;
        if (as_f32((uint32_t)a2) >= v5) {
            a1->f0xa4_32 = 0;
            a1->f0xc0_32 = a2;
        } else {
            a1->f0xc0_32 = a2;
        }
    } else if (!(as_f32((uint32_t)a2) >= v5)) {
        v14 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v14) {
            a1->f0xc0_32 = a2;
        }
    } else {
        a1->f0xa4_32 = 0;
        a1->f0xc0_32 = a2;
    }
    a1->f0xf2_8 = 0;
    *(uint32_u *)local_158 = a4;
    if (__builtin_expect(!!((uint8_t)sub_14519b080(a1, a2, a3, a4, v12, f32_lessgreater(v13, 0.0f) | f32_unordered(v13, 0.0f)) != 0), 0)) {
        a1->f0x60_32 = 0x3f800000;
        a1->f0x58_32 = 0x3f800000;
        a1->f0xf2_8 = 1;
    } else {
        v15 = as_f32(a10);
        v16 = as_f32(a14);
        if (__builtin_expect(!!(!(1e-6f > v15) || !(0.1f > v13)), 0)) {
            v17 = v7->f0x74_f32;
            if (!(v17 > 1e-6f)) {
                v18 = 0.0f;
            } else {
                v19 = 0.0f;
                a1->f0xb4_32 = 0;
                v20 = 0.0f;
                v18 = v20 * v19 / v17;
            }
        } else {
            v21 = v7->f0x78_f32;
            v22 = v7->f0x6c_64;
            if (__builtin_expect(!!(v21 > v16), 0)) {
                v23 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v22)) * v7->f0x7c_f32);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), (uint128_t)v22);
                v25 = v_fcmp_uge32x4(v24, 0) & v_fmin_x86_32x4(0x3f8000003f7d70a4, v24);
            } else {
                v25 = v22;
            }
            v26 = v7->f0x64_f32;
            v27 = v7->f0x68_f32;
            if (!(as_f32((uint32_t)a2) >= v26) || !(v27 > as_f32((uint32_t)a2))) {
                if (as_f32((uint32_t)a2) >= v27) {
                    if (as_f32((uint32_t)v25) >= as_f32((uint32_t)a2)) {
                        v28 = 0x3f800000;
                        goto L_b15;
                    }
                }
                if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)v25)) || !(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) >= as_f32((uint32_t)a2))) {
                    v28 = 0;
                } else {
                    v28 = insert128((uint128_t)v22, as_u32((as_f32((uint32_t)v22) - as_f32((uint32_t)a2)) / (as_f32((uint32_t)(v22 >> 32)) - as_f32((uint32_t)v22)) + 1.0f), 0, 32);
                }
            } else {
                v28 = (uint128_t)as_u32(f32_max_x86(a1->f0xb0_f32, (as_f32((uint32_t)a2) - v26) / (v27 - v26)));
            }
        L_b15:
            v29 = v7->f0x74_f32;
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v21), (uint128_t)as_u32(f32_min_x86(a1->f0xb0_f32, as_f32((uint32_t)v28))), v28));
            if (v29 > 1e-6f) {
                if (!(!(v18 > 1e-6f))) {
                    v31 = a1->f0xb4_f32;
                    if (!(v29 > v31)) {
                        v18 = v31 * v18 / v29;
                    } else {
                        v32 = f32_min_x86(v29, v11 + v31);
                        a1->f0xb4_f32 = v32;
                        v18 = v32 * v18 / v29;
                    }
                } else {
                    a1->f0xb4_32 = 0;
                    v30 = 0.0f;
                    v18 = v30 * v18 / v29;
                }
            }
        }
        a1->f0xb0_f32 = v18;
        v33 = *(uint32_u *)&g_1492e3428;
        v34 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if (__builtin_expect(!!((int32_t)a1->f0xc4_32 > (int32_t)a1->f0xe8_32), 0)) {
            if (__builtin_expect(!!(v33 > v34), 0)) {
                sub_1455db8cc(&g_1492e3428);
                v35 = *(uint32_u *)&g_1492e3428;
                if (v35 != -1) {
                    v36 = v35;
                } else {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                    v36 = *(uint32_u *)&g_1492e3428;
                }
            } else {
                v36 = v33;
            }
            v37 = (struct s_145199c60_34 *)a1->f0x8_64;
            v38 = *(float_u *)((v37 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v37) + 64);
            if (__builtin_expect(!!(v36 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1492e3428);
                v39 = *(uint32_u *)&g_1492e3428;
                if (v39 != -1) {
                    v36 = v39;
                } else {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                    v36 = *(uint32_u *)&g_1492e3428;
                }
            }
            v40 = (struct s_145199c60_34 *)a1->f0x8_64;
            v41 = v40 == NULL ? (struct s_145199c60_34 *)&g_1492e3330 : v40;
            v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
            if (__builtin_expect(!!(!(v16 > 0.0f)), 1)) {
                v43 = (uint128_t)as_u32(v38);
                v44 = v42;
            } else if (!(v41->f0x48_f32 > v16)) {
                v43 = (uint128_t)as_u32(v38);
                v44 = v42;
            } else {
                if (v36 > v42) {
                    sub_1455db8cc(&g_1492e3428);
                    v45 = *(uint32_u *)&g_1492e3428;
                    if (v45 != -1) {
                        v36 = v45;
                    } else {
                        ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                        atexit(sub_1424e5520);
                        sub_1455db934(&g_1492e3428);
                        v36 = *(uint32_u *)&g_1492e3428;
                    }
                }
                v46 = (struct s_145199c60_34 *)a1->f0x8_64;
                v47 = 1.0f - v16 / *(float_u *)((v46 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v46) + 72);
                if (v36 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e3428);
                    v48 = *(uint32_u *)&g_1492e3428;
                    if (v48 != -1) {
                        v36 = v48;
                    } else {
                        ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                        atexit(sub_1424e5520);
                        sub_1455db934(&g_1492e3428);
                        v36 = *(uint32_u *)&g_1492e3428;
                    }
                }
                v49 = (struct s_145199c60_34 *)a1->f0x8_64;
                v43 = (uint128_t)as_u32(f32_fma(v47, *(float_u *)((v49 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v49) + 68), v38));
                v44 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
            }
        } else {
            v43 = v7->f0x3c_32;
            v36 = v33;
            v44 = v34;
        }
        v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 1e-6f), v43, u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (__builtin_expect(!!(v36 > v44), 0)) {
            sub_1455db8cc(&g_1492e3428);
            v51 = *(uint32_u *)&g_1492e3428;
            if (v51 != -1) {
                v36 = v51;
            } else {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
                v36 = *(uint32_u *)&g_1492e3428;
            }
        }
        v52 = (struct s_145199c60_34 *)a1->f0x8_64;
        v53 = as_f32(a7);
        v54 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if (__builtin_expect(!!(!(*(float_u *)((v52 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v52) + 76) >= 0.0f)), 1)) {
            v55 = v54;
            v56 = as_f32((uint32_t)v50);
        } else {
            if (v36 > v54) {
                sub_1455db8cc(&g_1492e3428);
                v57 = *(uint32_u *)&g_1492e3428;
                if (v57 != -1) {
                    v36 = v57;
                } else {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                    v36 = *(uint32_u *)&g_1492e3428;
                }
            }
            v58 = (struct s_145199c60_34 *)a1->f0x8_64;
            v55 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
            v56 = *(float_u *)((v58 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v58) + 76);
        }
        v59 = 9.549296f * as_f32(a8);
        v60 = v53 * 9.549296f;
        local_15c = v10;
        *(uint128_t *)local_118 = insert128(0x4118c9eb, as_u32(v59), 0, 32);
        v61 = v36 > v55;
        if (!v61) {
            if (!(v56 > 1.0f) && !(0.0f > v56)) {
                if (!(as_f32((uint32_t)v50) > 1.0f) && !(0.0f > as_f32((uint32_t)v50))) {
                    v62 = f32_max_x86(v60, v59);
                    v63 = f32_min_x86(v60, v59);
                    v64 = (uint32_t)v50;
                    v65 = v7->f0x54_f32;
                    v66 = f32_fma(f32_min_x86(1.0f, as_f32(a1->f0xb0_32 & 0x7fffffff)), v7->f0x50_f32 - v65, v65);
                    v67 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(u128(0x3f733333, 0x3f0000003eb33334), (uint128_t)as_u32(v62 - v63), 0, 1, 2, 4), v_shuffle32x4(u128(0x3d4ccccd, 0x3f0000003e19999a), (uint128_t)as_u32(v63), 0, 1, 2, 4));
                    v68 = f32_fma(v56, v63 - v62, v62);
                    goto L_b34;
                }
            }
        }
        v69 = f32_max_x86(v60, v59);
        v70 = f32_min_x86(v60, v59);
        v71 = (uint32_t)-(int32_t)!(as_f32((uint32_t)v50) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v50)));
        v72 = v7->f0x54_f32;
        v67 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(u128(0x3f733333, 0x3f0000003eb33334), (uint128_t)as_u32(v69 - v70), 0, 1, 2, 4), v_shuffle32x4(u128(0x3d4ccccd, 0x3f0000003e19999a), (uint128_t)as_u32(v70), 0, 1, 2, 4));
        v68 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))), v70 - v69, v69);
        v66 = f32_fma(f32_min_x86(1.0f, as_f32(a1->f0xb0_32 & 0x7fffffff)), v7->f0x50_f32 - v72, v72);
        if (__builtin_expect(!!(v61), 0)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
    L_b34:
        v73 = (struct s_145199c60_34 *)a1->f0x8_64;
        v74 = a1->f0xc4_32;
        if (v74 >= *(uint16_u *)((v73 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v73) + 208)) {
            v75 = (uint32_t)v74;
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1492e3428);
                if (*(uint32_u *)&g_1492e3428 == -1) {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                }
            }
            v76 = (struct s_145199c60_34 *)a1->f0x8_64;
            v75 = a1->f0xc4_32;
            v66 = v66 * *(float_u *)(*(uint64_u *)((v76 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v76) + 200) + (v75 << 2));
        }
        v77 = a1->f0xcc_32;
        if (__builtin_expect(!!((uint32_t)v75 != v77), 0)) {
            v78 = v77;
        } else {
            *(uint128_t *)local_128 = v67;
            v79 = v7->f0x58_f32;
            v80 = v7->f0x5c_f32;
            v81 = a1->f0xb0_32;
            if ((uint8_t)sub_14519aed0(a1->f0xec_32) != 0) {
                v78 = v75;
                goto L_b66;
            }
            v82 = a1->f0x60_f32;
            v83 = *(uint128_t *)local_148;
            v84 = *(float_u *)local_158;
            v85 = a6;
            *(uint64_u *)&local_fc[4] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_fc[12] = 0x7fffffff7fffffff;
            v86 = a1->f0x58_f32;
            if (v82 > 0.0f) {
                if (v86 >= 0.95f) {
                    v87 = as_f32(v83);
                    goto L_b45;
                }
            }
            v88 = f32_unordered(v82, 0.0f);
            if (!f32_lessgreater(v82, 0.0f) && !v88) {
                v89 = f32_unordered(v86, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v86, 0.0f)), 0)) {
                    if (!v89) {
                        v87 = as_f32(v83);
                        goto L_b45;
                    }
                }
            }
            v90 = sub_1402c61c0(a1);
            v84 = *(float_u *)local_158;
            v87 = as_f32((uint32_t)*(uint128_t *)local_148);
            if (__builtin_expect(!!((uint8_t)v90 == 0), 0)) {
                v91 = 0;
                goto L_b47;
            }
        L_b45:
            v92 = as_f32(local_15c);
            v91 = (rbp & 0xffffffffffffff00) | 1;
            v93 = a1->f0xac_f32;
            v94 = as_f32(a5);
            a1->f0xa0_f32 = f32_max_x86(0.0f, a1->f0xa0_f32 - v11);
            a1->f0xac_f32 = f32_max_x86(0.0f, v93 - v11);
            if (f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v92 < 0.0f) & as_u32(f32_min_x86(1.0f, v92))), v84 - v87, v87) >= v94) {
                a1->f0xac_32 = 0;
            }
        L_b47:
            v95 = *(uint128_u *)&local_fc[4];
            if (v85 != 0) {
                a1->f0xac_32 = 0x3f800000;
            }
            v96 = v79 - v80;
            *(uint128_t *)local_158 = v8;
            v97 = f32_min_x86(1.0f, as_f32(v81 & v95));
            if (v15 > 0.0f) {
                a1->f0xa0_32 = 0;
                a1->f0xac_32 = 0;
            }
            v99 = 9.549296f * v84;
            v98 = 9.549296f * v87;
            v100 = f32_fma(v97, v96, v80);
            sub_14519aef0(a1, a1->f0xc4_32, &local_100, local_fc);
            v101 = (void *)a1->f0x28_64;
            v102 = local_100;
            v103 = a1->f0xc4_32;
            v104 = a1->f0x78_f32;
            v105 = *(uint32_u *)local_fc;
            local_130 = (uint64_t)v7;
            local_15c = v91;
            v106 = v68 * *(float_u *)(((char *)(v101)) + ((uint64_t)v102 << 2));
            v107 = v104 * *(float_u *)(((char *)(v101)) + ((uint64_t)(uint32_t)v103 << 2));
            local_104 = v105;
            v108 = v106 * v104;
            if (__builtin_expect(!!(v66 > 1.0f || 0.0f > v66 || 0.0f > v100 || v100 > 1.0f), 0)) {
                v109 = v99 - v98;
                v110 = v105 != (uint32_t)v103;
                v111 = f32_fma(v109, as_f32((uint32_t)-(int32_t)!(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100))), v98);
                v112 = as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66))) * v109;
                v113 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xf3_8);
                v114 = *(uint128_u *)local_128;
                v115 = (uint8_t)v113 ^ 1;
                v116 = (v113 & 0xffffffffffffff00) | v115;
                v117 = f32_lessgreater(as_f32((uint32_t)a2), 0.0f) | f32_unordered(as_f32((uint32_t)a2), 0.0f);
                v118 = v117;
                if ((!(v15 > 0.1f) & (v110 & v115) & v117 & (uint8_t)v91 & !(v111 > as_f32((uint32_t)v_shuffle32x4(v114, v114, 3, 3, 3, 3)))) == 1) {
                    v120 = a1->f0xd4_32 - 1;
                    v119 = a1->f0xe0_32;
                    v121 = (v103 != v119) | (v119 >= v120);
                    v122 = 1;
                    v118 = 1;
                } else {
                    v121 = 0;
                    v122 = v116;
                }
                v67 = *(uint128_t *)local_128;
                v123 = *(uint128_t *)local_148;
                v8 = *(uint128_t *)local_158;
            } else {
                v124 = v99 - v98;
                v125 = v105 != (uint32_t)v103;
                v111 = f32_fma(v124, v100, v98);
                v112 = v66 * v124;
                v126 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xf3_8);
                v67 = *(uint128_t *)local_128;
                v127 = (uint8_t)v126 ^ 1;
                v122 = v127;
                v128 = f32_lessgreater(as_f32((uint32_t)a2), 0.0f) | f32_unordered(as_f32((uint32_t)a2), 0.0f);
                v118 = v128;
                if ((!(v15 > 0.1f) & (v125 & v127) & v128 & (uint8_t)v91 & !(v111 > as_f32((uint32_t)v_shuffle32x4(v67, v67, 3, 3, 7, 7)))) == 1) {
                    v129 = a1->f0xe0_32;
                    v130 = a1->f0xd4_32 - 1;
                    v121 = (v103 != v129) | (v129 >= v130);
                    v122 = 1;
                    v118 = 1;
                } else {
                    v121 = 0;
                }
                v123 = *(uint128_t *)local_148;
                v8 = *(uint128_t *)local_158;
            }
            v131 = v108 / v107;
            v132 = as_f32(a12);
            v133 = v112 + v98;
            v134 = (uint8_t)((uint32_t)v_fcmp_olt32x4(*(uint128_t *)local_118, v123) | (uint32_t)v_fcmp_olt32x4(v_shuffle64x2(v67, v67, 1, 2), (uint128_t)a9)) & v121;
            v135 = a1->f0xe8_32;
            v136 = v134 ^ v121;
            v137 = !(0.0f >= as_f32((uint32_t)a2)) ? v136 : (v134 == v121 ? v136 : (v103 > v135 ? v136 : 0));
            if ((uint8_t)v137 == 1) {
                v138 = (uint32_t)v_fcmp_uge32x4(0, (uint128_t)a1->f0xa0_32) & (uint32_t)v_fcmp_uge32x4(0, (uint128_t)a1->f0xa4_32);
                v139 = (uint8_t)v138 & (uint8_t)v137;
                v8 = *(uint128_t *)local_158;
            } else {
                v139 = v137;
            }
            v140 = a1->f0xac_f32;
            *(uint64_u *)local_148 = v102;
            a1->f0xb8_f32 = v111;
            a1->f0xbc_f32 = v133;
            v11 = as_f32(a13);
            v141 = !(v132 >= 1.0f);
            v142 = v102 != (uint32_t)v103;
            v143 = !(v68 > v133);
            v144 = !(v131 > v111);
            v145 = !(as_f32((uint32_t)a2) >= 0.0f);
            v146 = v103 != v135;
            v147 = !(v140 > 0.0f);
            if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                *(uint8_t *)local_158 = v122;
                *(uint8_t *)local_118 = v147;
                *(uint8_t *)local_128 = v144;
                sub_1455db8cc(&g_1492e3428);
                if (*(uint32_u *)&g_1492e3428 != -1) {
                    v122 = *(uint8_t *)local_158;
                    v148 = *(uint8_t *)local_128;
                    v149 = *(uint8_t *)local_118;
                } else {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                    v122 = *(uint8_t *)local_158;
                    v148 = *(uint8_t *)local_128;
                    v149 = *(uint8_t *)local_118;
                }
            } else {
                v148 = v144;
                v149 = v147;
            }
            v150 = (struct s_145199c60_34 *)a1->f0x8_64;
            if (__builtin_expect(!!(*(int8_t *)((v150 != NULL ? (uint64_t)v150 : (uint64_t)&g_1492e3330) + 240) < 0), 1)) {
                if (0.1f > as_f32((uint32_t)a2 & (uint32_t)*(uint128_u *)&local_fc[4]) && as_f32(a8) > 0.1f) {
                    v151 = a1->f0xe8_32;
                    v7 = (struct s_145199c60_34 *)local_130;
                    a1->f0xcc_32 = v151;
                    goto L_b152;
                }
            }
            if (v118 != 0) {
                v152 = *(float_u *)(a1->f0x28_64 + ((uint64_t)a1->f0xc4_32 << 2));
                v153 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v154 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v152 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v152 == 0.0f) & 0x3f800000));
                v155 = f32_unordered(v153, v154);
                if (f32_lessgreater(v153, v154) || v155) {
                    if (!(0.0f > as_f32((uint32_t)a2))) {
                        v156 = a1->f0xe8_32;
                        v7 = (struct s_145199c60_34 *)local_130;
                        a1->f0xcc_32 = v156;
                        v75 = a1->f0xc4_32;
                        v78 = a1->f0xcc_32;
                        goto L_b64;
                    }
                    v157 = a1->f0xe4_32;
                    v7 = (struct s_145199c60_34 *)local_130;
                    if (v157 < 0) {
                        v75 = a1->f0xc4_32;
                        v78 = a1->f0xcc_32;
                        goto L_b64;
                    }
                    v158 = v157;
                    a1->f0xcc_32 = v158;
                    v75 = a1->f0xc4_32;
                    v78 = a1->f0xcc_32;
                    goto L_b64;
                }
            }
            v159 = v141 & v139;
            v160 = v142 & (v143 & v122 & ((uint8_t)local_15c & (v159 ^ 1))) & v148;
            v7 = (struct s_145199c60_34 *)local_130;
            if (((v160 & v149 & (v145 | v146 | ~v160)) | v159) == 0) {
                v75 = a1->f0xc4_32;
                v78 = a1->f0xcc_32;
                goto L_b64;
            }
            v161 = v159 != 0 ? local_104 : (uint32_t)*(uint64_u *)local_148;
            a1->f0xcc_32 = v161;
        L_b152:
            v75 = a1->f0xc4_32;
            v78 = a1->f0xcc_32;
        }
    L_b64:
        if ((uint32_t)v75 != v78) {
            v162 = a1->f0x58_f32;
            v163 = f32_unordered(v162, 0.0f);
            if (f32_lessgreater(v162, 0.0f) || v163) {
                v164 = sub_1402c61c0(a1);
                v75 = a1->f0xc4_32;
                v78 = a1->f0xcc_32;
                if ((uint8_t)v164 == 0) goto L_b95;
            }
            v165 = v7->f0x2c_f32;
            if ((int32_t)v78 < (int32_t)v75) {
                v165 = v165 * 0.5f;
            }
            a1->f0x64_f32 = v165;
            v166 = v7->f0x80_f32;
            if (v166 > 0.0f) {
                v167 = a1->f0x70_f32;
                v168 = ((char *)((void *)a1)) + 112;
            } else {
                v167 = a1->f0x70_f32;
                v166 = *(float_u *)(((char *)((void *)v7)) + ((uint64_t)((v78 == a1->f0xe8_32) | ((int32_t)v75 >= (int32_t)v78)) << 2) + 132);
                v168 = ((char *)((void *)a1)) + 112;
            }
            if (v167 >= v166) {
                if (v7->f0xb4_8 == 1 && !(*(float_u *)(a1->f0x48_64 + ((uint64_t)(uint32_t)v75 << 2)) >= as_f32(a5))) {
                    v169 = v11 + v167;
                    *(float_u *)v168 = v169;
                } else {
                    a1->f0xc4_32 = v78;
                    v170 = 0.0f;
                    v75 = v78;
                    *(float_u *)v168 = v170;
                }
            } else {
                v171 = v11 + v167;
                *(float_u *)v168 = v171;
            }
        L_b95:
            if ((int32_t)v78 < (int32_t)v75) {
                a1->f0xa0_32 = v67;
            }
            if ((int32_t)v78 > (int32_t)v75) {
                a1->f0xac_32 = (uint32_t)(v67 >> 32);
            }
        } else {
            v75 = v78;
        }
    L_b66:
        v172 = a1->f0xd8_32;
        v173 = a1->f0xdc_32;
        v174 = (int32_t)v78 < v173 ? (uint32_t)v173 : ((int32_t)v78 < v172 ? v78 : (uint32_t)v172);
        a1->f0xcc_32 = v174;
        v175 = (void *)a1->f0x28_64;
        v176 = *(float_u *)(((char *)(v175)) + ((uint64_t)(uint32_t)v75 << 2));
        a1->f0x84_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v176 * *(float_u *)(((char *)(v175)) + ((uint64_t)(uint32_t)v174 << 2))), (uint128_t)as_u32(v176), v8)) * a1->f0x78_f32;
    }
    return;
}

int8_t sub_14519aed0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return *(uint32_u *)&g_14abbef40 - a1 < *(uint32_u *)&g_14abbef50 + 50;
    }
    return 0;
}

void sub_14519aef0(struct s_14519aef0_0 *a1, int32_t a2, void *a3, void *a4)
{
    struct s_14519aef0_34 *v1, *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7, v15;
    int32_t v8, v9, v10, v11, v13, v14, v17, v18, v19;
    uint32_t v12, v16;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    if (a1->f0xf1_8 == 1) {
        v1 = (struct s_14519aef0_34 *)a1->f0x8_64;
        v2 = v1 != NULL ? v1 : (struct s_14519aef0_34 *)&g_1492e3330;
        v3 = v2->f0xe8_16;
        v4 = (void *)v2->f0xe0_64;
        if (v3 == 0) {
            v5 = 0xffffffff;
        } else {
            v6 = v4;
            v7 = (uint64_t)v3 << 2;
            while (*(uint32_u *)v6 != (uint32_t)a2) {
                if (v7 == 4) {
                    v5 = 0xffffffff;
                    goto L_b12;
                }
                v6 = ((char *)(v6)) + 4;
                v7 = v7 - 4;
            }
            v5 = (uint32_t)(((uint64_t)v6 - (uint64_t)v4) >> 2);
        }
    L_b12:
        v8 = v5 + 1;
        v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v8 < v3 ? (uint32_t)v8 : (uint32_t)((uint64_t)v3 - 1)) << 2));
        v10 = a1->f0xd4_32 - 1;
        *(uint32_u *)a4 = v10 >= v9 ? v9 : v10;
        v11 = *(uint32_u *)(v2->f0xe0_64 + ((uint64_t)((int32_t)v5 > 1 ? (uint32_t)(v5 - 1) : 0) << 2));
        v12 = ~(v11 >> 31) & v11;
    } else {
        v13 = a1->f0xe4_32;
        v14 = a1->f0xdc_32;
        v15 = (uint64_t)(v13 < a2) << 1;
        v16 = v15 - 1;
        if (v13 >= a2) {
            v17 = v13;
        } else {
            v17 = a1->f0xd8_32;
        }
        v18 = (uint32_t)a2 + v15 - 1;
        *(uint32_u *)a4 = v18 < v14 ? v14 : (v18 < v17 ? v18 : v17);
        v19 = a2 - v16;
        v12 = v19 < v14 ? v14 : (v19 < v17 ? v19 : v17);
    }
    *(uint32_u *)a3 = v12;
    return;
}

int8_t sub_14519b080(struct s_14519b080_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v27, v28, v30;
    uint8_t v2, v10, v13, v19, v24;
    struct s_14519b080_33 *v3;
    struct s_14519b080_34 *v4, *v5;
    uint64_t v6, v11, v26, v37;
    struct s_14519b080_36 *v7;
    int32_t v8, v9, v34, v35, v38, v39, v40, v41;
    uint32_t v12, v14, v20, v21, v22, v31;
    uint128_t v15, v16, v17, v18, v23, v29;
    bool v25;
    uint16_t v32;
    void *v33, *v36;
    struct s_14519b080_37 *v42;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > (int32_t)v3->f0x4_32), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 != -1) {
            v3 = (struct s_14519b080_33 *)__clobbered_rcx;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v3 = (struct s_14519b080_33 *)__clobbered_rcx;
        }
    }
    v4 = (struct s_14519b080_34 *)a1->f0x8_64;
    v5 = v4 != NULL ? v4 : (struct s_14519b080_34 *)&g_1492e3330;
    if (__builtin_expect(!!(a1->f0x44_32 == 0), 1)) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xf3_8) == 0) {
        return 0 & 1;
    }
    v6 = a1->f0x0_64 + 156;
    v7 = (struct s_14519b080_36 *)sub_144eb3750(*(uint32_u *)v6);
    if (v7 == NULL) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144e238f0(v7->f0x9c_32) == 0) {
        return 0 & 1;
    }
    a1->f0x80_32 = 0x3f800000;
    v8 = a1->f0xc4_32;
    v9 = a1->f0xd4_32 - 1;
    if (__builtin_expect(!!(v8 >= v9), 0)) {
        a1->f0xec_32 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v10 = 1;
        v11 = a1->f0xec_32;
    }
    v12 = v10;
    v13 = (a1->f0xcc_32 != (uint32_t)v8) | v2;
    v14 = v13 != 0 ? 0 : (!(0.9f > a1->f0x58_f32) ? v12 : ((uint32_t)v11 == 0 ? (uint32_t)v11 : v12));
    if (v13 == 1) {
        a1->f0xec_32 = 0;
        v11 = 0;
    }
    v15 = v5->f0x54_64;
    v16 = (uint128_t)as_u32(a4 - a3);
    v17 = (uint128_t)as_u32(a3);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fcmp_uge32x4(v15, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0x4118c9eb41281150);
    if (((uint8_t)v14 & 1) == 0) {
        v19 = v14;
    } else if (as_f32((uint32_t)v18) > v1) {
        v20 = 0;
        a1->f0xec_32 = v20;
        v19 = 0;
        v11 = v20;
    } else if (as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) > v1) {
        v21 = 0;
        a1->f0xec_32 = v21;
        v19 = 0;
        v11 = v21;
    } else if (!(0.9f > a2)) {
        v19 = v14;
    } else if ((((uint32_t)v11 == 0) & (0.75f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) != 1) {
        v19 = 0;
    } else {
        v22 = *(uint32_u *)&g_14abbef40;
        a1->f0xec_32 = v22;
        v19 = 0;
        v11 = v22;
    }
    v23 = v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v18);
    v24 = movemask64x2(v_shuffle32x4(v23, v23, 0, 0, 5, 5));
    if (__builtin_expect(!!((v24 & 1) != 0 || v24 >> 1 != 0), 1)) {
        a1->f0x80_32 = 0;
        return 0 & 1;
    }
    v25 = (v19 & 1) == 0;
    if (v25) {
        a1->f0x80_32 = 0;
        return 0 & 1;
    }
    v26 = (uint64_t)(uint32_t)v8 << 2;
    v27 = *(float_u *)(a1->f0x48_64 + v26) * 9.549296f;
    if (v27 > v1) {
        a1->f0x80_32 = 0;
        return 0 & 1;
    }
    v28 = v1 - v27;
    v29 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = f32_max_x86(as_f32((uint32_t)v29), v28) / ((v27 - *(float_u *)(a1->f0x38_64 + v26)) * 9.549296f) + 1.0f;
    a1->f0x80_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32));
    if (v25) {
        return v19 & 1;
    }
    if ((uint8_t)sub_14519aed0(v11) == 0) {
        a1->f0xec_32 = 0;
        return 0 & 1;
    }
    if (a1->f0xf1_8 != 1) {
        v31 = v8 + 1;
    } else {
        v32 = v5->f0xe8_16;
        v33 = (void *)v5->f0xe0_64;
        if (v32 == 0) {
            v34 = 0;
            v35 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)(v34 < v32 ? (uint32_t)v34 : (uint32_t)((uint64_t)v32 - 1)) << 2));
            v31 = v9 < v35 ? v9 : v35;
        } else {
            v36 = v33;
            v37 = (uint64_t)v32 << 2;
            while (*(uint32_u *)v36 != (uint32_t)v8) {
                if (v37 == 4) {
                    v38 = 0;
                    v39 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)(v38 < v32 ? (uint32_t)v38 : (uint32_t)((uint64_t)v32 - 1)) << 2));
                    v31 = v9 < v39 ? v9 : v39;
                    goto L_b39;
                }
                v36 = ((char *)(v36)) + 4;
                v37 = v37 - 4;
            }
            v40 = (uint32_t)(((uint64_t)v36 - (uint64_t)v33) >> 2) + 1;
            v41 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)(v40 < v32 ? (uint32_t)v40 : (uint32_t)((uint64_t)v32 - 1)) << 2));
            v31 = v9 < v41 ? v9 : v41;
        }
    }
L_b39:
    a1->f0xc4_32 = v31;
    a1->f0xcc_32 = v31;
    a1->f0xec_32 = 0;
    a1->f0x80_32 = 0;
    v42 = (struct s_14519b080_37 *)sub_14502b780(*(uint32_u *)v6);
    v19 = 1;
    if (v42 == NULL) {
        return v19 & 1;
    }
    v42->f0x255_8 = v42->f0x255_8 | 8;
    return v19 & 1;
}

void sub_14519b420(struct s_14519b420_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint64_t rbp;
    struct s_14519b420_34 *v1, *v15, *v17, *v48, *v71;
    struct s_14519b420_35 *v2;
    struct s_14519b420_36 *v3;
    int32_t v4, v6, v85;
    uint128_t v5, v11, v19, v20, v26, v27, v28, v29, v30, v40, v43, v50, v54, v80, v87;
    float v7, v8, v16, v18, v21, v22, v23, v24, v46, v52, v53, v62, v63, v78, v88, v90, v91, v92, v93,
        v94;
    struct s_14519b420_37 *v9;
    struct s_14519b420_39 *v10;
    uint8_t v12, v33, v39, v41, v67;
    struct s_14519b420_33 *v13, *v65;
    uint64_t v14, v34, v36, v37, v42, v45, v55, v59, v60, v68, v70, v75, v76, v81, v82, v86, v89;
    bool v25;
    struct s_14519b420_41 *v31, *v35;
    struct s_14519b420_42 *v32;
    int32_t v38, v44, v49, v51, v56, v57, v58, v64, v66, v73, v74;
    struct s_14519b420_44 *v47, *v61;
    void *v69, *v72, *v77, *v79, *v83, *v84;
    uint8_t local_188[96];
    uint8_t local_128[25];
    uint32_t local_100;
    uint8_t local_fc[20];

    v1 = (struct s_14519b420_34 *)a1->f0x10_64;
    v2 = (struct s_14519b420_35 *)v1->f0x2a8_64;
    v3 = (struct s_14519b420_36 *)v1->f0x2a0_64;
    v4 = *(uint32_u *)(a1->f0x8_64 + 100);
    v5 = sub_144ec73e0(v2);
    local_100 = 0;
    if (v4 < 1) {
        v6 = 0;
        v7 = 0.0f;
    } else {
        rbp = 0;
        v8 = 0.0f;
        v6 = 0;
        do {
            v9 = ((struct s_14519b420_37 *)(*(ptr_u *)(a1->f0x8_64 + (rbp << 3) + 744)));
            if ((v9->f0x1198_8 & 0x10) == 0) goto continue_b8;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v10 = (struct s_14519b420_39 *)v9->f0x1188_64;
            if (v10 == NULL) {
                v10 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v10->f0x8_f32 > 0.0f) {
                v8 = v8 + v9->f0x1290_f32;
                v6 = v6 + 1;
            }
        continue_b8:
            rbp = rbp + 1;
        } while ((uint64_t)v4 != rbp);
        v7 = v8;
    }
    v11 = a9;
    v12 = a7;
    sub_14519c100(a1, &local_100);
    v13 = (struct s_14519b420_33 *)a1->f0x8_64;
    v14 = sub_145192440(*(uint32_u *)(v13->f0x38_64 + 520), v13->f0x75_8);
    if (v6 < 1) {
        v15 = (struct s_14519b420_34 *)a1->f0x10_64;
        v15->f0x0_64 = 0;
        v15->f0x8_32 = 0;
        v16 = 0.0f;
    } else {
        v17 = (struct s_14519b420_34 *)a1->f0x10_64;
        v18 = as_f32((uint32_t)v5) * as_f32(local_100);
        v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v17)) + 512), *(uint128_u *)(((char *)((void *)v17)) + 560)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = f32_max_x86(1.0f, (float)v6) * as_f32((uint32_t)v5) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) / v7;
        v22 = v18 * as_f32((uint32_t)a2);
        if (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), insert128(a2, as_u32(f32_fma(-v18, as_f32((uint32_t)a2), -0.0f)), 0, 32), insert128(v5, as_u32(v22), 0, 32))) > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) {
            v21 = v18 * f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
        }
        v23 = v17->f0x334_f32;
        *(uint64_u *)&local_fc[4] = 0x8000000080000000;
        *(uint64_u *)&local_fc[12] = 0x8000000080000000;
        v24 = v23 + v3->f0x3c_f32;
        *(uint32_u *)local_fc = a2;
        v25 = v2 == NULL;
        if (__builtin_expect(!!(v25), 0)) {
            v26 = a2;
            v27 = 0;
            v28 = 0xbf800000;
            v29 = 0;
            v30 = 0x3f800000;
        } else {
            v31 = (struct s_14519b420_41 *)v13->f0x0_64;
            *(uint8_t *)&local_188[95] = a4;
            v32 = (struct s_14519b420_42 *)sub_144dd1230(v31->f0x9c_32);
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v33 = v32->f0x10_8;
            }
            v34 = sub_14519bff0(((struct s_140104bc0_38 *)(v13->f0x10_64)), 0);
            v35 = ((struct s_1451332f0_60 *)(*(ptr_u *)a1->f0x8_64));
            v36 = sub_144f1bda0(v35->f0x68_32);
            v37 = sub_144dd11b0(v35->f0x9c_32);
            v38 = v3->f0x34_32;
            v39 = ~((uint8_t)v37 | (uint8_t)v36 | (((uint32_t)v34 != 0) | v33));
            v2->f0x6d_8 = v14;
            v40 = sub_14519bf00(v38, v3->f0x70_32);
            v41 = *(uint8_t *)&local_188[95];
            v42 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v41;
            if (v41 != 0) {
                v43 = 0x3f800000;
            } else {
                v43 = a3;
            }
            v44 = a9;
            v12 = a7;
            sub_14519da80(v2, local_fc, v43, v41, v38, v21, v39 & 1, (uint32_t)v40, v44);
            v26 = *(uint32_u *)local_fc;
            sub_14519c470(v2, v26, a3, v42, v3->f0x74_32, v3->f0x70_32, v3->f0x34_32, v21, v18, as_u32(v24) & 0x7fffffff, v44);
            sub_145199750(a1);
            ((void (*)(FD_ANYARGS))sub_145199b70)(v2,   &v29);
            v45 = sub_14519bf40(v2);
            v46 = v2->f0x94_f32;
            if (__builtin_expect(!!((uint8_t)v45 != 0), 0)) {
                if (v46 >= 0.0f) {
                    v27 = 0x3f800000;
                    v28 = (uint128_t)as_u32(v46 * v2->f0x84_f32);
                    v30 = v26;
                } else if (!(v18 > v3->f0x74_f32)) {
                    v27 = 0;
                    v28 = 0xbf800000;
                    v30 = 0x3f800000;
                } else {
                    v28 = sub_1402c6260(((struct s_1402c6260_0 *)(v2)), v18);
                    if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492e32b8);
                        if (*(uint32_u *)&g_1492e32b8 == -1) {
                            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                            atexit(sub_1424e5cb0);
                            sub_1455db934(&g_1492e32b8);
                        }
                    }
                    v47 = (struct s_14519b420_44 *)v3->f0x10_64;
                    v27 = *(uint32_u *)((v47 != NULL ? (uint64_t)v47 : (uint64_t)&g_1492e3158) + 40);
                    v30 = 0x3f800000;
                }
            } else if (v46 >= 0.0f) {
                v27 = 0x3f800000;
                v28 = (uint128_t)as_u32(v46 * v2->f0x84_f32);
                v30 = v26;
            } else {
                v27 = 0;
                v28 = 0xbf800000;
                v30 = 0x3f800000;
            }
        }
        sub_14519bf20(v3, v26);
        v48 = (struct s_14519b420_34 *)a1->f0x10_64;
        v49 = a9;
        sub_14519cb10(v3, v28, v27, v30, (uint32_t)v29, v48->f0x338_f32 + v48->f0x334_f32, v49);
        *(uint128_u *)&local_128[9] = 0;
        *(uint128_t *)local_128 = 0;
        sub_145199350(v3, local_128);
        sub_14519c330(v3, ((struct s_14519c330_1 *)(local_128)), v49);
        sub_14519c830(v3, ((struct s_141f7fcf0_1 *)(local_128)), v49);
        v50 = *(uint32_u *)&local_128[12];
        if ((uint8_t)v14 == 0) {
            sub_145199370(v3, ((struct s_141f7fcf0_1 *)(local_128)), v50, v29, v49);
        } else {
            sub_1451994f0(v3, ((struct s_141f7fcf0_1 *)(local_128)), v50, 0.0f, v49);
        }
        sub_145199330(v3, local_128);
        v51 = *(uint128_t *)&local_fc[4];
        if (v25) {
            *(uint32_u *)a1->f0x10_64 = *(uint32_u *)&local_128[12];
            v52 = *(float_u *)(((char *)(sub_1456ae320(((struct s_140049ac0_35 *)(v3))))) + 24);
            v15 = (struct s_14519b420_34 *)a1->f0x10_64;
            v15->f0x4_f32 = v52;
            v53 = *(float_u *)&local_128[16];
            v15->f0x8_f32 = v53;
        } else {
            ((void (*)(FD_ANYARGS))sub_14519cf90)(v3, v3->f0x80_32, *(uint32_u *)&local_128[20],   &v54);
            sub_14519bf10(v2, f32_max_x86(v3->f0x78_f32, as_f32((uint32_t)v54)));
            v55 = a1->f0x10_64;
            if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
                v56 = 0;
            } else {
                v56 = v29;
            }
            v57 = *(uint32_u *)&local_128[4];
            v58 = *(uint32_u *)&local_128[16];
            v59 = v55 + 8;
            v60 = v55 + 4;
            if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_1492e32b8);
                if (*(uint32_u *)&g_1492e32b8 == -1) {
                    ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                    atexit(sub_1424e5cb0);
                    sub_1455db934(&g_1492e32b8);
                }
            }
            v61 = (struct s_14519b420_44 *)v3->f0x10_64;
            sub_14519bf80(v2, v49, *(uint32_u *)&local_128[12], *(uint32_u *)((v61 != NULL ? (uint64_t)v61 : (uint64_t)&g_1492e3158) + 24), v58, v57, v56, v18, v55, v60, v59);
            v15 = (struct s_14519b420_34 *)a1->f0x10_64;
            v52 = v15->f0x4_f32;
            v53 = v15->f0x8_f32;
        }
        v62 = as_f32((uint32_t)v5 ^ v51);
        v63 = f32_max_x86(v62, as_f32((uint32_t)v5));
        v16 = v63 * v15->f0x0_f32;
        v15->f0x0_f32 = v16;
        v15->f0x4_f32 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * v52;
        v15->f0x8_f32 = v53 / as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v5) != v62) & as_u32(v63));
        v11 = v49;
    }
    v64 = v15->f0x6c4_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if (__builtin_expect(!!(v64 != 0), 0)) {
            v65 = (struct s_14519b420_33 *)a1->f0x8_64;
            v66 = a6;
            v67 = v65->f0x73_8;
            v68 = 0;
            v69 = ((char *)((void *)v15)) + 1744;
            do {
                if (v67 == 0) {
                    v70 = sub_1424f7f60(v15, a8, a5, a2, (uint32_t)a3, v66);
                } else {
                    v70 = 0;
                }
                v15->f0x143e_8 = v70;
                v71 = (struct s_14519b420_34 *)a1->f0x10_64;
                sub_1424f8000(((struct s_140008a30_3 *)(local_128)), v65, v71, (uint8_t)v68, ((uint64_t)(v69)), a8, a5, (uint32_t)v5, v66, (uint32_t)a2, (uint32_t)v11);
                v72 = ((char *)(v69)) + 44;
                v73 = *(uint32_u *)&local_128[4];
                *(float_u *)v72 = *(float_u *)v72 + *(float_u *)local_128;
                *(uint32_u *)(((char *)((void *)v71)) + (int64_t)*(int32_u *)(((char *)(v69)) + 36) * 52 + (v68 << 2) + 4240) = v73;
                v68 = v68 + 1;
                v69 = ((char *)(v69)) + 112;
            } while (v64 != v68);
            v74 = v71->f0x6c4_32;
            *(uint32_u *)&local_128[8] = 0;
            *(uint64_u *)local_128 = 0;
            if (v74 != 0) {
                v15 = v71;
                goto L_b35;
            }
            v15 = v71;
            goto L_b40;
        }
    } else if (v64 != 0) {
        v75 = (uint64_t)v64 * 112;
        v76 = 0;
        do {
            v77 = ((char *)((void *)v15)) + v76;
            v78 = *(float_u *)(((char *)(v77)) + 1752);
            if (v78 > 0.0f) {
                v79 = ((char *)(v77)) + 1788;
                *(float_u *)v79 = f32_fma(v16, v78, *(float_u *)v79);
            }
            v76 = v76 + 112;
        } while (v75 != v76);
        *(uint32_u *)&local_128[8] = 0;
        *(uint64_u *)local_128 = 0;
        goto L_b35;
    }
    *(uint32_u *)&local_128[8] = 0;
    *(uint64_u *)local_128 = 0;
    goto L_b40;
L_b35:
    v80 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) == 0.0f), 0, 32) & 0x3f800000);
    v81 = 1744;
    v82 = 0;
    do {
        v83 = ((char *)((void *)v15)) + v81;
        v84 = ((char *)(v83)) + 36;
        v85 = *(uint32_u *)v84;
        if (v85 != -1) {
            v86 = (uint64_t)local_188 + ((int64_t)v85 << 2) + 96;
            *(float_u *)v86 = 1.0f + *(float_u *)v86;
            v87 = sub_144ec7590(__noarg, ((struct s_1402c61c0_0 *)(v15->f0x2a8_64)), ((struct s_140105560_49 *)(v83)));
            v88 = as_f32((uint32_t)v80) * *(float_u *)(((char *)(v83)) + 44);
            v15 = (struct s_14519b420_34 *)a1->f0x10_64;
            v89 = (uint64_t)v15 + (int64_t)*(int32_u *)v84 * 52 + 4208;
            *(uint64_u *)v89 = v_fadd32x4((uint128_t)*(uint64_u *)v89, v_shuffle32x4(insert128(v80, as_u32(v88), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) * v88 / as_f32((uint32_t)v87) + *(float_u *)(((char *)(v83)) + 20)), 0, 32), 0, 4, 2, 3));
        }
        v82 = v82 + 1;
        v81 = v81 + 112;
    } while (v82 < v15->f0x6c4_32);
    v90 = *(float_u *)local_128;
    if (v90 > 0.0f) {
        v15->f0x1074_f32 = v15->f0x1074_f32 / v90;
    }
L_b40:
    v91 = *(float_u *)&local_128[4];
    if (v91 > 0.0f) {
        v15->f0x10a8_f32 = v15->f0x10a8_f32 / v91;
    }
    v92 = *(float_u *)&local_128[8];
    if (__builtin_expect(!!(v92 > 0.0f), 1)) {
        v93 = v15->f0x10dc_f32 / v92;
    } else {
        if (v15->f0x110a_8 != 1) {
            return;
        }
        v94 = v15->f0x10a8_f32;
        v93 = f32_fma(v15->f0x1074_f32 - v94, v15->f0x10e0_f32, v94);
    }
    v15->f0x10dc_f32 = v93;
    return;
}

float sub_14519bf00(float a1, float a2)
{
    return a1 / a2;
}

void sub_14519bf10(struct s_14519bf10_0 *a1, float a2)
{
    a1->f0x68_32 = as_u32(a2);
    return;
}

void sub_14519bf20(struct s_14519bf20_0 *a1, uint128_t a2)
{
    a1->f0x30_32 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}

int8_t sub_14519bf40(struct s_14519bf40_0 *a1)
{
    float v1;
    uint32_t v2;

    if (a1->f0x50_32 != 1) {
        return 0;
    }
    v1 = a1->f0x58_f32;
    v2 = a1->f0xcc_32;
    if (v2 != a1->f0xc4_32) {
        if (__builtin_expect(!!(v1 == 0.0f), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        return a1->f0x6c_8;
    }
    return 0;
}

void sub_14519bf80(struct s_14519bf80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    float v1, v5;
    void *v2, *v3, *v4;
    uint128_t v6;

    v1 = as_f32(a8);
    v2 = (void *)a10;
    v4 = (void *)a9;
    v3 = (void *)a11;
    v5 = as_f32(a6);
    if (a1->f0x50_32 == 4) {
        *(float_u *)v4 = (v5 - v1) * as_f32((uint32_t)a4) * a1->f0x58_f32 / as_f32((uint32_t)a2) + as_f32((uint32_t)a3);
        ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v6);
        *(uint32_u *)v2 = v6;
        *(uint32_u *)v3 = 0x7f7fffff;
        return;
    }
    sub_1451996e0(a1, a2, a3, a4, a5, a6, a7, a8, ((uint64_t)(v4)), ((uint64_t)(v2)), ((uint64_t)(v3))); return;
}

int32_t sub_14519bff0(struct s_14519bff0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v5, v10;
    uint64_t v3, v7, v9;
    uint8_t v4, v6, v14;
    struct s_14519bff0_32 *v8;
    struct s_14519bff0_33 *v11;
    uint128_t v12;
    bool v13;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 1;
        v5 = 0;
        v6 = 0;
        do {
            v7 = a2;
            v8 = ((struct s_1402c4000_39 *)(*(ptr_u *)(a1->f0x98_64 + (v3 << 3))));
            if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v8->f0xa0_32, ((struct s_1400016d0_33 *)(v8->f0x110_64)), v7) == 0), 0)) {
                if ((v4 & 1) == 0) {
                    v4 = 0;
                } else {
                    v9 = sub_144fbcfc0(v8->f0x220_32, ((struct s_1400016d0_33 *)(v8->f0x290_64)), v7);
                    v4 = 1;
                    if ((uint8_t)v9 != 0) {
                        v10 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        if (((uint8_t)v5 & 1) == 0) {
                            v11 = ((struct s_140233b20_33 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
                            if (v11 != NULL) {
                                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v11->f0x20_64,   &v12);
                                v13 = f32_unordered(as_f32((uint32_t)v12), 1.0f);
                                v14 = 1;
                                if (!f32_lessgreater(as_f32((uint32_t)v12), 1.0f) && !v13) {
                                    v2 = v2 + (v14 & 1);
                                    v6 = v14;
                                    goto continue_b5;
                                }
                            }
                            v4 = 0;
                        }
                        v2 = v2 + (v6 & 1);
                        goto continue_b5;
                    }
                }
            } else {
                v2 = v2 + 1;
            }
            v10 = v5;
        continue_b5:
            v3 = v3 + 1;
            v5 = v10;
        } while ((uint64_t)v1 != v3);
    }
    return v2;
}

void sub_14519c100(struct s_14519c100_0 *a1, void *a2)
{
    struct s_14519c100_33 *v1;
    uint64_t v2, v5, v10;
    int64_t v3, v9;
    float v4;
    struct s_14519c100_39 *v6;
    struct s_14519c100_40 *v7;
    struct s_14519c100_42 *v8;
    struct s_14519c100_35 *v11;
    struct s_14519c100_36 *v12;
    struct s_14519c100_38 *v13;

    v1 = (struct s_14519c100_33 *)a1->f0x8_64;
    v2 = sub_145192440(*(uint32_u *)(v1->f0x38_64 + 520), v1->f0x75_8);
    if (__builtin_expect(!!((int32_t)v1->f0x64_32 < 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = v3 << 3;
            v6 = ((struct s_14519c100_39 *)(*(ptr_u *)(((char *)((void *)v1)) + v5 + 744)));
            v7 = ((struct s_140049ac0_43 *)(*(ptr_u *)(a1->f0x10_64 + v5 + 4720)));
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                v2 = (uint32_t)v2;
                if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 == -1), 1)) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v8 = (struct s_14519c100_42 *)v6->f0x1188_64;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v8 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v8->f0x8_f32 > 0.0f) {
                *(float_u *)a2 = *(float_u *)a2 + v7->f0x14_f32;
                v4 = 1.0f + v4;
            }
            v1 = (struct s_14519c100_33 *)a1->f0x8_64;
            v3 = v3 + 1;
        } while (v3 < (int32_t)v1->f0x64_32);
    } else {
        v9 = 0;
        v4 = 0.0f;
        do {
            v10 = v9 << 3;
            v11 = ((struct s_14519c100_35 *)(*(ptr_u *)(((char *)((void *)v1)) + v10 + 744)));
            v12 = ((struct s_141fe9870_0 *)(*(ptr_u *)(a1->f0x10_64 + v10 + 4720)));
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v2 = (uint32_t)v2;
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v13 = (struct s_14519c100_38 *)v11->f0x1188_64;
            if (v13 == NULL) {
                v13 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v13->f0x8_f32 > 0.0f) {
                *(float_u *)a2 = f32_fma(v12->f0x8_f32, v12->f0x14_f32, *(float_u *)a2);
                v4 = 1.0f + v4;
            }
            v1 = (struct s_14519c100_33 *)a1->f0x8_64;
            v9 = v9 + 1;
        } while (v9 < (int32_t)v1->f0x64_32);
    }
    if (((uint8_t)v2 | !(v4 > 0.0f)) == 0) {
        *(float_u *)a2 = *(float_u *)a2 / v4;
    }
    return;
}

void sub_14519c330(struct s_14519c330_0 *a1, struct s_14519c330_1 *a2, float a3)
{
    struct s_14519c330_34 *v1;
    float v2, v3, v4, v5, v7;
    uint32_t v6;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v1 = (struct s_14519c330_34 *)a1->f0x10_64;
    v2 = a3 * *(float_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_1492e3158) + 76);
    v3 = a2->f0x14_f32;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(a2->f0x4_f32 < f32_fma(a1->f0x70_f32, 0.05f, a1->f0x74_f32)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), (uint128_t)a2->f0x0_32));
    if (1.0f > v4) {
        if (v3 > v4 + -1.0f) {
            v5 = v3 - v2;
            a2->f0x14_f32 = v5;
            if (__builtin_expect(!!(-1.0f > v5), 0)) {
                v6 = 0xbf800000;
                a2->f0x14_32 = v6;
            }
            return;
        }
    }
    v7 = v3 + v2;
    a2->f0x14_f32 = v7;
    if (!(v7 > 1.0f)) {
        return;
    }
    v6 = 0x3f800000;
    a2->f0x14_32 = v6;
    return;
}

void sub_14519c470(struct s_14519c470_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    int32_t v1, v2, v3, v5;
    float v4, v6;
    uint128_t v7;
    bool v8;
    struct s_14519c470_34 *v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = as_f32(a8);
    v5 = a9;
    v6 = as_f32(a11);
    v7 = a10;
    a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32 - v6, 0.0f);
    if (a1->f0xd4_32 == 0) {
        a1->f0x54_64 = 0;
        sub_14519c6a0(a1, v7, v3, v5, a5); return;
    }
    v8 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !v8) {
        if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e3428);
            a4 = (uint32_t)a4;
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v9 = (struct s_14519c470_34 *)a1->f0x8_64;
        if ((*(uint8_t *)((v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_1492e3330) + 240) & 1) != 0) {
            a1->f0x54_64 = 0;
            sub_14519c6a0(a1, v7, v3, v5, a5); return;
        }
    }
    if (a1->f0x50_32 == 0) {
        a1->f0x54_64 = 0x3f8000003f800000;
        sub_14519c6a0(a1, v7, v3, v5, a5); return;
    }
    sub_14519d530(a1, a2, a3, a4, v1, v2, v3, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4), v6);
    sub_14519c6a0(a1, v7, v3, v5, a5); return;
}

void sub_14519c6a0(struct s_14519c6a0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1;
    uint8_t v2;

    v1 = as_f32(a5);
    if (a1->f0x50_32 - 1 > 1) {
        v2 = 0;
    } else {
        v2 = (v1 > a4) | (uint8_t)sub_14519c700(a1, a2, insert128(a3, as_u32(as_f32((uint32_t)a3) - a4), 0, 32));
    }
    a1->f0x6c_8 = v2;
    return;
}

uint64_t sub_14519c700(struct s_14519c700_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v3;
    uint64_t v2, v4;

    v1 = ((float (*)(FD_ANYARGS))sub_14519c780)(a1,   &v2);
    v3 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (a1->f0x6c_8 != 1) {
        v4 = (uint32_t)(v_fcmp_olt32x4(v1, v3) | v_fcmp_oeq32x4(v1, 0));
    } else if (as_f32((uint32_t)v3) > as_f32((uint32_t)v1)) {
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

float sub_14519c780(struct s_14519c780_0 *a1)
{
    struct s_14519c780_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_14519c780_34 *)a1->f0x8_64;
    return a1->f0x58_f32 * *(float_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_1492e3330) + 24) * a1->f0x68_f32 * f32_max_x86(a1->f0x7c_f32, 1.0f);
}

int32_t sub_14519c830(struct s_14519c830_0 *a1, struct s_14519c830_1 *a2, float a3)
{
    float v1, v3, v4, v7, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    uint64_t v2;
    uint32_t v5, v9;
    uint128_t v6;
    int32_t v8, v10;
    struct s_14519c830_33 *v11, *v15;

    if (__builtin_expect(!!(a1->f0xec_8 != 1), 0)) {
        v1 = 0.0f;
        v2 = 12;
    } else {
        v3 = a1->f0xd0_f32 * a1->f0x70_f32;
        v4 = a2->f0x4_f32;
        if (v4 >= (1.0f - *(float_u *)(a1->f0x10_64 + 36)) * v3 || a1->f0x94_8 == 1) {
            a2->f0x0_32 = 0;
        }
        if (!(v3 >= v4)) {
            v5 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_14519cf90)(a1, v4, a2->f0x14_32,   &v6);
            v5 = v6;
        }
        a2->f0xc_32 = v5;
        v7 = a1->f0x70_f32;
        v8 = *(uint32_u *)&g_1492e32b8;
        if (__builtin_expect(!!(v8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e32b8);
            v9 = *(uint32_u *)&g_1492e32b8;
            if (v9 != -1) {
                v10 = v9;
            } else {
                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                atexit(sub_1424e5cb0);
                sub_1455db934(&g_1492e32b8);
                v10 = *(uint32_u *)&g_1492e32b8;
            }
        } else {
            v10 = v8;
        }
        v11 = (struct s_14519c830_33 *)a1->f0x10_64;
        v12 = 1.0f - a2->f0x0_f32;
        v13 = a2->f0x4_f32;
        v14 = *(float_u *)((v11 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v11) + 24);
        if (__builtin_expect(!!(v10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e32b8);
            if (*(uint32_u *)&g_1492e32b8 == -1) {
                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                atexit(sub_1424e5cb0);
                sub_1455db934(&g_1492e32b8);
            }
        }
        v15 = (struct s_14519c830_33 *)a1->f0x10_64;
        v16 = 1.0f / a3;
        v17 = a2->f0x4_f32;
        v18 = *(float_u *)((v15 != NULL ? (uint64_t)v15 : (uint64_t)&g_1492e3158) + 28);
        if (__builtin_expect(!!(a1->f0x94_8 == 1), 0)) {
            v19 = v17 * v16 * a1->f0x84_f32;
            v20 = v19 * *(float_u *)(((char *)(sub_1456ae320(((struct s_140049ac0_35 *)(a1))))) + 24);
        } else {
            v20 = 0.0f;
        }
        v21 = f32_fma(a2->f0xc_f32, a2->f0x0_f32, f32_fma(v14 * -0.0f, v13 * v13, -(v17 * (v18 * (v12 * v12)) / v7)) - v20);
        a2->f0xc_f32 = v21;
        if (v21 >= 0.0f) {
            v1 = f32_fma(a1->f0x70_f32, a1->f0xd0_f32, -a2->f0x4_f32) * v16;
        } else {
            v1 = (a1->f0x74_f32 - a2->f0x4_f32) * v16;
        }
        v2 = 16;
    }
    *(float_u *)(((char *)((void *)a2)) + v2) = v1;
    return v2;
}

void sub_14519cb10(struct s_14519cb10_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v6, v7, v9, v12, v13, v14, v15, v18;
    bool v4, v10, v11;
    uint128_t v5, v8, v17;
    struct s_14519cb10_33 *v16;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v4 = as_f32((uint32_t)a2) >= 0.0f;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = a2;
        v6 = a3;
        v7 = 0.0f;
    } else {
        v8 = sub_14519cdc0(a1, 0.0);
        v9 = a1->f0x30_f32;
        v10 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v10) {
            v11 = f32_unordered(v2, 0.0f);
            if (!f32_lessgreater(v2, 0.0f) && !v11) {
                if (as_f32((uint32_t)v8) >= v9) {
                    v12 = *(float_u *)(a1->f0x10_64 + 48);
                    if (v12 > 0.0f) {
                        v7 = (v9 / as_f32((uint32_t)v8) + -1.0f) * v12;
                        goto L_b14;
                    }
                }
                if (v9 > as_f32((uint32_t)v8)) {
                    v13 = *(float_u *)(a1->f0x10_64 + 44);
                    goto L_b12;
                }
                return;
            }
        }
        if (as_f32((uint32_t)v8) >= v9) {
            v14 = *(float_u *)(a1->f0x10_64 + 56);
            if (__builtin_expect(!!(v14 > 0.0f), 1)) {
                v7 = (v9 / as_f32((uint32_t)v8) + -1.0f) * v14;
                goto L_b14;
            }
        }
        if (!(v9 > as_f32((uint32_t)v8))) {
            return;
        }
        v13 = *(float_u *)(a1->f0x10_64 + 52);
    L_b12:
        if (!(v13 > 0.0f)) {
            return;
        }
        v7 = v13 * (v9 - as_f32((uint32_t)v8)) / (1.0f - as_f32((uint32_t)v8));
    L_b14:
        if (v7 == 0.0f) {
            return;
        }
        v5 = (uint128_t)as_u32(f32_fma(v7, v3 * 0.10471976f, a1->f0x34_f32));
        v6 = 1.0f;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) >= 0.0f)), 1)) {
        return;
    }
    v15 = as_f32((uint32_t)v5) - a1->f0x34_f32;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v16 = (struct s_14519cb10_33 *)a1->f0x10_64;
    v17 = sub_14519cdc0(a1, insert128(v5, as_u32(v15 * (v1 + *(float_u *)((v16 != NULL ? (uint64_t)v16 : (uint64_t)&g_1492e3158) + 24)) / v3 - v2), 0, 32));
    v18 = a1->f0x30_f32;
    if (__builtin_expect(!!(v7 > 0.0f && v18 > as_f32((uint32_t)v17)), 0)) {
        a1->f0x30_f32 = f32_min_x86(a4, f32_fma(as_f32((uint32_t)v17) - v18, v6, v18));
        return;
    }
    if (__builtin_expect(!!(0.0f > v7), 0)) {
        if (__builtin_expect(!!(!v4 && !(as_f32((uint32_t)v17) > v18)), 0)) {
            return;
        }
    } else if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        return;
    }
    a1->f0x30_f32 = f32_min_x86(a4, f32_fma(as_f32((uint32_t)v17) - v18, v6, v18));
    return;
}

float sub_14519cdc0(struct s_14519cdc0_0 *a1, uint128_t a2)
{
    uint128_t v1, v6, v7, v8;
    struct s_14519cdc0_34 *v2;
    float v3, v5, v9;
    uint32_t v4;
    bool v10;

    ((void (*)(FD_ANYARGS))sub_14519cf90)(a1, a1->f0x34_32, a1->f0x44_32,   &v1);
    if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v2 = (struct s_14519cdc0_34 *)a1->f0x10_64;
    v3 = a1->f0x34_f32 * *(float_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_1492e3158) + 28) / a1->f0x70_f32;
    if (as_f32(as_u32(v3) ^ 0x80000000) >= as_f32((uint32_t)a2)) {
        v4 = 0;
    } else if (as_f32((uint32_t)a2) > as_f32((uint32_t)v1)) {
        v4 = 0x3f800000;
    } else if ((f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) && v3 == 0.0f) {
        v4 = as_u32(as_f32((uint32_t)a2) / as_f32((uint32_t)v1));
    } else {
        if (__builtin_expect(!!(v3 == 0.0f), 0)) {
            return 0.0f;
        }
        v5 = f32_sqrt(f32_fma(v3, (as_f32((uint32_t)v1) - as_f32((uint32_t)a2)) * 4.0f, as_f32((uint32_t)v1) * as_f32((uint32_t)v1)));
        v6 = (uint128_t)as_u32(1.0f / (v3 * -2.0f));
        v7 = v_fmul32x4(v_shuffle32x4(insert128(v1, as_u32(v5 + as_f32((uint32_t)v1)), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) - v5), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = v_sext32to64x2((uint64_t)v_slt32x4(v7, u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7));
        v10 = ((uint8_t)((uint32_t)v8 & (uint32_t)v_shuffle32x4(v8, v8, 2, 3, 2, 3)) & 1) == 0;
        if (v10 || v9 > as_f32((uint32_t)v7)) {
            if (v10) {
                v4 = 0;
            } else {
                v4 = as_u32(1.0f - f32_min_x86(as_f32((uint32_t)v7), v9));
            }
        } else {
            v4 = as_u32(1.0f - v9);
        }
    }
    return as_f32(v4);
}

void sub_14519cf90(struct s_14519cf90_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_14519cff0(a1, a2, a3, a1->f0xc4_32, a1->f0xcc_32, a1->f0xbc_32, a1->f0xc8_32, a1->f0xc0_32);
    return;
}

float sub_14519cff0(struct s_14519cff0_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v5, v6, v11, v13, v14;
    int32_t v7, v9;
    uint32_t v8;
    struct s_14519cff0_34 *v10, *v12;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = as_f32(a5);
    v5 = as_f32((uint32_t)sub_14519d240(a1, a2));
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        v6 = a1->f0x7c_f32;
        v5 = f32_min_x86(f32_fma(a1->f0x78_f32 - v6, f32_max_x86(1.0f - v4, 0.0f), v6), v5);
    }
    v7 = *(uint32_u *)&g_1492e32b8;
    if (__builtin_expect(!!(v7 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        v8 = *(uint32_u *)&g_1492e32b8;
        if (v8 != -1) {
            v9 = v8;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v9 = *(uint32_u *)&g_1492e32b8;
        }
    } else {
        v9 = v7;
    }
    v10 = (struct s_14519cff0_34 *)a1->f0x10_64;
    v11 = *(float_u *)((v10 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v10) + 80);
    if (__builtin_expect(!!(v9 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v12 = (struct s_14519cff0_34 *)a1->f0x10_64;
    v13 = *(float_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_1492e3158) + 84);
    v14 = f32_fma(a3, 0.5f, 0.5f);
    return f32_fma(f32_max_x86(1.0f - a4, 0.0f) * (v1 + 1.0f) * (f32_max_x86(1.0f - v2, 0.0f) * v5), f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v11 - v13, v13 + 1.0f), v3);
}

float sub_14519d240(struct s_14519d240_0 *a1, float a2)
{
    struct s_14519d240_33 *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_14519d240_35 *v4;

    v1 = (struct s_14519d240_33 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = a1->f0x78_32;
    } else {
        v3 = sub_14519d310(v1->f0x14_32, ((struct s_14519d310_1 *)(v1->f0x18_64)), f32_min_x86(a1->f0x70_f32, a2) * 9.549296f);
        if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e32b8);
            if (*(uint32_u *)&g_1492e32b8 == -1) {
                ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                atexit(sub_1424e5cb0);
                sub_1455db934(&g_1492e32b8);
            }
        }
        v4 = (struct s_14519d240_35 *)a1->f0x10_64;
        v2 = as_u32(as_f32((uint32_t)v3) * *(float_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_1492e3158) + 32));
    }
    return as_f32(v2);
}

uint128_t sub_14519d310(int32_t a1, struct s_14519d310_1 *a2, uint128_t a3)
{
    uint128_t v1;
    struct s_14519d380_0 *v2;

    if (a1 < 1) {
        return 0;
    }
    if (a1 == 1) {
        v1 = *(uint32_u *)(a2->f0x8_64 + 4);
    } else {
        v2 = (struct s_14519d380_0 *)sub_14519d480((uint32_t)a1, a2, a3);
        if (v2 != NULL) {
            return sub_14519d380(v2, a3);
        }
        v1 = 0;
    }
    return v1;
}

uint128_t sub_14519d380(struct s_14519d380_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    uint128_t v2, v3, v7, v9, v10;
    struct s_14519d380_32 *v4;
    float v6, v8;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 1) {
            if (v1 != 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(a1->f0x8_64 + 4);
            }
        } else {
            v3 = sub_14519d430(a1, a2);
            v4 = (struct s_14519d380_32 *)a1->f0x0_64;
            v5 = a1->f0x10_32 + 1;
            v6 = *(float_u *)(a1->f0x8_64 + 4);
            v2 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v3), *(float_u *)(*(uint64_u *)((v5 < v4->f0x14_32 ? (uint64_t)v5 * 96 + v4->f0x18_64 : 0) + 8) + 4) - v6, v6));
        }
    } else {
        v7 = sub_14519d430(a1, a2);
        v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
        v9 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v7, as_u32(v8 * as_f32((uint32_t)v7)), 0, 32), insert128(v7, as_u32(v8), 0, 32), 0, 4, 2, 3), v7, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 32));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    return v2;
}

float sub_14519d430(struct s_14519d430_0 *a1, float a2)
{
    struct s_14519d430_32 *v1;
    uint32_t v2;
    struct s_14519d430_33 *v3;
    float v4, v5;

    v1 = (struct s_14519d430_32 *)a1->f0x0_64;
    v2 = a1->f0x10_32 + 1;
    if (__builtin_expect(!!(v2 >= v1->f0x14_32), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_14519d430_33 *)((uint64_t)v2 * 96 + v1->f0x18_64);
    }
    v4 = *(float_u *)a1->f0x8_64;
    if (v4 > a2) {
        v5 = v4;
    } else {
        v5 = f32_min_x86(*(float_u *)v3->f0x8_64, a2);
    }
    return (v5 - v4) * a1->f0x50_f32;
}

void *sub_14519d480(uint32_t a1, struct s_14519d480_1 *a2, float a3)
{
    uint64_t v1, v3;
    struct s_14519d480_1 *v2;
    uint32_t v4, v5, v8;
    void *v6;
    float v7;
    uint8_t v9;

    if (((a2 == NULL) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = a1;
    v2 = a2;
    v3 = (v1 << 5) + (v1 << 6);
    do {
        if (v2->f0x0_64 == 0) goto continue_b5;
        v4 = v2->f0x10_32;
        v5 = v4 + 1;
        if (v5 >= a1) goto continue_b5;
        v6 = ((char *)((void *)a2)) + (uint64_t)v5 * 96;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v6)) + 16) + 1 >= a1), 1)) {
            return (void *)v2;
        }
        v7 = *(float_u *)*(uint64_u *)(((char *)(v6)) + 8);
        v8 = v4 - 1;
        if (__builtin_expect(!!(((v4 > 1) & (v8 < a1)) == 0), 0)) {
            if (v7 >= a3) {
                return (void *)v2;
            }
        } else {
            if (!(a3 >= *(float_u *)v2->f0x8_64)) {
                v9 = 0;
            } else {
                v9 = v7 >= a3;
            }
            if (v9 != 0) {
                return (void *)v2;
            }
        }
    continue_b5:
        v2 = ((struct s_14519d310_1 *)(((char *)((void *)v2)) + 96));
        v3 = v3 - 96;
    } while (v3 != 0);
    return NULL;
}

void sub_14519d530(struct s_14519d530_0 *a1, uint128_t a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v4, v5, v7, v11, v12, v18, v23, v25, v26, v28, v29, v30, v32, v34, v35, v36, v37,
        v38, v40, v42, v44;
    struct s_14519d530_34 *v6, *v10;
    int32_t v8, v9;
    bool v13, v15, v19, v20;
    uint8_t v14, v16;
    uint64_t v17, v31;
    uint32_t v21;
    uint128_t v22, v24, v27, v33, v39, v41, v43;

    v1 = as_f32(a9);
    v2 = as_f32(a8);
    v3 = as_f32(a7);
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v6 = (struct s_14519d530_34 *)a1->f0x8_64;
    v7 = v4 + 0.01f;
    v8 = a1->f0xc4_32;
    v9 = a1->f0xe8_32;
    v10 = v6 != NULL ? v6 : (struct s_14519d530_34 *)&g_1492e3330;
    v11 = v10->f0x20_f32;
    v12 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), v5 - v7, v7);
    v13 = v8 > v9;
    if (__builtin_expect(!!(v13 || !(v3 > v2) || !(v12 >= v3)), 1)) {
        v14 = 0;
    } else {
        v14 = 1.0f > as_f32((uint32_t)a2 & 0x7fffffff);
    }
    v15 = (uint32_t)v8 != a1->f0xcc_32;
    if (!v15) {
        if ((uint8_t)sub_14519aed0(a1->f0xec_32) == 0) {
            a1->f0x60_32 = 0x3f800000;
        }
    }
    v16 = a4 ^ 1;
    if ((v13 | v16) == 0) {
        v17 = sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
        if ((!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) || v17 != 0) {
            a1->f0x60_32 = 0;
        }
    }
    v18 = v3 * 9.549296f;
    v19 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    v20 = f32_lessgreater(as_f32((uint32_t)a2), 0.0f);
    if (__builtin_expect(!!(!v20 && !v19 && v12 * 9.549296f >= v18 && !v13), 0)) {
        a1->f0x60_32 = 0;
    }
    if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)a2)) & (v8 >= v9)) != 0 || (as_f32((uint32_t)a2) > 0.0f && v8 <= (int32_t)a1->f0xe4_32)), 0)) {
        a1->f0x60_32 = 0;
    }
    if (v15) {
        if ((uint8_t)sub_1402c61c0(a1) == 0) {
            a1->f0x60_32 = 0;
        }
    }
    v21 = v10->f0xf0_32;
    if ((a3 > 0.1f && (v21 & 0x20) != 0) || ((((uint8_t)v21 & 0x40) == 0) | v16) == 0) {
        a1->f0x60_32 = 0;
    }
    if (v20 || v19) {
        v22 = a1->f0x60_32;
    } else {
        v23 = a1->f0x60_f32;
        v22 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v10->f0x98_f32, v23));
        a1->f0x60_32 = v22;
    }
    v24 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = a1->f0x54_f32;
    v26 = f32_max_x86(as_f32((uint32_t)v24), 0.0f);
    if (v25 > as_f32((uint32_t)v22)) {
        v27 = (uint128_t)as_u32(f32_max_x86(v10->f0x28_f32, 0.0f) * f32_max_x86(1.0f, v25 * 10.0f));
    } else {
        v28 = v4 * 9.549296f;
        if (v14 != 0) {
            v29 = v10->f0x1c_f32;
            v28 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), f32_fma(-v5, 9.549296f, v28), v28);
        }
        if (v18 >= v28) {
            v27 = (uint128_t)as_u32(f32_max_x86(v10->f0x24_f32, 0.0f) * f32_max_x86(1.0f, f32_fma(-v25, 10.0f, 10.0f)));
        } else {
            v30 = a1->f0x58_f32;
            if (f32_lessgreater(v30, 0.0f)) {
                v27 = (uint128_t)as_u32(f32_max_x86(v10->f0x24_f32, 0.0f) * f32_max_x86(1.0f, f32_fma(-v25, 10.0f, 10.0f)));
            } else if (!f32_unordered(v30, 0.0f)) {
                v27 = 0;
            } else {
                v27 = (uint128_t)as_u32(f32_max_x86(v10->f0x24_f32, 0.0f) * f32_max_x86(1.0f, f32_fma(-v25, 10.0f, 10.0f)));
            }
        }
        if (v14 != 0) {
            v31 = sub_144db6ef0(a1->f0x50_32);
            v32 = f32_fma(as_f32((uint32_t)v27), v1, v25);
            if (__builtin_expect(!!(v26 > v32 || v26 > 1.0f || (uint32_t)v31 == 4), 0)) {
                if ((uint32_t)v31 != 4) {
                    v33 = 0;
                } else {
                    v33 = 0x3e19999a;
                }
                v34 = f32_max_x86(as_f32((uint32_t)v33), f32_min_x86(v32, v26));
                if (v34 > v25) {
                    v22 = insert128(v33, as_u32(f32_min_x86(v34, as_f32((uint32_t)v22))), 0, 32);
                    if (as_f32((uint32_t)v33) > v25) {
                        v27 = insert128(v33, as_u32(as_f32((uint32_t)v33) / v1), 0, 32);
                    }
                } else {
                    v35 = f32_min_x86(1.0f, v26) * 0.35f;
                    v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v35), 0, 32);
                }
            } else if (v26 > v25) {
                v22 = insert128(v24, as_u32(f32_min_x86(v26, as_f32((uint32_t)v22))), 0, 32);
                if (0.0f > v25) {
                    v27 = (uint128_t)as_u32(0.0f / v1);
                }
            } else {
                v36 = v26 * 0.35f;
                v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v36), 0, 32);
            }
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v27), 0.0f) || f32_unordered(as_f32((uint32_t)v27), 0.0f)) {
        v37 = as_f32((uint32_t)v22) - v25;
        v38 = as_f32((uint32_t)v27) * as_f32(as_u32(v1) ^ 0x80000000);
        v39 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v37 < v38), 0, 32), insert128(v27, as_u32(v38), 0, 32), insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27) * v1, v37)), 0, 32));
        v40 = f32_max_x86(as_f32((uint32_t)v39) + v25, 0.0f);
        a1->f0x54_f32 = v40;
        v41 = insert128(v39, as_u32(v40), 0, 32);
    } else {
        v41 = (uint128_t)as_u32(v25);
    }
    v42 = v10->f0x30_f32;
    if (v14 != 0) {
        v43 = (uint128_t)as_u32(v42);
    } else {
        v43 = (uint128_t)as_u32(f32_max_x86(f32_fma(f32_min_x86(1.0f, v26), v10->f0x34_f32 - v42, v42), 0.0f));
    }
    v44 = as_f32((uint32_t)as_u128(powf(~insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v41))), 0, 32), v43)));
    a1->f0x58_32 = (uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44));
    a1->f0x5c_f32 = 1.0f - f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v2 / v3), u128(0x3f8000003f800000, 0x3f8000003f800000))), 1.0f);
    return;
}

void sub_14519da80(struct s_14519da80_0 *a1, void *a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v4, v8, v18, v19, v24, v26, v28, v29, v32, v34, v38, v43, v47, v48, v52;
    uint8_t v3, v13;
    uint32_t v5, v10, v11, v12, v14;
    int32_t v6, v9, v31;
    struct s_14519da80_34 *v7, *v15, *v16, *v17, *v25, *v49, *v50;
    bool v20, v30, v51;
    uint128_t v21, v22, v23, v27, v35, v36, v39, v40, v41, v42, v44, v45, v46;
    struct s_14519da80_40 *v33;
    uint64_t v37;

    v1 = as_f32(a9);
    v2 = as_f32(a8);
    v3 = a7;
    v4 = as_f32(a5);
    v5 = a6;
    v6 = a1->f0xe4_32;
    if (__builtin_expect(!!((int32_t)a1->f0xc4_32 <= v6), 0)) {
        if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v7 = (struct s_14519da80_34 *)a1->f0x8_64;
        v8 = a1->f0x90_f32 * *(float_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)&g_1492e3330) + 160) * *(float_u *)a2;
        *(float_u *)a2 = v8;
        v9 = a1->f0xe4_32;
    } else {
        v8 = *(float_u *)a2;
        v9 = v6;
    }
    if (__builtin_expect(!!(0.0f > v8 && v9 < 0), 0)) {
        *(uint32_u *)a2 = 0;
    }
    sub_14519e150(a1, a2, v5);
    v10 = a1->f0xc4_32;
    v11 = a1->f0xe8_32;
    v12 = a1->f0xe4_32;
    if (((v10 == v12) | (v10 == v11)) != 1) {
        v13 = 0;
    } else {
        v14 = a1->f0xcc_32;
        v13 = (v14 == v12) | (v14 == v11);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v15 = (struct s_14519da80_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(!(*(float_u *)((v15 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v15) + 44) > 0.09f)), 0)) {
        if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v16 = (struct s_14519da80_34 *)a1->f0x8_64;
        if (__builtin_expect(!!(!(*(float_u *)((v16 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v16) + 128) > 0.0f)), 0)) {
            if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1492e3428);
                if (*(uint32_u *)&g_1492e3428 == -1) {
                    ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                    atexit(sub_1424e5520);
                    sub_1455db934(&g_1492e3428);
                }
            }
            v17 = (struct s_14519da80_34 *)a1->f0x8_64;
            if (*(uint8_t *)((v17 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v17) + 180) != 1) {
                v18 = a1->f0x58_f32;
                v19 = a1->f0x60_f32;
                if ((((!f32_lessgreater(v19, v18) & !f32_unordered(v19, v18)) | v13) & 1) != 0) goto L_b13;
                v20 = f32_unordered(a3, 0.0f);
                if (f32_lessgreater(a3, 0.0f) || v20) {
                    if (!(v19 > 0.0f)) {
                        v21 = (uint128_t)as_u32(v19);
                        v22 = (uint128_t)as_u32(v18);
                        v23 = 0;
                        v24 = 0.0f;
                    } else {
                        if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_1492e3428);
                            if (*(uint32_u *)&g_1492e3428 == -1) {
                                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                                atexit(sub_1424e5520);
                                sub_1455db934(&g_1492e3428);
                            }
                        }
                        v25 = (struct s_14519da80_34 *)a1->f0x8_64;
                        if ((*(uint8_t *)((v25 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v25) + 240) & 8) == 0) {
                            v24 = 0.0f;
                        } else {
                            v24 = a3 * 5.0f;
                        }
                        v21 = a1->f0x60_32;
                        v22 = a1->f0x58_32;
                        v23 = 0;
                    }
                } else {
                    v21 = (uint128_t)as_u32(v19);
                    v22 = (uint128_t)as_u32(v18);
                    v23 = *(uint32_u *)a2;
                    v24 = 0.0f;
                }
                v26 = as_f32((uint32_t)as_u128(powf(v22, v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) <= as_f32((uint32_t)v22)), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)))));
                v27 = insert128(v23, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), as_f32((uint32_t)v23) - v24, v24)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v28 = v24 + as_f32((uint32_t)v23);
                v29 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27))), 0, 32)));
                v30 = !(0.0f > v28);
                goto L_b27;
            }
        }
    }
    v31 = a1->f0xc4_32;
    if (__builtin_expect(!!(a1->f0xcc_32 != (uint32_t)v31), 0)) {
        v32 = *(float_u *)(g_14615d3c8 + ((uint64_t)(v31 > (int32_t)a1->f0xe4_32) << 2));
        v33 = (struct s_14519da80_40 *)sub_145eb3e30(a1);
        v34 = a1->f0x58_f32;
        if (v33->f0xb4_8 != 1 || !(0.1f > v34)) {
            v35 = powf(v34, 1.6f);
            v36 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(((char *)(sub_145eb3e30(a1))) + 148), as_f32((uint32_t)v35)));
        } else {
            v37 = (uint64_t)a1->f0xc4_32 << 2;
            v38 = *(float_u *)(a1->f0x48_64 + v37);
            v36 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, (v38 - v4) / (*(float_u *)(a1->f0x38_64 + v37) - v38) + 1.0f), v34));
        }
        v39 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v32), 0, 32);
        v28 = *(float_u *)a2;
        v40 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = as_f32((uint32_t)(~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32) & insert128(v40, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v40), v28), as_f32((uint32_t)v39))), 0, 32)));
        v30 = !(as_f32((uint32_t)v40) > v28);
    } else if (a1->f0x64_f32 > 0.0f) {
        v41 = insert128(0x3e4ccccd, as_u32(f32_max_x86(0.2f, a1->f0x58_f32)), 0, 32);
        v28 = *(float_u *)a2;
        v42 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = as_f32((uint32_t)(~insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32) & insert128(v42, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v42), v28), as_f32((uint32_t)v41))), 0, 32)));
        v30 = !(as_f32((uint32_t)v42) > v28);
    } else {
        v43 = *(float_u *)a2;
        v44 = (uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), v43)), 0, 32);
        v28 = *(float_u *)a2;
        v46 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = as_f32((uint32_t)(~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32) & insert128(v46, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v46), v28), as_f32((uint32_t)v45))), 0, 32)));
        v30 = !(as_f32((uint32_t)v46) > v28);
    }
L_b27:
    if (__builtin_expect(!!(v30), 0)) {
        v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 == 0.0f) & 0x3f800000);
        *(float_u *)a2 = v29 * v47;
    } else {
        v48 = -1.0f;
        *(float_u *)a2 = v29 * v48;
    }
L_b13:
    if (a4 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144db6ef0(a1->f0x50_32) == 0), 0)) {
            *(uint32_u *)a2 = 0;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v49 = (struct s_14519da80_34 *)a1->f0x8_64;
    v50 = v49 != NULL ? v49 : (struct s_14519da80_34 *)&g_1492e3330;
    v51 = a1->f0xf4_8 != 0;
    if (__builtin_expect(!!(v51), 0)) {
        a1->f0xa8_32 = 0;
    } else if (v3 == 0) {
        a1->f0xa8_32 = 0;
    } else if (v2 > v50->f0x60_f32) {
        v52 = v1 + a1->f0xa8_f32;
        a1->f0xa8_f32 = v52;
        if (v52 >= v50->f0x8c_f32) {
            a1->f0xf4_8 = 1;
            goto L_b58;
        }
    } else {
        a1->f0xa8_32 = 0;
    }
    if (!v51) {
        return;
    }
L_b58:
    if (v3 == 0) {
        a1->f0xf4_8 = 0;
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_14519e150(struct s_14519e150_0 *a1, void *a2, uint128_t a3)
{
    int32_t v1, v2;
    void *v3, *v7;
    float v4, v5, v6, v8, v9, v11, v12, v13, v14;
    uint32_t v10;

    v1 = a1->f0xc4_32;
    v2 = a1->f0xe4_32;
    if (v1 <= v2) {
        if (v1 < (int32_t)a1->f0xe8_32) {
            v3 = (void *)a1->f0x28_64;
            v4 = a1->f0x78_f32;
            v5 = 1.0f / a1->f0x74_f32;
            v6 = f32_min_x86(a1->f0x8c_f32, f32_min_x86(a1->f0x7c_f32, 1.0f) * v5 / (v4 * *(float_u *)(((char *)(v3)) + ((uint64_t)(a1->f0xd4_32 - 1) << 2))));
            if (as_f32(as_u32(v5) ^ 0x80000000) / (v4 * *(float_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2))) > v6) {
                if (as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) / (v4 * *(float_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v1 << 2)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v6) {
                    *(uint32_u *)a2 = 0;
                }
            }
        }
    } else {
        v7 = (void *)a1->f0x28_64;
        v9 = 1.0f / a1->f0x74_f32;
        v8 = a1->f0x78_f32;
        v10 = a1->f0xd4_32 - 1;
        v11 = v9 / (v8 * *(float_u *)(((char *)(v7)) + ((uint64_t)v10 << 2)));
        v12 = f32_min_x86(a1->f0x88_f32, f32_min_x86(a1->f0x7c_f32, 1.0f) * v11);
        if (__builtin_expect(!!(!(v11 > v12)), 1)) {
            a1->f0xe0_32 = v10;
            return;
        }
        if (__builtin_expect(!!(v1 < 1), 0)) {
            v13 = 0.0f;
        } else {
            v13 = v9 / (v8 * *(float_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v1 << 2) - 4));
        }
        if (v12 > v13) {
            v14 = v8 * *(float_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v1 << 2));
            if (__builtin_expect(!!(v9 / v14 >= v12), 1)) {
                if (as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) / v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v12) {
                    *(uint32_u *)a2 = 0;
                    a1->f0xe0_32 = v1;
                    return;
                }
                a1->f0xe0_32 = v1;
                return;
            }
        }
        if (v13 >= v12) {
            *(uint32_u *)a2 = 0;
            a1->f0xe0_32 = v1;
            return;
        }
        a1->f0xe0_32 = v10;
    }
    return;
}

void sub_14519e2c0(struct s_14519e2c0_0 *a1, float a2, uint8_t a3)
{
    void *v1, *v5, *v16;
    struct s_14519e2c0_32 *v2;
    uint128_t v3, v6, v20, v21;
    bool v4, v47;
    uint8_t v7, v8, v11, v24, v26, v28, v29, v30, v31, v33, v34, v41, v42, v43, v44;
    struct s_1454ba180_0 *v9;
    uint64_t v10, v12, v13, v14, v15, v23, v27, v39, v40, v46;
    uint32_t v17, v35, v45;
    struct s_14519e2c0_33 *v18;
    struct s_14519e2c0_34 *v19;
    float v22, v25, v32;
    struct s_14519e2c0_35 *v36;
    struct s_14519e2c0_36 *v37;
    int32_t v38;
    uint128_t local_6b8;
    uint8_t local_6a8[304];
    uint8_t local_578[1312];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v2->f0x20_64,   &v3);
    v4 = !(as_f32((uint32_t)v3) >= 1.0f);
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v2);
        v6 = VCALL(v5, 6)(v5);
        v7 = (a1->f0x668_8 & 0xfe) | (a1->f0x6c4_f32 > as_f32((uint32_t)v6) * 1.47f * *(float_u *)&g_14abbef4c);
        v8 = v7;
        a1->f0x668_8 = v7;
        v9 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)(((char *)(v1)) + 156));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = sub_1454ba180(v9);
            v11 = (uint8_t)v10 | a1->f0x668_8;
            a1->f0x668_8 = v11;
            v8 = v11;
        }
        if ((v8 & 1) != 0) {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 1);
            v12 = sub_140acc9a0(((struct s_140acc9a0_0 *)(local_6a8)));
            v13 = ((uint64_t)(sub_14518e190(((struct class_14651c7e0 *)(*(uint64_u *)&g_14a9b33c0)), v12)));
            a1->f0x668_8 = (a1->f0x668_8 & 0xfb) | (uint8_t)(*(uint8_t *)(v13 + 89) != 0 ? (uint32_t)(uint8_t)((*(uint8_t *)(v13 + 88) << 2) ^ 4) : 0);
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
        } else {
            a1->f0x668_8 = v8 & 0xfb;
        }
    }
    v14 = *(uint64_u *)(*(uint64_u *)v1 + 1152);
    if (v14 != (uint64_t)class_1461f7650__vf144) {
        v15 = ((fn_t)v14)(v1, 1);
    } else {
        v15 = class_1461f7650__vf144((struct class_1461f7650 *)v1, 1);
    }
    v16 = ((char *)(v1)) + 156;
    v17 = *(uint32_u *)v16;
    v18 = (struct s_14519e2c0_33 *)sub_144da0df0(v17);
    v19 = (struct s_14519e2c0_34 *)sub_144dd1230(v17);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        if ((v19->f0x10_8 & 1) != 0) {
            if ((a1->f0x668_8 & 1) != 0) {
                a1->f0x688_32 = 0;
                a1->f0x690_f32 = a2 + a1->f0x690_f32;
            } else {
                a1->f0x688_f32 = a2 + a1->f0x688_f32;
                a1->f0x690_32 = 0;
            }
            a1->f0x670_32 = 0;
            a1->f0x69c_32 = 0;
            if (!(-0.866f > *(float_u *)(((char *)(v1)) + 104))) {
                a1->f0x794_32 = 0;
                goto L_14519e3b9;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(*(uint32_u *)v16))), &local_6b8);
            v20 = local_6b8;
            v21 = v_fmul32x4(v20, v20);
            if (!(12.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) goto L_14519e3b9;
            v22 = a1->f0x794_f32;
            if (!(5.0f > v22)) {
                v23 = ((uint64_t)(((char *)(sub_144db7a10(*(uint32_u *)v16))) + 546));
                *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
                goto L_14519e3b9;
            }
            a1->f0x794_f32 = v22 + a2;
            goto L_14519e3b9;
        }
    }
    if (__builtin_expect(!!(!v4), 0)) {
        v24 = a1->f0x668_8;
        if (__builtin_expect(!!((v24 & 1) == 0), 0)) {
            if ((uint8_t)v15 == 0) {
                v25 = a1->f0x690_f32;
                if (v25 != 3.4028235e38f) {
                    if (!(v25 > 0.5f)) {
                        v26 = 0;
                        a1->f0x668_8 = (v24 & 0xfe) | v26;
                    } else {
                        v27 = sub_144dd11b0(v17);
                        if (((v18 == NULL) | (uint8_t)v27) != 0) {
                            v28 = 0;
                            a1->f0x668_8 = (v24 & 0xfe) | v28;
                        } else {
                            v29 = (v18->f0x28_8 & 4) == 0;
                            a1->f0x668_8 = (v24 & 0xfe) | v29;
                        }
                    }
                } else {
                    v30 = 0;
                    a1->f0x668_8 = (v24 & 0xfe) | v30;
                }
            } else {
                v31 = 0;
                a1->f0x668_8 = (v24 & 0xfe) | v31;
            }
        }
    }
    a1->f0x69c_f32 = a2 + a1->f0x69c_f32;
    a1->f0x670_f32 = a2 + a1->f0x670_f32;
    a1->f0x690_f32 = a2 + a1->f0x690_f32;
    a1->f0x688_32 = 0;
    a1->f0x794_32 = 0;
L_14519e3b9:
    if ((uint8_t)v15 != 0) {
        v32 = a2 + a1->f0x68c_f32;
    } else {
        v32 = 0.0f;
    }
    a1->f0x68c_f32 = v32;
    if (v18 == NULL) {
        v33 = 0;
        v34 = 0;
    } else if ((v18->f0x28_8 & 4) == 0) {
        if ((*(uint8_t *)(((char *)(v1)) + 54) & 6) != 0) {
            v33 = 0;
            v34 = 0;
        } else if ((*(uint8_t *)(((char *)(v1)) + 49) & 0x41) != 0) {
            v33 = 0;
            v34 = 0;
        } else {
            v35 = *(uint32_u *)v16;
            v36 = (struct s_14519e2c0_35 *)sub_140575230(v35);
            if (v36 == NULL) {
                v33 = 0;
                v34 = 0;
            } else {
                v37 = (struct s_14519e2c0_36 *)sub_144eb3750(v35);
                if (v37 == NULL) {
                    v33 = 1;
                } else if ((*(uint8_t *)(sub_144dd7540(v37->f0x9c_32) + 18) & 0x20) != 0) {
                    v33 = 1;
                } else {
                    v33 = 0;
                }
                v38 = v36->f0x4c_32;
                v39 = v36->f0x50_64;
                v40 = v38 != 0 ? v39 : 0;
                v41 = *(uint8_t *)(v40 + 5);
                if (v38 < 2) {
                    v42 = 0;
                } else {
                    v42 = *(uint8_t *)(v39 + 293);
                }
                v34 = v41 | v42;
            }
        }
    } else {
        v33 = 0;
        v34 = 0;
    }
    v43 = a1->f0x668_8;
    v44 = (v33 | a3 | (((v43 & 0x20) >> 5) | v34)) & 1;
    if (v44 == 0) {
        if (a1->f0x648_8 != 0) {
            a1->f0x648_8 = 0;
        }
    } else {
        a1->f0x67c_32 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(a1->f0x648_8 == 0), 0)) {
            a1->f0x648_8 = 1;
        }
    }
    if ((v43 & 1) != 0) {
        v45 = *(uint32_u *)&g_14abbef40;
        a1->f0x684_32 = v45;
        v46 = v45;
    } else {
        v46 = a1->f0x684_32;
    }
    v47 = 0.5f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v46) * 0.001f;
    a1->f0x668_8 = (v43 & 0xfd) | (uint8_t)((uint64_t)v47 << 1);
    if (((uint8_t)(v44 != 0 ? (uint32_t)v43 : (uint32_t)v47) & 1) != 0) {
        if (a1->f0x660_8 != 0) {
            a1->f0x660_8 = 0;
        }
    } else {
        a1->f0x680_32 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x660_8 == 0) {
            a1->f0x660_8 = 1;
        }
    }
    a1->f0x6c4_32 = 0;
    return;
}

int32_t sub_14519e820(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

void sub_14519e8d0(void)
{
    *(v256_t *)&g_1476412a0 = *(v256_t *)&g_14615d680;
    *(uint64_u *)&g_1476412c0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1476412c0)) + 8) = 0x3f8000003f800000;
    sub_14519e990(((struct s_14519e990_0 *)(&g_1476412a0)));
    *(v256_u *)&g_1476412d4 = *(v256_t *)&g_14615d680;
    *(uint64_u *)&g_1476412f4 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_1476412f4)) + 8) = 0x3f8000003f800000;
    sub_14519e990(((struct s_14519e990_0 *)(&g_1476412d4)));
    *(uint64_u *)&g_147641310 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147641310)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)&g_147641320 = 0;
    *(uint64_u *)&g_147641330 = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_147641330)) + 8) = 0x3f800000;
    *(uint32_u *)&g_147641340 = 0x3f800000;
    *(uint16_u *)&g_147641344 = 0;
    *(uint8_t *)&g_147641346 = 0;
    return;
}
