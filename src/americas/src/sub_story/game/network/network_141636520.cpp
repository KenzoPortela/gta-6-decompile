#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_140e9caf0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cd20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a9930.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141740440.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/camera/camera_14264b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e3fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e42970.h"
#include "americas/src/sub_story/game/audio/audio_142e42aa0.h"
#include "americas/src/sub_story/game/audio/audio_142e42c80.h"
#include "americas/src/sub_story/game/audio/audio_142e42d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142e432a0.h"
#include "americas/src/sub_story/game/audio/audio_142e44ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/task/ai_143c73ac0.h"
#include "americas/src/sub_story/game/task/ai_143c7ba10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_14513c500.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145791fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145792000.h"
#include "americas/src/sub_story/game/renderer/renderer_145792320.h"
#include "americas/src/sub_story/game/renderer/renderer_145792340.h"
#include "americas/src/sub_story/game/renderer/renderer_145792740.h"
#include "americas/src/sub_story/game/renderer/renderer_145792a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145793090.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/scene/scene_145d12480.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac0a0.h"

void sub_141636520(void)
{
    struct s_141636520_32 *v1;
    uint64_t v2, v13, v18, v24;
    int32_t v3, v4, v19;
    void *v5, *v7, *v11, *v21, *v22;
    uint32_t v6, v8, v9, v10, v12, v15, v16, v17, v20, v23, v26, v27;
    struct s_141636520_34 *v14;
    struct s_141636520_33 *v25;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1492dcda8));
    v2 = sub_144db7770(*(uint32_u *)&g_146c291a4);
    v3 = v1->f0xc_32;
    v4 = v1->f0x10_32;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if ((*(uint32_u *)&g_14abbef44 & 1) != 0) goto L_b2;
    }
    if (__builtin_expect(!!(v3 < 1), 1)) {
        return;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = 0;
    for (;;) {
        v10 = v9 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) & v6) != 0 || v7 == NULL) goto continue_b26;
        v11 = ((char *)(v7)) + v10 * v8;
        v12 = *(uint32_u *)(((char *)(v11)) + 6624);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) break;
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) break;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) break;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16 || v14->f0x0_64 == 0) break;
        if ((uint8_t)sub_141636750(v11) == 0) break;
    continue_b26:
        v17 = v9 + 1;
        if ((uint32_t)v3 == v17) {
            return;
        }
        v9 = v17;
    }
L_b2:
    *(uint32_u *)&g_146c291a4 = *(uint32_u *)&g_14abbef40 + 33;
    if (__builtin_expect(!!(v3 < 1 || v4 < 1), 0)) {
        return;
    }
    v18 = 1;
    v19 = 0;
    for (;;) {
        v20 = (uint32_t)(v18 - 1) & 0x1ffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v20 << 2)) & v1->f0x30_32) != 0) goto continue_b14;
        v21 = (void *)v1->f0x0_64;
        if (v21 == NULL) goto continue_b14;
        v19 = v19 + 1;
        v22 = ((char *)(v21)) + v20 * v1->f0x8_32;
        v23 = *(uint32_u *)(((char *)(v22)) + 6624);
        v24 = (uint64_t)v23 & 0x1ffff;
        if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
            v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v25 != NULL) {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                    v27 = v25->f0x30_32;
                    if ((v26 & v27) == v27 && v25->f0x0_64 != 0) {
                        sub_141636760(((struct s_141636760_0 *)(v22)));
                        if (*(int32_u *)(((char *)(v22)) + 20) > 0) goto continue_b14;
                        if (sub_140f371e0(*(uint32_u *)(((char *)(v22)) + 6628)) != 0) goto continue_b14;
                    }
                }
            }
        }
        VCALL(v22, 0)(v22, 1);
    continue_b14:
        if ((((int32_t)v18 < v3) & (v19 < v4)) == 0) {
            return;
        }
        v18 = (uint32_t)v18 + 1;
    }
}

int8_t sub_141636750(void *a1)
{
    return sub_141636880(((struct s_141636880_0 *)(((char *)(a1)) + 304)));
}

void sub_141636760(struct s_141636760_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        a1->f0x19f4_32 = (uint32_t)sub_144fd53c0();
        sub_1416382c0(a1);
        sub_141638c50(a1);
        sub_141638800(a1);
    }
    sub_141637160(a1);
    sub_141636bb0(a1);
    sub_1416367c0(((struct s_1416367c0_0 *)(a1)));
    sub_141637770(a1, __noarg); return;
}

void sub_1416367c0(struct s_1416367c0_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2;
    struct s_14054a180_0 *v3;
    struct s_1416367c0_1 *v4;

    v1 = a1->f0x19e0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14054a180_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (uint32_t)sub_14054a180(v3, 1);
    if (__builtin_expect(!!(v7 != a1->f0x1ad0_32), 0)) {
        a1->f0x1a00_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1ad0_32 = v7;
    }
    a1->f0x1acc_32 = (uint32_t)sub_141636960(a1);
    return;
}

int8_t sub_141636880(struct s_141636880_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;
    struct s_141636880_32 *v6;
    struct s_141636880_33 *v7;

    if (__builtin_expect(!!((uint8_t)sub_140aef980(a1->f0x0_32) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1400c0fb0(a1->f0x4_32) == 0) {
        return 0;
    }
    v1 = a1->f0x114_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (uint64_t)(uint32_t)v1 * 368;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = *(uint32_u *)(((char *)(v4)) + 288);
        if ((uint8_t)sub_140aef980(v5) == 0) break;
        if ((uint8_t)sub_1400c0fb0(*(uint32_u *)(((char *)(v4)) + 292)) == 0) break;
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (struct s_141636880_33 *)sub_144da10f0(*(uint32_u *)(v6->f0x0_64 + (v5 & 0x1ffff) * v6->f0x8_32 + 156));
        if (v7 != NULL) {
            v7 = (struct s_141636880_33 *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 414, 1);
            if (v7 == NULL) break;
        }
        v3 = v3 + 368;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141636960(struct s_141636960_0 *a1)
{
    uint32_t v1, v4, v9, v10, v14, v19, v21;
    int32_t v2, v16, v26;
    uint8_t v3, v6, v7;
    uint64_t v5;
    struct s_141636960_32 *v8;
    void *v11;
    struct s_141636960_33 *v12;
    struct s_141636960_35 *v13;
    struct s_141636960_34 *v15;
    struct s_141636960_36 *v17;
    uint128_t v18, v20, v22, v23, v24;
    bool v25;

    if (a1->f0x1ac0_32 != 0) {
        v1 = 5;
    } else {
        v2 = a1->f0x1ad0_32;
        v3 = a1->f0x1ac5_8;
        if ((v3 & (v2 == 3)) != 0) {
            v1 = 2;
        } else {
            v4 = a1->f0x19e0_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v6 = 0;
                    v7 = 0;
                } else {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v5 << 2));
                    if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) != v10) {
                            v6 = 0;
                            v7 = 0;
                        } else {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 == NULL) {
                                v7 = 0;
                                v6 = 0;
                            } else {
                                v12 = (struct s_141636960_33 *)sub_1406497b0(((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v5 * v8->f0x8_32)));
                                if (v12 == NULL) {
                                    v6 = 0;
                                    v7 = 0;
                                } else if (v12->f0x30_8 == 2) {
                                    v13 = (struct s_141636960_35 *)sub_144eb3750(v12->f0x9c_32);
                                    if (__builtin_expect(!!(v13 == NULL), 1)) {
                                        v6 = 0;
                                        v7 = 0;
                                    } else {
                                        v14 = v13->f0x9c_32;
                                        v6 = (uint8_t)sub_144e72580(v14);
                                        v7 = (uint8_t)sub_144e238f0(v14);
                                    }
                                } else {
                                    v6 = 0;
                                    v7 = 0;
                                }
                            }
                        }
                    }
                }
            }
            v15 = (struct s_141636960_34 *)sub_140f371e0(a1->f0x19e4_32);
            if (((v7 ^ 1) | (v15 == NULL)) != 0) {
                v1 = v2;
                if (__builtin_expect(!!((v6 & ~v3 & ((int32_t)v1 < 4)) == 1), 0)) {
                    v16 = (uint32_t)(uint8_t)v1 + 1;
                    v1 = (int32_t)v1 > 2 ? (uint32_t)v16 : (*(uint32_u *)&g_14abbef40 - a1->f0x19fc_32 < 0x7530 ? (uint32_t)v16 : v1);
                }
                return v1;
            }
            if (__builtin_expect(!!(v15->f0xb238_32 == 0), 0)) {
                v17 = (struct s_141636960_36 *)((void * (*)(FD_ANYARGS))sub_140f4bce0)((uint32_t)v2,   &v18);
            } else {
                v17 = (struct s_141636960_36 *)((uint64_t (*)(FD_ANYARGS))sub_140f4bca0)(v15,   &v18);
            }
            if (v17 == NULL) {
                v1 = v2;
                if ((v6 & ~v3 & ((int32_t)v1 < 4)) == 1) {
                    v16 = (uint32_t)(uint8_t)v1 + 1;
                    v1 = (int32_t)v1 > 2 ? (uint32_t)v16 : (*(uint32_u *)&g_14abbef40 - a1->f0x19fc_32 < 0x7530 ? (uint32_t)v16 : v1);
                }
                return v1;
            }
            v19 = *(uint32_u *)&g_14abbef40;
            if (v17->f0x2ac_8 != 0) {
                v20 = insert128(v18, as_u32((float)(int64_t)(uint64_t)(v19 - a1->f0x1a00_32) * 0.001f), 0, 32);
            } else {
                v20 = 0x7f7fffff;
            }
            v21 = a1->f0x19fc_32;
            if (v21 == 0 || a1->f0x14_32 == 0) {
                v22 = 0;
            } else {
                v22 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), (float)(int64_t)(uint64_t)(v19 - v21) * 0.001f)), 0, 32);
            }
            v23 = v17->f0x2a4_32;
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v23) & (uint32_t)v_fcmp_olt32x4(v23, v22)) & 1) == 0) {
                v24 = v17->f0x2a8_32;
                v25 = ((uint8_t)(v_fcmp_olt32x4(0, v24) & v_fcmp_olt32x4(v24, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), (float)(int64_t)(uint64_t)(v19 - v15->f0x2c48_32) * 0.001f)), 0, 32))) & 1) == 0;
                if (v25) {
                    v1 = v2;
                    if ((v6 & ~v3 & ((int32_t)v1 < 4)) == 1) {
                        v16 = (uint32_t)(uint8_t)v1 + 1;
                        v1 = (int32_t)v1 > 2 ? (uint32_t)v16 : (*(uint32_u *)&g_14abbef40 - a1->f0x19fc_32 < 0x7530 ? (uint32_t)v16 : v1);
                    }
                    return v1;
                }
            }
            v26 = v2 < 7 ? v2 : 7;
            v1 = (v26 > 2 ? v26 : 2) - 1;
            if ((v6 & ~v3 & ((int32_t)v1 < 4)) == 1) {
                v16 = (uint32_t)(uint8_t)v1 + 1;
                v1 = (int32_t)v1 > 2 ? (uint32_t)v16 : (*(uint32_u *)&g_14abbef40 - a1->f0x19fc_32 < 0x7530 ? (uint32_t)v16 : v1);
            }
        }
    }
    return v1;
}

void sub_141636bb0(struct s_141636bb0_0 *a1)
{
    int32_t v1, v6, v15, v17, v19, v25, v29, v30, v34, v44;
    struct s_141636bb0_32 *v2;
    uint64_t v3, v7, v8, v16, v22, v24, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46;
    int32_t v4, v20, v21;
    void *v5, *v43;
    struct s_141636bb0_33 *v9;
    struct s_141636bb0_34 *v10;
    uint8_t v11, v27;
    struct s_141636bb0_35 *v12;
    struct s_141636bb0_41 *v13;
    struct s_141636bb0_42 *v14;
    struct s_141636bb0_40 *v18;
    struct s_141636bb0_36 *v23;
    struct s_141636bb0_38 *v26;
    struct s_141636bb0_39 *v28;
    struct s_144ef62d0_0 *v31;
    struct s_141636bb0_43 *v32;
    struct s_141636bb0_44 *v33;
    uint8_t local_108[64];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 - a1->f0x19e8_32 < *(uint32_u *)&g_1492dcdf0), 1)) {
        return;
    }
    a1->f0x19e8_32 = v1;
    a1->f0xa0_64 = 8;
    *(uint64_u *)local_c8 = 16;
    v2 = (struct s_141636bb0_32 *)sub_140f371e0(a1->f0x19e4_32);
    if (v2 != NULL) {
        if (v2->f0xb238_32 != 0) {
            v3 = sub_140f4bca0(v2);
        } else {
            v3 = ((uint64_t)(sub_140f4bce0(a1->f0x1acc_32)));
        }
        v4 = v2->f0x2c_32;
        *(uint64_u *)&local_108[56] = v3;
        if (v4 >= 1) {
            v5 = ((char *)((void *)a1)) + 304;
            v6 = 0;
            v7 = (uint32_t)v4;
            v8 = 0;
            for (;;) {
                v9 = (struct s_141636bb0_33 *)sub_1409a68c0(v7, ((void *)(v2->f0x30_64)), v6);
                if (v9 == NULL) goto continue_b18;
                v10 = (struct s_141636bb0_34 *)sub_141637000(v9->f0x10_32);
                if (v10 == NULL) goto continue_b18;
                v11 = v10->f0xfa_8;
                if ((v11 != 0 && (v11 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v11 & 0x1f)) & 1))) || v11 > 11) goto continue_b18;
                v12 = (struct s_141636bb0_35 *)sub_141637070(((struct s_141637070_0 *)(v5)), v10);
                if (__builtin_expect(!!(*(uint64_u *)&local_108[56] != 0 && v12 != NULL), 0)) {
                    if ((uint8_t)sub_142f40f00(((struct s_1409b0d70_34 *)(v2->f0x2aa8_64))) == 0) {
                        v13 = (struct s_141636bb0_41 *)sub_140b30850(((void *)(*(uint64_u *)&local_108[56])), v10);
                        if (!(v13->f0x48_f32 > v12->f0x114_f32)) goto L_b15;
                        v14 = (struct s_141636bb0_42 *)sub_141460980(v10->f0x9c_32);
                        if (v14 == NULL) goto L_b15;
                        v14->f0x11_8 = v14->f0x11_8 | 4;
                        goto continue_b18;
                    }
                }
                if (a1->f0x244_32 == 0) {
                    v15 = a1->f0x19f4_32;
                    v16 = sub_144fd53c0();
                    v17 = (uint32_t)sub_144dc06d0(v15, (uint32_t)v16);
                    if (__builtin_expect(!!(v17 < 0x240c8400 && v17 <= 4999), 0)) {
                        v18 = (struct s_141636bb0_40 *)sub_141460980(v10->f0x9c_32);
                        if (__builtin_expect(!!(v18 != NULL), 0)) {
                            v18->f0x11_8 = v18->f0x11_8 & 0xfb;
                        }
                    }
                }
            L_b15:
                if (__builtin_expect(!!(v9->f0x1c_32 == 7), 0)) {
                    sub_141637e10(a1->f0x19e0_32, v10, 0);
                } else {
                    if ((uint32_t)v8 > 15) break;
                    v19 = v8 + 1;
                    *(uint32_u *)&local_c8[4] = v19;
                    *(ptr_u *)(local_108 + ((uint64_t)(uint32_t)v8 << 3) + 72) = v10;
                    v8 = v19;
                }
            continue_b18:
                v20 = v2->f0x2c_32;
                v21 = v6 + 1;
                if (v21 >= v20) break;
                v6 = v21;
                v7 = (uint32_t)v20;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        v22 = 0;
        for (;;) {
            v23 = ((struct s_141636bb0_36 *)(*(ptr_u *)(((char *)((void *)a1)) + (v22 << 3) + 24)));
            if (v23 != NULL) {
                v24 = v23->f0x10_64 + 156;
                v25 = *(uint32_u *)v24;
                v26 = (struct s_141636bb0_38 *)sub_144dd7510(v25);
                if (v26 != NULL) {
                    v27 = v26->f0xfa_8;
                    if (v27 != 0) {
                        if (v27 > 14) goto L_b35;
                        if (!(((uint32_t)0x718c >> ((uint32_t)v27 & 0x1f)) & 1)) goto L_b35;
                    }
                    if (v27 <= 11) {
                        v28 = (struct s_141636bb0_39 *)sub_141460980(v26->f0x9c_32);
                        if (__builtin_expect(!!(v28 != NULL), 1)) {
                            v29 = v28->f0x10_32;
                            if ((v29 >> 10) & 1) goto L_b35;
                            v28->f0x10_32 = v29 & 0xfffffa1f;
                            v30 = *(uint32_u *)v24;
                        } else {
                            v30 = v25;
                        }
                        v31 = (struct s_144ef62d0_0 *)sub_144e59150(v30);
                        if ((uint8_t)sub_144ef62d0(v31, 0) != 0) {
                            v32 = (struct s_141636bb0_43 *)sub_141460980(*(uint32_u *)v24);
                            if (v32 != NULL) {
                                v33 = (struct s_141636bb0_44 *)sub_144fce000(v32->f0x14_32);
                                if (v33 != NULL) {
                                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33)   == 2) {
                                        if ((uint32_t)sub_144dc06c0(v33->f0x334_32) <= 2999) {
                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v26, 1)   == 0) {
                                                if ((uint8_t)sub_1416418e0(a1, v26, 30.0f, 200.0f, 0x41a00000, 0x40400000, 0x42c80000) != 0) {
                                                    v33->f0x334_32 = 0;
                                                    v34 = *(uint32_u *)&local_c8[4];
                                                    v35 = (uint64_t)v34 << 3;
                                                    v36 = (uint64_t)local_108 + v35;
                                                    v37 = v36 + 72;
                                                    if (v34 == 0) {
                                                        v38 = (uint64_t)local_c0;
                                                    } else {
                                                        v39 = v36 + 64;
                                                        v38 = (uint64_t)local_c0;
                                                        v40 = 0;
                                                        v41 = v35;
                                                        do {
                                                            if (*(uint64_u *)v38 != (uint64_t)v26) goto continue_141636f93;
                                                            if (v38 == v39) {
                                                                *(uint32_u *)&local_c8[4] = v34 - (uint32_t)((v37 - v39) >> 3);
                                                                goto L_b35;
                                                            }
                                                            v42 = v35 - 8;
                                                            do {
                                                                v43 = *(ptr_u *)(local_108 + v40 + 80);
                                                                if (v43 != v26) {
                                                                    *(ptr_u *)v38 = v43;
                                                                    v38 = v38 + 8;
                                                                }
                                                                v40 = v40 + 8;
                                                            } while (v42 != v40);
                                                            break;
                                                        continue_141636f93:
                                                            v38 = v38 + 8;
                                                            v40 = v40 + 8;
                                                            v41 = v41 - 8;
                                                        } while (v41 != 0);
                                                    }
                                                    if (v38 == v37) goto L_b35;
                                                    *(uint32_u *)&local_c8[4] = v34 - (uint32_t)((v37 - v38) >> 3);
                                                    goto L_b35;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v44 = *(uint32_u *)&local_c8[4];
                        v45 = (uint64_t)v44 << 3;
                        if (v44 != 0) {
                            v46 = 0;
                            for (;;) {
                                if (*(uint64_u *)(local_108 + v46 + 72) == (uint64_t)v26) goto L_b35;
                                v46 = v46 + 8;
                                if (v45 == v46) break;
                            }
                        }
                        if (*(uint32_u *)local_c8 <= v44) break;
                        *(uint32_u *)&local_c8[4] = v44 + 1;
                        *(ptr_u *)(local_108 + v45 + 72) = v26;
                    }
                }
            }
        L_b35:
            v22 = v22 + 1;
            if (v22 >= a1->f0x14_32) break;
        }
    }
    sub_1416380c0(a1, ((struct s_140001550_33 *)(local_c8)));
    sub_141638340(a1, ((struct s_140001550_33 *)(local_c8)));
    return;
}

void *sub_141637000(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_141637000_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
                return v6;
            }
        }
    }
    return NULL;
}

void *sub_141637070(struct s_141637070_0 *a1, struct s_141637070_1 *a2)
{
    uint8_t v1;
    struct s_141637070_33 *v2;
    uint32_t v3, v4, v5, v6, v11, v12, v13, v14;
    void *v7, *v9;
    uint64_t v8, v15, v16;
    struct s_141637070_32 *v10;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 3) {
            return NULL;
        }
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
        v4 = a1->f0x114_32;
        if (v4 == 0) {
            return NULL;
        }
        v5 = v3 & 0x1ffff;
        v6 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = ((char *)((void *)a1)) + 288;
        v8 = (uint64_t)v4 * 368;
        do {
            if (*(uint32_u *)v7 == v6) {
                return v7;
            }
            v7 = ((char *)(v7)) + 368;
            v8 = v8 - 368;
        } while (v8 != 0);
        v9 = NULL;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = ((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32;
        v12 = a1->f0x114_32;
        if (v12 == 0) {
            return NULL;
        }
        v13 = v11 & 0x1ffff;
        v14 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        v7 = ((char *)((void *)a1)) + 288;
        v15 = (uint64_t)v12 * 368;
        for (;;) {
            if (*(uint32_u *)(((char *)(v7)) + 4) == v14) {
                return v7;
            }
            v7 = ((char *)(v7)) + 368;
            v16 = v15 - 368;
            if (__builtin_expect(!!(v15 == 368), 1)) {
                v9 = NULL;
                break;
            }
            v15 = v16;
        }
    }
    return v9;
}

void sub_141637160(struct s_141637160_0 *a1)
{
    struct s_141637680_0 *v1;
    struct s_141637160_32 *v2;
    struct s_14264b240_1 *v3;
    uint128_t v4, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v5, v6, v8;
    uint8_t v7, v14;
    uint64_t v9, v17, v21;
    void *v10, *v16;
    int32_t v15;
    struct s_141637160_33 *v18;
    struct s_141637070_1 *v19;
    struct s_141637160_34 *v20;
    uint16_t v22;
    struct s_14264b0e0_0 *v23;
    float v33;
    struct s_141637160_35 *v34;
    uint64_t local_190;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_141637680_0 *)sub_140f371e0(a1->f0x19e4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141637160_32 *)sub_141637680(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14264b240_1 *)VCALL(v2, 2)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    v5 = v2->f0x50_32;
    v6 = (uint32_t)sub_144fd53c0() - v5;
    v7 = a1->f0x1c30_8;
    v8 = *(uint32_u *)&g_149e4489c;
    a1->f0x1c30_8 = v6 < v8;
    if (v6 >= v8) {
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_14264b2c0(v3, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 6884)), 0);
            a1->f0x1c14_32 = 0;
            v9 = sub_144fd53c0();
            a1->f0x1ae0_32 = v9;
            if ((a1->f0x1c30_8 & 1) != 0) goto L_141637228;
        } else {
            v9 = a1->f0x1ae0_32;
        }
        v10 = ((char *)((void *)a1)) + 6884;
        local_e8 = v4;
        sub_1416389e0(local_188, ((struct s_14000e2a0_36 *)(v10)), &local_e8, ((char *)((void *)a1)) + 7188, (uint32_t)v9);
        sub_1416398c0(((struct s_14000e2a0_36 *)(v10)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_188)) & 7) == 0) goto L_141637253;
        v11 = *(uint128_t *)local_188;
        *(uint128_t *)(((char *)((void *)a1)) + 7200) = v11;
        goto L_141637253;
    }
L_141637228:
    local_f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_f8, local_188);
    v12 = *(uint128_t *)local_188;
    *(uint128_t *)(((char *)((void *)a1)) + 7200) = v12;
L_141637253:
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 7200);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0), 1)) {
        sub_140d141e0(v1, local_188);
        v13 = *(uint128_t *)local_188;
    }
    a1->f0x1c31_8 = a1->f0x1c30_8;
    v14 = a1->f0x1c31_8;
    v15 = a1->f0x14_32;
    if (__builtin_expect(!!(v15 > 0), 1)) {
        v16 = ((char *)((void *)a1)) + 304;
        v17 = 0;
        for (;;) {
            v18 = ((struct s_141637160_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v17 << 3) + 24)));
            if (v18 != NULL) {
                v19 = (struct s_141637070_1 *)v18->f0x10_64;
                if (__builtin_expect(!!(v19 != NULL && (v18->f0x1d4_8 & 0x20) != 0), 0)) {
                    v20 = (struct s_141637160_34 *)sub_1418a3020(v19, v18->f0xd0_32);
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        v21 = ((uint64_t)(sub_141637070(((struct s_141637070_0 *)(v16)), v19)));
                        v22 = v20->f0x90e_16;
                        v23 = (struct s_14264b0e0_0 *)v20->f0x10_64;
                        local_190 = v21;
                        if ((uint8_t)sub_141a7e360(v23, v22) == 0) {
                            if (local_190 != 0) {
                                v24 = *(uint128_t *)(local_190 + 256);
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) != 0), 0)) {
                                    v25 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                                    *(uint64_u *)&local_188[24] = local_190 + 256;
                                    local_138 = v25;
                                    sub_144dc3790(&local_138, local_188);
                                    v26 = v_fsub32x4(*(uint128_t *)local_188, v24);
                                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))), 0)) {
                                        local_118 = *(uint128_t *)*(uint64_u *)&local_188[24];
                                        sub_1452fe170(v20, &local_118);
                                        v24 = *(uint128_t *)*(uint64_u *)&local_188[24];
                                    } else {
                                        *(uint128_t *)*(uint64_u *)&local_188[24] = 0;
                                        v24 = 0;
                                    }
                                }
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
                                    v29 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                                    local_148 = v29;
                                    sub_144dc3790(&local_148, local_188);
                                    v30 = v_fsub32x4(*(uint128_t *)local_188, v13);
                                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                    if (625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
                                        local_158 = v29;
                                        sub_144dc3790(&local_158, local_188);
                                        v33 = *(float_u *)&local_188[8] - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
                                        if (2.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33)) {
                                            *(uint8_t *)(local_190 + 350) = 1;
                                        }
                                    }
                                    local_128 = v13;
                                    sub_1452fe170(v20, &local_128);
                                }
                            }
                            *(uint128_t *)(((char *)((void *)v20)) + 2128) = v4;
                        } else {
                            if (local_190 != 0) {
                                v34 = (struct s_141637160_35 *)local_190;
                                v34->f0x15e_8 = 0;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 256))) & 7) != 0) {
                                    *(uint128_t *)(local_190 + 256) = 0;
                                }
                            }
                            local_168 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                            sub_144dc3790(&local_168, local_d8);
                            sub_1452fe170(v20, local_d8);
                            sub_14264b240(&local_108, v3);
                            *(uint128_t *)(((char *)((void *)v20)) + 2128) = local_108;
                            a1->f0x1c31_8 = 1;
                        }
                    }
                }
            }
            v17 = v17 + 1;
            if ((uint32_t)v15 == v17) break;
        }
    }
    if (v14 != 0 && a1->f0x1c31_8 == 0) {
        sub_14264b2c0(v3, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 6884)), 0);
        a1->f0x1c14_32 = 0;
        a1->f0x1ae0_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}

uint64_t sub_141637680(struct s_141637680_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_141637680_32 *v3;
    struct s_144efaf60_0 *v10;

    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return 0;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 == v6) {
        v8 = v3->f0x0_64;
        if (v8 != 0) {
            v9 = (uint32_t)v2 * v3->f0x8_32;
            v10 = (struct s_144efaf60_0 *)VCALL(a1, 47)(a1, v6, v7, v5);
            if (v10 != NULL) {
                return sub_144efaf60(v10, ((void *)(v8 + v9)));
            }
        }
    }
    return 0;
}

uint64_t class_146399310::sub_141637720()
{
    uint32_t v1, v3, v4;
    struct s_141637720_32 *v2;

    v1 = this->f0xac18_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a943ce0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

void sub_141637770(struct s_141637770_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v5, v16, v17, v18, v22, v24, v27, v28, v65;
    uint64_t v2, v25, v26, v31, v32, v41, v54, v55;
    struct s_141637770_32 *v3;
    void *v6, *v23;
    struct s_141637770_33 *v7;
    uint8_t v8, v9, v47, v53;
    uint128_t v10, v12, v13, v30, v34, v35, v36, v37, v39, v42, v43, v44, v59, v60, v61, v62, v64;
    bool v11, v40, v48;
    struct s_141637770_35 *v14;
    uint32_t v15, v29;
    struct s_141637770_36 *v19;
    struct s_141637770_37 *v20;
    struct s_141637770_38 *v21;
    struct s_141637770_41 *v33;
    struct s_141637770_42 *v38;
    struct s_141637770_43 *v45, *v46, *v49, *v50;
    float v51, v52, v56;
    struct s_141637770_39 *v57, *v58;
    struct s_141637770_40 *v63;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint8_t local_138[48];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x19e0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_14018aa50_32 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
    v8 = v7->f0x30_8;
    if (v8 != 3) {
        if (v8 != 2) {
            a1->f0x1c34_64 = a1->f0x1c34_64 | 0x1ffff0001ffff;
            return;
        }
        v9 = v8;
    } else {
        v7 = (struct s_141637770_33 *)sub_144dd7510(v7->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            a1->f0x1c34_64 = a1->f0x1c34_64 | 0x1ffff0001ffff;
            return;
        }
        v9 = v7->f0x30_8;
    }
    v10 = a1->f0x1c34_64;
    v11 = (v_sext32to64x2((uint64_t)v_eq32x4(v10 & u128(0x1ffff0001ffff, 0x1ffff0001ffff), u128(0x1ffff0001ffff, 0x1ffff0001ffff)) ^ (uint64_t)v_eq32x4(a2, a2)) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
    if ((uint8_t)sub_144dd12a0(v9, v7->f0x9c_32, local_148) == 0) {
        v12 = 0;
    } else {
        v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_148 << 4));
    }
    v13 = v_fmul32x4(v12, v12);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1.0f)) {
        if (v11) {
            return;
        }
        v14 = (struct s_141637770_35 *)sub_140f371e0(a1->f0x19e4_32);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x2c_32;
        *(uint32_u *)&local_138[28] = v15;
        if (__builtin_expect(!!(v15 < 1), 0)) {
            v16 = a1->f0x1a14_32;
            if (v16 == 0) {
                return;
            }
            *(uint64_u *)&local_178[40] = 0;
            *(uint32_u *)&local_178[36] = 0;
            v17 = v16;
        } else {
            *(uint64_u *)&local_178[40] = 0;
            *(uint32_u *)&local_178[36] = 0;
            *(uint64_u *)&local_138[32] = 0;
            v18 = 0;
            do {
                v19 = (struct s_141637770_36 *)sub_1409a68c0(v14->f0x2c_32, ((void *)(v14->f0x30_64)), v18);
                if (v19 == NULL) goto continue_b32;
                v20 = (struct s_141637770_37 *)sub_141637000(v19->f0x10_32);
                if (v20 == NULL) goto continue_b32;
                v21 = (struct s_141637770_38 *)sub_144fe39f0(v20->f0x9c_32);
                if (v21 != NULL) {
                    if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v21->f0x78_64)), 497) == 0) goto continue_b32;
                }
                v22 = *(uint32_u *)&local_178[36];
                *(uint64_u *)&local_138[40] = v22;
                if (__builtin_expect(!!(v22 != *(uint32_u *)&local_138[32]), 0)) {
                    v23 = *(ptr_u *)&local_178[40];
                } else {
                    v24 = *(uint32_u *)&local_178[36];
                    v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                    *(uint64_u *)&local_138[32] = v25;
                    v23 = (void *)sub_144d9c140(8, v25 << 3);
                    if (v24 != 0) {
                        memcpy(v23, ((void *)(*(uint64_u *)&local_178[40])), *(uint64_u *)&local_138[40] << 3);
                    }
                    if (*(uint64_u *)&local_178[40] != 0) {
                        sub_144d9c130(*(uint64_u *)&local_178[40]);
                    }
                }
                *(uint32_u *)&local_178[36] = *(uint32_u *)&local_178[36] + 1;
                v26 = *(uint64_u *)&local_138[40];
                *(ptr_u *)&local_178[40] = v23;
                *(ptr_u *)(((char *)(v23)) + (v26 << 3)) = v20;
            continue_b32:
                v27 = v18 + 1;
                v18 = v27;
            } while (*(uint32_u *)&local_138[28] != v18);
            v28 = a1->f0x1a14_32;
            if (v28 == 0) {
                if (*(uint32_u *)&local_178[36] < 2) goto L_b65;
                local_98 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                sub_144dc3790(&local_98, local_108);
                VCALL(v7, 138)(v7, local_f8, 0);
                VCALL(v7, 142)(v7, &local_a8, 0);
                v29 = *(uint32_u *)&local_178[36];
                *(uint64_u *)local_148 = 0;
                *(uint32_u *)&local_148[8] = 0x7f7fffff;
                *(uint8_t *)&local_148[12] = 0;
                *(uint64_u *)local_138 = 0;
                *(uint32_u *)&local_138[8] = 0x7f7fffff;
                *(uint8_t *)&local_138[12] = 0;
                if (v29 < 1) goto L_b65;
                v30 = *(uint128_t *)local_108;
                v31 = *(uint32_u *)&local_178[36];
                v32 = 0;
                do {
                    v33 = ((struct s_14000a690_32 *)(*(ptr_u *)(*(uint64_u *)&local_178[40] + (v32 << 3))));
                    VCALL(v33, 138)(v33, &local_b8, 0);
                    VCALL(v33, 142)(v33, &local_c8, 0);
                    v34 = local_b8;
                    v35 = local_c8;
                    v36 = (uint64_t)v_fsub32x4(v30, v34);
                    v37 = v_fmul32x4(v_shuffle64x2(v35, v35, 0, 0), v_shuffle64x2(v36, v36, 0, 0));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b57;
                    v38 = (struct s_141637770_42 *)sub_14522be80(v33->f0x9c_32);
                    if (v38 == NULL || (int32_t)v38->f0x15f0_32 < 1) goto continue_b57;
                    local_d8 = *(uint128_t *)local_108;
                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v38, &local_d8, 0,   &v39);
                    v40 = f32_unordered(as_f32((uint32_t)v39), 0.0f);
                    if (!f32_lessgreater(as_f32((uint32_t)v39), 0.0f) && !v40) goto continue_b57;
                    if (*(float_u *)&local_148[8] > as_f32((uint32_t)v39)) {
                        v41 = (uint64_t)local_148;
                    } else {
                        if (!(*(float_u *)&local_138[8] > as_f32((uint32_t)v39))) goto continue_b57;
                        v41 = (uint64_t)local_138;
                    }
                    *(uint32_u *)(v41 + 8) = v39;
                    v42 = v_fsub32x4(v34, *(uint128_u *)local_f8);
                    *(ptr_u *)v41 = v33;
                    v43 = v_fmul32x4(v42, local_a8);
                    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    *(uint8_t *)(v41 + 12) = (v_fcmp_ugt32x4(0, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                continue_b57:
                    v32 = v32 + 1;
                } while (v31 != v32);
                v45 = ((struct s_140001440_32 *)(*(ptr_u *)local_148));
                v46 = ((struct s_140001440_32 *)(*(ptr_u *)local_138));
                if (((v45 != NULL) & (v46 != NULL)) == 0) goto L_b65;
                v47 = *(uint8_t *)&local_148[12];
                if (v47 != *(uint8_t *)&local_138[12]) {
                    v48 = v47 != 0;
                    v49 = v48 ? v45 : v46;
                    v50 = v48 ? v46 : v45;
                } else {
                    v51 = *(float_u *)&local_138[8];
                    v52 = *(float_u *)&local_148[8];
                    v49 = ((struct s_140001440_32 *)(*(ptr_u *)(local_178 + ((uint32_t)!(v51 > v52) << 4) + 48)));
                    v50 = ((struct s_140001440_32 *)(*(ptr_u *)(local_178 + ((uint32_t)(v51 > v52) << 4) + 48)));
                }
                a1->f0x1c38_32 = v49->f0x9c_32;
                a1->f0x1c34_32 = v50->f0x9c_32;
                sub_144d9c130(*(uint64_u *)&local_178[40]);
                return;
            }
            v17 = v28;
        }
        v53 = (uint8_t)v17 & 1;
        if (v53 != (uint8_t)((v17 & 2) >> 1)) {
            VCALL(v7, 138)(v7, local_148, v53);
            if (__builtin_expect(!!(*(int32_u *)&local_178[36] >= 1), 0)) {
                v54 = *(uint32_u *)&local_178[36];
                v55 = 0;
                v56 = 3.4028235e38f;
                v57 = NULL;
                do {
                    v58 = ((struct s_14000a690_32 *)(*(ptr_u *)(*(uint64_u *)&local_178[40] + (v55 << 3))));
                    VCALL(v58, 138)(v58, local_108, 0);
                    VCALL(v58, 142)(v58, local_f8, 0);
                    v59 = *(uint64_u *)local_108;
                    v60 = *(uint64_u *)local_148;
                    v61 = *(uint64_u *)local_f8;
                    v62 = v_fmul32x4(v_shuffle64x2(v61, v61, 0, 0), v_fsub32x4(v_shuffle64x2(v60, v60, 0, 0), v_shuffle64x2(v59, v59, 0, 0)));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b43;
                    v63 = (struct s_141637770_40 *)sub_14522be80(v58->f0x9c_32);
                    if (v63 == NULL || (int32_t)v63->f0x15f0_32 < 1) goto continue_b43;
                    local_e8 = *(uint128_t *)local_148;
                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v63, &local_e8, 0,   &v64);
                    if (f32_lessgreater(as_f32((uint32_t)v64), 0.0f) || f32_unordered(as_f32((uint32_t)v64), 0.0f)) {
                        v57 = v56 > as_f32((uint32_t)v64) ? v58 : v57;
                        v56 = f32_min_x86(as_f32((uint32_t)v64), v56);
                    }
                continue_b43:
                    v55 = v55 + 1;
                } while (v54 != v55);
                if (v57 != NULL) {
                    v65 = v57->f0x9c_32;
                    if (__builtin_expect(!!(v53 == 0), 0)) {
                        a1->f0x1c38_32 = v65;
                    } else {
                        a1->f0x1c34_32 = v65;
                    }
                }
            }
        }
    L_b65:
        if (*(uint64_u *)&local_178[40] != 0) {
            sub_144d9c130(*(uint64_u *)&local_178[40]);
        }
    } else {
        a1->f0x1c34_64 = v10 | u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    return;
}

int32_t sub_141637e10(uint32_t a1, struct s_141637e10_1 *a2, uint8_t a3)
{
    float v1, v12;
    uint32_t v2, v4, v5, v6, v7, v16;
    struct s_141637e10_32 *v3;
    uint128_t v8, v13, v19, v20;
    struct s_1407e7cc0_0 *v9;
    int32_t v10;
    uint64_t v11, v14, v22, v23;
    struct s_141637e10_33 *v15;
    struct s_141637e10_34 *v17;
    struct s_141637e10_35 *v18;
    struct s_141637e10_36 *v21;
    void *v24;
    uint8_t local_208[72];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[256];

    v1 = *(float_u *)&g_1492dce00;
    v2 = a1 & 0x1ffff;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    local_188 = *(uint128_t *)(((((a1 >> 22) ^ v6) | v7) != 0 ? 0 : v2 * v3->f0x8_32 + v3->f0x0_64) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_188, &local_198, (uint8_t)v7);
    v8 = *(uint32_u *)&g_1492dce04;
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_1c0 = 4;
    local_1bc = 6;
    VCALL(a2, 138)(a2, local_178, 0, v6);
    v10 = (uint32_t)sub_1453e2820(v9, local_178, v8, ((uint64_t)(local_168)), 32, ((uint64_t)(&local_1bc)), ((uint64_t)(&local_1c0)), 0);
    if (v10 < 1) {
        v11 = 0;
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    v12 = v1 * v1;
    v13 = local_198;
    v14 = 0;
    v11 = 0;
    for (;;) {
        v15 = (struct s_141637e10_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_208 + (v14 << 3) + 160) - 1780));
        if ((void *)v15 != a2) {
            if ((v15->f0xe8_32 & 0x3c0000) == 0x140000) {
                v16 = v15->f0x9c_32;
                v17 = (struct s_141637e10_34 *)sub_144eb3750(v16);
                if (__builtin_expect(!!(v17 == NULL || (v17->f0xe8_32 & 0x3c0000) == 0x140000), 0)) {
                    v18 = (struct s_141637e10_35 *)sub_144ef6310(v16);
                    if (v18 == NULL || (v18->f0x10_8 & 8) == 0) {
                        local_1b8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                        sub_144dc3790(&local_1b8, &local_1a8);
                        v19 = v_fsub32x4(v13, local_1a8);
                        v20 = v_fmul32x4(v19, v19);
                        if (!(v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                            v21 = (struct s_141637e10_36 *)sub_144edc640(v16);
                            if (v21 != NULL) {
                                v22 = sub_144edc6b0(v21->f0x1c_32, v21->f0x20_32);
                                if ((uint32_t)v22 < *(uint32_u *)&g_1492dcdf4) goto L_b3;
                            }
                            if ((uint8_t)sub_1452d20d0(v15) != 0) {
                                if (a3 == 0) {
                                    sub_1409ea7e0(v15, 0);
                                    v11 = (v11 & 0xffffffffffffff00) | 1;
                                } else {
                                    v23 = ((uint64_t)(sub_144eb3550(v15->f0x9c_32)));
                                    if (v23 != 0) {
                                        v24 = (void *)(v23 + 128);
                                        if ((uint8_t)sub_144dd09e0(v24, 6) != 0) {
                                            sub_1409ea7e0(v15, 0);
                                            v11 = (v11 & 0xffffffffffffff00) | 1;
                                            goto L_b3;
                                        }
                                        if ((uint8_t)sub_144dd09e0(v24, 7) != 0) {
                                            sub_1409ea7e0(v15, 0);
                                            v11 = (v11 & 0xffffffffffffff00) | 1;
                                            goto L_b3;
                                        }
                                    }
                                    if ((uint8_t)sub_145792a60(a2, v15, 1) != 0) {
                                        sub_1409ea7e0(v15, 0);
                                        v11 = (v11 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b3:
        v14 = v14 + 1;
        if ((uint32_t)v10 == v14) break;
    }
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

void sub_1416380c0(struct s_1416380c0_0 *a1, struct s_1416380c0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v15, v19, v20;
    float v2, v8;
    struct s_1416380c0_32 *v3;
    int32_t v7;
    uint128_t v9, v13, v14;
    int64_t v10;
    void *v11;
    struct s_1416380c0_33 *v12;
    struct s_1416380c0_34 *v16;
    uint64_t v17;
    struct s_1416380c0_35 *v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v2 = *(float_u *)&g_1492dce08;
    v1 = a1->f0x19e0_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    local_78 = *(uint128_t *)(((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_78, &local_88);
    v7 = a2->f0x4_32 - 1;
    if (v7 < 0) {
        return;
    }
    v8 = v2 * v2;
    v9 = local_88;
    v10 = (uint64_t)(uint32_t)v7 + 1;
    for (;;) {
        v11 = ((char *)((void *)a2)) + (v10 << 3);
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v12 == NULL) goto continue_b4;
        local_a8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v13 = v_fsub32x4(v9, local_98);
        v14 = v_fmul32x4(v13, v13);
        if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) goto continue_b4;
        v15 = v12->f0x9c_32;
        v16 = (struct s_1416380c0_34 *)sub_144edc640(v15);
        if (v16 != NULL) {
            v17 = sub_144edc6b0(v16->f0x1c_32, v16->f0x20_32);
            if ((uint32_t)v17 < *(uint32_u *)&g_1492dcdf4) goto continue_b4;
        }
        if (sub_144fe39f0(v15) == 0) goto continue_b4;
        if ((uint8_t)sub_1416386f0(v15, 0.0f) == 0) goto continue_b4;
        v18 = (struct s_1416380c0_35 *)sub_14522be80(v15);
        if (v18 == NULL || (int32_t)v18->f0x15f0_32 < 1) goto continue_b4;
        if ((uint8_t)sub_1416418e0(a1, v12, *(uint32_u *)&g_1492dce08, 2000.0f, *(uint32_u *)&g_1492dce0c, *(uint32_u *)&g_1492dcdf8, *(uint32_u *)&g_1492dcdfc) == 0) goto continue_b4;
        v19 = a2->f0x4_32;
        v20 = v19 - 1;
        if ((uint32_t)v10 != v19) {
            *(uint64_u *)v11 = *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v20 << 3) + 8);
        }
        a2->f0x4_32 = v20;
    continue_b4:
        if (v10 > 1) {
            v10 = v10 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1416382c0(struct s_1416382c0_0 *a1)
{
    int32_t v1;
    void *v2, *v3, *v6;
    struct s_145d12480_1 *v4;
    uint64_t v5;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 3) + 16;
    v4 = ((struct s_145d12480_1 *)(((char *)((void *)a1)) + (int64_t)v1 * 368 + 224));
    v5 = (int64_t)v1 + 1;
    do {
        if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
            v6 = ((char *)((void *)a1)) + 576;
            sub_145dac0a0(((struct s_140001550_33 *)(v2)), v3);
            sub_145d12480(((struct s_140001550_33 *)(v6)), v4);
        }
        v5 = v5 - 1;
        v3 = ((char *)(v3)) - 8;
        v4 = ((struct s_145d12480_1 *)(((char *)((void *)v4)) - 368));
    } while (v5 > 1);
    return;
}

void sub_141638340(struct s_141638340_0 *a1, struct s_141638340_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v13, v19, v21, v28, v34;
    struct s_141638340_32 *v2;
    int32_t v7;
    uint128_t v8, v26, v30;
    void *v9, *v23;
    uint64_t v10, v15, v22, v37;
    uint64_t v11;
    struct s_141638340_33 *v12;
    struct s_141638340_34 *v14;
    struct s_141638340_35 *v16;
    struct s_144f3ea40_0 *v17;
    struct s_141638340_40 *v18;
    struct s_141638340_37 *v20;
    struct s_141638340_42 *v24;
    float v25, v31, v32;
    struct s_141638340_38 *v27;
    struct s_141638340_39 *v29;
    struct s_141638340_43 *v33;
    struct s_141638340_44 *v35;
    struct s_141638340_36 *v36;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x19e0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    local_78 = *(uint128_t *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_78, &local_a8);
    v6 = a2->f0x4_32;
    v7 = v6 - 1;
    if (v7 < 0) {
        return;
    }
    v8 = local_a8;
    v9 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)v7 << 3) + 8;
    v10 = v6;
    v11 = (uint64_t)(uint32_t)v7 + 1;
    for (;;) {
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        if (v12 == NULL) goto continue_b12;
        v13 = v12->f0x9c_32;
        v14 = (struct s_141638340_34 *)sub_144edc640(v13);
        if (v14 != NULL) {
            v15 = sub_144edc6b0(v14->f0x1c_32, v14->f0x20_32);
            if ((uint32_t)v15 < *(uint32_u *)&g_1492dcdf4) goto continue_b12;
        }
        v16 = (struct s_141638340_35 *)sub_144fe39f0(v13);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = (struct s_144f3ea40_0 *)v16->f0x78_64;
            if ((uint8_t)sub_1451a56b0(v17, 0xffffffff) != 0) {
                if ((uint8_t)sub_1416386f0(v13, *(uint32_u *)&g_1492dce10) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_141637e10(a1->f0x19e0_32, v12, 1) == 0), 1)) {
                        v18 = (struct s_141638340_40 *)sub_141460980(v12->f0x9c_32);
                        if (v18 != NULL) {
                            v18->f0x10_8 = v18->f0x10_8 | 0x40;
                        }
                    }
                    v19 = a2->f0x4_32;
                    v10 = v19 - 1;
                    if (__builtin_expect(!!((uint32_t)v11 == v19), 0)) {
                        a2->f0x4_32 = v10;
                        goto continue_b12;
                    }
                    *(uint64_u *)v9 = *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v10 << 3) + 8);
                    a2->f0x4_32 = v10;
                    goto continue_b12;
                }
                v20 = (struct s_141638340_37 *)sub_144eb7510(v17, 497);
                if (v20 == NULL) goto continue_b12;
                v21 = (int32_t)(v20->f0xd0_32 << 7) >> 25;
                if (__builtin_expect(!!(v21 != 2), 1)) {
                    if (v21 != 1) goto continue_b12;
                    v22 = sub_144e24670(v13);
                    if (v22 == 0) goto continue_b12;
                    v23 = (void *)(v22 + 4896);
                    local_d0 = v22;
                    if ((uint8_t)sub_1402f9900(v23) != 0) goto L_1416386b2;
                    if ((uint8_t)sub_1403ed950(v23) == 0) goto continue_b12;
                    v24 = ((struct s_141638340_39 *)(*(ptr_u *)(local_d0 + 5888)));
                    if (v24 != NULL) {
                        v25 = v24->f0x3cc_f32;
                    } else {
                        v25 = -1.0f;
                    }
                    local_98 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                    sub_144dc3790(&local_98, &local_b8);
                    if (!(v25 > *(float_u *)&g_1492dce14)) goto continue_b12;
                    v26 = v_fsub32x4(v8, local_b8);
                } else {
                    v27 = (struct s_141638340_38 *)sub_144eb7510(v17, 479);
                    if (v27 == NULL) goto continue_b12;
                    v28 = v27->f0x4e8_32;
                    if (v28 == 1) goto continue_b12;
                    if (v28 != 2 && v28 != 5) goto L_1416386b2;
                    v29 = (struct s_141638340_39 *)v27->f0x4e0_64;
                    if (v29 == NULL) {
                        v25 = -1.0f;
                    } else {
                        v25 = v29->f0x3cc_f32;
                    }
                    local_88 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                    sub_144dc3790(&local_88, &local_c8);
                    if (!(v25 > *(float_u *)&g_1492dce14)) goto continue_b12;
                    v26 = v_fsub32x4(v8, local_c8);
                }
                v30 = v_fmul32x4(v26, v26);
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                if (!(v25 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32))) * *(float_u *)&g_1492dce18)) goto continue_b12;
                v33 = (struct s_141638340_43 *)sub_141460980(v13);
                if (v33 != NULL) {
                    v33->f0x11_8 = v33->f0x11_8 | 1;
                    v10 = a2->f0x4_32;
                }
                v34 = v10 - 1;
                if ((uint32_t)v10 != (uint32_t)v11) {
                    *(uint64_u *)v9 = *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v34 << 3) + 8);
                }
                a2->f0x4_32 = v34;
                return;
            L_1416386b2:
                v35 = (struct s_141638340_44 *)sub_141460980(v13);
                if (v35 == NULL) goto L_b9;
                v35->f0x10_8 = v35->f0x10_8 | 0x80;
                v10 = a2->f0x4_32;
                goto L_b9;
            }
        }
        v36 = (struct s_141638340_36 *)sub_141460980(v13);
        if (v36 != NULL) {
            v36->f0x10_8 = v36->f0x10_8 | 0x20;
            v10 = a2->f0x4_32;
        }
    L_b9:
        v37 = (uint32_t)(v10 - 1);
        if ((uint32_t)v11 == (uint32_t)v10) {
            a2->f0x4_32 = v37;
            v10 = v37;
        } else {
            *(uint64_u *)v9 = *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v37 << 3) + 8);
            a2->f0x4_32 = v37;
            v10 = v37;
        }
    continue_b12:
        if (v11 > 1) {
            v9 = ((char *)(v9)) - 8;
            v11 = v11 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1416386f0(uint32_t a1, float a2)
{
    uint64_t rdi;
    struct s_1416386f0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_1416386f0_33 *v3;
    struct s_1416386f0_34 *v4;
    uint64_t v5, v7;
    void *v6;
    struct s_1416386f0_35 *v8;
    struct s_1416386f0_36 *v9;

    v1 = (struct s_1416386f0_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x78_64;
    v3 = (struct s_1416386f0_33 *)sub_144eb7510(v2, 475);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v3->f0xd8_f32 >= a2) {
            return rdi;
        }
    }
    v4 = (struct s_1416386f0_34 *)sub_144eb7510(v2, 515);
    if (v4 != NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)(((int32_t)(v4->f0xd0_32 << 7) >> 25) - 1) < 2) {
            return rdi;
        }
        v5 = ((uint64_t)(sub_144db7a10(a1)));
        if (v5 != 0) {
            v6 = (void *)(v5 + 784);
            if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v6)), 3, 500, 0) != 0) {
                return rdi;
            }
        }
        v7 = ((uint64_t)(sub_144eb3550(a1)));
        if (v7 != 0) {
            if ((uint32_t)sub_144eb3520(((void *)(v7 + 128)), 3) > 500) {
                return rdi;
            }
        }
    }
    v8 = (struct s_1416386f0_35 *)sub_144eb3640(a1);
    if (v8 != NULL) {
        v9 = (struct s_1416386f0_36 *)v8->f0x3d10_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v9->f0xd8_32 == 4) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

void sub_141638800(struct s_141638800_0 *a1)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v9;
    struct s_141638800_32 *v3;
    void *v6;
    struct s_141638800_33 *v7;
    uint8_t v8;

    v1 = a1->f0x19e0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_140001440_32 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
    v8 = *(uint8_t *)(((char *)((void *)v7)) + 48);
    if (__builtin_expect(!!(v8 != 3), 0)) {
        if (v8 != 2) {
            sub_141638920(((struct s_141638920_0 *)(((char *)((void *)a1)) + 6664))); return;
        }
        v9 = sub_144dd0bd0(a1->f0x1a08_32);
    } else {
        v7 = (struct s_141638800_33 *)sub_144dd7510(v7->f0x9c_32);
        v10 = a1->f0x1a08_32;
        v9 = sub_144dd0bd0(v10);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            if (v9 == 0) {
                return;
            }
            a1->f0x1a08_32 = v10 | 0x1ffff;
            a1->f0x1a14_32 = 0;
            a1->f0x1a0c_32 = 0;
            a1->f0x1a10_8 = 0;
            return;
        }
    }
    if (v9 != (uint64_t)v7) {
        sub_145791ed0(((struct s_141638920_0 *)(((char *)((void *)a1)) + 6664)), v7->f0x9c_32);
    }
    sub_141638920(((struct s_141638920_0 *)(((char *)((void *)a1)) + 6664))); return;
}

void sub_141638920(struct s_141638920_0 *a1)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v4;
    uint128_t v6, v7;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(sub_144dd0bd0(v1) == 0), 1)) {
        return;
    }
    if (a1->f0x8_8 == 1) {
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v4 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a1)) + v4 + 56) != 4) {
                    return;
                }
                v4 = v4 + 40;
            } while (v3 != v4);
        }
        sub_142e3fca0(((struct s_140006c10_32 *)(a1)));
        a1->f0x8_8 = 0;
    } else {
        v5 = *(uint32_u *)(sub_144dd0bd0(v1) + 156);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5))), &local_28);
        v6 = local_28;
        v7 = v_fmul32x4(v6, v6);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.25f)) {
            v8 = a1->f0x4_32;
            if (v8 == 0 || *(uint32_u *)&g_14abbef40 - v8 >= 2001) {
                sub_142e3fd70(a1);
                a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            a1->f0x4_32 = 0;
        }
    }
    return;
}

void sub_1416389e0(void *a1, struct s_1416389e0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v14, v28, v32;
    uint128_t v2, v10, v21, v22, v37, v38, v39;
    uint64_t v3, v5, v9, v20, v25, v29;
    float v4, v23, v24, v26, v27, v40, v41, v42, v43, v44;
    uint16_t v7, v13, v31;
    void *v11, *v17, *v19, *v35, *v36;
    struct s_1416389e0_32 *v12;
    bool v15, v16;
    int32_t v18;
    struct s_1416389e0_33 *v30;
    uint8_t v33, v34;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = sub_144fd53c0();
    v4 = *(float_u *)a4;
    v5 = sub_144eb6c10(a2);
    v6 = a2->f0x118_32;
    v7 = (int16_t)v6 > 1 ? v6 : 1;
    v8 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)((uint64_t)v7 - 1) << 3));
    v9 = (uint64_t)v8 & 0xffff;
    if (__builtin_expect(!!(v9 == 0xffff), 1)) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    if ((uint32_t)v9 > 4799) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v9 << 3) + 3120)));
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v8 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    if (__builtin_expect(!!((v15 | v16) == 0), 1)) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    v17 = (void *)v12->f0x0_64;
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        v10 = 0;
        *(uint128_t *)a1 = v10;
        return;
    }
    v18 = v5 - 1;
    v19 = ((char *)(v17)) + (uint64_t)v14 * 52;
    if ((int32_t)v5 <= v7) {
        v20 = v7;
    } else {
        v20 = (uint32_t)v5;
        v21 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = v7;
        v26 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23)), (float)(int32_t)((uint32_t)v3 - v1) * 0.001f, 100.0f - v4);
        v27 = *(float_u *)a4;
        for (;;) {
            v28 = *(uint32_u *)(((char *)((void *)a2)) + (v25 << 3));
            v29 = (uint64_t)v28 & 0xffff;
            if (v29 == 0xffff || (uint32_t)v29 > 4799) goto continue_b10;
            v30 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v29 << 3) + 3120)));
            if (v30 == NULL) goto continue_b10;
            v31 = v30->f0x8_16;
            v32 = v28 >> 16;
            v33 = v31 != 0;
            v34 = v30->f0x48_16 != 0;
            if (v32 >= v31 || (v33 | v34) == 0) goto continue_b10;
            v35 = (void *)v30->f0x0_64;
            if (v35 == NULL) goto continue_b10;
            v36 = ((char *)(v35)) + (uint64_t)v32 * 52;
            v37 = v_fsub32x4(*(uint128_u *)v36, *(uint128_u *)v19);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v42 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40) & (uint32_t)-(int32_t)(1.1754944e-38f <= v40));
            v43 = v26 - v42;
            v26 = v43;
            if (0.0f > v43) {
                v20 = v25;
                break;
            }
            v44 = v27 + v42;
            *(float_u *)a4 = v44;
            v19 = v36;
            v27 = v44;
        continue_b10:
            v25 = v25 + 1;
            if (v20 == v25) break;
        }
    }
    a2->f0x118_16 = (int32_t)v20 < v18 ? (uint32_t)v20 : (uint32_t)v18;
    v10 = *(uint128_u *)v19;
    *(uint128_t *)a1 = v10;
    return;
}

void sub_141638c50(struct s_141638c50_0 *a1)
{
    uint32_t v1, v7, v8, v13, v18, v23;
    uint64_t v2, v4, v5, v10, v12, v14, v15, v19, v20, v24, v25;
    void *v3, *v16, *v21, *v26;
    struct s_141638c50_32 *v6;
    int32_t v9;
    struct s_141638c50_33 *v11;
    struct s_145791fb0_0 *v17;
    struct s_141638f00_0 *v22;
    struct s_141638c50_34 *v27;
    uint16_t v28;

    v2 = *(uint32_u *)&g_1492dcde8;
    v1 = a1->f0x19e0_32;
    v3 = ((char *)((void *)a1)) + 304;
    v4 = (uint64_t)v1 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v1 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    sub_141639df0(((struct s_141639df0_0 *)(v3)), v5, v2);
    a1->f0x231_8 = (uint8_t)sub_141638f80(a1);
    v9 = a1->f0x14_32;
    if (v9 >= 1) {
        v10 = 0;
        do {
            v11 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 24)));
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v12 = 0;
            } else {
                v12 = v11->f0x10_64;
            }
            sub_141638f50(((struct s_141637070_0 *)(v3)), (uint32_t)v10, v12, *(uint32_u *)&g_1492dcde8, *(uint32_u *)&g_1492dcdec);
            v10 = v10 + 1;
        } while ((uint64_t)v9 != v10);
    }
    sub_1416390c0(((struct s_141637070_0 *)(v3)));
    v13 = a1->f0x244_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 368;
        v15 = 0;
        do {
            v16 = ((char *)((void *)a1)) + v15;
            v17 = (struct s_145791fb0_0 *)sub_141638eb0(*(uint32_u *)(((char *)(v16)) + 832));
            if (v17 == NULL) goto continue_141638d7f;
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v16)) + 946) == 0 && *(uint16_u *)(((char *)(v16)) + 944) != 0), 0)) {
                sub_145791fb0(v17, *(uint8_t *)(((char *)(v16)) + 925));
            }
        continue_141638d7f:
            v15 = v15 + 368;
        } while (v14 != v15);
    }
    if (*(uint32_u *)&g_14abbef40 < *(uint32_u *)&g_1492dcde4 + a1->f0x19f0_32) {
        return;
    }
    sub_141639330(((struct s_141637070_0 *)(v3)));
    sub_141639590(((struct s_141637070_0 *)(v3)));
    v18 = a1->f0x244_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 368;
        v20 = 0;
        do {
            v21 = ((char *)((void *)a1)) + v20;
            v22 = (struct s_141638f00_0 *)sub_141638eb0(*(uint32_u *)(((char *)(v21)) + 832));
            if (v22 != NULL) {
                sub_141638f20(((struct s_1407c8610_34 *)(v22)), 2, *(uint32_u *)(((char *)(v21)) + 912));
                sub_141638f00(v22, *(uint32_u *)(((char *)(v21)) + 916));
            }
            v20 = v20 + 368;
        } while (v19 != v20);
    }
    sub_14163b830(((struct s_141639df0_0 *)(v3)), __noarg, __noarg, __noarg);
    v23 = a1->f0x244_32;
    if (v23 == 0) {
        return;
    }
    v24 = (uint64_t)v23 * 368;
    v25 = 0;
    for (;;) {
        v26 = ((char *)((void *)a1)) + v25;
        v27 = (struct s_141638c50_34 *)sub_141638eb0(*(uint32_u *)(((char *)(v26)) + 832));
        if (v27 != NULL) {
            v28 = *(uint16_u *)(((char *)(v26)) + 946);
            if (__builtin_expect(!!(v28 != *(uint16_u *)(((char *)(v26)) + 944) || v28 != v27->f0x1d6_16), 0)) {
                v27->f0x1d6_16 = v28;
            }
        }
        v25 = v25 + 368;
        if (v24 == v25) break;
    }
    return;
}

void *sub_141638eb0(uint32_t a1)
{
    struct s_141638eb0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_141638f00(struct s_141638f00_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x188_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0x188_f32 = a2;
        sub_141638fc0(((struct s_1407c8610_34 *)(a1))); return;
    }
    return;
}

uint64_t sub_141638f20(struct s_141638fc0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v2, v3;
    float v4;

    v1 = a2;
    v2 = v1 * 3;
    v3 = (uint64_t)a1 + v1 * 12 + 372;
    v4 = *(float_u *)v3;
    if (v4 != a3) {
        *(float_u *)v3 = a3;
        return ((uint64_t)(sub_141638fc0(a1)));
    }
    return v2;
}

void sub_141638f50(struct s_141638f50_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    if ((int32_t)a2 >= 0) {
        if (a1->f0x114_32 > a2) {
            sub_14163c490(((struct s_141639df0_0 *)(((char *)((void *)a1)) + (uint64_t)a2 * 368 + 288)), a3, a1, a4, a5); return;
        }
    }
    return;
}

int8_t sub_141638f80(struct s_141638f80_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x1ac4_8 != 0), 0)) {
        return v1;
    }
    if (!(7.0f > a1->f0x180_f32)) {
        if (__builtin_expect(!!(a1->f0x230_8 == 1), 0)) {
            v1 = (int32_t)a1->f0x1acc_32 < 5;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

struct s_141638fc0_16 *sub_141638fc0(struct s_141638fc0_0 *a1)
{
    struct s_141638fc0_16 *v1;
    uint128_t v2;

    v1 = (struct s_141638fc0_16 *)sub_1418a3020(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
    if (v1 != NULL) {
        v2 = sub_141639020(((struct s_141639020_0 *)(a1)));
        v1->f0x8d4_f32 = as_f32((uint32_t)sub_141639060(((struct s_141639060_0 *)(a1)))) + as_f32((uint32_t)v2);
    }
    return v1;
}

float sub_141639020(struct s_141639020_0 *a1)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x174_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v3 = a1->f0x180_f32;
        if (v3 >= 0.0f) {
            v2 = as_u32(v3);
        } else {
            v4 = a1->f0x18c_f32;
            if (v4 >= 0.0f) {
                v2 = as_u32(v4);
            } else {
                v2 = *(uint32_u *)&g_1492dc600;
            }
        }
    }
    return as_f32(v2);
}

float sub_141639060(struct s_141639060_0 *a1)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x170_f32;
    if (f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 1e-6f) {
        v2 = as_u32(v1);
    } else {
        v3 = a1->f0x17c_f32;
        if (f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 1e-6f) {
            v2 = as_u32(v3);
        } else {
            v4 = a1->f0x188_f32;
            if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 1e-6f), 0)) {
                v2 = as_u32(v4);
            } else {
                v2 = 0;
            }
        }
    }
    return as_f32(v2);
}

void sub_1416390c0(struct s_1416390c0_0 *a1)
{
    uint32_t v1, v5, v14, v19, v20, v21;
    uint64_t v2, v4, v10, v13, v15, v16, v22, v23;
    void *v3, *v6, *v7, *v9, *v11, *v17, *v24;
    int16_t v8, v12, v18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 368;
    v3 = ((char *)((void *)a1)) + 288;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((char *)((void *)a1)) + v4;
        v7 = ((char *)(v6)) + 642;
        v8 = *(uint16_u *)v7;
        if (v8 == 0) goto continue_b7;
        v9 = ((char *)(v6)) + 288;
        v10 = sub_1416392b0(v8, ((struct s_141639df0_0 *)(v9)), ((struct s_141639df0_0 *)(a1)));
        if ((uint8_t)v10 != 0) {
            *(uint8_t *)(((char *)(v6)) + 621) = v10;
            v11 = ((char *)(v6)) + 640;
            v12 = *(uint16_u *)v11;
            if (v12 == 0) {
                sub_14581ad50(((struct s_14581ad50_0 *)(a1)), ((struct s_141639df0_0 *)(v9)), *(uint16_u *)v7, (uint8_t)v10);
                v13 = *(uint16_u *)v11;
            } else {
                v13 = v12;
            }
            v10 = sub_14581ac10(((struct s_141639df0_0 *)(a1)), ((struct s_141639df0_0 *)(v9)), v13);
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 621) == 0 && *(uint16_u *)(((char *)(v6)) + 644) != 6), 0)) {
            v5 = v5 | ((uint32_t)1 << ((uint32_t)((v10 & 0xffffffffffffff00) | *(uint8_t *)v7) & 0x1f));
        }
    continue_b7:
        v4 = v4 + 368;
    } while (v2 != v4);
    v14 = a1->f0x114_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v14 == 0) {
            return;
        }
        v15 = (uint64_t)v14 * 368;
        v16 = 0;
        do {
            v17 = ((char *)((void *)a1)) + v16;
            v18 = *(uint16_u *)(((char *)(v17)) + 642);
            if (v18 != 0) {
                v19 = v5 & ~((uint32_t)1 << ((uint32_t)v18 & 0x1f));
                if ((uint8_t)sub_14163bfb0(v18, v19) != 0) {
                    *(uint8_t *)(((char *)(v17)) + 621) = 19;
                    if (*(uint16_u *)(((char *)(v17)) + 640) != 0) {
                        v20 = v19;
                        goto continue_b27;
                    }
                    sub_14581ad50(((struct s_14581ad50_0 *)(a1)), ((struct s_141639df0_0 *)(((char *)(v3)) + v16)), v18, 19);
                    v20 = v19;
                    goto continue_b27;
                }
                v5 = v5 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
            }
            v20 = v5;
        continue_b27:
            v16 = v16 + 368;
            v5 = v20;
        } while (v15 != v16);
        v21 = a1->f0x114_32;
    } else {
        v21 = v14;
    }
    if (v21 == 0) {
        return;
    }
    v22 = (uint64_t)v21 * 368;
    v23 = 0;
    do {
        v24 = ((char *)((void *)a1)) + v23;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v24)) + 642) != 0 && *(uint8_t *)(((char *)(v24)) + 621) != 0), 0)) {
            sub_145791f80(((struct s_141639df0_0 *)(((char *)(v3)) + v23)), 0);
        }
        v23 = v23 + 368;
    } while (v22 != v23);
    return;
}

int32_t sub_1416392b0(uint16_t a1, struct s_14163c010_0 *a2, struct s_14163c010_1 *a3)
{
    int32_t v1;

    if (a1 == 2) {
        return sub_14163c010(a2, a3);
    }
    v1 = (uint32_t)a1 - 1;
    if (v1 > 7) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_142e42aa0(a2, a3);
    case 1:
        break;
    case 2:
        return sub_145792740(a2, a3);
    case 3:
        return sub_142e42c80(a2, a3);
    case 4:
        return sub_145792000(a2, a3);
    case 5:
        return sub_142e42d50(a2, a3);
    case 6:
        return sub_142e43010(a2, a3);
    case 7:
        return sub_142e43150(a2, a3);
    default:
        __unreachable();
    }
    return 0;
}

void sub_141639330(struct s_141639330_0 *a1)
{
    uint128_t xmm7;
    void *v1, *v2, *v10;
    uint128_t v3, v5, v6, v7, v8, v21, v24, v26, v27, v30;
    uint32_t v4, v9, v11, v13;
    uint64_t v12, v14, v17, v18, v25;
    v256_t v15, v16, v19, v20, v22, v23, v28, v29, v31;
    uint8_t local_118[48];
    uint8_t local_e8[128];

    v1 = ((char *)((void *)a1)) + 288;
    v2 = ((char *)((void *)a1)) + 644;
    v3 = v_eq32x4(xmm7, xmm7);
    v4 = 0;
    v5 = u128(0x8000000000000000, 0x8000000000000000);
    v6 = u128(0x8000000000000000, 0x8000000000000000);
    v7 = u128(0x4, 0x4);
    v8 = u128(0x4, 0x4);
    do {
        *(uint64_u *)&local_118[40] = 16;
        v9 = a1->f0x114_32;
        if (v9 == 0) goto continue_b7;
        v10 = v2;
        v11 = 0;
        v12 = 0;
        do {
            if (__builtin_expect(!!(v4 == *(uint16_u *)v10), 0)) {
                v13 = v11 + 1;
                *(uint32_u *)&local_118[44] = v13;
                *(uint32_u *)(local_118 + ((uint64_t)v11 << 2) + 48) = v12;
                v11 = v13;
            }
            v12 = v12 + 1;
            v10 = ((char *)(v10)) + 368;
        } while (v9 != v12);
        if (v11 > 1) {
            v14 = v11;
            *(v256_u *)&local_e8[96] = concat256_128(v6, v5);
            *(v256_u *)&local_e8[64] = concat256_128(v8, v7);
            sub_142e44ba0(local_e8, local_e8 + (v14 << 2), v14, a1);
            v15 = *(v256_u *)&local_e8[64];
            v16 = *(v256_u *)&local_e8[96];
            v11 = *(uint32_u *)&local_118[44];
            v5 = trunc128_256(v16);
            v6 = extract128_256(v16, 128);
            v7 = trunc128_256(v15);
            v8 = extract128_256(v15, 128);
        }
        if (v11 == 0) goto continue_b7;
        v17 = v11;
        v18 = (v17 + 3) & 0xfffffffffffffffc;
        v19 = zext256_64(v17 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = concat256_128(v6, v5);
        v23 = xor256(v22, v20);
        v24 = u128(0x1, 0x0);
        v25 = 0;
        v26 = u128(0x3, 0x2);
        do {
            v27 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(local_118 + (v25 << 2) + 48) * 368 + 364) = v25;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(local_118 + (v25 << 2) + 52) * 368 + 364) = v25 + 1;
            }
            v28 = concat256_128(v26, v24);
            v29 = v_sgt64x4(xor256(v22, v28), v23);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v3) >> 64) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(local_118 + (v25 << 2) + 56) * 368 + 364) = v25 + 2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
                *(uint32_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(local_118 + (v25 << 2) + 60) * 368 + 364) = v25 + 3;
            }
            v25 = v25 + 4;
            v31 = v_add64x4(concat256_128(v8, v7), v28);
            v24 = trunc128_256(v31);
            v26 = extract128_256(v31, 128);
        } while (v18 != v25);
    continue_b7:
        v4 = v4 + 1;
    } while (v4 != 10);
    return;
}

void sub_141639590(struct s_141639590_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v19, v24, v25, v26, v28, v31, v32, v33;
    void *v4, *v22, *v23, *v27, *v29, *v30, *v34;
    float v8, v9, v10, v11, v13, v15, v16, v17, v18, v20, v21;
    uint128_t v12, v14;
    uint8_t local_148[32];
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_e0[8];
    uint32_t local_d8;

    *(uint32_u *)local_e0 = 16;
    *(uint32_u *)local_128 = 16;
    v1 = a1->f0x114_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 644;
        v3 = 0;
        v2 = 0;
        v5 = 0;
        for (;;) {
            if (*(float_u *)(((char *)(v4)) - 64) > 0.0f) {
                if ((uint8_t)sub_14163cab0(*(uint16_u *)v4) == 0) {
                    v6 = v2;
                    v7 = (uint64_t)local_128;
                    v2 = (uint32_t)(v2 + 1);
                } else {
                    v6 = v3;
                    v7 = (uint64_t)local_e0;
                    v3 = (uint32_t)(v3 + 1);
                }
            } else {
                v6 = v2;
                v7 = (uint64_t)local_128;
                v2 = (uint32_t)(v2 + 1);
            }
            v4 = ((char *)(v4)) + 368;
            *(uint32_u *)(v7 + ((uint64_t)v6 << 2) + 8) = v5;
            v5 = v5 + 1;
            if (v1 == v5) break;
        }
    }
    *(uint32_u *)&local_128[4] = v2;
    *(uint32_u *)&local_e0[4] = v3;
    v8 = *(float_u *)&g_1492dcdd4;
    v9 = *(float_u *)&g_1492dcdd0;
    v10 = *(float_u *)&g_1492dcdc8;
    v11 = a1->f0x50_f32;
    v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v12), v11);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 - v8), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 - v13) & insert128(v12, as_u32((v13 - v9) / (v8 - v9)), 0, 32));
    v15 = *(float_u *)&g_1492dcdc0;
    v16 = f32_fma(a1->f0x8_f32, 0.5f, v15);
    v17 = *(float_u *)&g_1492dcdc4 - v15;
    v18 = *(float_u *)&g_1492dcdcc - v10;
    if ((uint32_t)v3 > 1) {
        v19 = (uint32_t)v3;
        sub_142e432a0(&local_d8, ((char *)((void *)&local_d8)) + (v19 << 2), v19, a1);
        v3 = *(uint32_u *)&local_e0[4];
    }
    v20 = f32_fma(as_f32((uint32_t)v14), v17, v16);
    v21 = f32_fma(as_f32((uint32_t)v14), v18, v10);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v22 = ((char *)((void *)a1)) + (uint64_t)local_d8 * 368;
        *(float_u *)(((char *)(v22)) + 608) = v20;
        *(float_u *)(((char *)(v22)) + 612) = v21 * 0.0f;
        if ((uint32_t)v3 != 1) {
            v23 = ((char *)((void *)a1)) + 288;
            v24 = (uint64_t)(uint32_t)v3 - 1;
            v25 = 0;
            for (;;) {
                v26 = v25 + 1;
                v27 = ((char *)(v23)) + (uint64_t)*(uint32_u *)(local_148 + (v25 << 2) + 116) * 368;
                *(float_u *)(((char *)(v27)) + 320) = v20;
                *(float_u *)(((char *)(v27)) + 324) = f32_fma(v21, (float)(int32_t)v26, *(float_u *)(((char *)(v23)) + (uint64_t)*(uint32_u *)(local_148 + ((uint64_t)(uint32_t)v25 << 2) + 112) * 368 + 8));
                if (v24 == v26) break;
                v25 = v26;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v2 > 1), 0)) {
        v28 = (uint32_t)v2;
        sub_142e432a0(&local_120, ((char *)((void *)&local_120)) + (v28 << 2), v28, a1);
        v2 = *(uint32_u *)&local_128[4];
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v29 = ((char *)((void *)a1)) + (uint64_t)local_120 * 368;
    *(float_u *)(((char *)(v29)) + 608) = v20;
    *(float_u *)(((char *)(v29)) + 612) = v21 * 0.0f;
    if (__builtin_expect(!!((uint32_t)v2 != 1), 0)) {
        v30 = ((char *)((void *)a1)) + 288;
        v31 = (uint64_t)(uint32_t)v2 - 1;
        v32 = 0;
        for (;;) {
            v33 = v32 + 1;
            v34 = ((char *)(v30)) + (uint64_t)*(uint32_u *)(local_148 + (v32 << 2) + 44) * 368;
            *(float_u *)(((char *)(v34)) + 320) = v20;
            *(float_u *)(((char *)(v34)) + 324) = f32_fma(v21, (float)(int32_t)v33, *(float_u *)(((char *)(v30)) + (uint64_t)*(uint32_u *)(local_148 + ((uint64_t)(uint32_t)v32 << 2) + 40) * 368 + 8));
            if (v31 == v33) break;
            v32 = v33;
        }
    }
    return;
}

void sub_1416398c0(struct s_1416398c0_0 *a1)
{
    int32_t v1, v4;
    int16_t v2;
    uint16_t v3, v12, v18, v46;
    void *v5, *v6, *v22, *v25, *v26, *v29, *v30, *v50;
    int32_t v7, v8, v13, v19, v23, v24, v28, v35, v40, v43, v47, v64, v65;
    uint64_t v9, v16, v20, v31, v42, v44;
    struct s_1416398c0_32 *v10, *v27, *v51;
    struct s_1416398c0_37 *v11;
    uint8_t v14, v21, v32, v33, v48, v49, v52, v61;
    bool v15, v62, v63;
    struct s_1416398c0_33 *v17;
    uint128_t v34, v36, v37, v38, v39, v53, v54, v55, v56, v57, v58, v59, v60;
    float v41;
    struct s_1416398c0_35 *v45;
    uint8_t local_d5;
    uint8_t local_d4[4];
    uint64_t local_d0;
    uint8_t local_c8[4];
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!((int32_t)sub_144eb6c10(a1) <= 1), 1)) {
        return;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 >= 2) {
        v2 = a1->f0x118_16;
        if ((int32_t)((uint32_t)(v1 - 1) >> 1) <= v2) {
            if (v2 < 5) {
                v3 = v2;
            } else {
                sub_14509b330(a1, (uint32_t)((int32_t)v2 - 4));
                v3 = 4;
            }
            a1->f0x118_16 = v3;
        }
    }
    v4 = (uint32_t)sub_144eb6c10(a1);
    local_c4 = v4;
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((char *)((void *)a1)) + ((int64_t)v4 << 3);
    v7 = *(uint32_u *)(((char *)(v6)) - 8);
    v8 = *(uint32_u *)(((char *)(v6)) - 16);
    v9 = (uint64_t)v7 & 0xffff;
    if (v9 != 0xffff) {
        if ((uint32_t)v9 > 4799) {
            v10 = NULL;
        } else {
            v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v9 << 3) + 3120)));
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v12 = v11->f0x8_16;
                v13 = v7 >> 16;
                v14 = v12 != 0;
                v15 = v11->f0x48_16 != 0;
                if (v13 >= v12) {
                    v10 = NULL;
                } else if ((v14 | v15) == 0) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_1416398c0_32 *)((uint64_t)v13 * 52 + v11->f0x0_64);
                }
            }
        }
    } else {
        v10 = NULL;
    }
    v16 = (uint64_t)v8 & 0xffff;
    if (v16 == 0xffff) {
        return;
    }
    if ((uint32_t)v16 > 4799) {
        return;
    }
    v17 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v5)) + (v16 << 3) + 3120)));
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        return;
    }
    v18 = v17->f0x8_16;
    if (((v17->f0x48_16 != 0) | (v18 != 0)) != 1) {
        return;
    }
    v19 = v8 >> 16;
    if (v19 >= v18) {
        return;
    }
    v20 = v17->f0x0_64;
    local_d0 = v20;
    if ((((int32_t)local_c4 > 34) | (v10 == NULL) | (v20 == 0)) != 0) {
        return;
    }
    local_d0 = local_d0 + (uint64_t)v19 * 52;
    do {
        v21 = v10->f0x2c_8;
        if (v21 == 2) {
            v22 = *(ptr_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v10->f0x14_16 << 3) + 3120) + 16);
            v23 = (int16_t)v10->f0x26_16;
            v24 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v23 << 5) + 4);
            v25 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v24 << 3) + 3120);
            if (v25 != NULL) {
                v26 = *(ptr_u *)v25;
                if (v26 != NULL) {
                    v27 = ((struct s_14006a390_1 *)(((char *)(v26)) + (uint64_t)(v24 >> 16) * 52));
                    if ((uint64_t)v27 != local_d0) goto L_b50;
                }
            }
            v28 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)(v23 + 1) << 5) + 4);
            v29 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v28 << 3) + 3120);
            if (v29 == NULL) {
                return;
            }
            v30 = *(ptr_u *)v29;
            if (v30 == NULL) {
                return;
            }
            v27 = ((struct s_14006a390_1 *)(((char *)(v30)) + (uint64_t)(v28 >> 16) * 52));
            if ((uint64_t)v27 == local_d0) {
                return;
            }
        } else {
            if (v21 == 1) {
                return;
            }
            v31 = ((uint64_t)(sub_144eb5520(v5, ((struct s_14006a390_1 *)(local_d0)), v10)));
            if (__builtin_expect(!!(v31 == 0), 1)) {
                *(uint32_u *)local_d4 = 0;
                *(uint32_u *)local_c8 = 0;
            } else if (*(uint8_t *)(v31 + 27) == 0) {
                *(uint32_u *)local_d4 = 0;
                *(uint32_u *)local_c8 = (v31 & 0xffffffffffffff00) | 1;
            } else {
                *(uint32_u *)local_d4 = (v31 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v31 + 26) == 0);
                *(uint32_u *)local_c8 = 0;
            }
            sub_144eb5a10(v5, &local_a8, ((struct s_14006a390_1 *)(local_d0)), v10);
            v32 = v10->f0x2c_8;
            v33 = v32;
            if (v32 == 0) {
                return;
            }
            v34 = local_a8;
            v35 = *(uint32_u *)local_d4;
            v5 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)local_c0 = 0;
            *(uint32_u *)local_d4 = ((uint64_t)v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
            v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = 0;
            v27 = NULL;
            v41 = 0.0f;
            do {
                v42 = *(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v10->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v10->f0x26_16 + v40) << 5);
                v43 = *(uint32_u *)(v42 + 4);
                v44 = (uint64_t)v43 & 0xffff;
                if (v44 != 0xffff && (uint32_t)v44 <= 4799) {
                    v45 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v44 << 3) + 3120)));
                    if (v45 != NULL) {
                        v46 = v45->f0x8_16;
                        v47 = v43 >> 16;
                        v48 = v46 != 0;
                        v49 = v45->f0x48_16 != 0;
                        if (v47 < v46) {
                            if ((v48 | v49) != 0) {
                                v50 = (void *)v45->f0x0_64;
                                if (v50 != NULL) {
                                    v51 = ((struct s_14006a390_1 *)(((char *)(v50)) + (uint64_t)v47 * 52));
                                    if ((uint64_t)v51 != local_d0) {
                                        v52 = *(uint8_t *)(((char *)((void *)v51)) + 43);
                                        local_d5 = v52;
                                        if (__builtin_expect(!!(v52 < 5 || (((uint8_t)*(uint64_u *)local_c0 ^ 1) & 1) != 0), 0)) {
                                            sub_144eb5a60(v5, &local_b8, v10, v51);
                                            v53 = local_b8;
                                            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                            v57 = rsqrtps(v56);
                                            v58 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v34), v53), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), 0, 0, 1, 2, 7);
                                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                            if (!(((*(uint8_t *)(v42 + 27) != 0) | *(uint8_t *)local_d4) != 0)) {
                                                v60 = insert128(0xbdcccccd, as_u32(-0.1f + as_f32((uint32_t)v60)), 0, 32);
                                            } else {
                                                if (*(uint8_t *)(v42 + 26) == 0) {
                                                    if (*(uint8_t *)local_c8 != 0) {
                                                        v60 = insert128(0xbdcccccd, as_u32(-0.1f + as_f32((uint32_t)v60)), 0, 32);
                                                    }
                                                }
                                            }
                                            v61 = local_d5;
                                            v5 = *(ptr_u *)&g_14a9e88c0;
                                            v62 = v61 < 5;
                                            v63 = (((v61 > 4) | *(uint8_t *)local_c0) & (!(as_f32((uint32_t)v60) > v41) & (v27 != NULL))) != 0;
                                            v27 = v63 ? v27 : v51;
                                            if (!v63) {
                                                v41 = as_f32((uint32_t)v60);
                                            }
                                            v33 = v10->f0x2c_8;
                                            *(uint64_u *)local_c0 = v63 ? (uint32_t)*(uint8_t *)local_c0 : (uint32_t)v62;
                                            goto continue_b26;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            continue_b26:
                v64 = v40 + 1;
                v40 = v64;
            } while (v40 < v33);
        }
    L_b50:
        if (v27 == NULL) {
            return;
        }
        v65 = local_c4;
        sub_14509a710(a1, v65, ((char *)((void *)v27)) + 20);
        local_d0 = (uint64_t)v10;
        local_c4 = v65 + 1;
        v10 = v27;
    } while (v65 != 34);
    return;
}

uint64_t sub_141639df0(struct s_141639df0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v8, v21, v24;
    struct s_141639df0_34 *v4;
    struct s_141639df0_33 *v5;
    uint64_t v9, v14, v17;
    struct s_144ec2da0_0 *v10;
    uint128_t v11;
    uint8_t v12, v18, v23, v25;
    struct s_141639df0_36 *v13;
    void *v15;
    struct s_141639df0_41 *v16;
    struct s_141639df0_37 *v19;
    struct s_141639df0_38 *v20;
    int64_t v22;
    uint128_t local_288;
    uint8_t local_270[17];
    uint8_t local_258[104];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v1 - a1->f0x88_32;
    if (__builtin_expect(!!((uint8_t)sub_14163a590(a1, a2, a3) == 0), 0)) {
        return sub_14163a210(a1, 1);
    }
    sub_14163a210(a1, 0);
    v3 = a1->f0x4_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141639df0_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = v4->f0x9c_32;
    v9 = ((uint64_t)(sub_144eb3550(v8)));
    if (v9 == 0) {
        v10 = (struct s_144ec2da0_0 *)sub_144ec2d10(v8);
        if (v10 == NULL || !(-0.5f > a1->f0x50_f32)) goto L_b7;
        v11 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v10,   &v10);
        if (!(0.0f > as_f32((uint32_t)v11))) goto L_b7;
    } else {
        v10 = (struct s_144ec2da0_0 *)sub_144dd09e0(((void *)(v9 + 128)), 8);
        if ((uint8_t)(uint64_t)v10 == 0) goto L_b7;
    }
    if (__builtin_expect(!!(a1->f0xf4_8 == 0), 0)) {
        a1->f0xf8_32 = v1;
        a1->f0xf4_8 = 1;
        goto L_b8;
    L_b7:
        if (__builtin_expect(!!(a1->f0xf4_8 == 1), 0)) {
            a1->f0xf8_32 = 0;
            a1->f0xf4_8 = 0;
        }
    }
L_b8:
    v12 = v4->f0xfa_8;
    a1->f0x109_8 = (v12 == 1) | ((uint8_t)((((uint64_t)v10 & 0xffffffffffffff00) | v12) - 5) < 2);
    a1->f0x10a_8 = (uint8_t)sub_1401781c0(*(uint32_u *)(v4->f0x20_64 + 1036));
    v13 = (struct s_141639df0_36 *)sub_144eb3750(v4->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = sub_144e72580(v13->f0x9c_32);
    }
    a1->f0x100_8 = v14;
    if ((uint8_t)sub_14163a390(((struct s_1400016d0_33 *)(a1->f0x60_64)), ((char *)((void *)a1)) + 240) == 0) {
        a1->f0xf0_32 = 0x7f7fffff;
    }
    if ((uint8_t)sub_14163a450(((struct s_14000e2a0_36 *)(a1->f0x58_64)), ((char *)((void *)a1)) + 260) == 0) {
        a1->f0x104_32 = 0xffffffff;
    }
    if ((uint8_t)sub_14163a270(a1) == 0) {
        a1->f0x102_8 = 0;
    }
    a1->f0xfc_32 = (uint32_t)sub_14163a2e0(a1->f0x4_32);
    a1->f0x108_8 = (uint8_t)sub_14515d9e0(v4->f0x30_8, v4->f0x9c_32);
    v15 = ((char *)((void *)a1)) + 32;
    local_288 = *(uint128_t *)v15;
    v16 = (struct s_141639df0_41 *)sub_141702a90(&local_288, 3);
    a1->f0x8d_8 = v16 != NULL;
    if (__builtin_expect(!!(v2 > (uint32_t)a3), 0)) {
        a1->f0x10b_8 = 0;
        *(v256_u *)local_258 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_258[32] = *(uint128_t *)v15;
        *(uint64_u *)&local_258[48] = 0x140000000;
        *(uint8_t *)&local_258[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v17 = *(uint64_u *)&g_14ab77004;
        *(uint32_u *)&local_258[88] = 109;
        *(uint128_u *)&local_258[72] = 0;
        *(uint128_u *)&local_258[60] = 0;
        *(uint32_u *)&local_258[64] = 0x8000000;
        *(uint32_u *)&local_258[92] = 2;
        *(uint64_u *)&local_270[8] = 0;
        *(uint8_t *)&local_270[16] = 1;
        *(ptr_u *)local_270 = (void *)&g_14655d240;
        *(uint64_u *)&local_258[96] = v17;
        sub_145024b40(((struct s_140004850_16 *)(local_258)), local_270);
        v16 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_270[8]));
        if (v16 != NULL) {
            v16 = (struct s_141639df0_41 *)sub_144f93d60(v16->f0x24_32, ((void *)(v16->f0x28_64)), 59);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v18 = *(uint8_t *)(((char *)((void *)v16)) + 12) & 1;
                a1->f0x10b_8 = v18;
                v16 = (struct s_141639df0_41 *)(((uint64_t)v16 & 0xffffffffffffff00) | v18);
            }
        }
    }
    v19 = (struct s_141639df0_37 *)a1->f0x58_64;
    if (v19 == NULL) {
        a1->f0x10c_16 = 256;
        return (uint64_t)v16;
    }
    v16 = (struct s_141639df0_41 *)sub_144eb5740(v19->f0x0_16, v19->f0x8_16);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v16 == 0 || a1->f0xd9_8 != 0), 0)) {
        a1->f0x10c_16 = 256;
        return (uint64_t)v16;
    }
    v20 = (struct s_141639df0_38 *)sub_1451ba5a0(v19);
    v16 = (struct s_141639df0_41 *)sub_145229d80(v19);
    if (v20 != NULL) {
        if (__builtin_expect(!!((v20->f0xc_8 & 0x10) != 0), 0)) {
            a1->f0x10c_16 = 257;
            if (v16 == NULL) {
                v21 = v19->f0x118_32;
                v22 = (uint32_t)(uint16_t)((int16_t)v21 > 1 ? v21 : 1) - 1;
                v16 = (struct s_141639df0_41 *)sub_14163d3b0(a1, v22);
                return (uint64_t)v16;
            }
            v23 = *(uint32_u *)(((char *)((void *)v16)) + 12);
            goto L_b31;
        }
    }
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        a1->f0x10c_16 = 256;
        return (uint64_t)v16;
    }
    v24 = *(uint32_u *)(((char *)((void *)v16)) + 12);
    v25 = ((uint8_t)v24 >> 4) & 1;
    a1->f0x10c_8 = v25;
    a1->f0x10d_8 = 1;
    if (v25 == 0) {
        return v24;
    }
    v23 = v24;
L_b31:
    if ((v23 & 0x10) != 0) {
        v22 = (uint32_t)(int16_t)v19->f0x118_16;
        v16 = (struct s_141639df0_41 *)sub_14163d3b0(a1, v22);
        return (uint64_t)v16;
    }
    v21 = v19->f0x118_32;
    v22 = (uint32_t)(uint16_t)((int16_t)v21 > 1 ? v21 : 1) - 1;
    v16 = (struct s_141639df0_41 *)sub_14163d3b0(a1, v22);
    return (uint64_t)v16;
}

int32_t sub_14163a210(struct s_14163a210_0 *a1, uint8_t a2)
{
    a1->f0xf0_32 = 0x7f7fffff;
    a1->f0x102_8 = 0;
    a1->f0x104_32 = 0xffffffff;
    a1->f0x108_16 = 0;
    a1->f0x10a_8 = 0;
    a1->f0xfc_32 = 0;
    a1->f0x100_16 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xf8_32 = 0;
        a1->f0xf4_8 = 0;
        a1->f0x10b_8 = 0;
    }
    return 0;
}

int8_t sub_14163a270(struct s_14163a270_0 *a1)
{
    struct s_14163a270_32 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    struct s_14163a270_33 *v5;

    v1 = (struct s_14163a270_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return 0;
    }
    v2 = (int16_t)v1->f0x118_16;
    v3 = (uint32_t)sub_144eb6c10(v1);
    if (v3 <= v2) {
        return 0;
    }
    v4 = v2;
    do {
        v5 = (struct s_14163a270_33 *)sub_144eb7050(v1, v4);
        if (v5 == NULL) break;
        if (v5->f0x2b_8 == 6) {
            a1->f0x102_8 = 1;
            return 1;
        }
        v6 = v4 + 1;
        v4 = v6;
    } while ((uint32_t)v3 != v4);
    return 0;
}

float sub_14163a2e0(uint32_t a1)
{
    struct s_14163a2e0_32 *v1;
    struct s_14163a2e0_33 *v2;
    int32_t v3, v7;
    float v4;
    void *v5;
    uint64_t v6;
    struct s_14163a2e0_34 *v8;

    if ((uint8_t)sub_1400c0fb0(a1) == 0) {
        return 0.0f;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (struct s_14163a2e0_33 *)sub_14515d910(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x94_32;
    if (v3 == 0) {
        return 0.0f;
    }
    if (__builtin_expect(!!(v3 < 1), 0)) {
        v4 = 0.0f;
    } else {
        v5 = (void *)v2->f0x98_64;
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct s_140400000_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v8 != NULL) {
                v7 = v7 + (uint32_t)(1.0f > v8->f0x12d0_f32);
            }
            v6 = v6 + 1;
        } while ((uint32_t)v3 != v6);
        v4 = (float)v7;
    }
    return v4 / (float)v3;
}

int32_t sub_14163a390(struct s_14163a390_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2, v3;
    void *v4, *v7;
    float v5, v6, v9;
    uint64_t v8;

    if ((uint8_t)sub_14163b110(a1) == 0 || a1->f0x1730_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x1684_32;
        v3 = a1->f0x15f0_32;
        if (v2 + 1 >= v3) {
            return 0;
        }
        v4 = ((char *)((void *)a1)) + (int64_t)v2 * 160;
        v5 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)(v4)) + 160);
        v6 = v5;
        if (v5 > 150.0f) {
            return 0;
        }
        v7 = ((char *)(v4)) + 320;
        v8 = (int64_t)v2 + 2;
        while (!(100.0f > *(float_u *)(((char *)(v7)) - 12))) {
            if (v8 >= v3) {
                return 0;
            }
            v9 = v6 + *(float_u *)v7;
            if (v9 > 150.0f) {
                return 0;
            }
            v7 = ((char *)(v7)) + 160;
            v8 = v8 + 1;
            v6 = v9;
        }
        *(float_u *)a2 = v6;
        v1 = 1;
    }
    return v1;
}

int8_t sub_14163a450(struct s_14163a450_0 *a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v8;
    struct s_14163a450_32 *v6, *v7;
    struct s_14163a450_33 *v9;
    uint32_t v10, v13;
    void *v11, *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    v1 = (int16_t)a1->f0x118_16;
    v2 = (uint32_t)sub_144eb6c10(a1);
    if (v2 <= v1) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = (uint32_t)v1;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = (struct s_14163a450_32 *)sub_144eb7050(a1, (uint32_t)v4);
        if (v7 == NULL) {
            return 0;
        }
        if ((((int32_t)v4 < v3) & (v7->f0x2b_8 == 6)) == 1) {
            v8 = sub_144eb7050(a1, (uint32_t)(v4 + 1));
            if (v8 != 0 && (*(uint8_t *)(v8 + 12) & 0x16) != 0 && *(uint8_t *)(v8 + 43) != 6) {
                v9 = (struct s_14163a450_33 *)sub_144eb7050(a1, (uint32_t)v4);
                break;
            }
        }
        if ((int32_t)v4 >= 2) {
            v5 = sub_144eb7050(a1, (uint32_t)(v4 - 1));
            v6 = v7;
        }
        v10 = (uint32_t)v4 + 1;
        if ((uint32_t)v2 != v10) {
            v4 = v10;
        } else {
            local_58 = v5;
            local_50 = (uint64_t)v6;
            if (__builtin_expect(!!(v6 == NULL || v5 == 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!(v6->f0x2b_8 != 6), 0)) {
                return 0;
            }
            v11 = *(ptr_u *)&g_14a9e88c0;
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_1454432a0(v11, &local_50, &local_58, local_48, ((uint64_t)(v6))) == 0), 1)) {
                    return 0;
                }
                v12 = (void *)local_50;
                if ((*(uint8_t *)(((char *)(v12)) + 12) & 0x16) == 0 || *(uint8_t *)(((char *)(v12)) + 43) == 6) continue;
                v9 = (struct s_14163a450_33 *)local_58;
                if (__builtin_expect(!!(v9->f0x2b_8 == 6), 1)) {
                    v13 = v9->f0x14_32;
                    *(uint32_u *)a2 = v13;
                    return 1;
                }
            }
        }
    }
    v13 = v9->f0x14_32;
    *(uint32_u *)a2 = v13;
    return 1;
}

int32_t sub_14163a590(struct s_14163a590_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v9, v10, v13, v15, v16, v18, v31, v34, v44, v52;
    uint64_t v2, v6, v28, v30, v37, v43, v51, v53, v62;
    uint8_t v3, v7, v12;
    struct s_14163a590_32 *v8;
    bool v11;
    struct s_14163a590_37 *v14;
    struct s_14163a590_38 *v17;
    uint128_t v19, v20, v26, v27, v40, v48, v49, v54, v56, v57, v58, v61;
    float v21, v36, v39, v41, v42, v45, v46, v50, v59, v60;
    void *v22, *v23, *v24, *v25, *v47;
    struct s_14163a590_33 *v29;
    struct s_14163a590_34 *v32;
    struct s_14163a590_35 *v33;
    int32_t v35;
    struct s_14163a590_36 *v38;
    struct s_14163af90_0 *v55;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[40];
    uint8_t local_a8[40];
    uint128_t local_78;

    if (a2 == 0) {
        sub_14163ae40(a1, 1, 1, 0);
        v1 = 0;
    } else {
        v2 = a2 + 48;
        v3 = *(uint8_t *)v2;
        if (v3 != 3) {
            if (v3 != 2) {
                v4 = *(uint32_u *)&g_14abbef40;
                v5 = 0x1ffff;
                v6 = 0;
                v7 = 1;
                goto L_b5;
            }
            v6 = a2;
            v4 = *(uint32_u *)&g_14abbef40;
        } else {
            v6 = sub_144dd7510(*(uint32_u *)(a2 + 156));
            v4 = *(uint32_u *)&g_14abbef40;
            if (v6 == 0) {
                v5 = 0x1ffff;
                v6 = 0;
                v7 = 1;
                goto L_b5;
            }
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v7 = 0;
    L_b5:
        v10 = a1->f0x4_32;
        local_14c = v4;
        v11 = v5 != v10;
        v12 = (v4 - a1->f0x88_32 > a3) | v11;
        sub_14163ae40(a1, v11, v12, 0);
        if (v6 == 0) {
            return 0;
        }
        if (__builtin_expect(!!(v11), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)v2 != 3), 0)) {
                a2 = sub_144eb3750(*(uint32_u *)(v6 + 156));
                if (__builtin_expect(!!(a2 == 0), 0)) {
                    v13 = 0x1ffff;
                    goto L_b36;
                }
            }
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = (uint32_t)((a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        L_b36:
            a1->f0x0_32 = v13;
            if (v7 != 0) {
                v16 = 0x1ffff;
            } else {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = (uint32_t)((v6 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            a1->f0x4_32 = v16;
            sub_140378370(((struct s_1400016d0_33 *)(v6)), local_f8);
            v19 = *(uint64_u *)local_f8;
            v20 = v_fadd32x4(v19, v19);
            a1->f0x8_64 = v_shuffle32x4(v20, v20, 1, 0, 6, 7);
            v21 = *(float_u *)&local_f8[8];
            a1->f0x10_f32 = v21 + v21;
            a1->f0x14_32 = (uint32_t)sub_145791ee0(((struct class_1462e6510 *)(v6)));
            v22 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(v6 + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(v6 + 56))));
            if (v22 != NULL) {
                a1->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v22, 6))(v22);
            }
        }
        local_148 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_148, local_f8);
        v23 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v23 = *(uint128_t *)local_f8;
        v24 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v24 = *(uint128_t *)(v6 + 80);
        sub_144fe3470(local_f8, ((struct s_1400016d0_33 *)(v6)), 0);
        v25 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v25 = *(uint128_t *)local_f8;
        v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v25, *(uint128_u *)v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        a1->f0x50_32 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v28 = v6 + 156;
        v29 = (struct s_14163a590_33 *)sub_144e24640(*(uint32_u *)v28);
        if (v29 != NULL) {
            a1->f0x58_64 = (uint64_t)v29 + 1616;
            if ((v29->f0x7c0_8 & 2) == 0) {
                v30 = 0;
            } else {
                v30 = v29->f0x780_64;
            }
            a1->f0x60_64 = v30;
        }
        a1->f0x78_32 = 0;
        v31 = *(uint32_u *)v28;
        v32 = (struct s_14163a590_34 *)sub_144da0df0(v31);
        v33 = (struct s_14163a590_35 *)sub_14515d910(v31);
        if (v32 == NULL) {
            if (v33 != NULL) goto L_14163a74a;
        } else if (v33 != NULL) {
            if ((v32->f0x28_8 & 4) == 0) goto L_14163a74a;
            v34 = v33->f0x94_32;
            goto L_b47;
        }
        a1->f0x78_64 = 0x3f80000000000004;
        goto L_b24;
    L_14163a74a:
        v35 = v33->f0x94_32;
        if (v35 != 0) {
            if (v35 < 1) {
                v36 = 0.0f;
            } else {
                v37 = 0;
                do {
                    v38 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v33->f0x98_64 + (v37 << 3))));
                    if (v38 == NULL) goto continue_b21;
                    if ((uint8_t)sub_144fbcfc0(v38->f0xa0_32, ((struct s_1400016d0_33 *)(v38->f0x110_64)), 0) != 0) {
                        a1->f0x78_32 = a1->f0x78_32 + 1;
                    }
                continue_b21:
                    v37 = v37 + 1;
                } while ((uint32_t)v35 != v37);
                v36 = (float)(int64_t)(uint64_t)a1->f0x78_32 * 0.3333f;
            }
            v39 = f32_fma(a1->f0x7c_f32, 0.6667f, v36 / (float)v35);
            a1->f0x7c_32 = (uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39));
            goto L_b24;
        }
        v34 = 0;
    L_b47:
        a1->f0x78_32 = v34;
        a1->f0x7c_32 = 0x3f800000;
    L_b24:
        ((void (*)(FD_ANYARGS))sub_14163af90)(a1->f0x60_64,   &v40);
        v41 = a1->f0x74_f32;
        a1->f0x74_32 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 1000.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 1000.0f), (uint128_t)as_u32((v41 + as_f32((uint32_t)v40)) * 0.5f), v40), v40);
        if (v12 != 0) {
            a1->f0x8c_8 = (uint8_t)sub_14163b370(*(uint32_u *)v28);
            v42 = as_f32((uint32_t)sub_140f9d5e0(((struct s_140001440_32 *)(v6))));
            a1->f0x80_f32 = v42;
            a1->f0x84_32 = (uint32_t)~(int32_t)-(int32_t)(0.0f < v42) & 0x7f7fffff;
            local_78 = *(uint128_t *)v23;
            a1->f0xd9_8 = sub_140f3a890(&local_78) != 0;
            a1->f0xda_8 = (uint8_t)sub_14163b1e0(((struct s_1400016d0_33 *)(v6)));
            a1->f0xdb_8 = (uint8_t)sub_14163b130(((void *)(v6)));
            v43 = sub_144e24670(*(uint32_u *)v28);
            if (__builtin_expect(!!(v43 == 0), 0)) {
                sub_1402c1010(((struct s_1400095e0_35 *)(local_a8)));
                *(uint128_t *)local_a8 = *(uint128_t *)v23;
                *(uint8_t *)&local_a8[24] = *(uint8_t *)&local_a8[24] | 8;
                if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_a8))) != 0) {
                    v44 = 0;
                } else {
                    v44 = *(uint32_u *)&local_a8[36];
                }
                a1->f0x84_32 = v44;
                if (*(uint16_u *)&local_a8[32] == 0xffff) {
                    sub_14038bda0(((struct s_14038bda0_0 *)(local_f8)));
                    local_108 = *(uint128_t *)v23;
                    *(uint64_u *)local_f8 = v6;
                    if (__builtin_expect(!!((uint8_t)sub_14038cad0(((struct s_14038cad0_0 *)(local_f8)), &local_108) != 0), 0)) {
                        v45 = *(float_u *)&local_f8[36];
                        a1->f0x84_f32 = v45;
                    } else {
                        v46 = 0.0f;
                        a1->f0x84_f32 = v46;
                    }
                }
            } else {
                v47 = (void *)(v43 + 4288);
                ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(v47, 0,   &v48);
                ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(v47, 3,   &v49);
                v50 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v48)), 0.0f);
                a1->f0x84_f32 = v50;
            }
            v51 = sub_14163ac30(((struct s_14000e2a0_36 *)(a1->f0x58_64)));
            v52 = local_14c;
            a1->f0xd8_8 = v51;
            a1->f0x88_32 = v52;
        }
        a1->f0x68_8 = (uint8_t)sub_14163ac80(*(uint32_u *)v28);
        local_118 = *(uint128_t *)v23;
        v53 = ((uint64_t)(sub_14163ad30(&local_118)));
        if (__builtin_expect(!!(v53 != 0), 0)) {
            v54 = *(uint128_t *)(v53 + 2032);
            v55 = (struct s_14163af90_0 *)a1->f0x60_64;
            if (__builtin_expect(!!((uint8_t)sub_14163b110(v55) == 0), 1)) {
                v56 = v_fsub32x4(*(uint128_t *)v23, v54);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                v60 = as_f32(rsqrtss(as_u32(v59)));
                v61 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v59), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59), 0, 32);
            } else {
                local_128 = v54;
                ((uint64_t (*)(FD_ANYARGS))sub_141a7dad0)(v6, &local_128, v55,   &v61);
            }
            local_138 = v54;
            sub_142e42970(a1, &local_138, v61);
        } else {
            a1->f0xdc_32 = 0xbf800000;
        }
        v62 = sub_14163b450(((struct s_14163b450_0 *)(a1)), ((char *)((void *)a1)) + 112);
        v1 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v62 != 0) {
            a1->f0x6c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return v1;
}

int8_t sub_14163ac30(struct s_14163ac30_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) != 0) {
            v1 = sub_1451ba7f0(a1);
            if (v1 != 0) {
                v2 = *(uint8_t *)(v1 + 26) + (uint32_t)*(uint8_t *)(v1 + 27);
                return v2 > 1;
            }
        }
    }
    return 0;
}

int8_t sub_14163ac80(uint32_t a1)
{
    struct s_14163ac80_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_14163ac80_33 *v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = (struct s_14163ac80_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x78_64;
    v3 = (struct s_14163ac80_33 *)sub_144eb7510(v2, 475);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!(v3->f0xd8_f32 > 0.0f), 1)) {
            return 1;
        }
    }
    if (sub_144eb7510(v2, 515) == 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144db7a10(a1)));
    if (v4 != 0) {
        v5 = (void *)(v4 + 784);
        v6 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v5)), 3, 2500, 0);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    }
    v7 = ((uint64_t)(sub_144eb3550(a1)));
    if (v7 != 0) {
        v6 = sub_144eb3520(((void *)(v7 + 128)), 3);
        if (__builtin_expect(!!((uint32_t)v6 > 2500), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_14163ad30(void *a1)
{
    struct s_14163ad30_32 *v1;
    uint32_t v2, v5, v6, v10, v18, v19, v20, v21;
    uint64_t v3;
    void *v4, *v7, *v9, *v12;
    uint128_t v8, v13, v14, v15, v16;
    float v11;
    bool v17;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
                return v7;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        v7 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v7;
    }
    v8 = *(uint128_t *)a1;
    v9 = (void *)v1->f0x0_64;
    v10 = v1->f0x8_32;
    v7 = NULL;
    v11 = as_f32((uint32_t)__clobbered_xmm2);
    for (;;) {
        v12 = ((char *)(v9)) + v10 * (uint32_t)v3;
        v13 = v_fsub32x4(v8, *(uint128_u *)(((char *)(v12)) + 2032));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = ((v11 > as_f32((uint32_t)v16)) | (v7 == NULL)) != 0;
        if (v17) {
            v11 = as_f32((uint32_t)v16);
        }
        v7 = v17 ? v12 : v7;
        v18 = v3 + 1;
        v19 = v2 > v18 ? v2 : v18;
        v20 = v19 - 1;
        for (;;) {
            if (v20 == (uint32_t)v3) {
                v3 = v19;
                break;
            }
            v21 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v21;
                break;
            }
            v3 = v21;
        }
        if ((uint32_t)v3 == v2) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return v7;
        }
    }
}

void sub_14163ae40(struct s_14163ae40_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x0_64 = 0x1ffff0001ffff;
        a1->f0x8_64 = 0x3fc0000040400000;
        a1->f0x14_64 = 0x44fa000041100000;
    }
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x68_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x74_32 = 0x7f7fffff;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0x6c_32 = 0;
        a1->f0x70_8 = 0;
        v1 = a1->f0x9c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (uint64_t)v1 << 3;
            v3 = 0;
            for (;;) {
                sub_141740440(*(uint32_u *)(((char *)((void *)a1)) + v3 + 160));
                a3 = (uint32_t)a3;
                v3 = v3 + 8;
                if (v2 == v3) break;
            }
        }
        a1->f0xa8_32 = 0;
        a1->f0xac_8 = 0;
        a1->f0xb0_32 = 0;
        a1->f0xb4_8 = 0;
        a1->f0xb8_32 = 0;
        a1->f0xbc_8 = 0;
        a1->f0xc0_32 = 0;
        a1->f0xc4_8 = 0;
        a1->f0xc8_32 = 0;
        a1->f0xcc_8 = 0;
        a1->f0xd0_32 = 0;
        a1->f0xd4_8 = 0;
        a1->f0xa4_8 = 0;
        a1->f0x9c_64 = 7;
        a1->f0x7c_32 = 0x3f800000;
    }
    if ((uint8_t)a3 != 0) {
        a1->f0x80_64 = 0x7f7fffff00000000;
        a1->f0x88_32 = 0;
        a1->f0x8c_16 = 13;
        a1->f0xd8_32 = 0;
    }
    return;
}

void sub_14163af90(struct s_14163af90_0 *a1)
{
    float v1, v6, v7, v10;
    int32_t v2, v3, v5, v13;
    void *v4, *v12;
    uint64_t v8, v9, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    if ((uint8_t)sub_14163b110(a1) == 0 || a1->f0x1730_8 != 1) {
        return;
    }
    v1 = a1->f0x1604_f32;
    if (10.0f > v1) {
        return;
    }
    v2 = a1->f0x1684_32;
    v3 = a1->f0x15f0_32;
    v4 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!(v2 + 1 >= v3), 0)) {
        v5 = 0xffffffff;
    } else {
        v6 = f32_min_x86(v1, 30.0f);
        v7 = v6 * 0.5f;
        v8 = (uint32_t)-v3;
        v9 = ((int64_t)v2 << 5) + ((int64_t)v2 << 7);
        v10 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)(v4)) + v9 + 144);
        v5 = 0xffffffff;
        v11 = (uint32_t)(v2 + 2);
        v12 = ((char *)((void *)a1)) + v9 + 320;
        for (;;) {
            if (!(v10 > v7) || v5 >= 0) {
                if (v10 > v6 || (uint32_t)v11 == (uint32_t)v3) {
                    v13 = (uint32_t)v11 - 1;
                    goto L_b13;
                }
            } else {
                v5 = v11 - 1;
            }
            if (__builtin_expect(!!((uint32_t)(v8 + v11 + 1) != 1), 0)) {
                v10 = v10 + *(float_u *)v12;
                v11 = (uint32_t)v11 + 1;
                v12 = ((char *)(v12)) + 160;
            } else {
                break;
            }
        }
    }
    v13 = 0xffffffff;
L_b13:
    if (v13 < v3 && v2 >= 0) {
        if (v5 > v2 && v13 > v5) {
            local_28 = *(uint128_t *)(((char *)(v4)) + (int64_t)v13 * 160 + 32);
            local_38 = *(uint128_t *)(((char *)(v4)) + (int64_t)v5 * 160 + 32);
            local_48 = *(uint128_t *)(((char *)(v4)) + (int64_t)v2 * 160 + 32);
            sub_1451c1310(local_18, &local_48, &local_38, &local_28);
        }
    }
    return;
}

int8_t sub_14163b110(struct s_14163b110_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)a1->f0x15f0_32 > 0;
}

int8_t sub_14163b130(void *a1)
{
    uint64_t v1;
    bool v2;
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[72];

    local_238 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_238, local_208);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[16] = 0;
    *(uint8_t *)&local_208[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_208[56] = 0x20000006d;
    v1 = *(uint64_u *)&g_14ab77610;
    *(uint128_u *)&local_208[40] = 0;
    *(uint128_u *)&local_208[28] = 0;
    *(uint32_u *)&local_208[48] = 0x10000000;
    *(uint64_u *)&local_208[64] = v1;
    v2 = sub_1452afc90(((struct s_140004850_16 *)(local_228))) != 0;
    return v2;
}

int32_t sub_14163b1e0(struct s_14163b1e0_0 *a1)
{
    uint64_t v1, v14;
    struct s_14163b1e0_32 *v2;
    int16_t v3;
    struct s_14163b1e0_33 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13;
    int32_t v9;
    struct s_14163b1e0_34 *v10;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_14163b370(a1->f0x9c_32);
    VCALL(a1, 138)(a1, &local_88, 0);
    if ((uint8_t)v1 != 10) {
        v2 = (struct s_14163b1e0_32 *)sub_144f85630(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144eb5740(v2->f0x0_16, v2->f0x8_16) != 0) {
                v3 = v2->f0x118_16;
                if ((int32_t)sub_144eb6c10(v2) <= v3) {
                    return 0;
                }
                v4 = (struct s_14163b1e0_33 *)sub_144eb7050(v2, (uint32_t)v3);
                if (v4 != NULL && v4->f0x2b_8 == 10) {
                    v5 = *(uint128_u *)v4;
                    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_58, &local_78);
                    v6 = v_fsub32x4(v5, local_78);
                    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) goto L_b14;
                }
                v9 = (int32_t)v3 + 1;
                if (v9 >= (int32_t)sub_144eb6c10(v2)) {
                    return 0;
                }
                v10 = (struct s_14163b1e0_34 *)sub_144eb7050(v2, (uint32_t)v9);
                if (v10 == NULL || v10->f0x2b_8 != 10) {
                    return 0;
                }
                v5 = *(uint128_u *)v10;
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_68, &local_78);
                v11 = v_fsub32x4(v5, local_78);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                    return 0;
                }
            L_b14:
                local_88 = v5;
            }
        }
    }
    local_48 = local_88;
    v14 = sub_14014cc50(&local_48, local_8c, 1);
    return v14;
}

int32_t sub_14163b370(uint32_t a1)
{
    uint64_t rbx;
    struct s_14163b370_32 *v1;
    int32_t v2, v5, v6, v9;
    struct s_14163b370_33 *v3;
    uint16_t v4;
    struct s_14163b370_34 *v7;
    uint16_t v8;
    bool v10, v11;
    void *v12;

    v1 = (struct s_14163b370_32 *)sub_144e24670(a1);
    v2 = (rbx & 0xffffffffffffff00) | 13;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14163b370_33 *)sub_144f85630(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) != 0) {
            v4 = v3->f0x118_16;
            if (v4 >= 1) {
                v5 = *(uint32_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3));
                goto L_b5;
            }
        }
    }
    v6 = v1->f0x125c_32;
    if (__builtin_expect(!!((uint16_t)v6 == 0xffff), 1)) {
        return v2;
    }
    if ((uint8_t)sub_140072c40(((char *)((void *)v1)) + 4288, 0.0f) == 0) {
        return v2;
    }
    v5 = v6;
L_b5:
    if ((uint16_t)v5 == 0xffff || (uint16_t)v5 > 4799) {
        return v2;
    }
    v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(v5 & 0x1fff) << 3) + 3120)));
    if (v7 == NULL) {
        return v2;
    }
    v8 = v7->f0x8_16;
    v9 = v5 >> 16;
    v10 = v8 != 0;
    v11 = v7->f0x48_16 != 0;
    if (v9 < v8 && (v10 | v11) != 0) {
        v12 = (void *)v7->f0x0_64;
        if (v12 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v12)) + (uint64_t)v9 * 52 + 43);
        }
    }
    return v2;
}

uint64_t sub_14163b450(struct s_14163b450_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1, v7, v12, v13, v14, v15, v18, v20, v22, v24, v26, v28, v42, v44, v46;
    uint64_t v2, v3, v5, v6, v32, v40, v48, v50;
    void *v4, *v8, *v31, *v38, *v49;
    uint32_t v9, v10, v11, v19, v21, v23, v25, v27, v29, v30, v33, v36, v37;
    uint128_t v16, v17;
    float v34, v39, v41;
    struct s_14163b450_0 *v35;
    bool v43, v45;
    int32_t v47;
    uint128_t local_68;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1->f0x9c_32 == 0), 0)) {
        v1 = 1;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 160;
        v5 = 0;
        v1 = 1;
        v6 = 0;
        v7 = 1;
        for (;;) {
            v8 = ((char *)((void *)a1)) + (v5 << 3);
            v9 = (uint32_t)sub_140255b50(*(uint32_u *)(((char *)(v8)) + 160));
            v10 = a1->f0x9c_32;
            v12 = v1 & (v9 == 2);
            v11 = v9 - 1;
            v1 = v12;
            v13 = v11 < 2;
            rax = ((uint64_t)v11 & 0xffffffffffffff00) | v13;
            v14 = (uint8_t)v6 | *(uint8_t *)(((char *)(v8)) + 164);
            v3 = (v6 & 0xffffffffffffff00) | v14;
            v15 = v7 & v13;
            v5 = v5 + 1;
            if (v5 < v10) {
                v6 = v3;
                v7 = v15;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(((~v15 | v12) & 1) == 0), 0)) {
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v2 = 0;
                v1 = 0;
            } else {
                v16 = (uint128_t)as_u32(a1->f0x10_f32 * 0.5f);
                v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a1)) + 32));
                local_68 = v17;
                rax = sub_141641540(v4, &local_68);
                a1->f0xa4_8 = rax;
                v18 = v14 | (uint8_t)rax;
                v19 = a1->f0x9c_32;
                if (!(v19 < 2)) {
                    local_68 = v17;
                    rax = sub_141641540(((char *)((void *)a1)) + 168, &local_68);
                    a1->f0xac_8 = rax;
                    v20 = v18 | (uint8_t)rax;
                    v21 = a1->f0x9c_32;
                    if (v21 < 3) {
                        v2 = v21;
                        v3 = (v6 & 0xffffffffffffff00) | v20;
                        v1 = 0;
                    } else {
                        local_68 = v17;
                        rax = sub_141641540(((char *)((void *)a1)) + 176, &local_68);
                        a1->f0xb4_8 = rax;
                        v22 = v20 | (uint8_t)rax;
                        v23 = a1->f0x9c_32;
                        if (v23 < 4) {
                            v2 = v23;
                            v3 = (v6 & 0xffffffffffffff00) | v22;
                            v1 = 0;
                        } else {
                            local_68 = v17;
                            rax = sub_141641540(((char *)((void *)a1)) + 184, &local_68);
                            a1->f0xbc_8 = rax;
                            v24 = v22 | (uint8_t)rax;
                            v25 = a1->f0x9c_32;
                            if (v25 < 5) {
                                v2 = v25;
                                v3 = (v6 & 0xffffffffffffff00) | v24;
                                v1 = 0;
                            } else {
                                local_68 = v17;
                                rax = sub_141641540(((char *)((void *)a1)) + 192, &local_68);
                                a1->f0xc4_8 = rax;
                                v26 = v24 | (uint8_t)rax;
                                v27 = a1->f0x9c_32;
                                if (v27 < 6) {
                                    v2 = v27;
                                    v3 = (v6 & 0xffffffffffffff00) | v26;
                                    v1 = 0;
                                } else {
                                    local_68 = v17;
                                    rax = sub_141641540(((char *)((void *)a1)) + 200, &local_68);
                                    a1->f0xcc_8 = rax;
                                    v28 = v26 | (uint8_t)rax;
                                    v29 = a1->f0x9c_32;
                                    if (v29 < 7) {
                                        v2 = v29;
                                        v3 = (v6 & 0xffffffffffffff00) | v28;
                                        v1 = 0;
                                    } else {
                                        local_68 = v17;
                                        rax = sub_141641540(((char *)((void *)a1)) + 208, &local_68);
                                        a1->f0xd4_8 = rax;
                                        *(uint8_t *)a2 = rax;
                                        v3 = (v6 & 0xffffffffffffff00) | (v28 | (uint8_t)rax);
                                        v30 = a1->f0x9c_32;
                                        if (v30 < 8) {
                                            v2 = v30;
                                            v1 = 0;
                                        } else {
                                            v31 = ((char *)((void *)a1)) + 216;
                                            v32 = 7;
                                            do {
                                                local_68 = v17;
                                                rax = sub_141641540(v31, &local_68);
                                                *(uint8_t *)(((char *)((void *)a1)) + (v32 << 3) + 164) = rax;
                                                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)rax);
                                                v32 = v32 + 1;
                                                v2 = a1->f0x9c_32;
                                                v31 = ((char *)(v31)) + 8;
                                            } while (v32 < v2);
                                            v1 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v2 = v19;
                    v3 = (v6 & 0xffffffffffffff00) | v18;
                    v1 = 0;
                }
            }
        } else {
            v2 = v10;
        }
    }
    v33 = a1->f0x4_32;
    if (v33 == 0x1ffff) {
        v34 = 0.35f;
    } else {
        v35 = ((struct s_14163b450_0 *)(*(ptr_u *)&g_14abbe8c8));
        v36 = v33 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v35->f0x30_32) != 0) {
            v34 = 0.35f;
            rax = v36;
        } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            v34 = 0.35f;
            rax = v36;
        } else {
            v38 = (void *)v35->f0x0_64;
            if (v38 == NULL) {
                v34 = 0.35f;
                rax = v36;
            } else {
                v34 = *(float_u *)(g_146168608 + ((uint64_t)(*(uint8_t *)(((char *)(v38)) + v36 * v35->f0x8_32 + 250) == 0) << 2));
                rax = (uint64_t)g_146168608;
            }
        }
    }
    v39 = a1->f0x7c_f32;
    if (v34 > v39) {
        *(uint8_t *)a2 = 1;
        v40 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v42 = a1->f0x8c_8;
        v41 = a1->f0x84_f32;
        v43 = v42 < 2;
        v44 = 2.5f > v41;
        v45 = v42 < 4;
        v46 = 1.0f > v41;
        if (((v42 == 10) & (3.5f > v41)) != 0) {
            v40 = 0;
            return (v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
        }
        if ((v43 & v44) != 0) {
            v40 = 0;
            return (v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
        }
        if ((v45 & v46) != 0) {
            v40 = 0;
            return (v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
        }
        v47 = a1->f0x94_32;
        v48 = sub_144fd53c0();
        if ((v1 & ((int32_t)sub_144dc06d0(a1->f0x90_32, (uint32_t)v48) >= v47)) != 1) {
            v40 = (uint32_t)v3;
            return (v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
        }
        if (1e-6f > v39) {
            sub_145792340(((char *)((void *)a1)) + 208, ((struct s_14155a610_96 *)(a1)), 6);
        } else if ((uint32_t)v2 != 0) {
            v49 = ((char *)((void *)a1)) + 160;
            v50 = 0;
            do {
                sub_145792340(v49, ((struct s_14155a610_96 *)(a1)), (uint8_t)v50);
                v50 = v50 + 1;
                v49 = ((char *)(v49)) + 8;
            } while (v50 < a1->f0x9c_32);
        }
        a1->f0x90_32 = (uint32_t)sub_144fd53c0();
        v40 = (uint32_t)v3;
    }
    return (v40 & 0xffffffffffffff00) | ((uint8_t)v40 & 1);
}

void sub_14163b830(struct s_14163b830_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v46;
    struct s_14163b830_34 *v4, *v7;
    uint64_t v5, v6, v39, v44, v45;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = a1->f0x114_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = ((struct s_141639df0_0 *)(((char *)((void *)a1)) + 288));
            goto L_b6;
        }
        v5 = (uint64_t)v2 * 368;
        v4 = ((struct s_141639df0_0 *)(((char *)((void *)a1)) + 288));
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v5 = (uint64_t)v1 * 368;
        v4 = ((struct s_141639df0_0 *)(((char *)((void *)a1)) + 288));
    }
    v6 = (uint64_t)a1 + v5 + 288;
    v7 = v4;
    v8 = 0;
    do {
        a3 = (a3 & 0xffffffffffffff00) | v7->f0x160_8;
        a4 = (a4 & 0xffffffffffffff00) | v7->f0x162_8;
        v7 = ((struct s_141639df0_0 *)(((char *)((void *)v7)) + 368));
        v9 = v8 | ((uint32_t)1 << ((uint32_t)a3 & 0x1f)) | ((uint32_t)1 << ((uint32_t)a4 & 0x1f));
        v8 = v9;
    } while ((uint64_t)v7 != v6);
    v3 = v9 & 0xfffffffe;
L_b6:
    local_4c = v3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_48 = 510;
    sub_14163be90(&local_4c, &local_48);
    v10 = local_48;
    if (v10 == 0) {
        return;
    }
    v11 = a1->f0x1894_32;
    v12 = a1->f0x1898_32;
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = v11 > v12 ? v11 : v12;
    if (__builtin_expect(!!(v13 < (uint32_t)sub_14163bc80(a1->f0x120_32, a1->f0x0_32) + v14), 0)) {
        v15 = v10 & 0xffffff0f;
    } else {
        v15 = v10;
    }
    v16 = a1->f0x189c_32;
    v17 = a1->f0x18a0_32;
    v18 = v16 > v17 ? v16 : v17;
    if (__builtin_expect(!!(v13 < (uint32_t)sub_14163bcb0(a1->f0x120_32, a1->f0x0_32) + v18), 0)) {
        v15 = v15 & 0xfffffef1;
    }
    if (v15 == 0) {
        return;
    }
    v19 = a1->f0x182c_32;
    v20 = a1->f0x1830_32;
    v21 = a1->f0x183c_32;
    v22 = a1->f0x1848_32;
    v23 = a1->f0x1854_32;
    v24 = a1->f0x188c_32;
    v25 = a1->f0x1838_32;
    v26 = a1->f0x1844_32;
    v27 = a1->f0x1850_32;
    v28 = a1->f0x186c_32;
    v29 = a1->f0x1860_32;
    v30 = a1->f0x185c_32;
    v31 = a1->f0x1868_32;
    v32 = a1->f0x1878_32;
    v33 = a1->f0x1874_32;
    v34 = a1->f0x1890_32;
    v35 = a1->f0x1884_32;
    v36 = a1->f0x1880_32;
    v37 = (((uint32_t)(v13 < (v24 > v34 ? v24 : v34) + a1->f0x1888_32) - 1) | 0xfffffeff) & (((uint32_t)(v13 < (v36 > v35 ? v36 : v35) + a1->f0x187c_32) - 1) | 0xffffff7f) & ((((uint32_t)(v13 < (v33 > v32 ? v33 : v32) + a1->f0x1870_32) - 1) | 0xffffffbf) & ((((uint32_t)(v13 < (v31 > v28 ? v31 : v28) + a1->f0x1864_32) - 1) | 0xffffffdf) & (((uint32_t)(v13 < (v30 > v29 ? v30 : v29) + a1->f0x1858_32) - 1) | 0xffffffef)) & ((((uint32_t)(v13 < (v27 > v23 ? v27 : v23) + a1->f0x184c_32) - 1) | 0xfffffff7) & (((uint32_t)(v13 < (v26 > v22 ? v26 : v22) + a1->f0x1840_32) - 1) | 0xfffffffb) & ((((uint32_t)(v13 < (v25 > v21 ? v25 : v21) + a1->f0x1834_32) - 1) | 0xfffffffd) & (0xffffffff - (uint32_t)(v13 < (v19 > v20 ? v19 : v20) + a1->f0x1828_32))))) & v15;
    local_48 = v37;
    if (__builtin_expect(!!(v37 == 0 || a1->f0x114_32 == 0), 0)) {
        return;
    }
    v38 = local_4c;
    v39 = 0;
    for (;;) {
        if (__builtin_expect(!!(v4->f0x162_16 == 0), 0)) {
            if (v4->f0x16c_32 == 0) {
                v40 = v4->f0x150_32;
                v41 = v4->f0x154_32;
                v42 = v41 > v40 ? v41 : v40;
                if (v13 >= (uint32_t)sub_14163be20(a1->f0x120_32, a1->f0x284_16, a1->f0x0_32) + v42 || v4->f0x164_16 != 6) {
                    if ((uint8_t)sub_14163c290(v4->f0x6c_32) == 0) {
                        if ((uint8_t)sub_14163c290(a1->f0x6c_32) == 0) {
                            sub_14163d840(&local_44, v4, a1, &local_48);
                            v43 = local_44;
                            v4->f0x148_32 = v43;
                            if (v43 != 0) {
                                v44 = sub_145793090(v4, a1);
                                v45 = sub_145791f20(a1, v4, (uint16_t)v44);
                                v46 = v38 | ((uint32_t)1 << ((uint32_t)((v45 & 0xffffffffffffff00) | v4->f0x162_8) & 0x1f));
                                local_4c = v46;
                                sub_14163be90(&local_4c, &local_48);
                                if (local_48 == 0) break;
                                v38 = v46;
                            }
                        }
                    }
                }
            }
        }
        v39 = v39 + 1;
        v4 = ((struct s_141639df0_0 *)(((char *)((void *)v4)) + 368));
        if (v39 >= a1->f0x114_32) break;
    }
    return;
}

int32_t sub_14163bc80(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14163bce0(a1, a2);
    return *(uint32_u *)(v1 != 0 ? v1 + 440 : (uint64_t)&g_147c740dc);
}

int32_t sub_14163bcb0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14163bce0(a1, a2);
    return *(uint32_u *)(v1 != 0 ? v1 + 444 : (uint64_t)&g_147c740e0);
}

uint64_t sub_14163bce0(uint32_t a1, uint32_t a2)
{
    struct s_14163bce0_33 *v1;
    struct s_14163bce0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14163bce0_34 *v5;
    void *v8, *v9;
    struct s_14163bce0_35 *v10;
    struct s_144ef62d0_0 *v11;
    uint64_t v12;

    if (*(uint8_t *)&g_147c740d0 != 0) {
        return 0;
    }
    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_14163bce0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a2 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = a2 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v7 & 0x7fe0000) != (a2 & 0xfffe0000)), 1)) {
        return 0;
    }
    if (v1 == NULL) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = (struct s_14163bce0_35 *)sub_144fcdf30(v1);
    if (v10 != NULL) {
        if (((uint64_t)(sub_1451ad2b0(v10->f0x2a78_32))) == (uint64_t)v9) {
            return sub_140f4bca0(v10);
        }
    }
    v11 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_144ef62d0(v11, 0) != 0) {
            if (sub_144f68b80(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                v12 = sub_14054a180(((struct s_1400016d0_33 *)(v9)), 1);
                return ((uint64_t)(sub_140f4bce0((uint32_t)v12)));
            }
        }
    }
    return 0;
}

int32_t sub_14163be20(uint32_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;
    uint32_t v4;

    v1 = sub_14163be80(a2);
    v2 = sub_14163bce0(a1, a3);
    v3 = v2 != 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = *(uint32_u *)(v2 + ((uint64_t)((uint8_t)v1 ^ 1) << 2) + 448);
    } else {
        v4 = __clobbered_rcx;
    }
    if (!v3) {
        v4 = *(uint32_u *)(g_147c740e4 + ((uint64_t)((uint8_t)v1 ^ 1) << 2));
    }
    return v4;
}

int8_t sub_14163be80(uint16_t a1)
{
    return a1 < 5;
}

void sub_14163be90(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else if ((uint8_t)sub_14163bfb0(0, v1) == 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0xfffffffe;
        *(uint32_u *)a2 = v4;
        v3 = v4;
    }
    if (((uint8_t)v3 & 2) != 0) {
        if ((uint8_t)sub_14163bfb0(1, *(uint32_u *)a1) != 0) {
            v5 = v3 & 0xfffffffd;
            *(uint32_u *)a2 = v5;
            v3 = v5;
        }
    }
    if (((uint8_t)v3 & 4) != 0) {
        if ((uint8_t)sub_14163bfb0(2, *(uint32_u *)a1) != 0) {
            v6 = v3 & 0xfffffffb;
            *(uint32_u *)a2 = v6;
            v3 = v6;
        }
    }
    if (((uint8_t)v3 & 8) != 0) {
        if ((uint8_t)sub_14163bfb0(3, *(uint32_u *)a1) != 0) {
            v7 = v3 & 0xfffffff7;
            *(uint32_u *)a2 = v7;
            v3 = v7;
        }
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        if ((uint8_t)sub_14163bfb0(4, *(uint32_u *)a1) != 0) {
            v8 = v3 & 0xffffffef;
            *(uint32_u *)a2 = v8;
            v3 = v8;
        }
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        if ((uint8_t)sub_14163bfb0(5, *(uint32_u *)a1) != 0) {
            v9 = v3 & 0xffffffdf;
            *(uint32_u *)a2 = v9;
            v3 = v9;
        }
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        if ((uint8_t)sub_14163bfb0(6, *(uint32_u *)a1) != 0) {
            v10 = v3 & 0xffffffbf;
            *(uint32_u *)a2 = v10;
            v3 = v10;
        }
    }
    if ((int8_t)v3 <= -1) {
        if ((uint8_t)sub_14163bfb0(7, *(uint32_u *)a1) != 0) {
            v11 = v3 & 0xffffff7f;
            *(uint32_u *)a2 = v11;
            v3 = v11;
        }
    }
    if ((v3 >> 8) & 1) {
        if ((uint8_t)sub_14163bfb0(8, *(uint32_u *)a1) != 0) {
            *(uint32_u *)a2 = v3 & 0xfffffeff;
        }
    }
    return;
}

int8_t sub_14163bfb0(uint16_t a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v3 = (*(uint32_u *)&g_147c73e64 & a2) == 0;
            break;
        case 1:
            v3 = (*(uint32_u *)&g_147c73ebc & a2) == 0;
            break;
        case 2:
            v3 = (*(uint32_u *)&g_147c73f0c & a2) == 0;
            break;
        case 3:
            v3 = (*(uint32_u *)&g_147c73f64 & a2) == 0;
            break;
        case 4:
            v3 = (*(uint32_u *)&g_147c73fa4 & a2) == 0;
            break;
        case 5:
            v3 = (*(uint32_u *)&g_147c74004 & a2) == 0;
            break;
        case 6:
            v3 = (*(uint32_u *)&g_147c74074 & a2) == 0;
            break;
        case 7:
            v3 = (*(uint32_u *)&g_147c740ac & a2) == 0;
            break;
        default:
            __unreachable();
        }
        v2 = !v3;
    }
    return v2;
}

int32_t sub_14163c010(struct s_14163c010_0 *a1, struct s_14163c010_1 *a2)
{
    struct s_14163c2f0_0 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v16;
    uint32_t v6, v7, v17;
    float v9, v10, v13, v14, v15;
    bool v12;

    v1 = (struct s_14163c2f0_0 *)sub_141638eb0(a1->f0xf0_32);
    if (v1 != NULL) {
        v2 = sub_14163c2f0(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (v2 & 0xffffffffffffff00) | 4;
        }
    }
    v3 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 49;
    }
    v4 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 48;
    }
    if (__builtin_expect(!!(a1->f0x110_8 != 0), 0)) {
        return (v4 & 0xffffffffffffff00) | 22;
    }
    v5 = sub_14163c2b0(a1, *(uint32_u *)&g_147c73eac);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return (v5 & 0xffffffffffffff00) | 44;
    }
    v6 = a1->f0x164_32;
    v7 = v6 - 5;
    if ((uint16_t)v7 > 1) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 21;
    }
    v8 = sub_14163cb90(a2->f0xf8_32);
    if ((uint8_t)v8 != 0) {
        return (v8 & 0xffffffffffffff00) | 32;
    }
    v9 = a2->f0x50_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > *(float_u *)&g_147c73ed0) {
        return (v8 & 0xffffffffffffff00) | 24;
    }
    v10 = a1->f0x118_f32;
    if (v10 > *(float_u *)&g_147c73ecc) {
        return (v8 & 0xffffffffffffff00) | 28;
    }
    v11 = sub_1418806e0(a2);
    v12 = (uint8_t)v11 == 0;
    if (!v12) {
        if (__builtin_expect(!!(a2->f0xc_f32 + 0.2f + a1->f0xc_f32 > a2->f0x80_f32), 0)) {
            return (v11 & 0xffffffffffffff00) | 31;
        }
        v11 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8);
        if ((uint8_t)v11 != 0) {
            v11 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
            if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
                return (v11 & 0xffffffffffffff00) | 46;
            }
        }
    }
    if (a1->f0x138_f32 > *(float_u *)&g_147c73eb0) {
        return (v11 & 0xffffffffffffff00) | 47;
    }
    v13 = a2->f0xdc_f32;
    if (__builtin_expect(!!(v13 > 0.0f && a2->f0xe0_f32 > 0.0f && *(float_u *)&g_147c73ed8 > v13), 0)) {
        return (v11 & 0xffffffffffffff00) | 42;
    }
    v14 = a1->f0xdc_f32;
    if (v14 > 0.0f && a1->f0xe0_f32 > 0.0f) {
        if (__builtin_expect(!!(*(float_u *)&g_147c73edc > v14), 0)) {
            return (v11 & 0xffffffffffffff00) | 43;
        }
    }
    if (v12) {
        return (uint16_t)v6 != 6 ? 0 : (!(0.5f > a1->f0x12c_f32) ? (uint32_t)0 : 21);
    }
    v15 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
    v16 = sub_1418806e0(a1);
    if (__builtin_expect(!!((uint16_t)v6 == 6 && (uint8_t)v16 != 0 && *(float_u *)&g_147c73ee4 > v15), 0)) {
        v17 = (v16 & 0xffffffffffffff00) | 52;
        if (v10 > f32_fma(a2->f0x8_f32, 0.5f, 12.0f)) {
            return v17;
        }
    }
    return (uint16_t)v6 != 6 ? 0 : (!(0.5f > a1->f0x12c_f32) ? (uint32_t)0 : 21);
}

int8_t sub_14163c290(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1 < 3000;
}

int8_t sub_14163c2b0(struct s_14163c2b0_0 *a1, uint32_t a2)
{
    uint16_t v1;

    v1 = a1->f0x162_16;
    if (__builtin_expect(!!(((v1 == 0) | (a1->f0x160_16 == v1)) == 0), 0)) {
        return *(uint32_u *)&g_14abbef40 - a1->f0x150_32 >= a2;
    }
    return 0;
}

int32_t sub_14163c2f0(struct s_14163c2f0_0 *a1)
{
    uint64_t rsi;
    struct s_14163c2f0_32 *v1;
    struct s_14163c2f0_33 *v2;
    uint32_t v3, v4;
    struct s_144edb730_0 *v5;
    uint64_t v6;

    v1 = (struct s_14163c2f0_32 *)a1->f0x10_64;
    v2 = (struct s_14163c2f0_33 *)sub_144dd7510(v1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if (v2->f0xfa_8 != 0) {
        return v3;
    }
    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 4) != 0) {
        return v3;
    }
    v4 = a1->f0x158_32;
    if (__builtin_expect(!!(!(*(float_u *)&g_1492dc620 > a1->f0x1a0_f32)), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14163c3c0(v1, v4, v2, 4) == 0), 1)) {
            return v3;
        }
        v5 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        v6 = 148;
    } else {
        if ((uint8_t)sub_14163c3c0(v1, v4, v2, 3) == 0) {
            return v3;
        }
        v5 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        v6 = 147;
    }
    if (__builtin_expect(!!((uint8_t)sub_144edb730(v5, v6) == 0), 0)) {
        v3 = 0;
    }
    return v3;
}

int8_t sub_14163c3c0(struct s_14075afb0_1 *a1, uint32_t a2, struct s_1423671e0_1 *a3, uint32_t a4)
{
    struct s_14163c3f0_1 *v1;

    v1 = (struct s_14163c3f0_1 *)sub_144f200a0(a2);
    return sub_14163c3f0(a1, v1, a4, a3);
}

int8_t sub_14163c3f0(struct s_14075afb0_1 *a1, struct s_14163c3f0_1 *a2, uint32_t a3, struct s_1423671e0_1 *a4)
{
    struct s_14163c3f0_32 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 1;
    }
    v1 = (struct s_14163c3f0_32 *)sub_144fcdf30(a1);
    if (v1 != NULL) {
        if (((uint64_t)(sub_1451ad2b0(v1->f0x2a78_32))) == (uint64_t)a2) {
            v2 = sub_140f4bca0(v1);
            if (v2 != 0) {
                return sub_1423671e0(v2, a4, a3);
            }
        }
    }
    v3 = sub_14075afb0(a2->f0x9c_32, a1, 1);
    if ((int32_t)v3 > 0) {
        v2 = ((uint64_t)(sub_140f4bce0((uint32_t)v3)));
        if (v2 != 0) {
            return sub_1423671e0(v2, a4, a3);
        }
    }
    return 1;
}

void sub_14163c490(struct s_14163c490_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v10, v13, v15, v17, v18, v20, v21, v22, v24, v25, v28, v29;
    struct s_14163c490_35 *v3;
    uint8_t v4;
    struct s_14163c490_32 *v5;
    void *v8, *v9, *v33;
    uint64_t v11, v14, v32, v50;
    struct s_14163c490_33 *v12;
    struct s_14163c490_34 *v16;
    struct s_144ffa120_0 *v19;
    struct s_14163c490_36 *v23;
    struct s_14163c490_38 *v26;
    struct s_14163c490_37 *v27;
    struct s_14163c490_39 *v30;
    struct s_14163c490_40 *v31;
    uint128_t v34, v35, v41, v43, v44, v45, v46, v47, v49;
    float v36, v37, v38, v39, v40, v42;
    struct s_141a7dad0_2 *v48;
    uint16_t v51;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint8_t local_c8[8];

    v1 = a5;
    if ((uint8_t)sub_14163a590(a1, a2, a4) == 0) {
        sub_14163cbb0(a1, 1); return;
    }
    local_f0 = (uint64_t)a3;
    local_f4 = v1;
    sub_14163cbb0(a1, 0);
    v2 = a1->f0x0_32;
    local_f8 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((uint8_t)sub_140aef980(v2) == 0), 0)) {
        v3 = (struct s_14163c490_35 *)local_f0;
        a1->f0x15c_8 = 0;
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v2 & 0x1ffff;
        v7 = v5->f0x8_32;
        v8 = (void *)v5->f0x0_64;
        v10 = v5->f0x30_32;
        v9 = (void *)v5->f0x28_64;
        v11 = v7 * v6;
        v12 = (struct s_14163c490_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v8)) + v11 + 156));
        if (v12 == NULL) {
            v13 = v7;
        } else {
            v14 = ((uint64_t)(sub_145203960(((void *)(v12->f0x650_64)), ((void *)(v12->f0x660_64)), 414, 1)));
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v15 = 0x1ffff;
            } else {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v17 = (uint32_t)((v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            }
            a1->f0xf0_32 = v15;
            v18 = v5->f0x8_32;
            v8 = (void *)v5->f0x0_64;
            v11 = v6 * v18;
            v9 = (void *)v5->f0x28_64;
            v10 = v5->f0x30_32;
            v13 = v18;
        }
        v19 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v8)) + v11 + 156));
        v3 = (struct s_14163c490_35 *)local_f0;
        if (v3 == NULL) {
            a1->f0x15c_8 = 0;
            v4 = 0;
        } else {
            v20 = v3->f0x0_32;
            if (v20 == 0x1ffff) {
                a1->f0x15c_8 = 0;
                v4 = 0;
            } else {
                v21 = v20 & 0x1ffff;
                v22 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v21 << 2));
                if ((~v22 & v10) != 0) {
                    a1->f0x15c_8 = 0;
                    v4 = 0;
                } else if ((v22 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                    a1->f0x15c_8 = 0;
                    v4 = 0;
                } else if (v19 == NULL) {
                    a1->f0x15c_8 = 0;
                    v4 = 0;
                } else if (v8 == NULL) {
                    a1->f0x15c_8 = 0;
                    v4 = 0;
                } else {
                    v23 = (struct s_14163c490_36 *)sub_144ffa120(v19, ((char *)(v8)) + v13 * v21);
                    if (v23 == NULL) {
                        a1->f0x15c_8 = 0;
                        v4 = 0;
                    } else {
                        a1->f0x15c_8 = (uint8_t)sub_144fd5390(v23->f0x50_32);
                        if ((v23->f0x214_8 & 0x40) == 0) {
                            v4 = 0;
                        } else {
                            v24 = (v23->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v23->f0x1a8_32 : 0;
                            v4 = v24 < *(uint32_u *)&g_149e4489c;
                        }
                    }
                }
            }
        }
    }
    a1->f0x15d_8 = v4;
    v25 = a1->f0x4_32;
    if (v25 == 0x1ffff) {
        v26 = NULL;
    } else {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v25 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) {
            v26 = NULL;
        } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
            v26 = NULL;
        } else {
            v26 = (struct s_14163c490_38 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
        }
    }
    a1->f0x13c_32 = (uint32_t)sub_14163cc00(v26->f0x9c_32);
    v30 = (struct s_14163c490_39 *)sub_144fe39f0(v26->f0x9c_32);
    if (v30 != NULL) {
        v31 = (struct s_14163c490_40 *)sub_144eb7510(((struct class_146628a10 *)(v30->f0x78_64)), 475);
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            v32 = sub_141690830(v31->f0x298_32);
        } else {
            v32 = 0;
        }
        a1->f0x110_8 = v32;
        if (__builtin_expect(!!((uint8_t)sub_1450c9840(v26) != 0), 0)) {
            a1->f0x158_32 = local_f8;
        }
    }
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400c0fb0(v3->f0x4_32) == 0) {
        return;
    }
    v33 = ((char *)((void *)v3)) + 32;
    v34 = v_fsub32x4(*(uint128_t *)v33, *(uint128_u *)(((char *)((void *)a1)) + 32));
    v35 = v_fmul32x4(v34, v34);
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36));
    a1->f0x118_f32 = v38;
    v39 = a1->f0x114_f32;
    if (v39 > v38) {
        a1->f0x114_f32 = v38;
        v39 = v38;
    }
    a1->f0x8d_8 = v3->f0x8d_8;
    v40 = a1->f0x34_f32;
    v41 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x11c_f32 = f32_fma(v40, as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)), as_f32((uint32_t)v34) * a1->f0x30_f32);
    sub_14163cb50(((struct s_14008e140_35 *)(v3)), local_c8);
    v42 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 7, 7));
    a1->f0x124_f32 = f32_fma(v42, *(float_u *)&local_c8[4], as_f32((uint32_t)v41) * *(float_u *)local_c8);
    v43 = *(uint128_t *)&a1->f0x30_32;
    v44 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), 0x3f800000)), v34);
    a1->f0x120_32 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    sub_14163cb00(((struct s_14008e140_35 *)(v3)), local_d8);
    a1->f0x128_f32 = f32_fma(v42, *(float_u *)&local_d8[4], as_f32((uint32_t)v41) * *(float_u *)local_d8);
    if (!(v39 > 0.1f)) {
        v45 = v43;
    } else {
        v46 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v45 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), v34);
    }
    a1->f0x12c_f32 = f32_fma(as_f32((uint32_t)v43), v3->f0x30_f32, v40 * v3->f0x34_f32);
    a1->f0x130_f32 = f32_fma(v40, as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3)), as_f32((uint32_t)v43) * as_f32((uint32_t)v45));
    if (a1->f0x162_16 == 0) {
        local_e8 = *(uint128_t *)v33;
        v48 = (struct s_141a7dad0_2 *)a1->f0x60_64;
        ((uint64_t (*)(FD_ANYARGS))sub_141a7dad0)(v26, &local_e8, v48,   &v49);
        v39 = as_f32((uint32_t)v49);
    }
    a1->f0x134_f32 = v39;
    a1->f0x138_32 = (uint32_t)sub_14163cdb0(v3, a1);
    v50 = sub_14163f230(v3, a1);
    v51 = a1->f0x164_16;
    if (v51 == 9) {
        sub_14163cad0(a1, (uint16_t)v50); return;
    }
    if (local_f8 - a1->f0x168_32 <= local_f4) {
        if (__builtin_expect(!!((uint8_t)sub_14163caa0((uint16_t)v50) == 0), 0)) {
            return;
        }
        if ((uint8_t)sub_14163cab0(v51) != 0) {
            if ((uint8_t)sub_14163cab0((uint16_t)v50) == 0) {
                return;
            }
        }
    }
    sub_14163cad0(a1, (uint16_t)v50); return;
}

int8_t sub_14163caa0(uint16_t a1)
{
    return a1 != 9;
}

uint64_t sub_14163cab0(uint16_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)359 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 9));
}

void sub_14163cad0(struct s_14163cad0_0 *a1, uint16_t a2)
{
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a1->f0x164_16 != a2), 0)) {
        a1->f0x164_16 = a2;
        a1->f0x16c_32 = 0xffffffff;
    }
    return;
}

void sub_14163cb00(struct s_14163cb50_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;

    sub_14163cb50(a1, &local_28);
    v1 = local_28;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    return;
}

void sub_14163cb50(struct s_14163cb50_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;

    v1 = sub_14163cb90(a1->f0xf8_32);
    v2 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)v1 != 0) {
        v3 = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v3 = *(uint128_t *)v2;
    }
    *(uint128_t *)a2 = v3;
    return;
}

int8_t sub_14163cb90(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 - a1 > 3000) & (a1 != 0);
}

__regs_t sub_14163cbb0(struct s_14163cbb0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    v256_t v1;

    v1 = *(v256_t *)&g_146168640;
    a1->f0xf0_32 = 0x1ffff;
    a1->f0x110_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x3f8000007f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x40a0000040a00000;
    a1->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 280) = v1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return __tailcall(sub_14163cad0(a1, 9));
    }
    return __regs(  rax,   u128(0x40a0000040a00000, 0x3f8000007f7fffff));
}

float sub_14163cc00(uint32_t a1)
{
    struct s_14163cc00_33 *v1;
    uint32_t v2, v6, v14;
    uint128_t v3;
    float v4, v10, v13, v17, v18;
    uint64_t v5, v12;
    struct s_14163cc00_34 *v7;
    struct s_14163cc00_36 *v8;
    uint8_t v9;
    void *v11;
    struct s_14163cc00_37 *v15;
    struct s_14163cc00_38 *v16;

    v1 = (struct s_14163cc00_33 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 1.0f;
    }
    if (v2 < 1) {
        v3 = 0x3f800000;
        v4 = 0.0f / (float)v2;
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_14163cc00_34 *)(*(ptr_u *)(v1->f0x98_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b12;
            if ((v7->f0x1198_8 & 0x10) != 0) {
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v8 = (struct s_14163cc00_36 *)v7->f0x1188_64;
                if (v8 == NULL) {
                    v8 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
                }
                v9 = v8->f0x8_f32 > 0.0f;
            } else {
                v9 = 0;
            }
            v6 = v6 + (uint32_t)v9;
        continue_b12:
            v5 = v5 + 1;
        } while ((uint32_t)v2 != v5);
        v10 = (float)(int32_t)v1->f0x94_32;
        v11 = (void *)v1->f0x98_64;
        v12 = 0;
        v13 = 0.0f;
        v14 = 0;
        do {
            v15 = ((struct s_14163cc00_37 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v15 == NULL) goto continue_b17;
            v16 = (struct s_14163cc00_38 *)v15->f0xae0_64;
            if (v16 != NULL) {
                v13 = v13 + v16->f0x58_f32;
                v14 = v14 + 1;
            }
        continue_b17:
            v12 = v12 + 1;
        } while ((uint32_t)v2 != v12);
        v17 = (float)v6;
        if (v14 < 1) {
            v3 = 0x3f800000;
        } else {
            v3 = insert128(0x3f800000, as_u32(1.0f - v13 / (float)v14), 0, 32);
        }
        v4 = v17 / v10;
    }
    v18 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)));
    return (v18 + v4) * 0.5f;
}

float sub_14163cdb0(struct s_14163cdb0_0 *a1, struct s_14163cdb0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v13, v14, v20, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42, v46;
    float v6, v24, v37, v43, v44, v45;
    uint32_t v7, v9, v10, v17, v19;
    struct s_14163cdb0_32 *v8;
    void *v11, *v12, *v15, *v16;
    uint64_t v18;
    struct s_14163cdb0_33 *v21;
    struct s_14163cdb0_34 *v23;
    struct s_14163cdb0_35 *v25;
    uint8_t local_c8[29];

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a2)) + 32));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = f32_fma(-0.5f, a1->f0x8_f32 + a2->f0x8_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * as_f32((uint32_t)v4), 0.5f), as_f32((uint32_t)v5), as_f32((uint32_t)v5)) * as_f32((uint32_t)v4))));
    if (5.0f > v6) {
        return as_f32((uint32_t)0);
    }
    v7 = a2->f0x4_32;
    if (v7 == 0x1ffff) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v12 = ((char *)((void *)a1)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v15 = ((char *)(v11)) + v9 * v8->f0x8_32;
    v16 = ((char *)(v15)) + 156;
    v17 = *(uint32_u *)v16;
    v18 = ((uint64_t)(sub_144ec2d10(v17)));
    if (v18 == 0) {
        v19 = v17;
        v20 = 0;
    } else {
        *(uint128_u *)&local_c8[13] = 0;
        *(uint128_t *)local_c8 = 0;
        sub_14515da50(((struct s_140647fe0_0 *)(v18 + 120)), ((struct s_14515da80_0 *)(local_c8)));
        v19 = *(uint32_u *)v16;
        v20 = (uint128_t)as_u32(f32_max_x86(f32_min_x86(*(float_u *)local_c8, *(float_u *)&local_c8[4]), 0.0f));
    }
    v21 = (struct s_14163cdb0_33 *)sub_144e24670(v19);
    if (v21 != NULL) {
        v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + -1.0f + v21->f0xcd4_f32), 0, 32);
    }
    v22 = v_fmul32x4(v5, v1);
    v23 = (struct s_14163cdb0_34 *)sub_144db7a10(v19);
    if (v23 == NULL) {
        v24 = 0.0f;
    } else {
        v24 = as_f32((uint32_t)sub_14515d890(v23->f0x460_32, v23->f0x464_32)) * 0.01f;
    }
    v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    sub_14137ec60(local_c8, *(uint32_u *)(v25->f0x0_64 + (a1->f0x4_32 & 0x1ffff) * v25->f0x8_32 + 156));
    v26 = *(uint128_t *)v12;
    v27 = v_shuffle32x4(v_fmul32x4(v22, v13), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v22, v14), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v34) > 0.0f)) {
        v35 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    } else {
        v35 = v_fmul32x4(rsqrtps(v34), v26);
    }
    v36 = v_fmul32x4(v22, *(uint128_u *)local_c8);
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(0.0f > v37) || as_f32((uint32_t)v32) > 0.0f || (v38 = v_shuffle32x4(v_fmul32x4(v22, v35), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), !(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))))), 1)) {
        v40 = v_shuffle32x4(v36, 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = sub_14163d170(((struct s_1400016d0_33 *)(v15)), v6 + -5.0f, v32, v20, v37, (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v24);
        if ((uint8_t)sub_1418806e0(a2) == 0) {
            v43 = a2->f0x13c_f32;
            v44 = v43 + v43;
            v45 = v44 + -0.6f;
            v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), u128(0x4000000040000000, 0x4000000040000000), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v45), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40266666, as_u32(2.6f - v44), 0, 32)));
            v42 = insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v42)), 0, 32);
        }
    } else {
        v42 = (uint128_t)as_u32(v6 / as_f32(as_u32(v37) ^ 0x80000000));
    }
    return as_f32((uint32_t)v42);
}

float sub_14163d170(struct s_14163d170_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v7, v8, v12, v13, v15;
    uint32_t v4;
    struct s_1451b12d0_0 *v5;
    struct s_14028e9d0_0 *v6;
    uint128_t v9, v10, v14;
    uint64_t v11;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    if (__builtin_expect(!!(1.1754944e-38f >= as_f32((uint32_t)a2)), 0)) {
        v4 = 0;
    } else {
        v5 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
        if (v5 == NULL) {
            return 3.4028235e38f;
        }
        v6 = (struct s_14028e9d0_0 *)sub_1451b12d0(v5);
        if (v6 == NULL) {
            v4 = 0x7f7fffff;
        } else {
            v7 = as_f32((uint32_t)a3) - v1;
            v8 = as_f32((uint32_t)a2) / f32_max_x86(v7, 0.001f);
            v9 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v8 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v8)), 0, 32));
            v10 = insert128(v9, as_u32(f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)v9), as_f32((uint32_t)a2))), 0, 32);
            v11 = sub_14515d8c0(a1);
            v12 = v3 + 1.0f;
            v13 = f32_fma(as_f32((uint32_t)sub_140fad1e0(v6, insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), 0.0f)), 0, 32), v10, (uint8_t)v11)) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3));
            v14 = sub_14028e4a0(((struct s_140001440_32 *)(sub_144eb3750(a1->f0x9c_32))), a1, 0);
            v15 = v12 * (a4 + 1.0f) * f32_min_x86(as_f32((uint32_t)sub_14028e9d0(v6, v13 / v12, (uint8_t)v11)), as_f32((uint32_t)v14));
            if (__builtin_expect(!!(!(0.0f > v7) || !(v2 > v15)), 1)) {
                return sub_140fad110(a2, v7, v15);
            }
            v4 = 0x7f7fffff;
        }
    }
    return as_f32(v4);
}

uint64_t sub_14163d3b0(struct s_14163d3b0_0 *a1, int32_t a2)
{
    uint128_t v1, v3, v4, v5, v6, v9, v17, v18, v21, v32, v33, v34, v35, v36, v37, v38, v46, v47, v48,
        v49, v50, v51, v52;
    int32_t v2;
    struct s_144eb6c10_0 *v7;
    struct s_14163d6d0_0 *v8, *v25, *v27, *v31, *v45;
    struct s_14163d3b0_32 *v10;
    uint64_t v11, v12, v26, v41;
    struct s_14163d6d0_2 *v13;
    void *v14, *v20, *v23, *v29, *v30, *v43, *v44;
    uint8_t v15, v19;
    float v16, v24, v39, v40, v53;
    uint32_t v22, v28, v42;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = a2 + 1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    if (__builtin_expect(!!(a2 < 1), 0)) {
        v7 = (struct s_144eb6c10_0 *)a1->f0x58_64;
        v8 = NULL;
    } else {
        v7 = (struct s_144eb6c10_0 *)a1->f0x58_64;
        v8 = (struct s_14163d6d0_0 *)sub_144eb7050(v7, (uint32_t)(a2 - 1));
    }
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = (struct s_14163d3b0_32 *)sub_144eb7050(v7, (uint32_t)a2);
    v11 = sub_144eb6c10(v7);
    if (__builtin_expect(!!(v2 >= (int32_t)v11), 0)) {
        v12 = (v11 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
        v13 = NULL;
    } else {
        v13 = (struct s_14163d6d0_2 *)sub_144eb7050(((void *)(a1->f0x58_64)), (uint32_t)v2);
        v12 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
        if (__builtin_expect(!!(v8 != NULL && v13 != NULL), 1)) {
            v12 = sub_14163d6d0(v8, ((struct s_140050480_35 *)(v10)), v13);
            a1->f0x10d_8 = v12;
            if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
                return v12;
            }
            v7 = (struct s_144eb6c10_0 *)__clobbered_rcx;
            v14 = ((char *)((void *)a1)) + 269;
            goto L_b7;
        }
        v7 = (struct s_144eb6c10_0 *)__clobbered_rcx;
    }
    if (a1->f0x10d_8 == 0) {
        return v12;
    }
    if ((uint8_t)v12 == 0) {
        v15 = 0;
        v16 = 1.0f;
        v14 = ((char *)((void *)a1)) + 269;
        goto L_b8;
    }
    v14 = ((char *)((void *)a1)) + 269;
L_b7:
    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)v8, *(uint128_u *)(((char *)((void *)a1)) + 32)), v9), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v15 = 1;
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
L_b8:
    v19 = v10->f0x2c_8;
    if (v19 == 0) {
        return v19;
    }
    v20 = *(ptr_u *)&g_14a9e88c0;
    v21 = *(uint128_u *)v10;
    v22 = (int16_t)v10->f0x26_16;
    v23 = *(ptr_u *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)v10->f0x14_16 << 3) + 3120) + 16);
    if (v15 == 0) {
        v24 = -1.0f;
        v25 = v8;
        v26 = v19;
        v27 = NULL;
        for (;;) {
            v28 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 5) + 4);
            v29 = *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v28 << 3) + 3120);
            if (v29 != NULL) {
                v30 = *(ptr_u *)v29;
                if (v30 != NULL) {
                    v31 = ((struct s_140050480_35 *)(((char *)(v30)) + (uint64_t)(v28 >> 16) * 52));
                    v32 = v_fsub32x4(*(uint128_u *)v31, v21);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    if (v39 > v24) {
                        v24 = v39;
                        v27 = v31;
                    } else if (v16 > v39) {
                        v25 = v31;
                        v16 = v39;
                        goto continue_b25;
                    }
                }
            }
        continue_b25:
            v12 = v26 - 1;
            if (v26 != 1) {
                v22 = v22 + 1;
                v26 = v12;
            } else {
                break;
            }
        }
    } else {
        v40 = -1.0f;
        v41 = v19;
        v27 = NULL;
        for (;;) {
            v42 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 5) + 4);
            v43 = *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v42 << 3) + 3120);
            if (v43 == NULL) goto continue_b15;
            v44 = *(ptr_u *)v43;
            if (v44 == NULL) goto continue_b15;
            v45 = ((struct s_140050480_35 *)(((char *)(v44)) + (uint64_t)(v42 >> 16) * 52));
            v46 = v_fsub32x4(*(uint128_u *)v45, v21);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v46, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            if (v53 > v40) {
                v40 = v53;
                v27 = v45;
            }
        continue_b15:
            v12 = v41 - 1;
            if (v41 != 1) {
                v22 = v22 + 1;
                v41 = v12;
            } else {
                break;
            }
        }
        v25 = v8;
    }
    if (__builtin_expect(!!(v25 == NULL || v27 == NULL || (v25 == v8 && (void *)v13 == v27)), 0)) {
        return v12;
    }
    v12 = sub_14163d6d0(v25, ((struct s_140050480_35 *)(v10)), v27);
    *(uint8_t *)v14 = v12;
    return v12;
}

int8_t sub_14163d6d0(struct s_14163d6d0_0 *a1, struct s_14163d6d0_1 *a2, struct s_14163d6d0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15, v16;
    uint8_t v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint8_t local_98[80];

    sub_144e2cc80(((struct s_1402b1050_0 *)(local_98)));
    v1 = sub_14076f0a0(a1->f0x14_32, a2->f0x14_32, a3->f0x14_32, 0, 0, ((uint64_t)(local_98)), 0);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = *(uint128_u *)a2;
        v3 = v_fsub32x4(*(uint128_u *)a1, v2);
        v4 = v_fsub32x4(*(uint128_u *)a3, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = rsqrtps(v9);
        v12 = rsqrtps(v10);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v4, v3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = -0.5f;
    } else {
        local_c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_b8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        ((int32_t (*)(FD_ANYARGS))sub_1451c17f0)(local_98, &local_a8, &local_b8, &local_c8, 0,   &v1);
        v15 = 50.0f;
        v16 = as_f32(local_a8);
    }
    if (v15 > v16) {
        v17 = 0;
    } else {
        v17 = 1;
    }
    return v17;
}

void sub_14163d840(void *a1, struct s_14163d840_1 *a2, struct s_14163d840_2 *a3, void *a4)
{
    void *v1, *v5, *v6, *v11;
    uint32_t v2, v4, v7, v8, v9, v10, v16, v19, v20, v22, v23, v24, v25, v29, v30, v31, v32, v35, v36,
        v37, v38;
    struct s_14163d840_35 *v3;
    uint8_t v12, v28;
    struct s_14163dec0_0 *v13;
    bool v14;
    uint64_t v15;
    struct s_140b30850_1 *v17;
    struct s_14163d840_37 *v18;
    struct s_14163d840_38 *v21;
    uint128_t v26, v27, v33, v34;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_48 = (uint64_t)a4;
    if (*(uint64_u *)(*(uint64_u *)v1 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    if ((a2->f0x162_16 | a2->f0x160_16) != 0) {
        return;
    }
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!((uint8_t)sub_1400c0fb0(v2) == 0), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v3->f0x8_32;
    v5 = (void *)v3->f0x0_64;
    v6 = (void *)v3->f0x28_64;
    v7 = v3->f0x30_32;
    if (__builtin_expect(!!((uint8_t)sub_1401781c0(*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (v2 & 0x1ffff) * v4 + 32) + 1036)) != 0), 1)) {
        return;
    }
    v8 = a3->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2));
    if ((~v10 & v7) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000) || a3->f0x109_8 != 0 || a3->f0x10a_8 != 0) {
        return;
    }
    v11 = ((char *)(v5)) + v4 * v9;
    v12 = *(uint8_t *)(((char *)(v11)) + 250);
    if (v12 != 0 && (v12 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v12 & 0x1f)) & 1))) {
        if ((uint8_t)sub_14581b4e0(((struct s_1400016d0_33 *)(v11))) == 0) {
            return;
        }
    }
    if (a2->f0x15c_8 != 0 || a2->f0x15d_8 == 1) {
        v13 = (struct s_14163dec0_0 *)sub_141638eb0(a2->f0xf0_32);
        v14 = v13 == NULL;
        if (!v14) {
            if ((uint8_t)sub_141ae2a20(v13) == 0) {
                return;
            }
        }
        v15 = sub_14163bce0(a2->f0x0_32, a3->f0x0_32);
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = a2->f0x4_32;
            if (v16 == 0x1ffff) {
                v17 = NULL;
            } else {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v19 = v16 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) {
                    v17 = NULL;
                } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_140b30850_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                }
            }
            v21 = (struct s_14163d840_38 *)sub_140b30850(((void *)(v15)), v17);
            v22 = v21->f0x38_32;
            if (!(v21->f0x20_f32 > 0.0f)) {
                v23 = 0;
            } else if (((uint8_t)v22 & 4) != 0) {
                v23 = 0xffffffff;
            } else {
                v23 = (int32_t)(v22 << 18) >> 31;
            }
            v24 = v22 & 0x4001;
            v25 = *(uint32_u *)a1;
            v26 = (v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0) ^ (v_eq32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0) & u128(0x80000000400, 0x20000000100), u128(0x80000000400, 0x20000000100)) & v_fcmp_olt32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 36)))) & u128(0x8000000040, 0x2000000010);
            v27 = v26 ^ v_shuffle32x4(v26, v26, 2, 3, 2, 3);
            v28 = (v21->f0x34_f32 > 0.0f) & (uint8_t)(v22 >> 12);
            v29 = v25;
            v30 = ((uint32_t)v27 | (uint32_t)v_shuffle32x4(v27, v27, 1, 1, 1, 1) | (((v23 ^ v25) & 8) | ((-(int32_t)(v21->f0x1c_f32 > 0.0f) ^ v25) & 4))) ^ ((v25 & 0xfffffffd) | (v24 == 0 ? v24 : (uint32_t)(v21->f0x18_f32 > 0.0f) << 1));
        } else {
            v31 = *(uint32_u *)a1;
            v32 = (v31 & 0xfffffffd) + ((uint64_t)(*(float_u *)&g_147c73e48 > 0.0f) << 1);
            v33 = (v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0) ^ v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_147c73ea0, (uint128_t)*(uint32_u *)&g_147c73ef0, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_147c73f48, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_147c73f88, 0, 1, 2, 4))) & u128(0x2000000010, 0x800000004);
            v34 = v33 ^ v_shuffle32x4(v33, v33, 2, 3, 2, 3);
            v28 = *(float_u *)&g_147c74090 > 0.0f;
            v29 = v31;
            v30 = ((uint32_t)v34 | (uint32_t)v_shuffle32x4(v34, v34, 1, 1, 1, 1) | ((-(int32_t)(*(float_u *)&g_147c73fe8 > 0.0f) ^ v31) & 0x40)) ^ (((-(int32_t)(*(float_u *)&g_147c74058 > 0.0f) ^ v31) & 0x80) ^ v32);
        }
        v35 = (((-(uint32_t)v28 ^ v29) & 0x100) ^ v30) & *(uint32_u *)a4;
        if (v14) {
            v36 = v35;
        } else {
            if (((uint8_t)v35 & 2) == 0) {
                v36 = v35;
            } else {
                v36 = (v35 & 0xfffffffd) + ((uint64_t)(uint8_t)sub_14163e0d0(v13) << 1);
            }
            if (((uint8_t)v36 & 4) != 0) {
                v37 = (v36 & 0xfffffffb) + ((uint64_t)(uint8_t)sub_14163e200(v13) << 2);
                *(uint32_u *)a1 = v37;
                v36 = v37;
            }
            if (((uint8_t)v36 & 8) != 0) {
                v36 = (v36 & 0xfffffff7) + ((uint64_t)(uint8_t)sub_14163e2d0(v13) << 3);
            }
            if (((uint8_t)v36 & 0x10) != 0) {
                v36 = (v36 & 0xffffffef) | ((uint32_t)(uint8_t)sub_14163dec0(v13) << 4);
            }
            if (((uint8_t)v36 & 0x20) != 0) {
                v36 = (v36 & 0xffffffdf) | ((uint32_t)(uint8_t)sub_14163e170(v13) << 5);
            }
            if (((uint8_t)v36 & 0x40) != 0) {
                v36 = (v36 & 0xffffffbf) | ((uint32_t)(uint8_t)sub_14163dfb0(v13) << 6);
            }
            if ((int8_t)v36 <= -1) {
                v36 = (v36 & 0xffffff7f) | ((uint32_t)(uint8_t)sub_14163e010(v13) << 7);
            }
            if ((v36 >> 8) & 1) {
                v38 = (v36 & 0xfffffeff) | ((uint32_t)(uint8_t)sub_14163e070(v13) << 8);
                *(uint32_u *)a1 = v38;
                v36 = v38;
            }
        }
        if (((uint8_t)v36 & 1) != 0) {
            v36 = v36 ^ ((uint8_t)sub_14163de50(0, a2, a3) != 0);
        }
        if (((uint8_t)v36 & 2) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(1, a2, a3) != 0) << 1) ^ v36;
        }
        if (((uint8_t)v36 & 4) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(2, a2, a3) != 0) << 2) ^ v36;
        }
        if (((uint8_t)v36 & 8) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(3, a2, a3) != 0) << 3) ^ v36;
        }
        if (((uint8_t)v36 & 0x10) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(4, a2, a3) != 0) << 4) ^ v36;
        }
        if (((uint8_t)v36 & 0x20) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(5, a2, a3) != 0) << 5) ^ v36;
        }
        if (((uint8_t)v36 & 0x40) != 0) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(6, a2, a3) != 0) << 6) ^ v36;
        }
        if ((int8_t)v36 <= -1) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(7, a2, a3) != 0) << 7) ^ v36;
        }
        if ((v36 >> 8) & 1) {
            v36 = ((uint32_t)((uint8_t)sub_14163de50(8, a2, a3) != 0) << 8) ^ v36;
        }
        *(uint32_u *)a1 = v36;
    }
    return;
}

int32_t sub_14163de50(uint16_t a1, struct s_14163e3e0_0 *a2, struct s_14163e3e0_1 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(int32_u *)(g_146753e9c + ((uint64_t)v1 << 2)) + (uint64_t)g_146753e9c;
    switch ((uint64_t)v1) {
    case 0:
        return sub_14581afb0(a2, a3);
    case 1:
        return sub_14163ee20(a2, a3);
    case 2:
        return sub_14163e9f0(a2, a3);
    case 3:
        return sub_14163e3e0(a2, a3);
    case 4:
        return sub_141640fd0(a2, a3);
    case 5:
        return sub_141640a30(a2, a3);
    case 6:
        return (v2 & 0xffffffffffffff00) | 3;
    case 7:
        return sub_14163e620(a2, a3);
    default:
        __unreachable();
    }
}

int32_t sub_14163dec0(struct s_14163dec0_0 *a1)
{
    struct s_14163dec0_32 *v1;
    struct s_1423671e0_1 *v2;

    if ((uint8_t)sub_14163df20(((struct class_1463ca1c0 *)(a1))) != 0) {
        if ((uint8_t)sub_14163df70(a1) != 0) {
            v1 = (struct s_14163dec0_32 *)a1->f0x10_64;
            v2 = (struct s_1423671e0_1 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_14163c3c0(v1, a1->f0x158_32, v2, 8);
            }
        }
    }
    return 0;
}

int8_t sub_14163df20(struct s_14163df40_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14163df40(a1, 0) ^ 1;
    return v1;
}

int8_t sub_14163df40(struct s_14163df40_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (!((a1->f0x178_32 >> (a2 & 0x1f)) & 1)) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if ((a1->f0x184_32 & v2) == 0) {
            v1 = (a1->f0x190_32 & v2) != 0;
        }
    }
    return v1;
}

int8_t sub_14163df70(struct s_14163df70_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 37);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_14163dfb0(struct s_14163dfb0_0 *a1)
{
    struct s_14163dfb0_32 *v1;
    struct s_1423671e0_1 *v2;

    if ((uint8_t)sub_14163df20(((struct class_1463ca1c0 *)(a1))) != 0) {
        if ((uint8_t)sub_14163df70(a1) != 0) {
            v1 = (struct s_14163dfb0_32 *)a1->f0x10_64;
            v2 = (struct s_1423671e0_1 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_14163c3c0(v1, a1->f0x158_32, v2, 10);
            }
        }
    }
    return 0;
}

int32_t sub_14163e010(struct s_14163e010_0 *a1)
{
    struct s_14163e010_32 *v1;
    struct s_1423671e0_1 *v2;

    if ((uint8_t)sub_14163df20(((struct class_1463ca1c0 *)(a1))) != 0) {
        if ((uint8_t)sub_14163df70(a1) != 0) {
            v1 = (struct s_14163e010_32 *)a1->f0x10_64;
            v2 = (struct s_1423671e0_1 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_14163c3c0(v1, a1->f0x158_32, v2, 11);
            }
        }
    }
    return 0;
}

int32_t sub_14163e070(struct s_14163e070_0 *a1)
{
    struct s_14163e070_32 *v1;
    struct s_14163e070_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 11) == 0), 1)) {
        v1 = (struct s_14163e070_32 *)a1->f0x10_64;
        v2 = (struct s_14163e070_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL && v2->f0xfa_8 == 0) {
            return sub_14163c3c0(v1, a1->f0x158_32, v2, 12);
        }
    }
    return 0;
}

int8_t sub_14163e0d0(struct s_14163e0d0_0 *a1)
{
    uint32_t v1;
    struct s_14163e0d0_33 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14163e0d0_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xfa_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v1))), 146) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 3) == 0) {
        v3 = sub_14163c3c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, v2, 0);
        if ((uint8_t)v3 == 0) {
            v3 = sub_14163c3c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, v2, 14);
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_14163e170(struct s_14163e170_0 *a1)
{
    uint64_t v1;
    struct s_14163e170_32 *v2;
    struct s_1423671e0_1 *v3;

    if ((uint8_t)sub_14163df20(((struct class_1463ca1c0 *)(a1))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14163df70(a1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 6) != 0), 0)) {
        return 0;
    }
    v1 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 41);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1;
    }
    v2 = (struct s_14163e170_32 *)a1->f0x10_64;
    v3 = (struct s_1423671e0_1 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v2->f0x9c_32, 41);
    if (v3 != NULL) {
        return sub_14163c3c0(v2, a1->f0x158_32, v3, 9);
    }
    return 0;
}

int8_t sub_14163e200(struct s_14163e200_0 *a1)
{
    struct s_14163e200_32 *v1;
    struct s_14163e200_33 *v2;
    uint32_t v3;
    struct s_144edb730_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_14163e200_32 *)a1->f0x10_64;
    v2 = (struct s_14163e200_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xfa_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 4) != 0) {
        return 0;
    }
    v3 = a1->f0x158_32;
    if (__builtin_expect(!!(*(float_u *)&g_1492dc61c > a1->f0x1a0_f32), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14163c3c0(v1, v3, v2, 3) == 0), 1)) {
            return 0;
        }
        v4 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = 147;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14163c3c0(v1, v3, v2, 4) == 0), 1)) {
            return 0;
        }
        v4 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = 148;
    }
    v6 = sub_144edb730(v4, v5);
    if ((uint8_t)v6 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14163e2d0(struct s_14163e2d0_0 *a1)
{
    uint8_t v1;
    struct s_14163e2d0_32 *v2;
    struct s_14163e2d0_33 *v3;
    uint64_t v4;
    struct s_14163e2d0_34 *v5;
    uint32_t v6;
    struct s_14163e2d0_35 *v7;

    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 8) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 49) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14163e2d0_32 *)a1->f0x10_64;
        v3 = (struct s_14163e2d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v2->f0x9c_32, 49);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v4 = sub_14163c3c0(v2, a1->f0x158_32, v3, 2);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
            if ((uint8_t)sub_14163c3c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x158_32, v3, 13) == 0) {
                v1 = 0;
            } else {
                v5 = (struct s_14163e2d0_34 *)sub_144f200a0(a1->f0x158_32);
                if (v5 == NULL) {
                    v1 = 0;
                } else {
                    v6 = v5->f0x9c_32;
                    if ((int32_t)sub_14075afb0(v6, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1) < 1) {
                        v1 = 0;
                    } else {
                        v7 = (struct s_14163e2d0_35 *)sub_144dd7510(v6);
                        if (v7 != NULL) {
                            v7 = (struct s_14163e2d0_35 *)sub_143c73ac0(v7->f0x9c_32);
                            if ((uint8_t)(uint64_t)v7 == 0) {
                                return 0;
                            }
                        }
                        v1 = 1;
                        if ((uint8_t)(v3->f0xfa_8 - 7) >= 2 && (int8_t)a1->f0x1d4_8 >= 0) {
                            v1 = 0;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_14163e3e0(struct s_14163e3e0_0 *a1, struct s_14163e3e0_1 *a2)
{
    uint64_t rax;
    struct s_14163e3e0_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v12, v13;
    void *v5, *v14;
    uint8_t v7, v15;
    float v8, v9, v16;
    struct s_14163e3e0_33 *v11;

    if (__builtin_expect(!!(a1->f0x110_8 != 0), 1)) {
        v1 = (struct s_14163e3e0_32 *)((rax & 0xffffffffffffff00) | 22);
    } else if (a2->f0xf4_8 != 0) {
        v1 = (struct s_14163e3e0_32 *)((rax & 0xffffffffffffff00) | 32);
    } else {
        if (a1->f0x164_16 != 0) {
            return (rax & 0xffffffffffffff00) | 21;
        }
        v1 = (struct s_14163e3e0_32 *)((rax & 0xffffffffffffff00) | 12);
        if (a2->f0x14_f32 > *(float_u *)&g_147c73f5c * a1->f0x14_f32) {
            return (uint64_t)v1;
        }
        if (a2->f0x18_f32 > *(float_u *)&g_147c73f60 * a1->f0x18_f32) {
            return (uint64_t)v1;
        }
        v2 = a2->f0x4_32;
        if (v2 != 0x1ffff) {
            v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = v2 & 0x1ffff;
            v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v1->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 11;
                    v7 = *(uint8_t *)(((char *)(v5)) + v3 * v1->f0x8_32 + 250);
                    if (v7 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v7 & 0x1f)) & 1)) {
                        return (uint64_t)v6;
                    }
                    v1 = (struct s_14163e3e0_32 *)(uint64_t)v6;
                }
            }
        }
        v8 = a1->f0x118_f32;
        if (v8 > *(float_u *)&g_147c73f68) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 28;
        }
        v9 = a2->f0x50_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > *(float_u *)&g_147c73f6c) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 24;
        }
        if (a1->f0x138_f32 > *(float_u *)&g_147c73f58) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 47;
        }
        v10 = a1->f0x4_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = *(uint8_t *)(((char *)(v14)) + v12 * v11->f0x8_32 + 250);
                        if (v15 <= 14) {
                            if (__builtin_expect(!!(((uint32_t)0x718d >> ((uint32_t)v15 & 0x1f)) & 1 && v15 <= 11), 0)) {
                                if (a1->f0x78_32 < *(uint32_u *)&g_147c73f70) {
                                    return 41;
                                }
                            }
                        }
                    }
                }
            }
        }
        v1 = (struct s_14163e3e0_32 *)sub_1418806e0(a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v16 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
            v1 = (struct s_14163e3e0_32 *)sub_1418806e0(a1);
            if (__builtin_expect(!!(v8 > 65.0f && (uint8_t)(uint64_t)v1 != 0), 1)) {
                v1 = (struct s_14163e3e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 52);
                if (*(float_u *)&g_147c73f74 > v16) {
                    return (uint64_t)v1;
                }
            }
        }
        if (a1->f0xda_8 != 0) {
            v1 = (struct s_14163e3e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 54);
        } else {
            v1 = (struct s_14163e3e0_32 *)(uint64_t)(a2->f0xda_8 == 0 ? (uint32_t)0 : 54);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_14163e620(struct s_14163e620_0 *a1, struct s_14163e620_1 *a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4, v7, v9, v10, v12, v14, v15, v18, v19, v20, v26, v28, v29;
    uint8_t v5, v13, v16, v21;
    struct s_14163e620_32 *v6;
    void *v8, *v11, *v30;
    struct s_144eb2360_0 *v17;
    struct s_14163e620_33 *v22;
    float v23, v24, v25, v31;
    struct s_14163e620_34 *v27;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = sub_1418806e0(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!(20.0f > a2->f0x84_f32), 0)) {
            return 29;
        }
    }
    v2 = sub_1418806e0(a1);
    if ((uint8_t)v2 == 0) {
        if (__builtin_expect(!!(20.0f > a1->f0x84_f32), 0)) {
            return 30;
        }
    }
    if (__builtin_expect(!!(a1->f0x110_8 != 0), 0)) {
        return 22;
    }
    if (__builtin_expect(!!(a2->f0xf4_8 != 0), 0)) {
        return 32;
    }
    v3 = a1->f0x164_16;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v3 - 4) > 2 && v3 != 1), 0)) {
        return 21;
    }
    v4 = a1->f0x4_32;
    v5 = 8;
    if (v4 == 0x1ffff) {
        return v5;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v4 & 0x1ffff;
    v8 = (void *)v6->f0x28_64;
    v9 = v6->f0x30_32;
    v10 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2));
    if ((~v10 & v9) != 0) {
        return v5;
    }
    if ((v10 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v5;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return v5;
    }
    v12 = v6->f0x8_32;
    v13 = *(uint8_t *)(((char *)(v11)) + v7 * v12 + 250);
    if (__builtin_expect(!!((uint8_t)(v13 - 7) < 2), 0)) {
        return 10;
    }
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if (v13 > 14) goto L_b15;
        if (!(((uint32_t)0x700c >> ((uint32_t)v13 & 0x1f)) & 1)) goto L_b15;
    }
    if (v13 > 11) {
    } else {
        v14 = a1->f0x78_32;
        if (__builtin_expect(!!(v14 < *(uint32_u *)&g_147c740cc), 0)) {
            return 41;
        }
    }
L_b15:
    v5 = 12;
    if (a2->f0x14_f32 > *(float_u *)&g_147c740a4 * a1->f0x14_f32) {
        return v5;
    }
    if (a2->f0x18_f32 > *(float_u *)&g_147c740a8 * a1->f0x18_f32) {
        return v5;
    }
    v15 = a2->f0x4_32;
    if (v15 == 0x1ffff) {
        v16 = 0;
        v17 = NULL;
    } else {
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v18 << 2));
        if ((~v19 & v9) != 0) {
            v16 = 0;
            v17 = NULL;
        } else {
            v20 = v15 & 0xfffe0000;
            if (__builtin_expect(!!((v19 & 0x7fe0000) != v20), 1)) {
                v16 = 0;
                v17 = NULL;
            } else {
                v16 = 1;
                v17 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v12 * v18));
                v21 = *(uint8_t *)(((char *)((void *)v17)) + 250);
                if (v21 != 0) {
                    v5 = 11;
                    if (v21 > 14) {
                        return v5;
                    }
                    if (!(((uint32_t)0x718c >> ((uint32_t)v21 & 0x1f)) & 1)) {
                        return v5;
                    }
                }
            }
        }
    }
    v22 = (struct s_14163e620_33 *)sub_14163bce0(a1->f0x0_32, a2->f0x0_32);
    v23 = a2->f0x50_f32;
    v24 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23);
    if (v22 != NULL) {
        if (v22->f0x208_f32 > v24) {
            return 23;
        }
        v5 = 24;
        if (__builtin_expect(!!(v24 > v22->f0x20c_f32), 1)) {
            return v5;
        }
        v22 = (struct s_14163e620_33 *)(uint64_t)v5;
    } else if (v24 > *(float_u *)&g_147c740bc) {
        return 24;
    }
    v25 = a1->f0x118_f32;
    if (v25 > *(float_u *)&g_147c740b8) {
        return 28;
    }
    if (__builtin_expect(!!(a1->f0x138_f32 > *(float_u *)&g_147c740a0), 0)) {
        return 47;
    }
    if (*(float_u *)&g_147c740b4 > v25) {
        return 27;
    }
    if (a2->f0xf0_f32 > *(float_u *)&g_147c740b0) {
        return 34;
    }
    if (a2->f0xda_8 == 0 && a1->f0xda_8 != 1) {
        return 0;
    }
    v26 = a1->f0x4_32;
    if (v26 == 0x1ffff) {
        return 0;
    }
    v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v28 = v26 & 0x1ffff;
    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
    if ((~v29 & v27->f0x30_32) == 0 && (v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
        v30 = (void *)v27->f0x0_64;
        if (((v16 ^ 1) | (v30 == NULL)) == 0) {
            sub_144eb2360(((struct s_1400016d0_33 *)(((char *)(v30)) + v28 * v27->f0x8_32)), local_48, 0, 1);
            sub_144eb2360(v17, local_58, 0, 1);
            v31 = *(float_u *)&local_48[8] - *(float_u *)&local_58[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31) > 0.35f) {
                return 54;
            }
        }
    }
    return 0;
}

int32_t sub_14163e9f0(struct s_14163e9f0_0 *a1, struct s_14163e9f0_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v8, v10, v11, v14, v15, v18, v19, v24, v25, v28;
    float v3, v4, v5, v6, v29, v30, v33;
    uint64_t v7, v31, v32, v34;
    struct s_14163e9f0_32 *v9;
    void *v12, *v20, *v26;
    uint8_t v13, v21, v27, v35;
    bool v16;
    struct s_14163e9f0_33 *v17;
    struct s_14163e9f0_34 *v22, *v23;

    if (a1->f0x110_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 22;
    } else if (a2->f0xf4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 32;
    } else {
        v2 = a1->f0x164_32;
        if ((uint16_t)(v2 - 5) > 1) {
            return (rax & 0xffffffffffffff00) | 21;
        }
        v3 = a1->f0x118_f32;
        if (__builtin_expect(!!(v3 > *(float_u *)&g_147c73f14), 1)) {
            v1 = (rax & 0xffffffffffffff00) | 28;
        } else {
            v4 = a2->f0x50_f32;
            v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
            if (*(float_u *)&g_147c73f18 > v5) {
                return (rax & 0xffffffffffffff00) | 23;
            }
            if (a1->f0x138_f32 > *(float_u *)&g_147c73f00) {
                v1 = (rax & 0xffffffffffffff00) | 47;
            } else {
                v6 = a1->f0x50_f32;
                if (*(float_u *)&g_147c73f1c > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
                    v1 = (rax & 0xffffffffffffff00) | 25;
                } else {
                    v7 = sub_1418806e0(a2);
                    if ((uint8_t)v7 != 0) {
                        if (__builtin_expect(!!(a2->f0xc_f32 + 0.2f + a1->f0xc_f32 > a2->f0x80_f32), 0)) {
                            return (v7 & 0xffffffffffffff00) | 31;
                        }
                    }
                    v8 = a1->f0x4_32;
                    if (v8 != 0x1ffff) {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v10 = v8 & 0x1ffff;
                        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v9->f0x30_32) == 0) {
                            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                                v12 = (void *)v9->f0x0_64;
                                if (v12 != NULL) {
                                    v13 = *(uint8_t *)(((char *)(v12)) + v10 * v9->f0x8_32 + 250);
                                    if (v13 != 0) {
                                        if (v13 > 14) goto L_b17;
                                        if (!(((uint32_t)0x718c >> ((uint32_t)v13 & 0x1f)) & 1)) goto L_b17;
                                    }
                                    if (v13 <= 11) {
                                        v14 = a1->f0x78_32;
                                        if (__builtin_expect(!!(v14 < *(uint32_u *)&g_147c73f2c), 0)) {
                                            return ((uint64_t)v14 & 0xffffffffffffff00) | 41;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b17:
                    v15 = a2->f0x4_32;
                    v16 = v15 == 0x1ffff;
                    if (!v16) {
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v18 = v15 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) == 0) {
                            if ((v19 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                v20 = (void *)v17->f0x0_64;
                                if (v20 != NULL) {
                                    v21 = *(uint8_t *)(((char *)(v20)) + v18 * v17->f0x8_32 + 250);
                                    if (__builtin_expect(!!(v21 != 0), 0)) {
                                        v1 = ((uint64_t)v17 & 0xffffffffffffff00) | 11;
                                        if (v21 > 14) {
                                            return v1;
                                        }
                                        if (!(((uint32_t)0x718c >> ((uint32_t)v21 & 0x1f)) & 1)) {
                                            return v1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v22 = (struct s_14163e9f0_34 *)sub_141638eb0(a1->f0xf0_32);
                    if (v22 == NULL) {
                        if (v5 > *(float_u *)&g_147c73f24) {
                            v23 = v22;
                            return ((uint64_t)v23 & 0xffffffffffffff00) | 24;
                        }
                        v23 = v22;
                    } else {
                        v23 = (struct s_14163e9f0_34 *)sub_14163df40(((struct class_1463ca1c0 *)(v22)), 17);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v23 != 0), 0)) {
                            return 0;
                        }
                        if (__builtin_expect(!!(v5 > *(float_u *)&g_147c73f24), 0)) {
                            return ((uint64_t)v23 & 0xffffffffffffff00) | 24;
                        }
                        if ((int8_t)v22->f0x1d4_8 < 0) goto L_b32;
                    }
                    if (!v16) {
                        v23 = ((struct s_14163e9f0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v24 = v15 & 0x1ffff;
                        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v23->f0x30_32) == 0) {
                            if ((v25 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                v26 = (void *)v23->f0x0_64;
                                if (v26 != NULL) {
                                    v27 = *(uint8_t *)(((char *)(v26)) + v24 * v23->f0x8_32 + 250) - 9;
                                    v28 = ((uint64_t)v23 & 0xffffffffffffff00) | v27;
                                    if (v27 > 253) {
                                        v23 = (struct s_14163e9f0_34 *)(uint64_t)v28;
                                    } else {
                                        if (*(float_u *)&g_147c73f10 > v3) {
                                            return ((uint64_t)v23 & 0xffffffffffffff00) | 27;
                                        }
                                        v23 = (struct s_14163e9f0_34 *)(uint64_t)v28;
                                    }
                                }
                            }
                        }
                    }
                L_b32:
                    v29 = a2->f0xdc_f32;
                    if (__builtin_expect(!!(!(v29 > 0.0f) || !(a2->f0xe0_f32 > 0.0f) || !(*(float_u *)&g_147c73f30 > v29)), 1)) {
                        v30 = a1->f0xdc_f32;
                        if (v30 > 0.0f && a1->f0xe0_f32 > 0.0f) {
                            if (__builtin_expect(!!(*(float_u *)&g_147c73f34 > v30), 0)) {
                                return ((uint64_t)v23 & 0xffffffffffffff00) | 43;
                            }
                        }
                        v31 = sub_1418806e0(a2);
                        if ((uint8_t)v31 != 0) {
                            if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8) != 0) {
                                v32 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
                                if (__builtin_expect(!!((uint8_t)v32 == 0), 0)) {
                                    return (v32 & 0xffffffffffffff00) | 46;
                                }
                            }
                            v33 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
                            v34 = sub_1418806e0(a1);
                            v35 = (uint16_t)v2 == 6;
                            if (__builtin_expect(!!(((*(float_u *)&g_147c73f38 > v33) & (uint8_t)v34 & v35) != 0), 1)) {
                                return (v34 & 0xffffffffffffff00) | 52;
                            }
                            v31 = (v34 & 0xffffffffffffff00) | v35;
                        }
                        if (((0.9397f > a1->f0x12c_f32) & ((uint16_t)v2 == 6)) != 0) {
                            v1 = (v31 & 0xffffffffffffff00) | 21;
                        } else if (a1->f0xda_8 != 0) {
                            v1 = (v31 & 0xffffffffffffff00) | 54;
                        } else {
                            v1 = a2->f0xda_8 == 0 ? (uint32_t)0 : 54;
                        }
                    } else {
                        v1 = ((uint64_t)v23 & 0xffffffffffffff00) | 42;
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_14163ee20(struct s_14163ee20_0 *a1, struct s_14163ee20_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v12, v29;
    uint32_t v2, v3, v5, v7, v8, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22;
    struct s_14163ee20_32 *v4;
    void *v6, *v9;
    int8_t v11, v23;
    float v18, v24, v25, v27, v28, v30;
    bool v26;

    if (a1->f0x110_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 22;
    } else if (a2->f0xf4_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 32;
    } else {
        v2 = a1->f0x164_32;
        if ((uint16_t)(v2 - 5) > 1) {
            return (rax & 0xffffffffffffff00) | 21;
        }
        v3 = a1->f0x4_32;
        v1 = (rax & 0xffffffffffffff00) | 8;
        if (v3 == 0x1ffff) {
            return v1;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v7 = v4->f0x30_32;
        v6 = (void *)v4->f0x28_64;
        v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
        if ((~v8 & v7) != 0) {
            return v1;
        }
        if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return v1;
        }
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            return v1;
        }
        v10 = v4->f0x8_32;
        v11 = *(uint8_t *)(((char *)(v9)) + v5 * v10 + 250);
        if ((uint8_t)(v11 - 7) < 2) {
            v1 = 10;
        } else {
            if (v11 != 0 && (uint32_t)((uint64_t)v11 - 12) >= 3 && v11 != 3) {
                if (v11 != 2) {
                    v12 = v11;
                    goto L_b11;
                }
                v13 = a2->f0x4_32;
                if (v13 != 0x1ffff) {
                    v14 = v13 & 0x1ffff;
                    v15 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v14 << 2));
                    if ((~v15 & v7) == 0) {
                        v16 = v13 & 0xfffe0000;
                        if ((v15 & 0x7fe0000) == v16) {
                            v1 = ((uint64_t)v16 & 0xffffffffffffff00) | 12;
                            if (*(uint8_t *)(((char *)(v9)) + v14 * v10 + 250) <= 6) {
                                return v1;
                            }
                        }
                    }
                }
            } else if (v11 > 11) {
                v12 = v11;
                goto L_b11;
            }
            v17 = a1->f0x78_32;
            if (v17 < *(uint32_u *)&g_147c73ed4) {
                return ((uint64_t)v17 & 0xffffffffffffff00) | 41;
            }
            v12 = v17;
        L_b11:
            v18 = a1->f0x118_f32;
            if (v18 > *(float_u *)&g_147c73ec4) {
                v1 = (v12 & 0xffffffffffffff00) | 28;
            } else {
                v1 = (v12 & 0xffffffffffffff00) | 12;
                if (a2->f0x14_f32 > *(float_u *)&g_147c73eb4 * a1->f0x14_f32) {
                    return v1;
                }
                if (a2->f0x18_f32 > *(float_u *)&g_147c73eb8 * a1->f0x18_f32) {
                    return v1;
                }
                v19 = a2->f0x4_32;
                if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
                    v1 = v19;
                } else {
                    v20 = v19 & 0x1ffff;
                    v21 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v20 << 2));
                    if ((~v21 & v7) != 0) {
                        v1 = v19;
                    } else {
                        v22 = v19 & 0xfffe0000;
                        if ((v21 & 0x7fe0000) != v22) {
                            v1 = v22;
                        } else {
                            v23 = *(uint8_t *)(((char *)(v9)) + v10 * v20 + 250);
                            if (__builtin_expect(!!(v23 != 0), 0)) {
                                v1 = ((uint64_t)v22 & 0xffffffffffffff00) | 11;
                                if (v23 > 14) {
                                    return v1;
                                }
                                if (!(((uint32_t)0x718c >> ((uint32_t)v23 & 0x1f)) & 1)) {
                                    return v1;
                                }
                            } else {
                                v1 = v22;
                            }
                        }
                    }
                }
                v24 = a2->f0x50_f32;
                v25 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24);
                if (__builtin_expect(!!(*(float_u *)&g_147c73ec8 > v25), 1)) {
                    return (v1 & 0xffffffffffffff00) | 23;
                }
                if (__builtin_expect(!!(v25 > *(float_u *)&g_147c73ed0), 0)) {
                    v1 = (v1 & 0xffffffffffffff00) | 24;
                } else if (a1->f0x138_f32 > *(float_u *)&g_147c73eb0) {
                    v1 = (v1 & 0xffffffffffffff00) | 47;
                } else {
                    v1 = sub_1418806e0(a2);
                    v26 = (uint8_t)v1 == 0;
                    if (!v26) {
                        if (a2->f0xc_f32 + 0.2f + a1->f0xc_f32 > a2->f0x80_f32) {
                            return (v1 & 0xffffffffffffff00) | 31;
                        }
                    }
                    v27 = a2->f0xdc_f32;
                    if (__builtin_expect(!!(!(v27 > 0.0f) || !(a2->f0xe0_f32 > 0.0f) || !(*(float_u *)&g_147c73ed8 > v27)), 1)) {
                        v28 = a1->f0xdc_f32;
                        if (v28 > 0.0f) {
                            if (a1->f0xe0_f32 > 0.0f) {
                                if (__builtin_expect(!!(*(float_u *)&g_147c73edc > v28), 0)) {
                                    return (v1 & 0xffffffffffffff00) | 43;
                                }
                            }
                        }
                        if (!v26) {
                            if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8) != 0) {
                                v29 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
                                if ((uint8_t)v29 == 0) {
                                    return (v29 & 0xffffffffffffff00) | 46;
                                }
                            }
                            v30 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
                            v1 = sub_1418806e0(a1);
                            if ((uint16_t)v2 == 6 && (uint8_t)v1 != 0) {
                                if (*(float_u *)&g_147c73ee0 > v30) {
                                    v1 = (v1 & 0xffffffffffffff00) | 52;
                                    if (v18 > f32_fma(a2->f0x8_f32, 0.5f, 10.0f)) {
                                        return v1;
                                    }
                                }
                            }
                        }
                        if ((uint16_t)v2 == 6) {
                            v1 = (v1 & 0xffffffffffffff00) | 21;
                            if (0.9397f > a1->f0x12c_f32) {
                                return v1;
                            }
                        }
                        if (a1->f0xda_8 != 0) {
                            v1 = (v1 & 0xffffffffffffff00) | 54;
                        } else {
                            v1 = a2->f0xda_8 == 0 ? (uint32_t)0 : 54;
                        }
                    } else {
                        v1 = (v1 & 0xffffffffffffff00) | 42;
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_14163f230(struct s_14163f230_0 *a1, struct s_14163f230_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v7, v9, v23, v24, v35, v79, v91, v108, v125, v127, v128, v129, v133, v139, v149, v157,
        v159, v168, v188, v207, v215, v218;
    uint32_t v2, v4, v5, v8, v25, v34, v57, v58, v60, v62, v63, v65, v66, v71, v75, v84, v85, v92, v94,
        v96, v97, v99, v100, v101, v104, v105, v107, v109, v111, v112, v114, v117, v119, v120, v122, v123,
        v126, v134, v135, v137, v138, v140, v142, v151, v154, v158, v162, v167, v171, v183, v190, v191,
        v194, v195, v208, v220;
    struct s_14163f230_32 *v3;
    void *v6, *v10, *v14, *v15, *v30, *v31, *v54, *v59, *v64, *v95, *v103, *v110, *v121, *v136, *v145,
        *v148, *v153, *v165, *v174;
    uint8_t v11, v32, v163, v164, v166, v173, v205, v206, v209, v212, v213, v216, v219, v221, v222;
    float v12, v13, v27, v29, v37, v38, v41, v43, v50, v74, v182, v186, v187, v192, v193, v203, v204,
        v210, v211;
    uint128_t v16, v17, v18, v19, v20, v21, v39, v40, v44, v45, v46, v47, v48, v72, v73, v80, v131, v132,
        v155, v156, v175, v176, v177, v178, v179, v180, v181, v184, v185, v189, v200;
    struct s_14163f230_33 *v22;
    int32_t v26, v36, v51, v56, v68, v69, v77, v78, v86, v87, v88, v89, v90, v93, v102, v115, v118;
    struct s_144eb6c10_0 *v28;
    struct s_144eb6c10_0 *v33;
    struct s_14163f230_42 *v42;
    struct s_14163f230_46 *v49;
    bool v52, v55, v130, v150, v172, v196, v197, v198, v199, v201, v202, v214, v217;
    struct s_144eb6c10_0 *v53;
    struct s_14163f230_50 *v61;
    struct s_14163f230_48 *v67;
    struct s_14163f230_47 *v70;
    struct s_14163f230_51 *v76;
    struct s_14163f230_35 *v81;
    struct s_14163f230_36 *v82;
    int16_t v83, v143, v144, v147, v161, v170;
    struct s_14163f230_43 *v98;
    struct s_14163f230_41 *v106;
    struct s_14163f230_44 *v113;
    struct s_14163f230_34 *v116;
    int64_t v124;
    struct s_144eb6c10_0 *v141;
    struct s_14163f230_37 *v146;
    struct s_14163f230_38 *v152;
    struct s_14163f230_39 *v160;
    struct s_14163f230_40 *v169;
    uint8_t local_1aa;
    uint8_t local_1a9;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[4];
    uint8_t local_19c[4];
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_184;
    uint8_t local_180[8];
    uint8_t local_178[4];
    uint8_t local_174[12];
    uint32_t local_168;
    uint8_t local_164[20];
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[72];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (r13 & 0xffffffffffff0000) | 9;
    if (a2->f0x134_f32 > 300.0f) {
        return v1;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((~v5 & v3->f0x30_32) != 0), 0)) {
        return v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = a1->f0xf8_32;
    if (!(70.0f > a2->f0x118_f32)) {
        v9 = sub_145792320(v8);
    } else {
        v9 = sub_14163cb90(v8);
    }
    v10 = ((char *)((void *)a1)) + 32;
    v11 = v9;
    local_88 = *(uint128_t *)v10;
    if (sub_140f3a890(&local_88) != 0) {
        v12 = 200.0f;
    } else if ((uint8_t)sub_1418806e0(a1) == 0) {
        if ((uint8_t)sub_1418806e0(a2) != 0) {
            v12 = *(float_u *)(g_146168660 + ((uint64_t)(a2->f0x160_16 == 0) << 2));
        } else {
            v12 = 100.0f;
        }
    } else {
        v12 = *(float_u *)(g_146168660 + ((uint64_t)(a2->f0x160_16 == 0) << 2));
    }
    v13 = a2->f0x118_f32;
    v14 = ((char *)(v6)) + v7;
    if (v12 > v13) {
        v15 = ((char *)((void *)a2)) + 32;
        v16 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), *(uint128_t *)(((char *)((void *)a2)) + 48));
        sub_1403781b0(((struct s_1403781b0_0 *)(local_118)));
        *(uint128_t *)local_118 = *(uint128_t *)v15;
        *(uint128_t *)&local_118[16] = v21;
        *(float_u *)&local_118[32] = v13;
        *(uint8_t *)&local_118[44] = 0;
        *(uint8_t *)&local_118[36] = *(uint8_t *)&local_118[36] | 0x11;
        *(uint32_u *)&local_118[68] = (uint32_t)sub_140378100(((struct s_1400016d0_33 *)(v14)));
        sub_140378120(((struct s_140378150_1 *)(local_118)));
    }
    if ((uint8_t)sub_141640880(a2) == 0) {
        return v1;
    }
    if ((uint8_t)sub_141640880(a1) == 0) {
        return v1;
    }
    v22 = (struct s_14163f230_33 *)a2->f0x58_64;
    v23 = a1->f0x58_64;
    *(ptr_u *)&local_164[4] = v10;
    *(uint32_u *)local_180 = 0xffffffff;
    *(uint32_u *)local_174 = 0xffffffff;
    *(uint32_u *)local_178 = 0xffffffff;
    local_168 = 0xffffffff;
    v24 = sub_1416408c0(v22, ((struct s_14000e2a0_36 *)(v23)), &local_12c, &local_130);
    local_190 = v23;
    local_198 = (uint64_t)a2;
    *(ptr_u *)&local_174[4] = v22;
    if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
        *(uint128_t *)local_148 = 0;
        *(uint32_u *)local_164 = 0xffffffff;
        *(uint32_u *)local_150 = 0xbf800000;
        v25 = (uint32_t)sub_144eb6c10(v22) - 1;
        local_98 = *(uint128_t *)*(uint64_u *)&local_164[4];
        if (__builtin_expect(!!((uint8_t)sub_140ce5ac0(v22, &local_98, local_148, local_164, ((uint64_t)(local_150)), 0, v25, 0x7f7fffff) != 0), 1)) {
            v26 = *(uint32_u *)local_164;
            if (__builtin_expect(!!(v26 < 1), 0)) {
                v27 = *(float_u *)local_150;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27)) goto L_14164031d;
            }
            v28 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_174[4]));
            if (v26 >= (int32_t)((uint32_t)sub_144eb6c10(v28) - 2)) {
                v29 = *(float_u *)local_150 + -1.0f;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)) goto L_14164031d;
            }
            v30 = *(ptr_u *)&local_164[4];
            v23 = (uint64_t)local_164;
            v31 = (void *)(local_198 + 32);
            v32 = 1;
            goto L_b96;
        }
    L_14164031d:
        v33 = (struct s_144eb6c10_0 *)local_190;
        v34 = (uint32_t)sub_144eb6c10(v33) - 1;
        local_a8 = *(uint128_t *)(local_198 + 32);
        v35 = sub_140ce5ac0(v33, &local_a8, local_148, local_164, ((uint64_t)(local_150)), 0, v34, 0x7f7fffff);
        v23 = ((uint64_t)local_164 & 0xffffffffffff0000) | 9;
        if ((uint8_t)v35 == 0) {
            return v23;
        }
        v36 = *(uint32_u *)local_164;
        if (__builtin_expect(!!(v36 < 1), 0)) {
            v37 = *(float_u *)local_150;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) {
                return v23;
            }
        }
        v28 = (struct s_144eb6c10_0 *)local_190;
        v30 = (void *)(local_198 + 32);
        if (v36 < (int32_t)((uint32_t)sub_144eb6c10(v28) - 2)) {
            v31 = v30;
            v32 = 0;
        } else {
            v38 = *(float_u *)local_150 + -1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) {
                return v23;
            }
            v31 = v30;
            v32 = 0;
        }
    L_b96:
        v39 = v_fsub32x4(*(uint128_t *)v30, *(uint128_u *)local_148);
        v40 = v_fmul32x4(v39, v39);
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (v41 > 1600.0f) {
            v42 = (struct s_14163f230_42 *)local_198;
            v43 = v42->f0x124_f32;
            v44 = v42->f0x12c_32;
            if ((uint8_t)v9 != 0) {
                v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (0.0f > v43) {
                v23 = (v23 & 0xffffffffffff0000) | 8;
                if (0.0f > as_f32((uint32_t)v44)) {
                    return v23;
                }
            }
            if (!(v43 > 0.0f)) {
                return (v23 & 0xffffffffffff0000) | 7;
            }
            if (__builtin_expect(!!(0.7071f > f32_max_x86(as_f32((uint32_t)v44 ^ 0x80000000), as_f32((uint32_t)v44))), 0)) {
                return (v23 & 0xffffffffffff0000) | 4;
            }
            return (uint64_t)!(as_f32((uint32_t)v44) > 0.0f) * 5 + 3;
        }
        v45 = v_shuffle32x4(v39, 0, 0, 1, 6, 3);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        if (as_f32((uint32_t)v48) > 1.0f) {
            sub_1403781b0(((struct s_1403781b0_0 *)(local_118)));
            *(uint128_t *)local_118 = *(uint128_t *)local_148;
            *(uint128_t *)&local_118[16] = v_fmul32x4(rsqrtps(v48), v45);
            *(float_u *)&local_118[32] = f32_sqrt(v41);
            *(uint8_t *)&local_118[44] = 0;
            *(uint8_t *)&local_118[36] = *(uint8_t *)&local_118[36] | 5;
            *(uint32_u *)&local_118[68] = (uint32_t)sub_140378100(((struct s_1400016d0_33 *)(v14)));
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_118))) != 0) {
                v49 = (struct s_14163f230_46 *)local_198;
                v50 = v49->f0x124_f32;
                v44 = v49->f0x12c_32;
                if ((uint8_t)v9 != 0) {
                    v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.0f > v50) {
                    v23 = (v23 & 0xffffffffffff0000) | 8;
                    if (0.0f > as_f32((uint32_t)v44)) {
                        return v23;
                    }
                }
                if (__builtin_expect(!!(!(v50 > 0.0f)), 0)) {
                    return (v23 & 0xffffffffffff0000) | 7;
                }
                return (uint64_t)!(as_f32((uint32_t)v44) > 0.0f) * 5 + 3;
            }
            v28 = (struct s_144eb6c10_0 *)__clobbered_rcx;
        }
        v51 = *(uint32_u *)local_164;
        v52 = v32 != 0;
        v53 = (struct s_144eb6c10_0 *)(v52 ? *(uint64_u *)&local_174[4] : local_190);
        v54 = ((char *)((void *)v53)) + ((int64_t)v51 << 3);
        local_184 = *(uint32_u *)v54;
        v55 = v51 < 1;
        if (__builtin_expect(!!(v55), 0)) {
            v56 = (uint32_t)sub_144eb6c10(v53) - 1;
            local_1a4 = 0xffffffff;
            *(uint32_u *)local_1a0 = ((uint64_t)v53 & 0xffffffffffff0000) | 0xffff;
            if (__builtin_expect(!!(v51 >= v56), 1)) {
                local_1a8 = ((uint64_t)(uint32_t)v56 & 0xffffffffffff0000) | 0xffff;
                v57 = 0xffffffff;
                goto L_b150;
            }
            v58 = *(uint32_u *)(((char *)(v54)) + 8);
            v59 = *(ptr_u *)&g_14a9e88c0;
            v60 = local_184;
            *(uint32_u *)local_174 = v58;
            local_1a8 = v58;
            v61 = (struct s_14163f230_50 *)sub_1451b68d0(v59, v60, v58);
            if (v61 == NULL) {
                v57 = local_1a8;
                goto L_b150;
            }
            v62 = v61->f0x14_32;
            v57 = local_1a8;
        } else {
            v62 = *(uint32_u *)(((char *)((void *)v53)) + ((uint64_t)(uint32_t)(v51 - 1) << 3));
            local_1a8 = ((uint64_t)v28 & 0xffffffffffff0000) | 0xffff;
            v57 = 0xffffffff;
        }
        *(uint32_u *)local_180 = v62;
        *(uint32_u *)local_1a0 = v62;
        local_1a4 = v62;
    L_b150:
        *(uint32_u *)local_178 = local_1a4;
        if (__builtin_expect(!!(v51 >= (int32_t)((uint32_t)sub_144eb6c10(v53) - 1)), 0)) {
            if (v55) {
                v63 = local_1a4;
                goto L_b153;
            }
            v64 = *(ptr_u *)&g_14a9e88c0;
            v65 = local_184;
            v66 = *(uint32_u *)(((char *)((void *)v53)) + ((uint64_t)(uint32_t)(v51 - 1) << 3));
            *(uint32_u *)local_180 = v66;
            *(uint32_u *)local_1a0 = v66;
            v67 = (struct s_14163f230_48 *)sub_1451b69f0(v64, v66, v65);
            if (v67 == NULL) {
                v63 = *(uint32_u *)local_1a0;
                goto L_b153;
            }
            v57 = v67->f0x14_32;
            v63 = *(uint32_u *)local_1a0;
        } else {
            v57 = *(uint32_u *)(((char *)(v54)) + 8);
            v63 = local_1a4;
        }
        *(uint32_u *)local_174 = v57;
        local_1a8 = v57;
    L_b153:
        local_168 = v57;
        v68 = (uint32_t)(sub_144eb6c10(v53) - 2);
        v69 = *(uint32_u *)local_164;
        if ((uint8_t)sub_1402727c0(v53, (uint32_t)(v69 < v68 ? v69 : v68), local_118) == 0) {
            *(uint128_t *)local_118 = *(uint128_t *)((v52 ? local_198 : (uint64_t)a1) + 48);
        }
        v70 = (struct s_14163f230_47 *)(v52 ? local_190 : *(uint64_u *)&local_174[4]);
        *(uint32_u *)&local_150[4] = local_184 >> 16;
        v71 = v70->f0x118_32;
        if ((uint8_t)sub_1402727c0(v70, (uint32_t)(uint16_t)((int16_t)v71 > 1 ? v71 : 1) - 1, local_128) == 0) {
            *(uint128_t *)local_128 = *(uint128_t *)((v52 ? (uint64_t)a1 : local_198) + 48);
        }
        v72 = *(uint64_u *)local_118;
        v73 = v_fmul32x4((uint128_t)*(uint64_u *)local_128, v72);
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        if (__builtin_expect(!!(0.0f > v74), 0)) {
            if (v32 != 0) {
                *(uint32_u *)local_178 = v57;
                local_168 = v63;
                goto L_b183;
            }
            v75 = local_1a4;
            *(uint32_u *)local_180 = v57;
            *(uint32_u *)local_174 = v75;
            local_1a8 = v75;
            *(uint32_u *)local_1a0 = v57;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v76 = (struct s_14163f230_51 *)local_190;
            v77 = *(uint32_u *)local_164;
            *(uint32_u *)local_19c = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v78 = (int16_t)v76->f0x118_16;
            if (v77 < v78) {
                if (v77 != v78 - 1) {
                    *(uint32_u *)local_19c = 0;
                } else {
                    v79 = *(uint64_u *)&local_164[4];
                    v80 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)v79), v72);
                    *(uint32_u *)local_19c = (v79 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > 0.0f);
                }
            }
            v81 = (struct s_14163f230_35 *)local_190;
            v82 = (struct s_14163f230_36 *)local_198;
            v83 = local_1a8;
            v84 = local_1a4;
            local_1aa = v74 >= 0.0f;
            v85 = v57;
            goto L_b29;
        }
        v63 = v57;
        v57 = local_1a4;
    L_b183:
        v86 = (int32_t)*(int16_u *)(*(uint64_u *)&local_174[4] + 280) - 1;
        local_1aa = *(int32_u *)local_164 >= v86;
        *(uint32_u *)local_19c = ((uint64_t)(uint32_t)v86 & 0xffffffffffffff00) | (uint8_t)(v74 >= 0.0f);
        v85 = v63;
        v84 = v57;
        v83 = local_1a8;
        v82 = (struct s_14163f230_36 *)local_198;
        v81 = (struct s_14163f230_35 *)local_190;
    } else {
        v87 = local_12c;
        v88 = (int16_t)v22->f0x118_16;
        v89 = *(int16_u *)(v23 + 280);
        v90 = local_130;
        *(ptr_u *)&local_164[12] = a1;
        v91 = (int64_t)v87 << 3;
        v92 = *(uint32_u *)(((char *)((void *)v22)) + v91);
        *(uint32_u *)&local_180[4] = v89;
        local_1aa = v87 >= v88;
        *(uint32_u *)local_19c = ((uint64_t)(uint32_t)v89 & 0xffffffffffffff00) | (uint8_t)(v90 >= v89);
        local_184 = v92;
        if (__builtin_expect(!!(v87 < 1), 0)) {
            v93 = (uint32_t)sub_144eb6c10(v22) - 1;
            *(uint32_u *)local_1a0 = ((uint64_t)v22 & 0xffffffffffff0000) | 0xffff;
            if (v87 >= v93) {
                local_1a8 = ((uint64_t)(uint32_t)v93 & 0xffffffffffff0000) | 0xffff;
                v94 = 0xffffffff;
            } else {
                v95 = *(ptr_u *)&g_14a9e88c0;
                v96 = local_184;
                v97 = *(uint32_u *)(*(uint64_u *)&local_174[4] + v91 + 8);
                *(uint32_u *)local_174 = v97;
                local_1a8 = v97;
                v98 = (struct s_14163f230_43 *)sub_1451b68d0(v95, v96, v97);
                if (__builtin_expect(!!(v98 != NULL), 0)) {
                    v99 = v98->f0x14_32;
                    *(uint32_u *)local_1a0 = v99;
                    *(uint32_u *)local_180 = v99;
                }
                v94 = local_1a8;
            }
            if (v87 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_174[4]))) - 1)) {
                v23 = local_190;
                if (v87 > 0) {
                    v22 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_174[4]));
                    goto L_b71;
                }
                goto L_b19;
            }
            v22 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_174[4]));
            v100 = *(uint32_u *)local_1a0;
            v23 = local_190;
        } else {
            v101 = *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)(v87 - 1) << 3));
            *(uint32_u *)local_180 = v101;
            v102 = (uint32_t)sub_144eb6c10(v22) - 1;
            if (v87 >= v102) {
                local_1a8 = ((uint64_t)(uint32_t)v102 & 0xffffffffffff0000) | 0xffff;
                v94 = 0xffffffff;
                goto L_b71;
            }
            v100 = v101;
        }
        v94 = *(uint32_u *)(((char *)((void *)v22)) + v91 + 8);
        *(uint32_u *)local_1a0 = v100;
        goto L_b18;
    L_b71:
        v103 = *(ptr_u *)&g_14a9e88c0;
        v104 = local_184;
        v105 = *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)(v87 - 1) << 3));
        *(uint32_u *)local_180 = v105;
        v106 = (struct s_14163f230_41 *)sub_1451b69f0(v103, v105, v104);
        *(uint32_u *)local_1a0 = v105;
        if (v106 != NULL) {
            v94 = v106->f0x14_32;
        L_b18:
            *(uint32_u *)local_174 = v94;
            local_1a8 = v94;
        }
    L_b19:
        v107 = local_184;
        local_1a9 = v9;
        *(uint32_u *)&local_150[4] = v107 >> 16;
        if (__builtin_expect(!!(v90 < 1), 0)) {
            v108 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v23)));
            v23 = (v23 & 0xffffffffffff0000) | 0xffff;
            local_1a4 = v23;
            if (v90 >= (int32_t)((uint32_t)v108 - 1)) {
                v109 = 0xffffffff;
            } else {
                v110 = *(ptr_u *)&g_14a9e88c0;
                v111 = local_184;
                v112 = *(uint32_u *)(local_190 + ((int64_t)v90 << 3) + 8);
                local_168 = v112;
                v113 = (struct s_14163f230_44 *)sub_1451b68d0(v110, v111, v112);
                if (v113 == NULL) {
                    v23 = v112;
                    v109 = 0xffffffff;
                } else {
                    v114 = v113->f0x14_32;
                    *(uint32_u *)local_178 = v114;
                    local_1a4 = v114;
                    v23 = v112;
                    v109 = v114;
                }
            }
            v115 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(local_190))) - 1;
            if (v90 >= v115) {
                v84 = local_1a4;
                v85 = v23;
                if (v90 > 0) goto L_b112;
                v116 = (struct s_14163f230_34 *)(uint64_t)(uint32_t)v115;
                goto L_b23;
            }
            v23 = local_190;
            v116 = (struct s_14163f230_34 *)(uint64_t)(uint32_t)v115;
            v84 = local_1a4;
        } else {
            v117 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)(v90 - 1) << 3));
            *(uint32_u *)local_178 = v117;
            v118 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v23))) - 1;
            if (v90 >= v118) {
                v85 = (__clobbered_r9 & 0xffffffffffff0000) | 0xffff;
                goto L_b112;
            }
            v116 = (struct s_14163f230_34 *)(uint64_t)(uint32_t)v118;
            v109 = v117;
            v84 = v117;
        }
        v85 = *(uint32_u *)(v23 + ((int64_t)v90 << 3) + 8);
        local_168 = v85;
        goto L_b23;
    L_b112:
        v119 = local_184;
        v85 = v85;
        v120 = *(uint32_u *)(local_190 + ((uint64_t)(uint32_t)(v90 - 1) << 3));
        v121 = *(ptr_u *)&g_14a9e88c0;
        *(uint32_u *)local_178 = v120;
        v116 = (struct s_14163f230_34 *)sub_1451b69f0(v121, v120, v119);
        if (v116 == NULL) {
            v109 = v120;
            v84 = v120;
        } else {
            v122 = v116->f0x14_32;
            v109 = v120;
            v84 = v120;
            local_168 = v122;
            v85 = v122;
        }
    L_b23:
        if (__builtin_expect(!!(v87 < v88 || v90 < *(int32_u *)&local_180[4]), 1)) {
            v11 = local_1a9;
            a1 = ((struct s_141639df0_0 *)(*(ptr_u *)&local_164[12]));
            v83 = local_1a8;
            v82 = (struct s_14163f230_36 *)local_198;
            v81 = (struct s_14163f230_35 *)local_190;
        } else {
            v123 = local_1a8;
            if ((uint16_t)v123 == 0xffff) {
                v83 = v123;
                v11 = local_1a9;
                v82 = (struct s_14163f230_36 *)local_198;
                v81 = (struct s_14163f230_35 *)local_190;
                a1 = ((struct s_141639df0_0 *)(*(ptr_u *)&local_164[12]));
            } else {
                *(uint32_u *)local_19c = ((uint64_t)v116 & 0xffffffffffffff00) | 1;
                if (v94 == v109) {
                    *(uint32_u *)&local_180[4] = v85;
                    local_1a4 = v84;
                    v124 = v87;
                    v125 = (uint32_t)v90;
                    for (;;) {
                        if (v124 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_174[4]))) - 1)) break;
                        v126 = *(uint32_u *)(local_190 + 280);
                        if ((int32_t)v125 <= (uint16_t)((int16_t)v126 < 2 ? 1 : v126)) break;
                        v127 = v124 << 3;
                        v128 = (uint64_t)(uint32_t)v125 << 3;
                        if (*(uint32_u *)(*(uint64_u *)&local_174[4] + v127) != *(uint32_u *)(local_190 + v128)) break;
                        v129 = sub_144eb7050(((void *)(*(uint64_u *)&local_174[4])), (uint32_t)v124);
                        if (v129 == 0) break;
                        if ((*(uint32_u *)(v129 + 12) & 0x80000016) == 0) goto continue_b127;
                        *(uint32_u *)local_128 = 0x3f800000;
                        v130 = v124 < 1;
                        if (__builtin_expect(!!(v130), 0)) {
                            if ((uint8_t)sub_140272770(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_174[4])), (uint32_t)v124, local_118) == 0) {
                                v23 = v129;
                                break;
                            }
                            if ((uint8_t)sub_140272770(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_174[4])), (uint32_t)(v124 - 1), local_148) == 0) {
                                v23 = v129;
                                break;
                            }
                            v131 = v_fmul32x4((uint128_t)*(uint64_u *)local_118, (uint128_t)*(uint64_u *)local_148);
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            *(uint32_u *)local_128 = v132;
                        } else {
                            v133 = *(uint64_u *)&local_174[4] + v127;
                            v134 = *(uint32_u *)(v133 - 8);
                            v135 = *(uint32_u *)(v133 + 8);
                            *(uint32_u *)local_118 = 0xffffffff;
                            *(uint64_u *)&local_118[16] = 0;
                            *(uint32_u *)&local_118[24] = 0x3f1eb852;
                            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_118[4] = v134;
                            *(uint32_u *)&local_118[8] = *(uint32_u *)(v129 + 20);
                            *(uint32_u *)&local_118[12] = v135;
                            v136 = *(ptr_u *)&g_14a9e88c0;
                            *(ptr_u *)&local_118[48] = local_128;
                            sub_144eb58a0(v136, ((struct s_1435ece00_1 *)(local_118)));
                            v132 = *(uint32_u *)local_128;
                        }
                        if (!(0.7071f > f32_max_x86(as_f32((uint32_t)(v132 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v132)))) goto continue_b127;
                        if (v87 >= (int32_t)v124) {
                            v23 = v129;
                            break;
                        }
                        v137 = *(uint32_u *)(v129 + 20);
                        *(uint32_u *)&local_180[4] = 0xffffffff;
                        *(uint32_u *)local_1a0 = 0xffffffff;
                        local_184 = v137;
                        if (__builtin_expect(!!(!v130), 1)) {
                            *(uint32_u *)local_1a0 = *(uint32_u *)(*(uint64_u *)&local_174[4] + ((uint64_t)(uint32_t)(v124 + 4294967295) << 3));
                        }
                        v138 = local_184;
                        v139 = *(uint64_u *)&local_174[4];
                        *(uint32_u *)local_180 = *(uint32_u *)local_1a0;
                        v140 = *(uint32_u *)(v139 + (((v124 << 32) + 4294967296) >> 29));
                        *(uint32_u *)&local_150[4] = v138 >> 16;
                        v141 = (struct s_144eb6c10_0 *)local_190;
                        local_1a8 = v140;
                        *(uint32_u *)local_174 = v140;
                        v142 = *(uint32_u *)(((char *)((void *)v141)) + ((uint64_t)(uint32_t)(v125 - 1) << 3));
                        local_1a4 = v142;
                        *(uint32_u *)local_178 = v142;
                        if ((int32_t)v125 < (int32_t)((uint32_t)sub_144eb6c10(v141) - 1)) {
                            *(uint32_u *)&local_180[4] = *(uint32_u *)(local_190 + v128 + 8);
                        }
                        local_168 = *(uint32_u *)&local_180[4];
                        v23 = v129;
                        break;
                    continue_b127:
                        v124 = v124 + 1;
                        v125 = (uint32_t)v125 - 1;
                        v23 = v129;
                    }
                    a1 = ((struct s_141639df0_0 *)(*(ptr_u *)&local_164[12]));
                    v11 = local_1a9;
                    v81 = (struct s_14163f230_35 *)local_190;
                    v82 = (struct s_14163f230_36 *)local_198;
                    v83 = local_1a8;
                    v84 = local_1a4;
                    v85 = *(uint32_u *)&local_180[4];
                    local_1aa = 1;
                } else {
                    local_1aa = 1;
                    v83 = v123;
                    v11 = local_1a9;
                    v82 = (struct s_14163f230_36 *)local_198;
                    v81 = (struct s_14163f230_35 *)local_190;
                    a1 = ((struct s_141639df0_0 *)(*(ptr_u *)&local_164[12]));
                }
            }
        }
    }
L_b29:
    v1 = (v23 & 0xffffffffffff0000) | 9;
    v143 = local_184;
    if (v143 == 0xffff || (*(uint16_u *)local_1a0 == 0xffff && v83 == 0xffff)) {
        return v1;
    }
    v144 = v85 & v84;
    if (v143 > 4799 || v144 == 0xffff) {
        return v1;
    }
    v145 = *(ptr_u *)&g_14a9e88c0;
    v146 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v145)) + ((uint64_t)v143 << 3) + 3120)));
    if (v146 == NULL) {
        return v1;
    }
    v147 = *(uint32_u *)&local_150[4];
    if (v147 >= v146->f0x8_16) {
        return v1;
    }
    v148 = (void *)v146->f0x0_64;
    if (v148 == NULL) {
        return v1;
    }
    v149 = (uint64_t)v147 * 52;
    v150 = v11 != 0;
    if (v150) {
        sub_1407981c0(local_178, &local_168);
        v151 = *(uint32_u *)local_19c;
        *(uint32_u *)local_19c = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 ^ 1);
    }
    v152 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_174[4]));
    v153 = ((char *)(v148)) + v149;
    v154 = v152->f0x118_32;
    if ((uint8_t)sub_1402727c0(v152, (uint32_t)(uint16_t)((int16_t)v154 > 1 ? v154 : 1) - 1, local_118) != 0 && (v155 = v_fmul32x4((uint128_t)*(uint64_u *)local_118, (uint128_t)v82->f0x30_64), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))))) {
        sub_1407981c0(local_180, local_174);
        local_1aa = local_1aa ^ 1;
    }
    v156 = *(uint128_u *)v153;
    if (((uint32_t)(v156 >> 96) & 0x80000016) != 0) {
        if (*(uint16_u *)local_180 == 0xffff) {
            v157 = 0;
        } else {
            v158 = *(uint32_u *)local_180;
            v159 = (uint64_t)v158 & 0xffff;
            if (v159 == 0xffff) {
                v157 = 0;
            } else if ((uint32_t)v159 > 4799) {
                v157 = 0;
            } else {
                v160 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v145)) + (v159 << 3) + 3120)));
                if (v160 == NULL) {
                    v157 = 0;
                } else {
                    v161 = v160->f0x8_16;
                    v162 = v158 >> 16;
                    v163 = v161 != 0;
                    v164 = v160->f0x48_16 != 0;
                    if (v162 >= v161 || (v163 | v164) == 0) {
                        v157 = 0;
                    } else {
                        v157 = (uint64_t)v162 * 52 + v160->f0x0_64;
                    }
                }
            }
        }
        if (*(uint16_u *)local_178 == 0xffff) {
            v165 = *(ptr_u *)&local_164[4];
            v166 = 0;
        } else {
            v167 = *(uint32_u *)local_178;
            v168 = (uint64_t)v167 & 0xffff;
            if (v168 == 0xffff) {
                v165 = *(ptr_u *)&local_164[4];
                v166 = 0;
            } else if ((uint32_t)v168 > 4799) {
                v165 = *(ptr_u *)&local_164[4];
                v166 = 0;
            } else {
                v169 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v145)) + (v168 << 3) + 3120)));
                if (__builtin_expect(!!(v169 == NULL), 0)) {
                    v165 = *(ptr_u *)&local_164[4];
                    v166 = 0;
                } else {
                    v170 = v169->f0x8_16;
                    v171 = v167 >> 16;
                    v172 = v170 != 0;
                    v173 = v169->f0x48_16 != 0;
                    v165 = *(ptr_u *)&local_164[4];
                    if (v171 >= v170 || (v172 | v173) == 0 || v157 == 0) {
                        v166 = 0;
                    } else {
                        v174 = (void *)v169->f0x0_64;
                        if (v174 == NULL) {
                            v166 = 0;
                        } else {
                            v175 = v_fsub32x4(v156, *(uint128_u *)v157);
                            v176 = v_fsub32x4(v156, *(uint128_u *)(((char *)(v174)) + (uint64_t)v171 * 52));
                            v177 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            v179 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                            v181 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))), v176), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))), v175));
                            v182 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)));
                            v166 = 0.7071f > f32_max_x86(as_f32(as_u32(v182) ^ 0x80000000), v182);
                        }
                    }
                }
            }
        }
    } else {
        v165 = *(ptr_u *)&local_164[4];
        v166 = 0;
    }
    v183 = v81->f0x118_32;
    v184 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v82)) + 32), *(uint128_u *)v165);
    if ((uint8_t)sub_140272770(v81, (uint32_t)(uint16_t)((int16_t)v183 > 1 ? v183 : 1) - 1, local_148) == 0) {
        *(uint128_t *)local_148 = *(uint128_t *)&a1->f0x30_64;
    }
    if (v150) {
        v185 = *(uint128_u *)local_148 ^ u128(0x8000000080000000, 0x8000000080000000);
        v186 = as_f32((uint32_t)v185);
        v187 = as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 7, 7));
    } else {
        v188 = *(uint64_u *)local_148;
        v189 = v_fmul32x4((uint128_t)v188, (uint128_t)a1->f0x30_64);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)))) {
            *(uint128_t *)local_148 = *(uint128_t *)&a1->f0x30_64;
            v186 = *(float_u *)local_148;
            v187 = *(float_u *)&local_148[4];
        } else {
            v186 = as_f32((uint32_t)v188);
            v187 = as_f32((uint32_t)(v188 >> 32));
        }
    }
    v190 = *(uint32_u *)local_174;
    v191 = local_168;
    v192 = v186 * as_f32((uint32_t)v184);
    v193 = v82->f0x12c_f32;
    v194 = *(uint32_u *)local_180;
    v195 = *(uint32_u *)local_178;
    v196 = v190 == v191;
    v197 = (uint16_t)v190 != 0xffff;
    v198 = v194 != v195;
    v199 = (uint16_t)v194 == 0xffff;
    v200 = (uint128_t)as_u32(v193) ^ u128(0x8000000080000000, 0x8000000080000000);
    v201 = v190 == v195;
    v202 = v194 != v191;
    if (__builtin_expect(!!(v150), 0)) {
        v203 = as_f32((uint32_t)v200);
    } else {
        v203 = v193;
    }
    v204 = f32_fma(v187, as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)), v192);
    v205 = v196 & v197;
    v206 = v198 | v199;
    if (!(v203 > 0.0f)) {
        v207 = -2.0f > v204;
        v208 = (v207 << 2) + 2;
        v209 = 0;
    } else {
        v210 = f32_max_x86(as_f32(as_u32(v204) ^ 0x80000000), v204);
        v211 = (a1->f0x8_f32 + v82->f0x8_f32) * 0.5f;
        v207 = -2.0f > v204;
        v208 = !(v211 > v210) ? (uint32_t)((v207 << 2) + 2) : 5;
        v209 = v211 > v210;
    }
    if (__builtin_expect(!!(((v205 ^ 1) | v206) != 0), 1)) {
        if ((v205 & v206) == 1) {
            if (__builtin_expect(!!(((~((uint8_t)*(uint32_u *)local_19c & local_1aa) | (uint8_t)v207) & 1) == 0), 1)) {
                v82 = (struct s_14163f230_36 *)local_198;
                if (v166 != 0) {
                    return (v23 & 0xffffffffffff0000) | 4;
                }
            } else {
                if (local_1aa != 0) {
                    return (uint64_t)((uint32_t)v166 | 6);
                }
                v82 = (struct s_14163f230_36 *)local_198;
                v1 = (v207 & 0xffffffffffff0000) | 2;
                if (*(uint8_t *)local_19c != 0) goto L_b80;
            }
        } else if ((v205 | v206) != 0) {
            v212 = v201 & v197;
            v213 = v202 | v199;
            if (((v212 ^ 1) | v213) == 0) {
                v82 = (struct s_14163f230_36 *)local_198;
                v214 = v203 > 0.0f;
                if (__builtin_expect(!!(((~local_1aa | (uint8_t)v207) & 1) != 0), 0)) {
                    v1 = (v207 & 0xffffffffffff0000) | 8;
                    goto L_b80;
                }
                v215 = v214;
                v208 = v215 * 3;
            } else {
                if ((v212 & v213) != 1) {
                    if ((v212 | v213) != 0) {
                        if (__builtin_expect(!!(local_1aa == 0), 1)) {
                            return (uint64_t)((uint8_t)v207 == 0 ? (uint32_t)(((uint64_t)v209 << 1) + 3) : 7);
                        }
                        if (((~(uint8_t)*(uint32_u *)local_19c | (uint8_t)v207) & 1) != 0) {
                            return (uint64_t)((uint32_t)v166 | 6);
                        }
                        v82 = (struct s_14163f230_36 *)local_198;
                        v1 = (v207 & 0xffffffffffff0000) | 2;
                        if (v166 != 0) {
                            return (v23 & 0xffffffffffff0000) | 4;
                        }
                        goto L_b80;
                    }
                    if (((~((uint8_t)*(uint32_u *)local_19c & local_1aa) | (uint8_t)v207) & 1) != 0) {
                        v82 = (struct s_14163f230_36 *)local_198;
                        v216 = local_1aa;
                        if (__builtin_expect(!!((uint8_t)v207 != 0), 0)) {
                            return (v23 & 0xffffffffffff0000) | 7;
                        }
                        v1 = (v207 & 0xffffffffffff0000) | 8;
                        if (v216 == 0) goto L_b78;
                        goto L_b80;
                    }
                } else if (((~((uint8_t)*(uint32_u *)local_19c & local_1aa) | (uint8_t)v207) & 1) != 0) {
                    if (local_1aa == 0) {
                        v82 = (struct s_14163f230_36 *)local_198;
                        v1 = (v207 & 0xffffffffffff0000) | 8;
                        goto L_b80;
                    }
                    return (uint64_t)((uint32_t)v166 | 6);
                }
                v82 = (struct s_14163f230_36 *)local_198;
                v217 = v203 > 0.0f;
                if (v166 != 0) {
                    return (v23 & 0xffffffffffff0000) | 4;
                }
                v218 = v217;
                v208 = v218 * 3;
            }
        } else {
            v219 = local_1aa;
            v220 = ((uint64_t)(v219 ^ 1) << 1) + 6;
            v208 = *(uint8_t *)local_19c == 0 ? v220 : ((v219 & 1) == 0 ? v220 : (((uint8_t)v207 & 1) != 0 ? v220 : v208));
        }
    } else {
        v221 = local_1aa;
        v222 = *(uint32_u *)local_19c;
        if (((~(v222 & v221) | (uint8_t)v207) & 1) != 0) {
            if (v221 != 0) {
                return (v23 & 0xffffffffffff0000) | 6;
            }
            v208 = v222 != 0 ? (uint32_t)2 : 8;
        }
    }
L_b78:
    if ((uint16_t)v208 > 8) {
        return (uint64_t)v208;
    }
    v1 = v208;
    if (!(((uint32_t)261 >> ((uint32_t)(uint16_t)v208 & 0x1f)) & 1)) {
        return v1;
    }
L_b80:
    if (!(v82->f0x124_f32 > 0.0f) || !(10.0f > v82->f0x128_f32)) {
        v1 = (uint32_t)v1;
    } else {
        v1 = (uint32_t)v1;
        if (0.5f > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v193 < 0.0f), v200, (uint128_t)as_u32(v193)))) {
            v1 = (v1 & 0xffffffffffff0000) | 1;
        }
    }
    return v1;
}

int32_t sub_141640880(struct s_141640880_0 *a1)
{
    struct s_141640880_32 *v1, *v2;

    v1 = (struct s_141640880_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((int32_t)sub_144eb6c10(v1) >= 2) {
            v2 = (struct s_141640880_32 *)a1->f0x58_64;
            return sub_144eb5740(v2->f0x0_16, v2->f0x8_16);
        }
    }
    return 0;
}

int32_t sub_1416408c0(struct s_1416408c0_0 *a1, struct s_1416408c0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v8, v10, v11;
    int16_t v2, v9;
    uint64_t v3, v7, v12;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) != 0) {
            *(uint32_u *)a3 = 0xffffffff;
            *(uint32_u *)a4 = 0xffffffff;
            v2 = a1->f0x118_16;
            v3 = sub_144eb6c10(a1);
            v4 = (int16_t)a2->f0x118_16;
            v5 = (uint32_t)v3 - 1;
            v6 = (uint32_t)sub_144eb6c10(a2) - 1;
            v7 = sub_14513c500(a1, a2, (uint32_t)v2, v5, v4, v6, ((uint64_t)(a3)), ((uint64_t)(a4)));
            v8 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                return (uint64_t)v8;
            }
            if ((uint8_t)sub_14513c500(a1, a2, (uint32_t)v2, v5, 0, (int32_t)(int16_t)a2->f0x118_16 - 1, ((uint64_t)(a3)), ((uint64_t)(a4))) != 0) {
                return (uint64_t)v8;
            }
            v9 = a2->f0x118_16;
            v10 = (int32_t)(int16_t)a1->f0x118_16 - 1;
            v11 = (uint32_t)sub_144eb6c10(a2);
            if ((uint8_t)sub_14513c500(a1, a2, 0, v10, (int32_t)v9, v11, ((uint64_t)(a3)), ((uint64_t)(a4))) != 0) {
                return (uint64_t)v8;
            }
            v12 = sub_14513c500(a1, a2, 0, v10, 0, (int32_t)(int16_t)a2->f0x118_16 - 1, ((uint64_t)(a3)), ((uint64_t)(a4)));
            return v12;
        }
        v1 = 0;
    }
    return (uint64_t)v1;
}

int32_t sub_141640a30(struct s_141640a30_0 *a1, struct s_141640a30_1 *a2)
{
    uint32_t v1, v4, v5, v6, v11, v12;
    struct s_141640a30_33 *v2;
    struct s_141640a30_32 *v3;
    uint8_t v7, v18, v20, v53;
    uint64_t v8, v14, v16, v19, v25, v54, v57;
    struct s_141640a30_35 *v9;
    struct s_141640a30_34 *v10;
    void *v13;
    bool v15;
    int16_t v17;
    float v21, v22, v23, v24, v27, v28, v38, v40, v41, v42, v51, v52, v55, v56;
    uint128_t v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v43, v44, v45, v46, v47, v48, v49,
        v50;

    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141640a30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = 1;
    if (v6 == 0x1ffff) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v6 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v8 = 0;
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v8 = 0;
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                v8 = 0;
                v9 = NULL;
            } else {
                v14 = v11 * v10->f0x8_32;
                v9 = ((struct s_140d80780_35 *)(((char *)(v13)) + v14));
                v8 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v9->f0xfa_8 - 7) < 2);
                v7 = 0;
            }
        }
    }
    v15 = v2 == NULL;
    if (v15 || ((uint8_t)v8 & (v2->f0xfa_8 < 7)) == 0) {
        if (__builtin_expect(!!(a2->f0x100_8 != 0), 1)) {
            v16 = (v8 & 0xffffffffffffff00) | 7;
        } else {
            v17 = a1->f0x164_16;
            if (__builtin_expect(!!((a1->f0x110_8 & (v17 > 2)) != 0), 0)) {
                v16 = (v8 & 0xffffffffffffff00) | 22;
            } else {
                v18 = (uint8_t)sub_1418806e0(a1);
                if (__builtin_expect(!!(v17 >= (uint16_t)(((uint64_t)(v18 ^ 1) << 2) + 2)), 0)) {
                    return 21;
                }
                if (a2->f0x14_f32 > *(float_u *)&g_147c73ffc * a1->f0x14_f32) {
                    return 12;
                }
                if (a2->f0x18_f32 > *(float_u *)&g_147c74000 * a1->f0x18_f32) {
                    return 12;
                }
                if (__builtin_expect(!!(v15), 1)) {
                    v19 = 12;
                } else {
                    v20 = v2->f0xfa_8;
                    if (v20 != 0) {
                        if (v20 > 14) {
                            return 11;
                        }
                        if (!(((uint32_t)0x718c >> ((uint32_t)v20 & 0x1f)) & 1)) {
                            return 11;
                        }
                        v19 = 11;
                    } else {
                        v19 = 12;
                    }
                }
                v21 = a2->f0x50_f32;
                v22 = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21);
                v23 = *(float_u *)&g_147c7400c;
                if (v23 > v22) {
                    v16 = (v19 & 0xffffffffffffff00) | 23;
                } else {
                    v24 = a1->f0x138_f32;
                    if (v24 > *(float_u *)&g_147c73ff8) {
                        v16 = (v19 & 0xffffffffffffff00) | 47;
                    } else if (a2->f0xf4_8 != 0) {
                        v16 = (v19 & 0xffffffffffffff00) | 32;
                    } else {
                        v25 = sub_1418806e0(a2);
                        if (__builtin_expect(!!(v18 != (uint8_t)v25), 0)) {
                            v16 = (v25 & 0xffffffffffffff00) | 29;
                            if (a1->f0xd9_8 != 1 || a2->f0xd9_8 != 1) {
                                return v16;
                            }
                        }
                        if (__builtin_expect(!!(v17 > 1), 0)) {
                            if (v17 != 2) {
                                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 24;
                                if (v22 > *(float_u *)&g_147c74030) {
                                    return v16;
                                }
                                if ((uint8_t)v25 == 0) {
                                    v26 = (uint128_t)as_u32(v23);
                                    goto L_b53;
                                }
                                v26 = (uint128_t)as_u32(v23);
                            } else {
                                v27 = a1->f0x118_f32;
                                v28 = *(float_u *)&g_147c7403c;
                                if (!(v28 > v27)) {
                                    v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 28;
                                    if (v27 > *(float_u *)&g_147c74038) {
                                        return v16;
                                    }
                                    v26 = (uint128_t)as_u32(v28);
                                } else {
                                    v29 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                                    v30 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)a2)) + 48)), 0, 0, 1, 2, 7);
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) >= *(float_u *)&g_147c74044)) {
                                        v16 = v17;
                                        v26 = 0;
                                    } else {
                                        v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 27;
                                        v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 32));
                                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                        v36 = rsqrtps(v35);
                                        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v29), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
                                        v38 = *(float_u *)&g_147c74040;
                                        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                        if (v38 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                                            return v16;
                                        }
                                        v26 = (uint128_t)as_u32(v38);
                                    }
                                }
                            }
                            v40 = a2->f0xc_f32 + 0.2f + a1->f0xc_f32;
                        } else {
                            if (v22 > *(float_u *)&g_147c74024) {
                                return ((uint64_t)v17 & 0xffffffffffffff00) | 24;
                            }
                            if (__builtin_expect(!!(v17 == 0), 0)) {
                                v41 = a1->f0x118_f32;
                                if (v41 > *(float_u *)&g_147c7401c) {
                                    return ((uint64_t)v17 & 0xffffffffffffff00) | 28;
                                }
                                v42 = *(float_u *)&g_147c74020;
                                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 27;
                                if (v42 > v41) {
                                    return v16;
                                }
                                if (*(float_u *)&g_147c74028 > v24) {
                                    return v16;
                                }
                                v26 = (uint128_t)as_u32(v42);
                            } else {
                                v43 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                                v44 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                                v45 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 28;
                                v46 = v_shuffle32x4(v_fmul32x4(v45, v_fsub32x4(v43, v44)), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_fneg32x4(v44)));
                                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                                v52 = as_f32(rsqrtss(as_u32(v51)));
                                v26 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32);
                                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & v26)) > *(float_u *)&g_147c74048) {
                                    return v16;
                                }
                            }
                            if ((uint8_t)v25 == 0) goto L_b53;
                            v40 = a1->f0x8_f32 + 0.5f;
                        }
                        v16 = (v16 & 0xffffffffffffff00) | 31;
                        if (v40 > a2->f0x80_f32) {
                            return v16;
                        }
                    L_b53:
                        if (__builtin_expect(!!(v7 == 0), 0)) {
                            v53 = v9->f0xfa_8;
                            if (__builtin_expect(!!(v53 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v53 & 0x1f)) & 1 && v53 <= 11), 0)) {
                                if (a1->f0x78_32 < *(uint32_u *)&g_147c74010) {
                                    return 41;
                                }
                            }
                            v54 = VCALL(v9, 107)(v9, v26);
                            v16 = (v54 & 0xffffffffffffff00) | 28;
                            if ((uint8_t)v54 == 0) {
                                return v16;
                            }
                        }
                        v55 = a2->f0xdc_f32;
                        if (v55 > 0.0f && a2->f0xe0_f32 > 0.0f) {
                            v16 = (v16 & 0xffffffffffffff00) | 42;
                            if (*(float_u *)&g_147c74014 > v55) {
                                return v16;
                            }
                        }
                        v56 = a1->f0xdc_f32;
                        if (v56 > 0.0f && a1->f0xe0_f32 > 0.0f) {
                            if (*(float_u *)&g_147c74018 > v56) {
                                return (v16 & 0xffffffffffffff00) | 43;
                            }
                        }
                        v16 = sub_1418806e0(a2);
                        if ((uint8_t)v16 != 0) {
                            v16 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8);
                            if ((uint8_t)v16 != 0) {
                                v57 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
                                v16 = (v57 & 0xffffffffffffff00) | 46;
                                if (__builtin_expect(!!((uint8_t)v57 == 0), 1)) {
                                    return v16;
                                }
                            }
                        }
                        if (a1->f0xda_8 != 0) {
                            v16 = (v16 & 0xffffffffffffff00) | 54;
                        } else {
                            v16 = a2->f0xda_8 == 0 ? (uint32_t)0 : 54;
                        }
                    }
                }
            }
        }
    } else {
        v16 = (v8 & 0xffffffffffffff00) | 10;
    }
    return v16;
}

int32_t sub_141640fd0(struct s_141640fd0_0 *a1, struct s_141640fd0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v14, v16, v18, v19, v20, v22, v23, v29, v30, v33, v34, v36,
        v37;
    struct s_141640fd0_33 *v2;
    struct s_141640fd0_32 *v3;
    void *v6, *v11, *v31, *v38, *v39;
    struct s_141640fd0_34 *v8;
    uint16_t v12, v45, v49;
    float v15, v27, v42, v43, v47;
    struct s_14054a180_0 *v17;
    struct s_141640fd0_37 *v21;
    uint64_t v24, v41, v44, v46, v48;
    struct s_141640fd0_38 *v25;
    int32_t v26;
    struct s_141640fd0_35 *v28;
    uint8_t v32, v40, v50;
    struct s_141640fd0_36 *v35;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_141640fd0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(*(uint8_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 250) - 7) < 2));
            }
        }
    }
    v7 = a2->f0x4_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    if (((uint8_t)(uint64_t)v2 & (*(uint8_t *)(((char *)(v11)) + v9 * v8->f0x8_32 + 250) < 7)) != 0) {
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 10;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0xf4_8 != 0), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 32;
    }
    v12 = a1->f0x164_16;
    if (__builtin_expect(!!(a1->f0x110_8 == 1), 0)) {
        if (v12 != 2) {
            v2 = (struct s_141640fd0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 22);
            if (v12 != 5) {
                return (uint64_t)v2;
            }
        }
    } else {
        v13 = (uint64_t)v12 - 5;
        if (__builtin_expect(!!(v13 > 1), 0)) {
            v2 = (struct s_141640fd0_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | 21);
            if (v12 != 2) {
                return (uint64_t)v2;
            }
        } else {
            v2 = (struct s_141640fd0_33 *)(uint64_t)v13;
        }
    }
    if (a1->f0x138_f32 > *(float_u *)&g_147c73f98) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 47;
    }
    if (__builtin_expect(!!(v12 != 6), 0)) {
        if (__builtin_expect(!!(v12 != 2), 1)) {
            v14 = v1;
        } else {
            v2 = (struct s_141640fd0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 28);
            if (a1->f0x118_f32 > *(float_u *)&g_147c73fac) {
                return (uint64_t)v2;
            }
            v15 = a2->f0x50_f32 - a1->f0x50_f32;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15) > *(float_u *)&g_147c73fb4)) {
                v14 = v1;
            } else {
                v16 = a2->f0x0_32;
                if (v16 == 0x1ffff) {
                    v17 = NULL;
                } else {
                    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v2->f0x30_32) != 0) {
                        v17 = NULL;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_14054a180_0 *)(v18 * v2->f0x8_32 + v2->f0x0_64);
                    }
                }
                v20 = a1->f0x0_32;
                if (v20 == 0x1ffff) {
                    v14 = v1;
                } else {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v22 = v20 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) != 0) {
                        v14 = v1;
                        v2 = (struct s_141640fd0_33 *)(uint64_t)v22;
                    } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                        v14 = v1;
                        v2 = (struct s_141640fd0_33 *)(uint64_t)v22;
                    } else {
                        v24 = v21->f0x0_64;
                        if (__builtin_expect(!!(((v24 == 0) | (v17 == NULL)) != 0), 0)) {
                            v14 = v1;
                            v2 = (struct s_141640fd0_33 *)(uint64_t)v22;
                        } else {
                            v25 = (struct s_141640fd0_38 *)sub_140bde810(((void *)(v24 + v22 * v21->f0x8_32)));
                            if (__builtin_expect(!!(v25 == NULL), 0)) {
                                v25 = (struct s_141640fd0_38 *)sub_14054a180(v17, 1);
                                v26 = (uint32_t)(uint64_t)v25;
                            } else {
                                v26 = v25->f0x1acc_32;
                            }
                            v2 = (struct s_141640fd0_33 *)(((uint64_t)v25 & 0xffffffffffffff00) | 24);
                            if (v26 < 3) {
                                return (uint64_t)v2;
                            }
                            v14 = a1->f0x4_32;
                        }
                    }
                }
            }
        }
    } else {
        if (a1->f0x118_f32 > *(float_u *)&g_147c73fa8) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 28;
        }
        v27 = a2->f0x50_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27) > *(float_u *)&g_147c73fb0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 24;
        }
        v2 = (struct s_141640fd0_33 *)sub_1418806e0(a2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v14 = v1;
        } else {
            if (__builtin_expect(!!(a2->f0xc_f32 + 0.2f + a1->f0xc_f32 > a2->f0x80_f32), 0)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 31;
            }
            v14 = v1;
        }
    }
    if (v14 != 0x1ffff) {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v29 = v14 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v2 = (struct s_141640fd0_33 *)(uint64_t)v29;
        } else if ((v30 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v2 = (struct s_141640fd0_33 *)(uint64_t)v29;
        } else {
            v31 = (void *)v28->f0x0_64;
            if (v31 == NULL) {
                v2 = (struct s_141640fd0_33 *)(uint64_t)v29;
            } else {
                v32 = *(uint8_t *)(((char *)(v31)) + v29 * v28->f0x8_32 + 250);
                if (v32 != 0) {
                    if (v32 > 14) {
                        v2 = (struct s_141640fd0_33 *)(uint64_t)v32;
                        goto L_b26;
                    }
                    if (!(((uint32_t)0x718c >> ((uint32_t)v32 & 0x1f)) & 1)) {
                        v2 = (struct s_141640fd0_33 *)(uint64_t)v32;
                        goto L_b26;
                    }
                }
                if (!(v32 > 11)) {
                    v33 = a1->f0x78_32;
                    if (__builtin_expect(!!(v33 < *(uint32_u *)&g_147c73fc0), 0)) {
                        return ((uint64_t)v33 & 0xffffffffffffff00) | 41;
                    }
                    v2 = (struct s_141640fd0_33 *)(uint64_t)v33;
                } else {
                    v2 = (struct s_141640fd0_33 *)(uint64_t)v32;
                }
            }
        }
    }
L_b26:
    v34 = a2->f0x4_32;
    if (v34 != 0x1ffff) {
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v36 = v34 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v35->f0x30_32) != 0) {
            v2 = (struct s_141640fd0_33 *)(uint64_t)v36;
        } else if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) {
            v2 = (struct s_141640fd0_33 *)(uint64_t)v36;
        } else {
            v38 = (void *)v35->f0x0_64;
            if (__builtin_expect(!!(v38 == NULL), 1)) {
                v2 = (struct s_141640fd0_33 *)(uint64_t)v36;
            } else {
                v39 = ((char *)(v38)) + v36 * v35->f0x8_32;
                v40 = *(uint8_t *)(((char *)(v39)) + 250);
                if (__builtin_expect(!!(v40 != 0), 1)) {
                    if (v40 <= 14) {
                        if (__builtin_expect(!!(((uint32_t)0x718c >> ((uint32_t)v40 & 0x1f)) & 1), 0)) {
                            v2 = (struct s_141640fd0_33 *)(uint64_t)v40;
                            goto L_b31;
                        }
                    }
                    v41 = sub_14581b4e0(((struct s_1400016d0_33 *)(v39)));
                    v2 = (struct s_141640fd0_33 *)((v41 & 0xffffffffffffff00) | 11);
                    if (__builtin_expect(!!((uint8_t)v41 == 0), 1)) {
                        return (uint64_t)v2;
                    }
                } else {
                    v2 = (struct s_141640fd0_33 *)(uint64_t)v40;
                }
            }
        }
    }
L_b31:
    v42 = a2->f0xdc_f32;
    if (__builtin_expect(!!(v42 > 0.0f && a2->f0xe0_f32 > 0.0f && *(float_u *)&g_147c73fc4 > v42), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 42;
    }
    v43 = a1->f0xdc_f32;
    if (v43 > 0.0f && a1->f0xe0_f32 > 0.0f) {
        if (__builtin_expect(!!(*(float_u *)&g_147c73fc8 > v43), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 43;
        }
    }
    v44 = sub_1418806e0(a2);
    if ((uint8_t)v44 == 0) {
        v45 = a1->f0x164_16;
    } else {
        if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8) != 0) {
            v46 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
            if (__builtin_expect(!!((uint8_t)v46 == 0), 1)) {
                return (v46 & 0xffffffffffffff00) | 46;
            }
        }
        v47 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
        v48 = sub_1418806e0(a1);
        v49 = a1->f0x164_16;
        v50 = v49 == 6;
        if (((*(float_u *)&g_147c73fd8 > v47) & (uint8_t)v48 & v50) != 0) {
            return (v48 & 0xffffffffffffff00) | 52;
        }
        v45 = v49;
        v44 = (v48 & 0xffffffffffffff00) | v50;
    }
    if (a2->f0x50_f32 > 17.0f) {
        if (__builtin_expect(!!(0.9397f > a1->f0x12c_f32 && v45 == 6), 0)) {
            return (v44 & 0xffffffffffffff00) | 21;
        }
    }
    if (a1->f0xda_8 != 0) {
        return (v44 & 0xffffffffffffff00) | 54;
    }
    return (uint64_t)(a2->f0xda_8 == 0 ? (uint32_t)0 : 54);
}

int32_t sub_141641540(void *a1, void *a2)
{
    uint32_t v1, v12;
    uint128_t v2, v7, v8, v14, v15, v17, v22;
    uint64_t v3, v6, v13;
    float v4, v9, v10, v11, v16, v19, v20, v21;
    uint32_t v5;
    uint16_t v18;
    uint8_t local_448[8];
    uint8_t local_438[12];
    uint8_t local_428[956];

    if ((uint32_t)sub_140255b50(*(uint32_u *)a1) != 1) {
        return 0;
    }
    *(uint32_u *)local_448 = 0x1ffff;
    *(uint64_u *)local_438 = 0xffffffffffff;
    *(uint32_u *)&local_438[8] = 0;
    *(uint64_u *)&local_428[48] = 0xffffffffffff;
    *(uint32_u *)&local_428[56] = 0;
    *(uint64_u *)&local_428[112] = 0xffffffffffff;
    *(uint32_u *)&local_428[120] = 0;
    *(uint64_u *)&local_428[176] = 0xffffffffffff;
    *(uint32_u *)&local_428[184] = 0;
    *(uint64_u *)&local_428[240] = 0xffffffffffff;
    *(uint32_u *)&local_428[248] = 0;
    *(uint64_u *)&local_428[304] = 0xffffffffffff;
    *(uint32_u *)&local_428[312] = 0;
    *(uint64_u *)&local_428[368] = 0xffffffffffff;
    *(uint32_u *)&local_428[376] = 0;
    *(uint64_u *)&local_428[432] = 0xffffffffffff;
    *(uint32_u *)&local_428[440] = 0;
    *(uint64_u *)&local_428[496] = 0xffffffffffff;
    *(uint32_u *)&local_428[504] = 0;
    *(uint64_u *)&local_428[560] = 0xffffffffffff;
    *(uint32_u *)&local_428[568] = 0;
    *(uint64_u *)&local_428[624] = 0xffffffffffff;
    *(uint32_u *)&local_428[632] = 0;
    *(uint64_u *)&local_428[688] = 0xffffffffffff;
    *(uint32_u *)&local_428[696] = 0;
    *(uint64_u *)&local_428[752] = 0xffffffffffff;
    *(uint32_u *)&local_428[760] = 0;
    *(uint64_u *)&local_428[816] = 0xffffffffffff;
    *(uint32_u *)&local_428[824] = 0;
    *(uint64_u *)&local_428[880] = 0xffffffffffff;
    *(uint32_u *)&local_428[888] = 0;
    *(uint64_u *)&local_428[944] = 0xffffffffffff;
    *(uint32_u *)&local_428[952] = 0;
    sub_140b8fe80(*(uint32_u *)a1, ((struct s_140005030_32 *)(local_448)));
    *(uint32_u *)a1 = 0;
    v1 = *(uint32_u *)&local_448[4];
    if (v1 == 0) {
        return 1;
    }
    if (v1 < 1) {
        return 0;
    }
    v3 = (uint64_t)local_428;
    v2 = *(uint128_t *)a2;
    v4 = 3.4028235e38f;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        v7 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf000000, 0x8000000080000000), v2), *(uint128_u *)v3);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        v10 = v9 + v9;
        v11 = f32_fma(v10, v10, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
        v12 = v4 > v11 ? (uint32_t)v6 : v5;
        v6 = v6 + 1;
        v3 = v3 + 64;
        v4 = f32_min_x86(v11, v4);
        v5 = v12;
    } while ((uint32_t)v1 != v6);
    if (v12 == -1) {
        return 0;
    }
    v13 = (uint64_t)local_438 + ((int64_t)v12 << 6);
    v14 = v_fsub32x4(*(uint128_t *)(v13 + 16), v2);
    v15 = v_shuffle64x2(v14, v14, 1, 2);
    v16 = f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15));
    if (v16 > 5.0f) {
        return 1;
    }
    v17 = v_fmul32x4(v14, v14);
    v18 = *(uint16_u *)(v13 + 48);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
    v22 = atanf(v16 / f32_max_x86(f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21), 0.001f));
    if (v16 > 3.0f) {
        if (as_f32((uint32_t)v22) * 57.295776f > 30.0f) {
            return 1;
        }
    }
    if ((((int8_t)v18 < 0) & (((uint32_t)v18 & 0x600) != 0)) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1416417c0(struct s_1416417c0_0 *a1, struct s_1416417c0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v7;
    uint16_t v2, v3;
    void *v4, *v13, *v14;
    uint32_t v6, v10;
    struct s_1416417c0_32 *v8;
    uint16_t v9;
    bool v11;
    uint8_t v12;
    uint8_t local_4c[12];

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = sub_144eb6c10(a1);
    v2 = a1->f0x118_16;
    if ((int32_t)v1 <= v2) {
        return 0;
    }
    v3 = a2->f0x118_16;
    v4 = *(ptr_u *)&g_14a9e88c0;
    *(uint64_u *)&local_4c[4] = a3;
    v5 = v2;
    do {
        v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 3));
        *(uint32_u *)local_4c = v6;
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) break;
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v7 << 3) + 3120)));
        if (v8 == NULL) break;
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9 || (v11 | v12) == 0) {
            return 0;
        }
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) break;
        if (*(uint8_t *)(((char *)(v13)) + (uint64_t)v10 * 52 + 44) > 2) goto continue_1416418b0;
        if ((uint8_t)sub_144eb6bb0(a2, local_4c, (uint32_t)v3, a4) != 0) {
            v14 = *(ptr_u *)&local_4c[4];
            *(uint32_u *)v14 = v5;
            return 1;
        }
    continue_1416418b0:
        v5 = v5 + 1;
    } while ((uint32_t)v1 != (uint32_t)v5);
    return 0;
}

int32_t sub_1416418e0(struct s_1416418e0_0 *a1, struct s_1416418e0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v14, v28, v41, v43, v46, v49;
    struct s_1416418e0_32 *v2;
    struct s_1416418e0_33 *v5;
    uint64_t v6, v29, v30, v47, v50;
    struct s_1416418e0_34 *v8;
    uint128_t v12, v17, v18, v24, v25, v26, v31, v32, v33, v34, v35, v36, v37, v39, v40;
    int32_t v13, v42;
    float v15, v16, v19, v22, v27;
    void *v20, *v21, *v45, *v48;
    int64_t v23;
    struct s_1416418e0_35 *v38;
    struct s_1416418e0_36 *v44;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[40];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[128];
    uint8_t local_148[49];
    uint8_t local_108[32];

    if (a1->f0xa4_32 == a1->f0xa0_32) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e24670(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1416418e0_32 *)sub_14522be80(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    v3 = a7;
    v4 = a6;
    v5 = (struct s_1416418e0_33 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        v6 = sub_1408a3b20(((struct class_146628a10 *)(v5->f0x78_64)), 475);
    }
    v7 = a1->f0x19e0_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v9 = v7 & 0x1ffff;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    local_228 = *(uint128_t *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0 ? 0 : v9 * v8->f0x8_32 + v8->f0x0_64) + 112);
    sub_144dc3790(&local_228, &local_278);
    local_238 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_238, &local_288);
    sub_1415a9930(((struct s_1412bd5e0_0 *)(local_218)));
    *(float_u *)&local_218[52] = a3;
    *(uint32_u *)&local_218[60] = v4;
    *(uint32_u *)&local_218[56] = v3;
    *(uint8_t *)&local_148[48] = 0;
    *(uint128_t *)local_148 = 0;
    sub_140e9cd20(((struct s_140e9cd20_0 *)(local_148)), ((struct s_1404f8ea0_35 *)(local_218)), v4);
    v12 = VCALL(a2, 66)(a2);
    v13 = v2->f0x15f4_32;
    if (v13 >= (int32_t)(v2->f0x15f0_32 - 1)) {
        v14 = 0;
    } else {
        v15 = as_f32(a5);
        v16 = a4 * a4;
        v17 = local_278;
        v18 = local_288;
        v19 = a3 * a3;
        local_2b0 = v6;
        v20 = ((char *)((void *)a1)) + 176;
        v21 = ((char *)((void *)v2)) + 16;
        v22 = v15 * v15;
        v23 = v13;
        do {
            v24 = *(uint128_t *)(((char *)(v21)) + v23 * 160 + 32);
            v25 = v_fsub32x4(v24, v17);
            v26 = v_fmul32x4(v25, v25);
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (v19 > v27 || v27 > v16) goto continue_b21;
            v28 = a1->f0xa4_32;
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 4;
                v30 = 0;
                do {
                    v31 = v_fsub32x4(v24, *(uint128_u *)(((char *)(v20)) + v30));
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) goto continue_b21;
                    v30 = v30 + 16;
                } while (v29 != v30);
            }
            v34 = v_fsub32x4(v24, v18);
            v35 = v_fmul32x4(v34, v34);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > v22) goto continue_b21;
            v36 = v_fsub32x4(v18, v24);
            v37 = v_shuffle64x2(v36, v36, 1, 2);
            if (!(3.0f >= f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)))) break;
            local_298 = v24;
            if ((uint8_t)sub_140e9caf0(&local_298, ((struct s_140e9caf0_1 *)(local_148))) != 0) goto continue_b21;
            local_2a8 = v24;
            if ((uint8_t)sub_141ae4c60(&local_2a8, v12, 1) == 0) goto continue_b21;
            v38 = (struct s_1416418e0_35 *)a2->f0x20_64;
            if (v38 != NULL) {
                v39 = (uint128_t)as_u32((v38->f0x48_f32 - v38->f0x38_f32) * 0.5f);
                v24 = v_fadd32x4(v_shuffle32x4(v39, v39, -1, -1, 4, -1), v24);
            }
            sub_1451bd000(v2, local_268, (uint32_t)v23);
            v40 = atan2f((uint128_t)*(uint32_u *)local_268 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_268[4]);
            v41 = a1->f0xa4_32;
            if (v41 != a1->f0xa0_32) {
                a1->f0xa4_32 = v41 + 1;
                *(uint128_t *)(((char *)(v20)) + ((uint64_t)v41 << 4)) = v24;
            }
            v42 = a1->f0x1acc_32;
            *(ptr_u *)local_268 = a2;
            *(uint128_t *)&local_268[16] = v24;
            *(uint32_u *)&local_268[32] = v40;
            *(ptr_u *)local_108 = local_268;
            v43 = *(uint32_u *)(g_14615afe8 + ((uint64_t)(v42 < 4) << 2));
            *(ptr_u *)&local_108[8] = (void *)sub_143c7ba10;
            *(ptr_u *)&local_108[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            *(uint32_u *)&local_268[36] = v43;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
            v44 = (struct s_1416418e0_36 *)local_2b0;
            v14 = ((uint64_t)local_268 & 0xffffffffffffff00) | 1;
            if (v44 == NULL) goto L_b23;
            v44->f0x312_8 = v44->f0x312_8 | 8;
            goto L_b23;
        continue_b21:
            v23 = v23 + 1;
        } while (v23 < (int64_t)(int32_t)v2->f0x15f0_32 - 1);
        v14 = 0;
    }
L_b23:
    v45 = *(ptr_u *)&local_218[120];
    v46 = *(uint32_u *)&local_218[116];
    if (v46 != 0) {
        v47 = (uint64_t)v46 << 5;
        do {
            VCALL(v45, 0)(v45, 0);
            v45 = ((char *)(v45)) + 32;
            v47 = v47 - 32;
        } while (v47 != 0);
        v45 = *(ptr_u *)&local_218[120];
    }
    *(uint32_u *)&local_218[116] = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    *(uint32_u *)&local_218[112] = 0;
    *(uint64_u *)&local_218[120] = 0;
    v48 = *(ptr_u *)&local_218[104];
    v49 = *(uint32_u *)&local_218[100];
    if (v49 != 0) {
        v50 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 4);
        do {
            VCALL(v48, 0)(v48, 0);
            v48 = ((char *)(v48)) + 24;
            v50 = v50 - 24;
        } while (v50 != 0);
        v48 = *(ptr_u *)&local_218[104];
    }
    *(uint32_u *)&local_218[100] = 0;
    if (v48 == NULL) {
        return v14;
    }
    sub_144d9c130(((uint64_t)(v48)));
    return v14;
}
