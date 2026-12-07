#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/system/system_140b16940.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_1415a3880.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_1417b3ed0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/text/text_1418a16c0.h"
#include "americas/src/sub_story/game/text/text_1418a1700.h"
#include "americas/src/sub_story/game/text/text_1418a17c0.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/game/text/text_14195c8b0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/text/text_141993ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/frontend/frontend_141a74f10.h"
#include "americas/src/sub_story/game/network/network_141a993e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79c90.h"
#include "americas/src/sub_story/game/frontend/frontend_141b93580.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9980.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "americas/src/sub_story/game/task/ai_141d44520.h"
#include "americas/src/sub_story/game/animation/animation_141db8310.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3220.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffbc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fff70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fffd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421001d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100390.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_1437e55a0.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ff50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445854a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445854e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459ccd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459d680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e6e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445a05d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb150.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be510.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be610.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456beaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"
#include "americas/src/sub_story/game/script/script_1457f8430.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/text/text_145878db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145878e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145888770.h"
#include "americas/src/sub_story/game/network/network_1458a3910.h"
#include "americas/src/sub_story/game/system/system_1458a39a0.h"
#include "americas/src/sub_story/game/network/network_145938750.h"
#include "americas/src/sub_story/game/audio/audio_145980af0.h"
#include "americas/src/sub_story/game/network/network_1459cbfd0.h"
#include "americas/src/sub_story/game/stats/stats_145a11bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ebf0.h"
#include "americas/src/sub_story/game/task/ai_145a64c30.h"
#include "americas/src/sub_story/game/text/text_145de0bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e579a0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"
#include "americas/src/sub_story/game/text/text_145f1af90.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b010.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b210.h"

int32_t sub_1445c4280(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v7, v9;
    uint8_t v2;
    uint32_t v5, v6, v10;
    bool v8;
    uint8_t local_100[12];
    uint8_t local_f4[12];
    uint64_t local_e8;
    uint64_t local_c8;
    uint8_t local_b0[53];
    uint8_t local_78[53];

    v1 = VCALL(a1, 1)(a1);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (((uint8_t)v1 | v2) != 1) {
        v3 = VCALL(a1, 6)(a1);
        v4 = VCALL(a2, 6)(a2);
        *(uint32_u *)local_78 = v3;
        *(v256_u *)&local_78[4] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_78[48] = 0x3f800000;
        *(uint32_u *)local_b0 = v4;
        *(v256_u *)&local_b0[4] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b0[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_b0[48] = 0x3f800000;
        *(uint8_t *)&local_78[52] = 0;
        *(uint8_t *)&local_b0[52] = 0;
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_78, &local_c8, local_f4);
        if (v5 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, local_b0, &local_e8, local_100)) {
            return 0;
        }
        v6 = v5;
        v7 = 0;
        for (;;) {
            v8 = v6 == 0;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
            if (v8 || ((*(uint32_u *)&local_f4[8] ^ *(uint32_u *)&local_100[8]) | (*(uint64_u *)local_f4 ^ *(uint64_u *)local_100)) != 0 || local_c8 != local_e8) {
                return v7;
            }
            for (;;) {
                v9 = VCALL(a1, 9)(a1, local_78, &local_c8);
                if ((uint32_t)v9 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2, local_b0, &local_e8)) {
                    return 0;
                }
                if ((uint32_t)v9 == 0) break;
                if ((uint32_t)memcmp(&local_c8, &local_e8, ((uint64_t)((uint32_t)v9 == 2) << 3) + 8) != 0) {
                    return 0;
                }
            }
            v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_78, &local_c8, local_f4);
            if (v10 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, local_b0, &local_e8, local_100)) {
                v6 = v10;
            } else {
                break;
            }
        }
    } else {
        v7 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ v2 ^ 1);
    }
    return v7;
}

int32_t sub_1445c4430(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_84[8];
    uint8_t local_78[24];
    uint8_t local_60[53];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 0), 0)) {
        return 0;
    }
    *(uint32_u *)local_60 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    *(v256_u *)&local_60[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_60[48] = 0x3f800000;
    *(uint8_t *)&local_60[52] = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_60, local_78, local_84)   == 0) {
        return 5381;
    }
    v1 = 5381;
    do {
        v1 = (uint32_t)sub_1445c4540(((uint64_t)(local_84)), 12, v1);
        if (*(uint32_u *)local_84 != *(uint32_u *)&local_84[4]) {
            v2 = 8;
            for (;;) {
                v1 = (uint32_t)sub_1445c4540(((uint64_t)(local_78)), v2, v1);
                v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, local_60, local_78);
                if (v3 == 1) {
                    v2 = 8;
                    continue;
                }
                if (v3 == 0) break;
                v2 = 16;
            }
        } else {
            VCALL(a1, 10)(a1, local_60);
        }
    } while ((((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_60, local_78, local_84)   & 0xfffffffd) != 0);
    return v1;
}

int32_t sub_1445c4540(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a3;
    v2 = a2;
    do {
        v3 = *(uint8_t *)(a1 + v2 - 1) ^ (v1 * 33);
        v1 = v3;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v3;
}

struct class_146635aa8 *class_146635aa8::ctor(uint64_t a2, struct class_146568df0 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = a5;
    v2 = a6;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635aa8_vtbl *)((void *)&g_146635aa8));
    this->f0x10_64 = a2;
    v3 = ((char *)((void *)this)) + 24;
    *(uint64_u *)v3 = 0x300000030;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x40000000400;
    this->f0x28_64 = a4;
    sub_14503e5b0(a3);
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    this->f0x40_64 = v1;
    sub_1445854a0(((char *)((void *)this)) + 72);
    ((struct class_1466384b0 *)((struct class_1466384b0 *)((uint64_t)this + 296)))->ctor(((struct class_14663bde0 *)(*(uint64_u *)&g_14abcc310)));
    this->f0x3f8_64 = 0;
    this->f0x400_8 = v2;
    v4 = (void *)this->f0x10_64;
    if (v4 != NULL) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v4)) + 24);
    }
    this->f0x48_64 = this->f0x20_64;
    return this;
}

struct class_146635aa8 *class_146635aa8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146635aa8::dtor()
{
    struct class_146635aa8 *self = this;
    struct s_1445c4640_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v19, v21, v25, v27, v31, v33, v37, v39, v43;
    void *v4, *v8, *v10, *v12, *v14, *v16, *v17, *v22, *v23, *v28, *v29, *v34, *v35, *v40, *v41;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v44;
    struct s_14503e5c0_0 *v45;
    struct s_14503e5c0_0 *v46;

    self->vt = ((struct class_146635aa8_vtbl *)((void *)&g_146635aa8));
    v1 = (struct s_1445c4640_32 *)self->f0x3f8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 48;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        self->f0x3f8_64 = 0;
    }
    self->f0x128_64 = (uint64_t)&g_1466384b0;
    v7 = self->f0x150_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)self->f0x140_64;
        v9 = v7 - 1;
        self->f0x150_64 = v9;
        v10 = ((char *)(v8)) + v7 * 24 - 24;
        do {
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (void *)self->f0x130_64;
                VCALL(v12, 12)(v12, v11);
                v13 = self->f0x150_64;
            } else {
                v13 = v9;
            }
            v9 = v13 - 1;
            self->f0x150_64 = v9;
            v10 = ((char *)(v10)) - 24;
        } while (v13 != 0);
        v14 = (void *)self->f0x130_64;
        VCALL(v14, 12)(v14, self->f0x140_64);
    }
    self->f0x150_64 = 0;
    *(uint128_u *)&self->f0x140_64 = 0;
    v15 = self->f0x110_64;
    if (v15 != 0) {
        v16 = (void *)self->f0x120_64;
        self->f0x110_64 = v15 - 1;
        v17 = ((char *)(v16)) + (v15 << 3) - 8;
        do {
            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v18->vt->vf12__purecall(v18, *(uint64_u *)v17);
            v19 = self->f0x110_64;
            self->f0x110_64 = v19 - 1;
            v17 = ((char *)(v17)) - 8;
        } while (v19 != 0);
        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v20->vt->vf12__purecall(v20, self->f0x120_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 264) = v256(0, 0, 0, 0);
    v21 = self->f0xe8_64;
    if (v21 != 0) {
        v22 = (void *)self->f0xf8_64;
        self->f0xe8_64 = v21 - 1;
        v23 = ((char *)(v22)) + (v21 << 3) - 8;
        do {
            v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24->vt->vf12__purecall(v24, *(uint64_u *)v23);
            v25 = self->f0xe8_64;
            self->f0xe8_64 = v25 - 1;
            v23 = ((char *)(v23)) - 8;
        } while (v25 != 0);
        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v26->vt->vf12__purecall(v26, self->f0xf8_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    v27 = self->f0xc0_64;
    if (v27 != 0) {
        v28 = (void *)self->f0xd0_64;
        self->f0xc0_64 = v27 - 1;
        v29 = ((char *)(v28)) + (v27 << 3) - 8;
        do {
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v30->vt->vf12__purecall(v30, *(uint64_u *)v29);
            v31 = self->f0xc0_64;
            self->f0xc0_64 = v31 - 1;
            v29 = ((char *)(v29)) - 8;
        } while (v31 != 0);
        v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v32->vt->vf12__purecall(v32, self->f0xd0_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    v33 = self->f0x98_64;
    if (v33 != 0) {
        v34 = (void *)self->f0xa8_64;
        self->f0x98_64 = v33 - 1;
        v35 = ((char *)(v34)) + (v33 << 3) - 8;
        do {
            v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v36->vt->vf12__purecall(v36, *(uint64_u *)v35);
            v37 = self->f0x98_64;
            self->f0x98_64 = v37 - 1;
            v35 = ((char *)(v35)) - 8;
        } while (v37 != 0);
        v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v38->vt->vf12__purecall(v38, self->f0xa8_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    v39 = self->f0x70_64;
    if (v39 != 0) {
        v40 = (void *)self->f0x80_64;
        self->f0x70_64 = v39 - 1;
        v41 = ((char *)(v40)) + (v39 << 3) - 8;
        do {
            v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v42->vt->vf12__purecall(v42, *(uint64_u *)v41);
            v43 = self->f0x70_64;
            self->f0x70_64 = v43 - 1;
            v41 = ((char *)(v41)) - 8;
        } while (v43 != 0);
        v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v44->vt->vf12__purecall(v44, self->f0x80_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    v45 = (struct s_14503e5c0_0 *)self->f0x38_64;
    if (v45 != NULL) {
        sub_14503e5c0(v45);
    }
    v46 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v46 != NULL) {
        sub_14503e5c0(v46);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_1445c4960(struct s_1445c4960_0 *a1, struct s_1445c4960_1 *a2, struct s_1445c4960_2 *a3)
{
    void *v1, *v2, *v4, *v6, *v9, *v11, *v15, *v28, *v32, *v36, *v41, *v43, *v45, *v47, *v48, *v50, *v52,
        *v55;
    struct class_146635ae8 *v3;
    uint32_t v5, v12, v14, v40, v56, v57, v58, v59, v77;
    struct class_146638530 *v7;
    uint64_t v8, v27, v29, v31, v33, v34, v42, v44, v46, v49, v51, v53, v54, v60, v61, v62, v63, v64,
        v65, v66, v68, v70, v71, v72, v74, v75, v76;
    float v10, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_140773470_0 *v16;
    struct s_1445c4960_33 *v30;
    uint64_t v35, v38, v39;
    struct s_1445c4960_34 *v37;
    struct class_14663bde0 *v67;
    struct class_14663bde0 *v69;
    struct class_14663bde0 *v73;
    uint32_t local_104;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint32_t local_b8;

    v1 = (void *)a3->f0x18_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (struct class_146635ae8 *)VCALL(v2, 10)(v2, 72, 0);
    v4 = (void *)a3->f0x18_64;
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4);
    v3->f0x8_32 = 1;
    v6 = ((char *)((void *)v3)) + 16;
    v3->vt = ((struct class_146635ae8_vtbl *)((void *)&g_146635ae8));
    *(uint64_u *)v6 = 0x300000030;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x40000000400;
    v3->f0x40_8 = 0;
    *(v256_u *)&v3->f0x20_64 = v256(0, 0, 0, 0);
    sub_14459ca60(((struct s_1401ca7b0_38 *)(((char *)((void *)v3)) + 32)), ((char *)((void *)v3)) + 32, v5);
    if (v5 != 0) {
        v7 = (struct class_146638530 *)v3->f0x20_64;
        v8 = v5;
        do {
            if (v7 != NULL) {
                v7->f0x8_32 = 1;
                v7->vt = ((struct class_146638530_vtbl *)((void *)&g_146638530));
                v7->f0x10_64 = 0;
                *(uint128_t *)(((char *)((void *)v7)) + 32) = 0;
                v7->f0x38_32 = 0xffffffff;
            }
            v7 = ((struct class_146638530 *)(((char *)((void *)v7)) + 64));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint128_u *)v6 = *(uint128_u *)&a1->f0x18_32;
    v9 = (void *)a3->f0x18_64;
    VCALL(v9, 12)(v9, v3);
    v10 = (float)(int32_t)a1->f0x18_32;
    v11 = (void *)a3->f0x18_64;
    v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 18))(v11);
    if (v12 == 0) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
        return;
    }
    v13 = v10 * 0.0006510417f;
    *(uint64_u *)&local_d8[24] = ((uint64_t)a3 >> 6) ^ (uint64_t)a3;
    local_e0 = (uint64_t)a1 + 1016;
    v14 = 0;
    do {
        if (*(uint64_u *)(((char *)(sub_1445a25d0(v3->f0x20_64, v3->f0x28_64, v14))) + 16) != 0) goto continue_b9;
        v15 = (void *)a3->f0x18_64;
        v16 = (struct s_140773470_0 *)VCALL(v15, 14)(v15, v14);
        if (v16 == NULL) goto continue_b9;
        sub_14538eaf0(((struct s_140185980_3 *)(&local_b8)));
        sub_140b16940(local_d8, v16, ((struct s_1407755c0_2 *)(&local_b8)), 1);
        v17 = *(float_u *)local_d8;
        v18 = *(float_u *)&local_d8[8];
        if (!(v18 > v17)) goto continue_b9;
        v19 = *(float_u *)&local_d8[4];
        v20 = *(float_u *)&local_d8[12];
        if (!(v20 > v19)) goto continue_b9;
        v21 = (float)(int32_t)a1->f0x1c_32;
        v22 = -v21;
        v23 = f32_fma(v13, v17, v22);
        v24 = f32_fma(v13, v18, v21);
        if (!(v24 > v23)) goto continue_b9;
        v25 = f32_fma(v13, v19, v22);
        v26 = f32_fma(v13, v20, v21);
        if (!(v26 > v25)) goto continue_b9;
        v27 = sub_1445c4430(v16);
        v28 = (void *)local_e0;
        local_f0 = (uint64_t)a2;
        local_f8 = (uint64_t)a1;
        v29 = (uint32_t)v27 ^ *(uint64_u *)&local_d8[24];
        local_e4 = v27;
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)v28));
        if (__builtin_expect(!!(v30 == NULL), 0)) {
            local_104 = a2->f0x8_32;
            v31 = 8;
            v32 = (void *)local_e0;
            sub_1445c4f30(v32, v32, ((void *)(v31)));
            v30 = ((struct s_140007b80_0 *)(*(ptr_u *)v32));
            v34 = v30->f0x8_64;
            v33 = v30->f0x0_64;
        } else {
            v35 = v30->f0x8_64 & v29;
            v36 = ((char *)((void *)v30)) + v35 * 48;
            v37 = ((struct s_1438269a0_32 *)(((char *)(v36)) + 16));
            if (__builtin_expect(!!(v37->f0x0_64 == -2 || *(uint64_u *)(((char *)(v36)) + 24) != (uint64_t)v35), 0)) {
                local_104 = *(uint32_u *)(local_f0 + 8);
            } else {
                *(ptr_u *)local_100 = a3;
                v38 = v35;
                v39 = v35;
                for (;;) {
                    if (__builtin_expect(!!(v38 == v35 && v37->f0x10_64 == *(uint64_u *)local_100), 0)) {
                        if ((uint8_t)sub_1445c4280(((void *)(v37->f0x18_64)), v16) != 0) {
                            a2 = (struct s_1445c4960_1 *)local_f0;
                            v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_e0));
                            if (v39 < 0) break;
                            v40 = *(uint32_u *)(((char *)((void *)v30)) + v39 * 48 + 56);
                            a3 = ((struct s_14001a900_38 *)(*(ptr_u *)local_100));
                            a1 = (struct s_1445c4960_0 *)local_f8;
                            goto L_b40;
                        }
                    }
                    v39 = v37->f0x0_64;
                    v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_e0));
                    if (__builtin_expect(!!(v39 == -1), 0)) {
                        a2 = (struct s_1445c4960_1 *)local_f0;
                        break;
                    }
                    v41 = ((char *)((void *)v30)) + v39 * 48;
                    v38 = *(uint64_u *)(((char *)(v41)) + 24);
                    v37 = ((struct s_1438269a0_32 *)(((char *)(v41)) + 16));
                }
                a3 = ((struct s_14001a900_38 *)(*(ptr_u *)local_100));
                local_104 = a2->f0x8_32;
                if (v30 == NULL) {
                    v42 = 8;
                    a1 = (struct s_1445c4960_0 *)local_f8;
                    v43 = (void *)local_e0;
                    sub_1445c4f30(v43, v43, ((void *)(v42)));
                    v30 = ((struct s_140007b80_0 *)(*(ptr_u *)v43));
                    v33 = v30->f0x0_64;
                    v34 = v30->f0x8_64;
                    goto L_b30;
                }
            }
            v33 = v30->f0x0_64;
            v34 = v30->f0x8_64;
            a1 = (struct s_1445c4960_0 *)local_f8;
            if (v33 * 5 > (v34 << 2) + 4) {
                v44 = (v34 + 1) << 1;
                v45 = (void *)local_e0;
                sub_1445c4f30(v45, v45, ((void *)(v44)));
                v30 = ((struct s_140007b80_0 *)(*(ptr_u *)v45));
                v33 = v30->f0x0_64;
                v34 = v30->f0x8_64;
            }
        }
    L_b30:
        v46 = v29 & v34;
        v30->f0x0_64 = v33 + 1;
        v47 = ((char *)((void *)v30)) + v46 * 48;
        v48 = ((char *)(v47)) + 16;
        v49 = *(uint64_u *)v48;
        if (__builtin_expect(!!(v49 != -2), 0)) {
            a2 = (struct s_1445c4960_1 *)local_f0;
            v50 = ((char *)((void *)v30)) + 16;
            v51 = v46;
            do {
                v51 = (v51 + 1) & v34;
                v52 = ((char *)(v50)) + v51 * 48;
            } while (*(uint64_u *)v52 != -2);
            v53 = *(uint64_u *)(((char *)(v47)) + 24);
            if (v53 != v46) {
                v54 = v53;
                do {
                    v55 = ((char *)(v50)) + v54 * 48;
                    v54 = *(uint64_u *)v55;
                } while (v54 != v46);
                *(uint64_u *)v52 = v49;
                *(uint64_u *)(((char *)(v52)) + 8) = v53;
                *(uint128_u *)(((char *)(v52)) + 16) = *(uint128_u *)(((char *)(v47)) + 32);
                *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)(((char *)(v47)) + 48);
                *(uint32_u *)(((char *)(v52)) + 40) = *(uint32_u *)(((char *)(v47)) + 56);
                *(uint64_u *)v55 = v51;
                v51 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v52 = v49;
                *(uint64_u *)(((char *)(v52)) + 8) = v46;
                *(uint128_u *)(((char *)(v52)) + 16) = *(uint128_u *)(((char *)(v47)) + 32);
                *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)(((char *)(v47)) + 48);
                *(uint32_u *)(((char *)(v52)) + 40) = *(uint32_u *)(((char *)(v47)) + 56);
            }
            a1 = (struct s_1445c4960_0 *)local_f8;
            v56 = local_e4;
            v57 = local_104;
            *(ptr_u *)(((char *)(v47)) + 32) = a3;
            *(ptr_u *)(((char *)(v47)) + 40) = v16;
            *(uint32_u *)(((char *)(v47)) + 48) = v56;
            *(uint32_u *)(((char *)(v47)) + 56) = v57;
            *(uint64_u *)v48 = v51;
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            v40 = 0xffffffff;
        } else {
            v58 = local_e4;
            v59 = local_104;
            a2 = (struct s_1445c4960_1 *)local_f0;
            *(uint64_u *)v48 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v47)) + 32) = a3;
            *(ptr_u *)(((char *)(v47)) + 40) = v16;
            *(uint32_u *)(((char *)(v47)) + 48) = v58;
            *(uint32_u *)(((char *)(v47)) + 56) = v59;
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            v40 = 0xffffffff;
        }
    L_b40:
        v60 = a2->f0x8_64;
        v61 = a2->f0x10_64;
        v62 = v60 + 1;
        if (v60 != -1) {
            if (v61 >= v62) goto L_b56;
            v63 = (v62 >> 2) + v62;
            if (v61 == v63) goto L_b56;
            if (v63 != 0) {
                v64 = a2->f0x0_64;
                *(uint32_u *)local_100 = v40;
                v65 = (v63 + 3) & 0xfffffffffffffffc;
                v66 = v65 << 6;
                if (v64 == 0) {
                    v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_b8 = 2;
                    v68 = v67->vt->vf10__purecall(v67, v66, &local_b8);
                    v40 = *(uint32_u *)local_100;
                    a2->f0x0_64 = v68;
                    a2->f0x10_64 = v65;
                    goto L_b56;
                }
                v69 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v70 = v69->vt->vf11__purecall(v69, v64, v66);
                v40 = *(uint32_u *)local_100;
                a2->f0x0_64 = v70;
                a2->f0x10_64 = v65;
                goto L_b56;
            }
        } else if (v61 >> 1 <= v62) goto L_b56;
        v71 = a2->f0x0_64;
        if (v71 == 0) {
            v72 = 0;
            a2->f0x10_64 = v72;
        } else {
            *(uint32_u *)local_100 = v40;
            v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v73->vt->vf12__purecall(v73, v71);
            v74 = 0;
            v75 = 0;
            v40 = *(uint32_u *)local_100;
            a2->f0x0_64 = v74;
            a2->f0x10_64 = v75;
        }
    L_b56:
        a2->f0x8_64 = v62;
        v76 = a2->f0x0_64 + (v62 << 6);
        *(ptr_u *)(v76 - 64) = a3;
        *(uint32_u *)(v76 - 56) = v14;
        *(uint32_u *)(v76 - 52) = v40;
        *(uint32_u *)(v76 - 48) = 0xffffffff;
        *(float_u *)(v76 - 32) = v23;
        *(float_u *)(v76 - 28) = v25;
        *(float_u *)(v76 - 24) = v24;
        *(float_u *)(v76 - 20) = v26;
        *(uint64_u *)(v76 - 16) = 0;
    continue_b9:
        v77 = v14 + 1;
        v14 = v77;
    } while (v14 != v12);
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return;
}

void sub_1445c4f30(void *a1, void *a2, void *a3)
{
    struct s_1445c4f30_32 *v1, *v18, *v33;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v27, v34, v35, v36, v39, v41,
        v42, v43, v44, v45, v46, v49, v51, v53, v54;
    void *v4, *v25, *v37, *v38, *v40, *v47, *v48, *v50, *v52, *v55, *v56;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v20, v22, v24, v26, v28, v31;
    v256_t v21, v23, v29, v30, v32;
    struct class_14663bde0 *v57;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    local_90 = (uint64_t)a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 48;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17 = local_90;
        local_7c = 2;
        v18 = (struct s_1445c4f30_32 *)v16->vt->vf14__purecall(v16, v17, (v7 << 4) + (v7 << 5) + 16, &local_7c);
        v19 = v7 - 1;
        local_88 = (uint64_t)v18;
        v18->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v18->f0x8_64 = v19;
        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = ((char *)((void *)v18)) + 16;
        v26 = u128(0x3, 0x2);
        v27 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v28 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)~(uint32_t)v28 & 1) != 0) {
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 48) = 0xfffffffffffffffe;
            }
            v29 = concat256_128(v26, v24);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 144) = 0xfffffffffffffffe;
            }
            v32 = v_add64x4(v29, v256(0x4, 0x4, 0x4, 0x4));
            v24 = trunc128_256(v32);
            v25 = ((char *)(v25)) + 192;
            v26 = extract128_256(v32, 128);
            v27 = v27 - 4;
        } while (v27 != 0);
        v33 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v33 == NULL) {
            *(ptr_u *)a1 = v18;
            return;
        }
        v34 = v33->f0x8_64;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + v35 * 48;
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b52;
            v38 = (void *)(v36 + 48);
            v39 = *(uint32_u *)v38;
            v40 = (void *)(v36 + 32);
            v41 = *(uint64_u *)v40;
            if (v18 == NULL) {
                v42 = 8;
                sub_1445c4f30(&local_88, ((void *)(local_90)), ((void *)(v42)));
                v18 = (struct s_1445c4f30_32 *)local_88;
            } else {
                v43 = v18->f0x8_64;
                if (v18->f0x0_64 * 5 > (v43 << 2) + 4) {
                    v44 = (v43 + 1) << 1;
                    sub_1445c4f30(&local_88, ((void *)(local_90)), ((void *)(v44)));
                    v18 = (struct s_1445c4f30_32 *)local_88;
                }
            }
            v45 = v18->f0x8_64;
            v18->f0x0_64 = v18->f0x0_64 + 1;
            v46 = ((v41 >> 6) ^ (v39 ^ v41)) & v45;
            v47 = ((char *)((void *)v18)) + v46 * 48;
            v48 = ((char *)(v47)) + 16;
            v49 = *(uint64_u *)v48;
            if (v49 != -2) {
                v50 = ((char *)((void *)v18)) + 16;
                v51 = v46;
                do {
                    v51 = (v51 + 1) & v45;
                    v52 = ((char *)(v50)) + v51 * 48;
                } while (*(uint64_u *)v52 != -2);
                v53 = *(uint64_u *)(((char *)(v47)) + 24);
                if (v53 != v46) {
                    v54 = v53;
                    do {
                        v55 = ((char *)(v50)) + v54 * 48;
                        v54 = *(uint64_u *)v55;
                    } while (v54 != v46);
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v53;
                    v56 = ((char *)(v47)) + 32;
                    *(uint128_u *)(((char *)(v52)) + 16) = *(uint128_u *)v56;
                    *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)(((char *)(v47)) + 48);
                    *(uint32_u *)(((char *)(v52)) + 40) = *(uint32_u *)(((char *)(v47)) + 56);
                    *(uint64_u *)v55 = v51;
                    v51 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v46;
                    v56 = ((char *)(v47)) + 32;
                    *(uint128_u *)(((char *)(v52)) + 16) = *(uint128_u *)v56;
                    *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)(((char *)(v47)) + 48);
                    *(uint32_u *)(((char *)(v52)) + 40) = *(uint32_u *)(((char *)(v47)) + 56);
                }
                *(v256_u *)v56 = *(v256_u *)v40;
                *(uint64_u *)v48 = v51;
            } else {
                *(uint64_u *)v48 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v47)) + 24) = 0;
                *(uint128_u *)(((char *)(v47)) + 32) = *(uint128_u *)v40;
                *(uint64_u *)(((char *)(v47)) + 48) = *(uint64_u *)v38;
                *(uint32_u *)(((char *)(v47)) + 56) = *(uint32_u *)(v36 + 56);
            }
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b52:
            v35 = v35 + 1;
        } while (v35 <= v34);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, *(uint64_u *)a1);
        *(ptr_u *)a1 = v18;
    }
    return;
}

int32_t sub_1445c53a0(struct class_146635aa8 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v22, v25, v28, v31, v32, v37, v38,
        v41;
    uint32_t v4, v5, v26, v27, v33, v35, v36;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    void *v16, *v17, *v29, *v30, *v34, *v39, *v40;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    uint128_t v42, v43, v44, v45, v46;
    uint8_t local_94[44];

    *(ptr_u *)&local_94[20] = ((char *)((void *)a1)) + 72;
    a1->f0x68_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0x108_64 = 0;
    if (a3 < a4) {
        v1 = a3;
        *(ptr_u *)&local_94[28] = ((char *)((void *)a1)) + 264;
        *(ptr_u *)&local_94[36] = ((char *)((void *)a1)) + 104;
        *(ptr_u *)&local_94[12] = ((char *)((void *)a1)) + 96;
        *(ptr_u *)&local_94[4] = ((char *)((void *)a1)) + 256;
        v2 = (v1 << 6) | 0x2c;
        do {
            v3 = *(uint64_u *)a2 + v2;
            if (*(uint32_u *)(v3 - 32) != -1) goto continue_b24;
            v4 = f32_to_i32_trunc(f32_round_ceil(*(float_u *)(v3 - 4)) - f32_round_floor(*(float_u *)(v3 - 12)));
            if (v4 != 0) {
                v5 = f32_to_i32_trunc(f32_round_ceil(*(float_u *)v3) - f32_round_floor(*(float_u *)(v3 - 8)));
                if (v5 != 0 && a1->f0x48_32 >= v4 && a1->f0x4c_32 >= v5) {
                    v6 = a1->f0x68_64;
                    v7 = v6 >> 8;
                    if (__builtin_expect(!!(v7 >= a1->f0x70_64), 1)) {
                        v8 = a1->f0x78_64;
                        if (v8 <= v7) {
                            v9 = a1->f0x80_64;
                            if (v9 == 0) {
                                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_94 = 2;
                                v11 = v10->vt->vf14__purecall(v10, *(uint64_u *)&local_94[12], 512, local_94);
                            } else {
                                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v11 = v12->vt->vf11__purecall(v12, v9, (v8 << 3) + 512);
                            }
                            a1->f0x80_64 = v11;
                            a1->f0x78_64 = a1->f0x78_64 + 64;
                        }
                        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_94 = 2;
                        v14 = v13->vt->vf14__purecall(v13, *(uint64_u *)&local_94[12], 3072, local_94);
                        *(uint64_u *)(a1->f0x80_64 + (v7 << 3)) = v14;
                        a1->f0x70_64 = a1->f0x70_64 + 1;
                        v6 = a1->f0x68_64;
                    }
                    v15 = *(uint64_u *)(a1->f0x80_64 + (v7 << 3)) + (uint64_t)(uint8_t)v6 * 12;
                    *(uint32_u *)v15 = v4;
                    v16 = *(ptr_u *)&local_94[36];
                    *(uint32_u *)(v15 + 4) = v5;
                    v17 = (void *)(v15 + 8);
                    goto L_b23;
                }
            }
            v6 = a1->f0x108_64;
            v18 = v6 >> 6;
            if (v18 >= a1->f0x110_64) {
                v19 = a1->f0x118_64;
                if (v19 <= v18) {
                    v20 = a1->f0x120_64;
                    if (v20 == 0) {
                        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_94 = 2;
                        v22 = v21->vt->vf14__purecall(v21, *(uint64_u *)&local_94[4], 512, local_94);
                    } else {
                        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v22 = v23->vt->vf11__purecall(v23, v20, (v19 << 3) + 512);
                    }
                    a1->f0x120_64 = v22;
                    a1->f0x118_64 = a1->f0x118_64 + 64;
                }
                v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_94 = 2;
                v25 = v24->vt->vf14__purecall(v24, *(uint64_u *)&local_94[4], 256, local_94);
                *(uint64_u *)(a1->f0x120_64 + (v18 << 3)) = v25;
                a1->f0x110_64 = a1->f0x110_64 + 1;
                v6 = a1->f0x108_64;
            }
            v17 = (void *)((((uint32_t)v6 & 0x3f) << 2) + *(uint64_u *)(a1->f0x120_64 + (v18 << 3)));
            v16 = *(ptr_u *)&local_94[28];
        L_b23:
            *(uint32_u *)v17 = v1;
            *(uint64_u *)v16 = v6 + 1;
        continue_b24:
            v26 = (uint32_t)v1 + 1;
            v2 = v2 + 64;
            v1 = v26;
        } while (a4 != v26);
    }
    v27 = a5;
    sub_1445854e0(((struct s_1445854e0_0 *)(*(uint64_u *)&local_94[20])));
    v28 = a1->f0xb8_64;
    if (v28 == 0) {
        return (uint32_t)v28 + v27;
    }
    v29 = (void *)a1->f0xa8_64;
    v30 = (void *)a1->f0xd0_64;
    v31 = 0;
    do {
        v32 = *(uint64_u *)(((char *)(v30)) + (v31 >> 4 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3);
        v33 = *(uint32_u *)(v32 + 4);
        if (v33 == 0) goto continue_1445c5781;
        v35 = v31 + v27;
        v34 = *(ptr_u *)a2;
        v36 = *(uint32_u *)v32;
        v37 = v33;
        do {
            v38 = *(uint64_u *)(((char *)(v29)) + ((uint64_t)(v36 >> 8) << 3)) + (uint64_t)(uint8_t)v36 * 12;
            v39 = ((char *)(v34)) + ((uint64_t)*(uint32_u *)(v38 + 8) << 6);
            v40 = ((char *)(v39)) + 32;
            v41 = *(uint64_u *)v40;
            v42 = v_fsub32x4(v_fround_rup32x4((uint128_t)*(uint64_u *)(((char *)(v39)) + 40)), v_fround_rdn32x4((uint128_t)v41));
            v43 = v_ftosi_rtz32x4(v42);
            v44 = *(uint64_u *)v38;
            v45 = v_shuffle64x2(v44, v_add32x4(v44, v43 | (v_ftosi_rtz32x4(v_fsub32x4(v42, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v43, 31))), 0, 2);
            v46 = v_fadd32x4(v_shuffle16x8(v45, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v45, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
            *(float_u *)(((char *)(v39)) + 48) = as_f32((uint32_t)v46) - as_f32((uint32_t)v41);
            *(float_u *)(((char *)(v39)) + 52) = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)) - as_f32((uint32_t)(v41 >> 32));
            *(uint128_t *)v40 = v46;
            *(uint32_u *)(((char *)(v39)) + 16) = v35;
            v36 = v36 + 1;
            v37 = v37 - 1;
        } while (v37 != 0);
    continue_1445c5781:
        v31 = v31 + 1;
    } while (v28 > (uint32_t)v31);
    return (uint32_t)v28 + v27;
}

int32_t sub_1445c57b0(struct class_146635aa8 *a1, struct s_1445c57b0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    uint32_t local_28;

    v1 = a2->f0x8_64;
    if (*(uint8_t *)(a1->f0x10_64 + 40) != 1) {
        local_28 = 0;
        v2 = 0;
    } else {
        if (v1 < 2) {
            v3 = 0;
            v2 = 0;
        } else {
            v4 = 2;
            v5 = 1;
            v3 = 0;
            v2 = 0;
            do {
                v6 = (void *)a2->f0x0_64;
                if (*(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v4 - 2) << 6)) != *(uint64_u *)(((char *)(v6)) + (v5 << 6))) {
                    v7 = (uint32_t)(v4 - 1);
                    v3 = sub_1445c53a0(a1, a2, v2, v7, (uint32_t)v3);
                    v1 = a2->f0x8_64;
                    v2 = v7;
                }
                v5 = (uint32_t)v4;
                v4 = (uint32_t)v4 + 1;
            } while (v1 > v5);
        }
        local_28 = v3;
    }
    return sub_1445c53a0(a1, a2, v2, v1, local_28);
}

void sub_1445c5860(struct s_1445c5860_0 *a1, void *a2, struct s_1445c5860_2 *a3)
{
    void *v1, *v2, *v7, *v24;
    v256_t v3, v4;
    int32_t v5;
    uint64_t v6, v19, v20, v21, v22;
    uint128_t v8, v9, v10, v12, v13;
    uint32_t v11, v14, v15, v16, v18, v25;
    bool v17;
    struct s_1445c5860_33 *v23;
    struct class_14663bde0 *v26;
    uint8_t local_158[16];
    uint8_t local_134[20];
    uint8_t local_11c[76];
    uint8_t local_d0[64];
    uint8_t local_90[53];

    v1 = *(ptr_u *)(a3->f0x0_64 + 24);
    v2 = (void *)VCALL(v1, 14)(v1, a3->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
        return;
    }
    v3 = *(v256_t *)&g_14617a080;
    v4 = *(v256_t *)&g_14617a0a0;
    *(ptr_u *)&local_134[12] = a2;
    *(v256_u *)local_11c = v3;
    *(v256_u *)&local_11c[32] = v4;
    *(uint64_u *)&local_11c[64] = 0x3d4ccccd3a83126f;
    *(uint32_u *)&local_11c[72] = 12;
    v5 = a1->f0x18_32;
    v6 = VCALL(v2, 6)(v2, 2.0463635436374822e-13, trunc128_256(v4));
    v7 = ((char *)((void *)a1)) + 296;
    *(uint32_u *)local_90 = v6;
    *(v256_u *)&local_90[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_90[48] = 0x3f800000;
    *(uint8_t *)&local_90[52] = 0;
    ((struct class_1466384b0 *)((struct class_1466384b0 *)v7))->vf1();
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_90, local_158, local_134)   != 0) {
        v8 = (uint128_t)as_u32((float)v5 * 0.0006510417f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        do {
            if (__builtin_expect(!!(*(uint32_u *)local_134 != *(uint32_u *)&local_134[4]), 0)) {
                v10 = v_fmul32x4((uint128_t)*(uint64_u *)local_158, v9);
                *(uint64_u *)local_158 = v10;
                sub_14071d920(((struct class_1466384b0 *)(v7)), v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                for (;;) {
                    v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 9))(v2, local_90, local_158);
                    if (v11 == 1) {
                        v12 = v_fmul32x4((uint128_t)*(uint64_u *)local_158, v9);
                        *(uint64_u *)local_158 = v12;
                        sub_14071cab0(((struct class_1466384b0 *)(v7)), v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
                    } else {
                        if (v11 == 0) break;
                        v13 = v_fmul32x4(v9, *(uint128_u *)local_158);
                        *(uint128_t *)local_158 = v13;
                        sub_140711fc0(v7, ((struct s_140710f90_34 *)(local_11c)), v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), (uint32_t)(v13 >> 64), (uint32_t)(v13 >> 96));
                    }
                }
                ((struct class_1466384b0 *)((struct class_1466384b0 *)v7))->vf5();
            } else {
                VCALL(v2, 10)(v2, local_90);
            }
        } while ((((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_90, local_158, local_134)   & 0xfffffffd) != 0);
    }
    if ((uint8_t)sub_140723930(((struct class_1466384b0 *)(v7))) == 0) {
        ((struct class_1466384b0 *)((struct class_1466384b0 *)v7))->vf1();
        return;
    }
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[8] = 0x10000;
    *(ptr_u *)&local_d0[16] = &local_d0[32];
    *(v256_u *)&local_d0[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d0[56] = 0;
    sub_14455be40(((void *)(*(uint64_u *)&local_134[12])), ((struct s_140724e30_0 *)(local_d0)));
    v14 = a1->f0x3dc_32 + 1;
    v15 = a1->f0x3d4_32;
    v16 = v14 - v15;
    v17 = v14 == v15;
    if (!v17) {
        v18 = a1->f0x1c_32;
        v19 = v16 + v17;
        v20 = (int32_t)(f32_to_i32_trunc(f32_round_floor(a3->f0x20_f32)) + v18);
        v21 = f32_to_i32_trunc(f32_round_floor(a3->f0x24_f32)) + v18;
        v22 = 0;
        do {
            v23 = ((struct s_14018ce40_0 *)(*(ptr_u *)&local_d0[16]));
            sub_14071c3d0(((struct class_1466384b0 *)(v7)), (uint32_t)v22, ((void *)((uint32_t)(v21 + v22) * v23->f0x8_64 + v23->f0x18_64 + v20)), 0);
            v22 = v22 + 1;
        } while (v19 != v22);
    }
    sub_1413361f0(((struct s_140724e30_0 *)(local_d0)));
    v24 = *(ptr_u *)&local_d0[24];
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)v24, 0xffffffff);
        if (v25 == 1) {
            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v26->vt->vf12__purecall(v26, v24);
        }
    }
    ((struct class_1466384b0 *)((struct class_1466384b0 *)v7))->vf1();
    return;
}

void sub_1445c5b50(struct s_1445c5b50_0 *a1, struct s_1445c5b50_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v17, v21, v31, v35, v44, v50, v52;
    uint64_t v2, v13, v15, v16, v27, v30, v33, v37, v38;
    void *v6, *v14, *v18, *v19, *v22, *v24, *v26, *v32, *v34, *v39, *v45, *v46, *v48, *v49;
    uint128_t v7, v20, v28, v29, v40, v41, v42;
    struct class_14674a830 *v23;
    uint8_t v25;
    bool v36;
    struct s_1445c5b50_33 *v43;
    struct s_14459cbf0_0 *v47;
    struct class_14663bde0 *v51;
    uint32_t local_160;
    uint8_t local_15c[12];
    uint64_t local_150;
    uint8_t local_148[60];
    uint8_t local_108[64];

    local_160 = a3;
    if (a3 == 0) {
        return;
    }
    *(ptr_u *)&local_15c[4] = a1;
    v1 = 0;
    do {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            v3 = 0;
            v4 = a1->f0x24_32;
            v5 = 0;
        } else {
            v6 = (void *)(a2->f0x0_64 + 40);
            v7 = 0;
            v8 = 1;
            for (;;) {
                if (*(uint32_u *)(((char *)(v6)) - 24) == v1) {
                    v7 = v_smax32x4(v7, v_ftosi_rtz32x4(v_fround_rup32x4((uint128_t)*(uint64_u *)v6)));
                }
                if (v2 > v8) {
                    v6 = ((char *)(v6)) + 64;
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v9 = a1->f0x20_32;
            v4 = a1->f0x24_32;
            v5 = (uint32_t)(v7 >> 32);
            if ((uint32_t)v7 > v9 >> 1) {
                v10 = v9;
                goto L_b12;
            }
            v3 = v7;
        }
        v11 = 1;
        for (;;) {
            if (v11 < v3) {
                v11 = v11 << 1;
            } else {
                v10 = v11;
                break;
            }
        }
    L_b12:
        if (v5 <= v4 >> 1) {
            v12 = 1;
            for (;;) {
                if (v12 < v5) {
                    v12 = v12 << 1;
                } else {
                    v4 = v12;
                    break;
                }
            }
        }
        v13 = a1->f0x40_64;
        *(uint32_u *)local_108 = v10;
        *(uint32_u *)&local_108[4] = v4;
        v14 = (void *)sub_1445594f0(9, 1, local_108, 2, v13, 0);
        *(uint64_u *)local_108 = 0;
        *(uint32_u *)&local_108[8] = 0x10000;
        *(ptr_u *)&local_108[16] = &local_108[32];
        *(uint64_u *)&local_108[56] = 0;
        *(v256_u *)&local_108[24] = v256(0, 0, 0, 0);
        sub_14455be40(v14, ((struct s_140724e30_0 *)(local_108)));
        memset(((void *)(*(uint64_u *)(*(uint64_u *)&local_108[16] + 24))), 0, v4 * v10);
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            v16 = 0;
            v17 = 1;
            do {
                v18 = (void *)(a2->f0x0_64 + (v16 << 6));
                if (*(uint32_u *)(((char *)(v18)) + 16) == v1) {
                    sub_1445c5860(((struct s_1445c5860_0 *)(a1)), v14, ((struct s_1445c5860_2 *)(v18)));
                    v15 = a2->f0x8_64;
                }
                v16 = v17;
                v17 = v17 + 1;
            } while (v15 > v16);
        }
        VCALL(v14, 5)(v14, &local_150);
        v19 = (void *)a1->f0x28_64;
        v20 = v_zext32to64x2(local_150);
        v21 = *(uint32_u *)v19;
        *(uint32_u *)v19 = v21 + 1;
        v22 = (void *)a1->f0x40_64;
        v23 = (struct class_14674a830 *)VCALL(v22, 10)(v22, 104, 0);
        v23->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
        v23->f0x8_32 = 1;
        *(uint128_u *)(((char *)((void *)v23)) + 16) = 0;
        v23->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
        v23->f0x28_32 = 1;
        v23->f0x20_64 = (uint64_t)&g_14674aa20;
        v23->f0x30_64 = 0;
        *(uint128_u *)(((char *)((void *)v23)) + 56) = 0;
        v23->f0x48_64 = 0;
        v23->f0x20_64 = (uint64_t)&g_14674a880;
        sub_140438820(((char *)((void *)v23)) + 80);
        v24 = (void *)v23->f0x18_64;
        v25 = ((void *)v24 == &v23->f0x20_64) | (v24 == NULL);
        if (v25 == 0) {
            VCALL(v24, 2)(v24, v25);
        }
        VCALL(v14, 1)(v14);
        v26 = (void *)v23->f0x48_64;
        if (v26 != NULL) {
            VCALL(v26, 2)(v26);
        }
        v23->f0x48_64 = (uint64_t)v14;
        v23->f0x18_64 = (uint64_t)&v23->f0x20_64;
        v23->f0x60_32 = 3;
        v27 = a2->f0x8_64;
        if (v27 != 0) {
            v28 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v20 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
            v29 = (uint64_t)v28;
            v30 = 0;
            v31 = 1;
            do {
                v32 = (void *)a2->f0x0_64;
                v33 = v30 << 6;
                v34 = ((char *)(v32)) + v33;
                v35 = *(uint32_u *)(((char *)(v34)) + 12);
                v36 = v35 == -1;
                v37 = v36 ? (uint64_t)v34 + 52 : (uint64_t)v32 + ((uint64_t)v35 << 6) + 52;
                v38 = (v36 ? v30 : (uint64_t)v35) << 6;
                v39 = ((char *)(v32)) + v38;
                if (*(uint32_u *)(((char *)(v39)) + 16) != v1) goto continue_b32;
                v40 = *(uint32_u *)v37;
                v41 = *(uint32_u *)(((char *)(v39)) + 48);
                v42 = *(uint128_t *)(((char *)(v39)) + 32);
                v43 = ((struct s_14001a900_38 *)(*(ptr_u *)v34));
                v44 = *(uint32_u *)(((char *)(v34)) + 8);
                *(uint32_u *)&local_148[8] = 1;
                *(ptr_u *)local_148 = (void *)&g_146638530;
                *(uint64_u *)&local_148[16] = 0;
                *(uint128_t *)&local_148[32] = 0;
                *(uint32_u *)&local_148[56] = 0xffffffff;
                VCALL(v14, 1)(v14, v32, v33, v38);
                v45 = *(ptr_u *)&local_148[16];
                if (v45 != NULL) {
                    VCALL(v45, 2)(v45);
                }
                *(ptr_u *)&local_148[16] = v14;
                *(uint128_t *)&local_148[32] = v_fmul32x4(v42, v_shuffle64x2(v29, v29, 0, 0));
                *(uint64_u *)&local_148[48] = v_fmul32x4(v28, v_shuffle32x4(v41, v40, 0, 4, 2, 3));
                *(uint32_u *)&local_148[56] = 0xffffffff;
                v46 = (void *)v43->f0x18_64;
                v47 = (struct s_14459cbf0_0 *)VCALL(v46, 11)(v46);
                sub_14459cbf0(v47, v44, ((struct s_14459cbf0_2 *)(local_148)));
                *(uint32_u *)local_15c = v21;
                sub_1445c6030(v47, ((uint64_t)(local_15c)), v23);
                *(ptr_u *)local_148 = (void *)&g_146638530;
                v48 = *(ptr_u *)&local_148[16];
                if (v48 != NULL) {
                    VCALL(v48, 2)(v48);
                }
                v27 = a2->f0x8_64;
            continue_b32:
                v30 = v31;
                v31 = v31 + 1;
            } while (v27 > v30);
        }
        sub_140d07710(((struct class_146568df0 *)(v23)));
        sub_1413361f0(((struct s_140724e30_0 *)(local_108)));
        v49 = *(ptr_u *)&local_108[24];
        if (v49 == NULL) goto continue_b36;
        v50 = atomic_add32((uint64_t)v49, 0xffffffff);
        if (v50 == 1) {
            v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v51->vt->vf12__purecall(v51, v49);
        }
    continue_b36:
        VCALL(v14, 2)(v14);
        v52 = v1 + 1;
        v1 = v52;
        a1 = ((struct class_146635aa8 *)(*(ptr_u *)&local_15c[4]));
    } while (v1 != local_160);
    return;
}

void sub_1445c6030(void *a1, uint64_t a2, struct class_14674a830 *a3)
{
    void *v1;
    struct class_14674a830 *v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint32_u *)local_38 = 0;
    *(ptr_u *)&local_38[8] = a3;
    sub_1407d50f0(((struct class_146568df0 *)(a3)));
    v1 = ((char *)(a1)) + 56;
    *(uint64_u *)local_28 = a2;
    *(ptr_u *)&local_28[8] = local_38;
    sub_14459ccd0(v1, v1, ((struct s_14459ccd0_2 *)(local_28)));
    if (*(uint32_u *)local_38 == 0) {
        v2 = ((struct class_14674a830 *)(*(ptr_u *)&local_38[8]));
        if (v2 != NULL) {
            sub_140d07710(((struct class_146568df0 *)(v2)));
        }
    }
    return;
}

void sub_1445c6090(struct class_146635aa8 *a1, struct s_1445c6090_1 *a2)
{
    uint64_t v1, v2, v5, v8, v11, v13, v14, v16, v18, v20, v23, v24;
    uint32_t v3, v4, v19;
    void *v6, *v7, *v9, *v15, *v21, *v22;
    struct class_14663bde0 *v10;
    struct s_1445c6090_36 *v12;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v25;
    uint8_t local_48[24];
    uint32_t local_2c;

    if (a2->f0x8_64 == 0) {
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_t *)local_48 = 0;
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 1;
        do {
            v5 = v2 << 3;
            v6 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + 24);
            if (VCALL(v6, 11)(v6)   != 0) goto continue_b6;
            if (*(uint32_u *)(a1->f0x10_64 + 44) != 0) {
                v7 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + 24);
                v8 = VCALL(v7, 18)(v7);
                if ((int32_t)v8 > *(int32_u *)(a1->f0x10_64 + 44)) goto continue_b6;
            }
            v9 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v5) + 24);
            v3 = v3 + ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 18))(v9);
        continue_b6:
            v2 = v4;
            v4 = v4 + 1;
        } while (a2->f0x8_64 > v2);
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_t *)local_48 = 0;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 2;
            v11 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
            v1 = v10->vt->vf10__purecall(v10, v11 << 6, &local_2c);
            *(uint64_u *)local_48 = v1;
            *(uint64_u *)&local_48[16] = v11;
        }
    }
    v12 = (struct s_1445c6090_36 *)a1->f0x3f8_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_64;
        v14 = v13 + 1;
        v15 = ((char *)((void *)v12)) + 16;
        v16 = v14 + (v13 == -1);
        do {
            if (*(uint64_u *)v15 != -2) {
                *(uint64_u *)v15 = 0xfffffffffffffffe;
            }
            v15 = ((char *)(v15)) + 48;
            v16 = v16 - 1;
        } while (v16 != 0);
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v12, v14);
        a1->f0x3f8_64 = 0;
    }
    if (a2->f0x8_64 != 0) {
        v18 = 0;
        v19 = 1;
        do {
            v20 = v18 << 3;
            v21 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v20) + 24);
            if (VCALL(v21, 11)(v21)   != 0) goto continue_b23;
            if (*(uint32_u *)(a1->f0x10_64 + 44) != 0) {
                v22 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + v20) + 24);
                v23 = VCALL(v22, 18)(v22);
                if ((int32_t)v23 > *(int32_u *)(a1->f0x10_64 + 44)) goto continue_b23;
            }
            sub_1445c4960(a1, ((struct s_1445c4960_1 *)(local_48)), ((struct s_14001a900_38 *)(*(uint64_u *)(a2->f0x0_64 + v20))));
        continue_b23:
            v18 = v19;
            v19 = v19 + 1;
        } while (a2->f0x8_64 > v18);
        v1 = *(uint64_u *)local_48;
    }
    v24 = sub_1445c57b0(a1, ((struct s_140045f20_0 *)(local_48)));
    sub_1445c5b50(a1, ((struct s_140045f20_0 *)(local_48)), (uint32_t)v24);
    if (v1 != 0) {
        v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v25->vt->vf12__purecall(v25, v1);
    }
    return;
}

void sub_1445c6280(uint64_t a1, struct s_1445c6090_1 *a2, struct s_14503e5b0_0 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    struct class_14663bde0 *v3;
    struct class_146635aa8 *v4;

    v1 = a5;
    v2 = a6;
    if (a3 == NULL) {
        return;
    }
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct class_146635aa8 *)v3->vt->vf10__purecall(v3, 1032, 0);
    ((struct class_146635aa8 *)(v4))->ctor(a1, a3, ((uint64_t)(a4)), v1, v2);
    sub_1445c6090(v4, a2);
    sub_14503e5c0(((struct class_146568df0 *)(v4))); return;
}

struct class_146636518 *class_146636518::ctor_2(struct class_146568df0 *a2, struct s_14403ac30_32 *a3)
{
    struct class_146636518 *self = this;
    struct s_14503e5b0_0 *v1, *v2;
    struct s_14503e5b0_0 *v3, *v5;
    bool v4;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146636518_vtbl *)((void *)&g_146636518));
    self->f0x10_64 = (uint64_t)&g_146636520;
    self->f0x18_64 = (uint64_t)&g_146636548;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x30_64 = (uint64_t)&self->f0x30_64;
    self->f0x38_64 = (uint64_t)&self->f0x30_64;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)self)) + 64)));
    self->f0x60_8 = 0;
    self->f0x68_64 = 0;
    if (a3 != NULL) {
        v1 = (struct s_14503e5b0_0 *)a3->f0x10_64;
        if (v1 != NULL) {
            sub_14503e5b0(v1);
        }
        v2 = (struct s_14503e5b0_0 *)self->f0x28_64;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        self->f0x28_64 = (uint64_t)v1;
    }
    v3 = ((struct class_146568df0 *)(((char *)((void *)a2)) - 16));
    v4 = a2 == NULL;
    if (!v4) {
        sub_14503e5b0(v3);
    }
    v5 = (struct s_14503e5b0_0 *)self->f0x20_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    self->f0x20_64 = v4 ? (uint64_t)a2 : (uint64_t)v3;
    return self;
}

uint64_t sub_1445c63f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146636518 *)((struct class_146636518 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_146636518 *class_146636518::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636518::dtor()
{
    struct s_1445c6430_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_14503e5c0_0 *v6;
    void *v7, *v8;
    uint32_t v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct class_146636e20 *v12;
    struct s_14503e5c0_0 *v13;

    this->vt = ((struct class_146636518_vtbl *)((void *)&g_146636518));
    this->f0x10_64 = (uint64_t)&g_146636520;
    this->f0x18_64 = (uint64_t)&g_146636548;
    sub_1445c6510(this);
    v1 = (struct s_1445c6430_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = this->f0x68_64 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b8;
            v6 = ((struct class_146568df0 *)(*(ptr_u *)(v5 + 24)));
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v7 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
            v8 = ((char *)(v7)) + 8;
            v9 = atomic_add32((uint64_t)v8, 0xffffffff);
            if (v9 == 1) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v7);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b8:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, this->f0x68_64);
        this->f0x68_64 = 0;
    }
    v12 = (struct class_146636e20 *)this->f0x28_64;
    if (v12 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v12)));
    }
    v13 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1445c6510(struct class_146636518 *a1)
{
    uint128_t xmm6;
    void *v1, *v3, *v5, *v6;
    struct s_1445c6510_33 *v2;
    struct s_1445c6510_34 *v4;
    struct class_14663bde0 *v7;

    v1 = (void *)(a1->f0x20_64 + 16);
    v2 = (struct s_1445c6510_33 *)VCALL(v1, 3)(v1, 24);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 64;
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    v4 = (struct s_1445c6510_34 *)a1->f0x38_64;
    v5 = ((char *)((void *)a1)) + 48;
    while (v4 != v5) {
        v6 = (void *)v4->f0x8_64;
        *(ptr_u *)(v4->f0x0_64 + 8) = v6;
        *(uint64_u *)v6 = v4->f0x0_64;
        *(uint128_u *)v4 = v_eq32x4(xmm6, xmm6);
        VCALL(v2, 2)(v2, v4->f0x10_64);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v4);
        v4 = (struct s_1445c6510_34 *)a1->f0x38_64;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    sub_14503e5c0(v2); return;
}

uint64_t sub_1445c65d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146636518 *)((struct class_146636518 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_146636810 *class_146636810::ctor(struct class_146636410 *a2, struct class_1466366f0 *a3, uint64_t a4)
{
    struct class_146636828 *v1;
    void *v2, *v4, *v10, *v11;
    uint8_t v3;
    uint64_t v5, v9;
    struct s_1445c65e0_32 *v6, *v7;
    struct class_14663bde0 *v8;
    uint32_t v12;
    struct class_14663bde0 *v13;
    uint8_t local_90[56];
    uint64_t local_48;

    ((struct class_146636500 *)((struct class_146636500 *)this))->ctor(a2, 0x20003);
    this->vt = ((struct class_146636810_vtbl *)((void *)&g_146636810));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0x90000;
    this->f0x30_64 = 0;
    sub_14503e5b0(((struct class_146568df0 *)(a3->f0x60_64)));
    v1 = (struct class_146636828 *)a3->f0x60_64;
    this->f0x38_64 = (uint64_t)v1;
    this->f0x50_64 = a4;
    v2 = (void *)v1->f0x18_64;
    this->f0x40_64 = (uint64_t)v2;
    VCALL(v2, 17)(v2, local_90);
    v3 = (*(uint8_t *)local_90 >> 4) & 1;
    this->f0x48_8 = v3;
    v4 = *(ptr_u *)(a2->f0x10_64 + 72);
    if (__builtin_expect(!!(v4 == NULL || v3 != 0), 1)) {
        this->f0x58_64 = 0;
    } else {
        *(uint64_u *)&local_90[8] = 0;
        *(uint32_u *)local_90 = 2;
        *(uint64_u *)&local_90[16] = 0x100000001;
        *(v256_u *)&local_90[24] = v256(0, 0, 0, 0);
        sub_140ebb920(&local_48);
        v5 = a2->f0x30_64;
        *(uint64_u *)&local_90[32] = *(uint64_u *)(a2->f0x10_64 + 16);
        *(uint64_u *)&local_90[24] = 0;
        *(uint64_u *)&local_90[40] = v5;
        *(uint64_u *)&local_90[8] = a3->vt->vf18(a3);
        v6 = (struct s_1445c65e0_32 *)VCALL(v4, 2)(v4, ((char *)((void *)this)) + 40, *(uint64_u *)(a2->f0x10_64 + 32), local_90);
        v7 = (struct s_1445c65e0_32 *)this->f0x30_64;
        if (v7 != NULL) {
            sub_14503e5c0(v7);
        }
        this->f0x30_64 = (uint64_t)v6;
        VCALL(v6, 1)(v6, this->f0x38_64);
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9 = v8->vt->vf10__purecall(v8, 8, 0);
        if (v9 != 0) {
            *(uint64_u *)v9 = 0;
        }
        this->f0x58_64 = v9;
        v10 = (void *)(local_48 & 0xfffffffffffffffc);
        v11 = ((char *)(v10)) + 8;
        v12 = atomic_add32((uint64_t)v11, 0xffffffff);
        if (v12 == 1) {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13->vt->vf12__purecall(v13, v10);
        }
    }
    return this;
}

int32_t class_146636810::vf1()
{
    uint64_t v1;

    do {
        v1 = sub_1445c67c0(this);
    } while ((uint32_t)v1 == 1);
    return v1;
}

void class_146636810::vf2(uint8_t a2)
{
    struct s_1445c67a0_32 *v1;

    v1 = (struct s_1445c67a0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        if (a2 == 0) {
            sub_1420fff70(((struct s_140343780_0 *)(v1)), 3); return;
        }
        v1->f0xe8_8 = 1;
    }
    return;
}

int32_t sub_1445c67c0(struct s_1445c67c0_0 *a1)
{
    struct s_1445c67c0_32 *r14;
    struct s_1445c67c0_33 *rsi;
    struct class_146636828 *v1, *v5, *v18, *v86, *v88, *v110, *v112, *v114, *v118, *v120, *v125, *v137,
        *v139;
    uint32_t v2, v3, v4, v12, v13, v19, v24, v31, v35, v50, v54, v59, v63, v75, v77, v78, v81, v91, v93,
        v94, v104, v113, v115, v119, v124, v126, v127, v130, v134, v136;
    struct s_1445c67c0_34 *v6, *v8, *v10, *v15;
    void *v7, *v11, *v16, *v17, *v29, *v30, *v33, *v34, *v39, *v41, *v48, *v49, *v52, *v53, *v57, *v58,
        *v61, *v62, *v79, *v82, *v83, *v84, *v85, *v89, *v121, *v128, *v129, *v132, *v133, *v140;
    struct s_1445c67c0_36 *v9, *v14;
    struct s_1445c67c0_45 *v20;
    struct s_14503e5b0_0 *v21;
    uint8_t v22, v73;
    uint64_t v23, v26, v27, v28, v44, v45, v47, v65, v66, v67, v69, v95, v99, v100, v101, v102, v103,
        v106, v108, v111, v117, v123;
    bool v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v36;
    struct s_141d16b00_0 *v37;
    struct s_1445c67c0_46 *v38;
    struct s_1445c67c0_48 *v40, *v42;
    struct s_1445c67c0_49 *v43;
    struct s_1445c67c0_56 *v46;
    struct class_14663bde0 *v51;
    struct class_14663bde0 *v55;
    struct s_1451fa610_1 *v56;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v64;
    struct s_1445c67c0_50 *v68;
    struct s_1445c67c0_53 *v70, *v72;
    struct s_1445c67c0_55 *v71;
    struct s_1445c67c0_57 *v74;
    struct s_1445c67c0_58 *v76;
    struct s_1445c67c0_37 *v80;
    struct class_146638d80 *v87, *v138;
    struct s_140d07710_0 *v90;
    struct s_1445c67c0_38 *v92;
    struct s_1407d50f0_0 *v96;
    struct s_140d07710_0 *v97;
    struct s_140d07710_0 *v98;
    struct s_1445c67c0_40 *v105;
    struct s_1445c67c0_41 *v107;
    struct class_14663bde0 *v109;
    struct s_1445c67c0_35 *v116;
    struct s_1445c67c0_43 *v122;
    struct class_14663bde0 *v131;
    struct class_14663bde0 *v135;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct class_146636828 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = v1->f0xd0_32 & 0xf;
        if (v3 != 1) {
            if (v3 != 0) {
                return v3;
            }
            v4 = *(uint32_u *)(a1->f0x38_64 + 208);
            v5 = (struct class_146636828 *)a1->f0x38_64;
            if (v5 != NULL) {
                sub_1420fff70(((struct s_140343780_0 *)(v5)), (v4 & 0xfffffff0) + 1);
            }
        }
        v6 = (struct s_1445c67c0_34 *)a1->f0x20_64;
        if (v6 == NULL) {
            v7 = (void *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
        } else {
            v7 = ((char *)((void *)v6)) + 48;
        }
        v8 = ((struct s_140343780_0 *)(*(ptr_u *)v7));
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            r14 = ((struct s_1445c67c0_32 *)(*(ptr_u *)(a1->f0x40_64 + 64)));
            v9 = (struct s_1445c67c0_36 *)r14->f0xf8_64;
            sub_1404333d0(((struct s_1401851d0_1 *)(v9->f0x30_64)));
            v10 = (struct s_1445c67c0_34 *)a1->f0x20_64;
            if (v10 == NULL) {
                v11 = (void *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
            } else {
                v11 = ((char *)((void *)v10)) + 48;
            }
            v8 = ((struct s_140343780_0 *)(*(ptr_u *)v11));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                do {
                    v12 = r14->f0xe4_32;
                    if (v12 != 1) {
                        v13 = v12;
                        v8 = NULL;
                        goto L_b15;
                    }
                    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x38_64 + 232) & 1) != 0), 1)) {
                        v8 = NULL;
                        v13 = r14->f0xe4_32;
                        goto L_b15;
                    }
                    v14 = (struct s_1445c67c0_36 *)r14->f0xf8_64;
                    sub_1445d8f70(((struct s_140004ce0_1 *)(v14->f0x38_64)), ((struct class_14663bd90 *)(((char *)((void *)v14)) + 16)));
                    v15 = (struct s_1445c67c0_34 *)a1->f0x20_64;
                    if (v15 == NULL) {
                        v16 = (void *)(*(uint64_u *)(a1->f0x40_64 + 64) + 256);
                    } else {
                        v16 = ((char *)((void *)v15)) + 48;
                    }
                    v8 = ((struct s_140343780_0 *)(*(ptr_u *)v16));
                } while (v8 == NULL);
                v13 = r14->f0xe4_32;
            } else {
                v13 = r14->f0xe4_32;
            }
        L_b15:
            v17 = ((char *)((void *)v9)) + 16;
            if (v13 == 3) {
                *(uint8_t *)(a1->f0x38_64 + 232) = 1;
            }
            sub_1404333e0(((struct class_14663bd90 *)(v17)));
            if (v8 == NULL) goto L_b85;
        }
        if ((*(uint8_t *)(a1->f0x38_64 + 232) & 1) == 0) {
            a1->f0x20_64 = (uint64_t)v8;
            *(ptr_u *)&local_c8[24] = a1;
            v18 = (struct class_146636828 *)a1->f0x38_64;
            v19 = v18->f0x28_32;
            *(uint64_u *)&local_c8[32] = a1->f0x18_64;
            if (__builtin_expect(!!(!((v19 >> 20) & 1)), 0)) {
                v20 = (struct s_1445c67c0_45 *)v8->f0x18_64;
                rsi = (struct s_1445c67c0_33 *)sub_145e579a0(((struct s_140343780_0 *)(v18)));
                if (rsi == NULL) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_14503e5b0_0 *)VCALL(&rsi->f0x18_64, 3)(((char *)((void *)rsi)) + 24, 20);
                    if (v21 != NULL) {
                        sub_14503e5b0(v21);
                        sub_14503e5c0(v21);
                    }
                }
                if (v8->f0xc_32 == 0) {
                    v22 = 0;
                } else {
                    v23 = *(uint64_u *)&local_c8[32];
                    *(ptr_u *)&local_78[24] = rsi;
                    *(ptr_u *)&local_98[24] = v21;
                    *(ptr_u *)&local_78[8] = ((char *)((void *)rsi)) + 24;
                    *(uint32_u *)&local_c8[44] = v19 | 1;
                    *(ptr_u *)&local_78[16] = ((char *)((void *)a1)) + 80;
                    *(uint64_u *)&local_98[16] = v23 + 104;
                    v24 = 0;
                    do {
                        *(ptr_u *)&local_c8[16] = ((char *)((void *)v20)) + 24;
                        if (v21 != NULL) {
                            v25 = rsi == NULL;
                            if (__builtin_expect(!!(!v25), 1)) {
                                sub_140d074e0(local_78, sub_1445c7380(((void *)(*(uint64_u *)&local_78[8]))));
                                v26 = *(uint64_u *)local_78;
                                if ((uint8_t)sub_1445c73c0(*(uint64_u *)*(uint64_u *)&local_c8[16], v26) != 0) {
                                    r14 = (struct s_1445c67c0_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | 1);
                                    goto L_b106;
                                }
                            }
                            sub_140d074e0(local_d8, ((void *)("gfxfontlib.swf")));
                            v27 = *(uint64_u *)local_d8;
                            v28 = sub_1445c73c0(*(uint64_u *)*(uint64_u *)&local_c8[16], v27);
                            v29 = (void *)(v27 & 0xfffffffffffffffc);
                            r14 = (struct s_1445c67c0_32 *)(uint64_t)(uint32_t)v28;
                            v30 = ((char *)(v29)) + 8;
                            v31 = atomic_add32((uint64_t)v30, 0xffffffff);
                            if (v31 == 1) {
                                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v32->vt->vf12__purecall(v32, v29);
                            }
                            v21 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[24]));
                            if (!v25) {
                                v26 = *(uint64_u *)local_78;
                            L_b106:
                                v33 = (void *)(v26 & 0xfffffffffffffffc);
                                v34 = ((char *)(v33)) + 8;
                                v35 = atomic_add32((uint64_t)v34, 0xffffffff);
                                if (v35 == 1) {
                                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v36->vt->vf12__purecall(v36, v33);
                                }
                            }
                            if ((uint8_t)(uint64_t)r14 != 0) {
                                a1 = ((struct class_146636810 *)(*(ptr_u *)&local_c8[24]));
                                sub_1445c74b0(((struct class_146636828 *)(a1->f0x38_64)), v20);
                                goto continue_b132;
                            }
                        }
                        v37 = (struct s_141d16b00_0 *)sub_1445c75d0(((struct s_1445c75d0_0 *)(*(uint64_u *)&local_c8[32])));
                        v38 = ((struct s_1445c67c0_46 *)(*(ptr_u *)&local_c8[24]));
                        v39 = *(ptr_u *)&local_78[16];
                        *(uint64_u *)local_98 = *(uint64_u *)(v38->f0x38_64 + 32);
                        *(uint64_u *)&local_98[8] = 0;
                        v40 = (struct s_1445c67c0_48 *)v38->f0x50_64;
                        if (v40 == NULL) {
                            v41 = v39;
                        } else {
                            for (;;) {
                                v42 = (struct s_1445c67c0_48 *)v40->f0x8_64;
                                if (v42 != NULL) {
                                    v40 = v42;
                                } else {
                                    break;
                                }
                            }
                            v41 = ((char *)((void *)v40)) + 8;
                        }
                        v43 = ((struct s_1445c67c0_49 *)(*(ptr_u *)&local_c8[24]));
                        *(ptr_u *)v41 = local_98;
                        if (v43->f0x48_8 == 1) {
                            v44 = *(uint64_u *)*(uint64_u *)&local_c8[16] & 0xfffffffffffffffc;
                            v45 = *(uint64_u *)v44 & 0x7fffffffffffffff;
                            if (v45 >= 5) {
                                if ((uint32_t)sub_140b83810(((void *)(v44 + v45 + 8)), ((void *)(".swf"))) == 0) {
                                    v46 = ((struct s_140343780_0 *)(*(ptr_u *)&local_c8[16]));
                                    *(uint32_u *)local_d8 = 1;
                                    sub_1451fa610(&local_d8[8], v46);
                                    sub_1451fa610(local_c8, ((struct s_140343780_0 *)(*(uint64_u *)&local_98[16])));
                                    sub_14087f1a0(&local_d8[8]);
                                    v47 = v46->f0x0_64 & 0xfffffffffffffffc;
                                    sub_141725940(((struct s_140343780_0 *)(&local_d8[8])), ((void *)(v47 + 12)), (*(uint64_u *)v47 & 0x7fffffffffffffff) - 4);
                                    sub_141725940(((struct s_140343780_0 *)(&local_d8[8])), ((void *)(".gfx")), 0xffffffffffffffff);
                                    r14 = (struct s_1445c67c0_32 *)sub_141d16b00(v37, ((struct s_1401d85a0_41 *)(local_d8)), *(uint32_u *)&local_c8[44], *(uint64_u *)v39);
                                    v48 = (void *)(*(uint64_u *)local_c8 & 0xfffffffffffffffc);
                                    v49 = ((char *)(v48)) + 8;
                                    v50 = atomic_add32((uint64_t)v49, 0xffffffff);
                                    if (v50 == 1) {
                                        v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v51->vt->vf12__purecall(v51, v48);
                                    }
                                    v52 = (void *)(*(uint64_u *)&local_d8[8] & 0xfffffffffffffffc);
                                    v53 = ((char *)(v52)) + 8;
                                    v54 = atomic_add32((uint64_t)v53, 0xffffffff);
                                    if (v54 == 1) {
                                        v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v55->vt->vf12__purecall(v55, v52);
                                    }
                                    if (r14 != NULL) goto L_b120;
                                }
                            }
                        }
                        v56 = ((struct s_140343780_0 *)(*(ptr_u *)&local_c8[16]));
                        *(uint32_u *)local_d8 = 1;
                        sub_1451fa610(&local_d8[8], v56);
                        sub_1451fa610(local_c8, ((struct s_140343780_0 *)(*(uint64_u *)&local_98[16])));
                        r14 = (struct s_1445c67c0_32 *)sub_141d16b00(v37, ((struct s_1401d85a0_41 *)(local_d8)), *(uint32_u *)&local_c8[44], *(uint64_u *)v39);
                        v57 = (void *)(*(uint64_u *)local_c8 & 0xfffffffffffffffc);
                        v58 = ((char *)(v57)) + 8;
                        v59 = atomic_add32((uint64_t)v58, 0xffffffff);
                        if (v59 == 1) {
                            v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v60->vt->vf12__purecall(v60, v57);
                        }
                        v61 = (void *)(*(uint64_u *)&local_d8[8] & 0xfffffffffffffffc);
                        v62 = ((char *)(v61)) + 8;
                        v63 = atomic_add32((uint64_t)v62, 0xffffffff);
                        if (v63 == 1) {
                            v64 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v64->vt->vf12__purecall(v64, v61);
                        }
                    L_b120:
                        v65 = *(uint64_u *)v39;
                        if (v65 == (uint64_t)local_98) {
                            *(uint64_u *)v39 = 0;
                        } else {
                            for (;;) {
                                v66 = v65 + 8;
                                v65 = *(uint64_u *)v66;
                                if (v65 == 0) break;
                                if (__builtin_expect(!!(v65 == (uint64_t)local_98), 1)) {
                                    *(uint64_u *)v66 = *(uint64_u *)(v65 + 8);
                                    break;
                                }
                            }
                        }
                        if (r14 != NULL) {
                            v67 = VCALL(r14, 15)(r14);
                            v68 = ((struct s_1445c67c0_50 *)(*(ptr_u *)&local_c8[24]));
                            if (((uint8_t)((uint32_t)v67 ^ *(uint32_u *)(*(uint64_u *)(v68->f0x40_64 + 64) + 208)) & 8) == 0) {
                                v69 = v68->f0x38_64;
                                v70 = ((struct s_1445c67c0_53 *)(*(ptr_u *)&local_c8[32]));
                                sub_1445c77a0(v69, v20, r14, ((struct class_146568df0 *)(v70)), r14->f0x60_64 == v69);
                                v71 = ((struct class_146568df0 *)(*(ptr_u *)(v70->f0x10_64 + 48)));
                                if (__builtin_expect(!!(v71 != NULL), 0)) {
                                    v72 = (struct s_1445c67c0_53 *)sub_145e579a0(((struct s_140343780_0 *)(*(uint64_u *)(*(uint64_u *)&local_c8[24] + 56))));
                                    if (v72 != NULL) {
                                        VCALL(&v71->f0x18_64, 1)(((char *)((void *)v71)) + 24, v72, r14, (*(uint64_u *)*(uint64_u *)&local_c8[16] & 0xfffffffffffffffc) + 12);
                                        sub_140d07710(((struct class_146568df0 *)(v72)));
                                        v70 = v72;
                                    }
                                }
                                sub_140d07710(((struct class_146568df0 *)(r14)));
                                v73 = 1;
                                v21 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[24]));
                                goto L_b129;
                            }
                            sub_140d07710(((struct class_146568df0 *)(r14)));
                        }
                        v74 = ((struct class_146636810 *)(*(ptr_u *)&local_c8[24]));
                        sub_145f1af90(v74);
                        v75 = *(uint32_u *)(v74->f0x38_64 + 208);
                        v76 = (struct s_1445c67c0_58 *)v74->f0x38_64;
                        if (__builtin_expect(!!(v76 == NULL), 1)) {
                            v73 = 0;
                        } else {
                            sub_1420fff70(v76, (v75 & 0xfffffff0) | 4);
                            v73 = 0;
                        }
                    L_b129:
                        if (v37 != NULL) {
                            sub_14503e5c0(((struct class_146568df0 *)(v37)));
                        }
                        a1 = ((struct class_146636810 *)(*(ptr_u *)&local_c8[24]));
                        rsi = ((struct class_146568df0 *)(*(ptr_u *)&local_78[24]));
                        if (__builtin_expect(!!(v73 == 0), 0)) {
                            v22 = 1;
                            goto L_b148;
                        }
                    continue_b132:
                        v77 = v24 + 1;
                        v20 = (struct s_1445c67c0_45 *)v20->f0x28_64;
                        v24 = v77;
                    } while (v24 < v8->f0xc_32);
                    v22 = 0;
                }
            L_b148:
                if (rsi != NULL) {
                    sub_140d07710(rsi);
                }
                if (v21 != NULL) {
                    sub_14503e5c0(v21);
                }
                if (v22 != 0) {
                    return 4;
                }
                v18 = (struct class_146636828 *)a1->f0x38_64;
            }
            v78 = v8->f0x10_32;
            v79 = ((char *)((void *)v18)) + 48;
            *(uint64_u *)&local_c8[16] = v18->f0x10_64;
            if (v78 != 0) {
                v80 = (struct s_1445c67c0_37 *)v8->f0x28_64;
                v81 = 0;
                v2 = 4;
                do {
                    if (v80->f0x0_64 == 0) goto continue_b35;
                    *(ptr_u *)&local_d8[8] = v79;
                    *(uint64_u *)local_d8 = 0;
                    if ((*(uint8_t *)(a1->f0x38_64 + 232) & 1) == 0) {
                        v82 = (void *)v80->f0x0_64;
                        if (v82 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 3))(v82, v80->f0x8_64, local_d8, *(uint64_u *)&local_c8[32], *(uint64_u *)&local_c8[16])   != 0) {
                                if (a1->f0x30_64 == 0) {
                                    sub_1420fffd0(((struct s_140288030_1 *)(v79)), v80->f0x10_32, local_d8);
                                    rsi = (struct s_1445c67c0_33 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                                    goto L_b32;
                                }
                                v83 = *(ptr_u *)local_d8;
                                if ((((uint32_t (*)(FD_ANYARGS))VCALL(v83, 2))(v83)   & 0xff00) != 256) {
                                    sub_1420fffd0(((struct s_140288030_1 *)(v79)), v80->f0x10_32, local_d8);
                                    rsi = (struct s_1445c67c0_33 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                                    goto L_b32;
                                }
                                v84 = *(ptr_u *)local_d8;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v84, 2))(v84)   != 1) {
                                    sub_1420fffd0(((struct s_140288030_1 *)(v79)), v80->f0x10_32, local_d8);
                                    rsi = (struct s_1445c67c0_33 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                                    goto L_b32;
                                }
                                v85 = (void *)a1->f0x30_64;
                                VCALL(v85, 3)(v85, v80, *(uint64_u *)local_d8);
                                sub_1420fffd0(((struct s_140288030_1 *)(v79)), v80->f0x10_32, local_d8);
                                rsi = (struct s_1445c67c0_33 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                                goto L_b32;
                            }
                        }
                    }
                    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x38_64 + 232) & 1) != 0), 0)) {
                        sub_145f1af90(a1);
                        sub_1420fff70(((struct s_140343780_0 *)(a1->f0x38_64)), (*(uint32_u *)(a1->f0x38_64 + 208) & 0xfffffff0) | 3);
                        v86 = (struct class_146636828 *)a1->f0x38_64;
                        v87 = (struct class_146638d80 *)v86->f0xd8_64;
                        if (v87 == NULL) {
                            sub_14503e5c0(((struct class_146568df0 *)(v86)));
                        } else {
                            sub_14503e5b0(((struct class_146568df0 *)(v87)));
                            v88 = (struct class_146636828 *)a1->f0x38_64;
                            if (v88 != NULL) {
                                sub_14503e5c0(((struct class_146568df0 *)(v88)));
                            }
                        }
                        a1->f0x38_64 = 0;
                        v89 = ((char *)((void *)v87)) + 16;
                        sub_1404333d0(((struct s_1401851d0_1 *)(v87->f0x30_64)));
                        v87->f0x40_8 = 1;
                        sub_1415a3970(((struct s_140004ce0_1 *)(v87->f0x38_64)));
                        sub_1404333e0(((struct class_14663bd90 *)(v89)));
                        sub_14503e5c0(((struct class_146568df0 *)(v87)));
                        rsi = NULL;
                        v2 = 3;
                    } else {
                        sub_1420fffd0(((struct s_140288030_1 *)(v79)), v80->f0x10_32, local_d8);
                        rsi = (struct s_1445c67c0_33 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                    }
                L_b32:
                    v90 = ((struct class_146568df0 *)(*(ptr_u *)local_d8));
                    if (v90 != NULL) {
                        sub_140d07710(v90);
                    }
                    if ((uint8_t)(uint64_t)rsi == 0) {
                        return v2;
                    }
                continue_b35:
                    v91 = v81 + 1;
                    v80 = (struct s_1445c67c0_37 *)v80->f0x18_64;
                    v81 = v91;
                } while (v81 < v8->f0x10_32);
            }
            if (v8->f0x8_32 != 0) {
                *(uint128_t *)local_d8 = 0;
                v92 = (struct s_1445c67c0_38 *)v8->f0x20_64;
                *(uint64_u *)local_c8 = 0;
                v93 = 0;
                do {
                    *(uint128_t *)local_98 = 0;
                    v94 = v92->f0x10_32;
                    if ((v18->f0x68_8 & 1) == 0 || v18->f0x38_32 <= v94) {
                        sub_1420feb60(((struct s_140288030_1 *)(v79)), ((struct s_140d097d0_1 *)(local_98)), v94);
                        v95 = (uint64_t)local_98;
                    } else {
                        v95 = v18->f0x40_64 + ((uint64_t)v94 << 4);
                        v96 = ((struct class_146568df0 *)(*(ptr_u *)v95));
                        if (v96 != NULL) {
                            sub_1407d50f0(v96);
                        }
                        v97 = ((struct class_146568df0 *)(*(ptr_u *)local_98));
                        if (v97 != NULL) {
                            sub_140d07710(v97);
                        }
                    }
                    v98 = ((struct class_146568df0 *)(*(ptr_u *)v95));
                    if (v98 == NULL) goto continue_b56;
                    sub_142100160(v98);
                    v99 = *(uint64_u *)&local_d8[8];
                    v100 = *(uint64_u *)local_c8;
                    v101 = v99 + 1;
                    if (__builtin_expect(!!(v99 == -1), 0)) {
                        if (v100 >> 1 > v101) {
                            v102 = 0;
                            sub_145de0bd0(((struct s_140014c50_0 *)(local_d8)), v102);
                        }
                    } else if (v100 < v101) {
                        v103 = (v101 >> 2) + v101;
                        sub_145de0bd0(((struct s_140014c50_0 *)(local_d8)), v103);
                    }
                    *(uint64_u *)&local_d8[8] = v101;
                    *(ptr_u *)(*(uint64_u *)local_d8 + (v101 << 3) - 8) = v98;
                    sub_140d07710(v98);
                continue_b56:
                    v104 = v93 + 1;
                    v92 = (struct s_1445c67c0_38 *)v92->f0x18_64;
                    v93 = v104;
                } while (v93 < v8->f0x8_32);
                a1 = ((struct class_146636810 *)(*(ptr_u *)&local_c8[24]));
                if (*(uint64_u *)&local_d8[8] != 0) {
                    v105 = ((struct s_1445c67c0_40 *)(*(ptr_u *)(*(uint64_u *)&local_c8[32] + 16)));
                    v106 = v105->f0x38_64;
                    if (v106 != 0) {
                        v107 = ((struct s_1445c67c0_41 *)(*(ptr_u *)&local_c8[32]));
                        sub_1445c6280(v106, ((struct s_140045f20_0 *)(local_d8)), ((struct class_146568df0 *)(v105->f0x20_64)), ((char *)((void *)a1)) + 40, *(uint64_u *)&local_c8[16], (v107->f0x28_64 != 0) | v107->f0x70_8);
                    }
                }
                v108 = *(uint64_u *)local_d8;
                if (v108 != 0) {
                    v109 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v109->vt->vf12__purecall(v109, v108);
                }
            }
            v110 = (struct class_146636828 *)a1->f0x38_64;
            v111 = a1->f0x38_64 + 224;
            v110->f0xe4_32 = v8->f0x4_32;
            *(uint32_u *)v111 = v110->f0xe0_32 + 1;
            v112 = (struct class_146636828 *)a1->f0x38_64;
            if (__builtin_expect(!!(*(uint32_u *)v111 == 1), 0)) {
                v113 = v112->f0xd0_32;
                v114 = (struct class_146636828 *)a1->f0x38_64;
                if (v114 == NULL) {
                    v112 = NULL;
                } else {
                    sub_1420fff70(((struct s_140343780_0 *)(v114)), v113 | 0x100);
                    v112 = (struct class_146636828 *)a1->f0x38_64;
                }
            }
            v115 = v112->f0xe0_32;
            v116 = (struct s_1445c67c0_35 *)a1->f0x40_64;
            v117 = VCALL(v116, 10)(v116);
            v118 = (struct class_146636828 *)a1->f0x38_64;
            if (__builtin_expect(!!(v115 == (uint32_t)v117), 0)) {
                v118->f0xe4_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 80);
                sub_145f1af90(a1);
                v119 = *(uint32_u *)(a1->f0x38_64 + 208);
                v120 = (struct class_146636828 *)a1->f0x38_64;
                if (v120 == NULL) {
                    v118 = NULL;
                } else {
                    sub_1420fff70(((struct s_140343780_0 *)(v120)), (v119 & 0xfffffdf0) | 0x202);
                    v118 = (struct class_146636828 *)a1->f0x38_64;
                }
            }
            v121 = *(ptr_u *)(*(uint64_u *)&local_c8[32] + 32);
            if (v121 == NULL) {
                return v118->f0xd0_32 & 0xf;
            }
            v122 = (struct s_1445c67c0_43 *)v118->f0x18_64;
            v123 = VCALL(v122, 10)(v122);
            v124 = *(uint32_u *)(a1->f0x38_64 + 224);
            v125 = (struct class_146636828 *)a1->f0x38_64;
            v126 = *(uint32_u *)(*(uint64_u *)(v125->f0x18_64 + 64) + 80);
            v127 = v125->f0xe4_32;
            sub_140d074e0(local_98, ((void *)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 24) + 64) + 72) & 0xfffffffffffffffc) + 12)));
            sub_1451fa610(local_d8, ((struct s_140343780_0 *)(local_98)));
            *(uint32_u *)&local_d8[8] = v127;
            *(uint32_u *)&local_d8[12] = v126;
            *(uint32_u *)local_c8 = v124;
            *(uint32_u *)&local_c8[4] = v123;
            VCALL(v121, 1)(v121, local_d8);
            v128 = (void *)(*(uint64_u *)local_d8 & 0xfffffffffffffffc);
            v129 = ((char *)(v128)) + 8;
            v130 = atomic_add32((uint64_t)v129, 0xffffffff);
            if (v130 == 1) {
                v131 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v131->vt->vf12__purecall(v131, v128);
            }
            v132 = (void *)(*(uint64_u *)local_98 & 0xfffffffffffffffc);
            v133 = ((char *)(v132)) + 8;
            v134 = atomic_add32((uint64_t)v133, 0xffffffff);
            if (v134 == 1) {
                v135 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v135->vt->vf12__purecall(v135, v132);
            }
            v118 = (struct class_146636828 *)a1->f0x38_64;
            return v118->f0xd0_32 & 0xf;
        }
    L_b85:
        sub_145f1af90(a1);
        v136 = 4 - ((uint32_t)*(uint8_t *)(a1->f0x38_64 + 232) & 1);
        sub_1420fff70(((struct s_140343780_0 *)(a1->f0x38_64)), (*(uint32_u *)(a1->f0x38_64 + 208) & 0xfffffff0) | v136);
        v137 = (struct class_146636828 *)a1->f0x38_64;
        v138 = (struct class_146638d80 *)v137->f0xd8_64;
        if (__builtin_expect(!!(v138 == NULL), 1)) {
            sub_14503e5c0(((struct class_146568df0 *)(v137)));
        } else {
            sub_14503e5b0(((struct class_146568df0 *)(v138)));
            v139 = (struct class_146636828 *)a1->f0x38_64;
            if (v139 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v139)));
            }
        }
        a1->f0x38_64 = 0;
        v140 = ((char *)((void *)v138)) + 16;
        sub_1404333d0(((struct s_1401851d0_1 *)(v138->f0x30_64)));
        v138->f0x40_8 = 1;
        sub_1415a3970(((struct s_140004ce0_1 *)(v138->f0x38_64)));
        sub_1404333e0(((struct class_14663bd90 *)(v140)));
        sub_14503e5c0(((struct class_146568df0 *)(v138)));
        v2 = v136;
    }
    return v2;
}

void *sub_1445c7380(void *a1)
{
    struct s_1445c7380_32 *v1;
    void *v2;

    v1 = (struct s_1445c7380_32 *)VCALL(a1, 3)(a1, 21);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)((v1->f0x18_64 & 0xfffffffffffffffc) + 12);
        sub_14503e5c0(v1);
    }
    return v2;
}

int8_t sub_1445c73c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v11, v14, v22, v23, v24;
    uint8_t v5, v7, v18, v19, v25;
    bool v6;
    void *v12, *v13;
    uint32_t v15, v16;
    uint8_t v17, v20;
    uint32_t v21;

    v1 = a1 & 0xfffffffffffffffc;
    v2 = a2 & 0xfffffffffffffffc;
    v3 = *(uint64_u *)v1;
    v4 = *(uint64_u *)v2;
    v5 = (int32_t)v3 > 0;
    v6 = (int32_t)v4 > 0;
    if ((uint32_t)v3 == (uint32_t)v4) {
    } else {
        v7 = v5 & v6;
        if (v7 == 0) {
            return 0;
        }
    }
    v9 = (uint32_t)v4;
    v8 = (uint32_t)v3;
    v10 = v9 + v2 + 11;
    v11 = v8 + v1 + 11;
    v12 = (void *)(v2 + 12);
    v13 = (void *)(v1 + 12);
    v14 = 0;
    for (;;) {
        v15 = v3 + v14;
        v16 = v4 + v14;
        if (v15 < 1 || v16 < 1) break;
        v17 = *(uint8_t *)(v11 + v14);
        if (v17 == 47 || v17 == 92) {
            v18 = *(uint8_t *)(v10 + v14);
            v19 = 1;
            if (v18 == 47) {
                return v19;
            }
            if (v18 == 92) {
                return v19;
            }
            v20 = v18;
        } else {
            v20 = *(uint8_t *)(v10 + v14);
        }
        v21 = v20;
        if ((uint32_t)((uint32_t)((int32_t)v17 - 65) > 25 ? (int32_t)v17 : (int32_t)v17 + 32) != (v21 - 65 > 25 ? v21 : v21 + 32)) {
            return 0;
        }
        v14 = v14 - 1;
    }
    v22 = v9 + v14;
    v23 = v8 + v14;
    if (__builtin_expect(!!(v23 == v22), 1)) {
        return 1;
    }
    v24 = (int32_t)(v16 >= v15 ? v22 - 1 : v23 - 1);
    v25 = *(uint8_t *)((v16 < v15 ? (uint64_t)v13 : (uint64_t)v12) + v24);
    return (v25 == 47) | (v25 == 92);
}

void sub_1445c74b0(struct class_146636828 *a1, struct s_1445c74b0_1 *a2)
{
    void *v1, *v5, *v8, *v11;
    uint64_t v2, v6;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct s_1445c74b0_32 *v7;
    struct class_14663bde0 *v9;
    struct class_146635df0 *v10;
    uint8_t local_50[16];

    if (a2->f0x8_64 != 0) {
        v1 = ((char *)((void *)a1)) + 48;
        v2 = 0;
        v3 = 1;
        do {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5 = (void *)a2->f0x0_64;
            *(ptr_u *)&local_50[8] = v1;
            v6 = v2 << 4;
            v7 = (struct s_1445c74b0_32 *)v4->vt->vf10__purecall(v4, 136, 0);
            v8 = ((char *)(v5)) + v6;
            ((struct class_146635af0 *)((struct class_146635af0 *)v7))->ctor_2(((void *)((*(uint64_u *)v8 & 0xfffffffffffffffc) + 12)));
            v7->f0x1c_8 = v7->f0x1c_8 | 0x40;
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10 = (struct class_146635df0 *)v9->vt->vf10__purecall(v9, 64, 0);
            ((struct class_146635df0 *)(v10))->ctor_2(((struct class_146568df0 *)(v7)), v1);
            *(ptr_u *)local_50 = v10;
            sub_1445c8210(a1, *(uint32_u *)(((char *)(v8)) + 8), local_50);
            sub_14503e5c0(((struct class_146568df0 *)(v7)));
            sub_140d07710(((struct class_146568df0 *)(v10)));
            v2 = v3;
            v3 = v3 + 1;
        } while (a2->f0x8_64 > v2);
    }
    v11 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v11)));
    sub_1445c8290(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 120)), ((char *)((void *)a1)) + 120, a1->f0x80_64 + 1);
    *(uint64_u *)(a1->f0x78_64 + (a1->f0x80_64 << 3) - 8) = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(v11))); return;
}

struct s_1445c75d0_16 *sub_1445c75d0(struct s_1445c75d0_0 *a1)
{
    struct class_14663bde0 *v1;
    struct class_146638538 *v2, *v5;
    struct class_14663bde0 *v3;
    struct s_1445c75d0_16 *v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5b0_0 *v8;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5b0_0 *v10;
    struct s_14503e5c0_0 *v11;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5b0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct s_14503e5b0_0 *v16;
    struct s_14503e5c0_0 *v17;
    struct s_14503e5b0_0 *v18;
    struct s_14503e5c0_0 *v19;
    struct s_14503e5b0_0 *v20;
    struct s_14503e5c0_0 *v21;
    struct s_14503e5b0_0 *v22;
    struct s_14503e5c0_0 *v23;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146638538 *)v1->vt->vf10__purecall(v1, 80, 0);
    ((struct class_146638538 *)(v2))->ctor_2(((struct class_146638538 *)(a1->f0x10_64)));
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct s_1445c75d0_16 *)v3->vt->vf10__purecall(v3, 144, 0);
    if (v4 == NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
        return v4;
    }
    ((struct class_146636410 *)((struct class_146636410 *)v4))->ctor_2();
    sub_14503e5b0(((struct class_146568df0 *)(v2)));
    v5 = (struct class_146638538 *)v4->f0x10_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    v4->f0x10_64 = (uint64_t)v2;
    v6 = (struct s_14503e5b0_0 *)a1->f0x60_64;
    if (v6 != NULL) {
        sub_14503e5b0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)v4->f0x60_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v4->f0x60_64 = a1->f0x60_64;
    v8 = (struct s_14503e5b0_0 *)a1->f0x20_64;
    if (v8 != NULL) {
        sub_14503e5b0(v8);
    }
    v9 = (struct s_14503e5c0_0 *)v4->f0x20_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v4->f0x20_64 = a1->f0x20_64;
    v10 = (struct s_14503e5b0_0 *)a1->f0x28_64;
    if (v10 != NULL) {
        sub_14503e5b0(v10);
    }
    v11 = (struct s_14503e5c0_0 *)v4->f0x28_64;
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    v4->f0x28_64 = a1->f0x28_64;
    v12 = (struct s_14503e5b0_0 *)a1->f0x18_64;
    if (v12 != NULL) {
        sub_14503e5b0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)v4->f0x18_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v4->f0x18_64 = a1->f0x18_64;
    v14 = (struct s_14503e5b0_0 *)a1->f0x58_64;
    if (v14 != NULL) {
        sub_14503e5b0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)v4->f0x58_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v4->f0x58_64 = a1->f0x58_64;
    v16 = (struct s_14503e5b0_0 *)a1->f0x30_64;
    if (v16 != NULL) {
        sub_14503e5b0(v16);
    }
    v17 = (struct s_14503e5c0_0 *)v4->f0x30_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v4->f0x30_64 = a1->f0x30_64;
    v18 = (struct s_14503e5b0_0 *)a1->f0x38_64;
    if (v18 != NULL) {
        sub_14503e5b0(v18);
    }
    v19 = (struct s_14503e5c0_0 *)v4->f0x38_64;
    if (v19 != NULL) {
        sub_14503e5c0(v19);
    }
    v4->f0x38_64 = a1->f0x38_64;
    v20 = (struct s_14503e5b0_0 *)a1->f0x48_64;
    if (v20 != NULL) {
        sub_14503e5b0(v20);
    }
    v21 = (struct s_14503e5c0_0 *)v4->f0x48_64;
    if (v21 != NULL) {
        sub_14503e5c0(v21);
    }
    v4->f0x48_64 = a1->f0x48_64;
    v22 = (struct s_14503e5b0_0 *)a1->f0x50_64;
    if (v22 != NULL) {
        sub_14503e5b0(v22);
    }
    v23 = (struct s_14503e5c0_0 *)v4->f0x50_64;
    if (v23 != NULL) {
        sub_14503e5c0(v23);
    }
    v4->f0x50_64 = a1->f0x50_64;
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return v4;
}

void sub_1445c77a0(uint64_t a1, struct s_1445c77a0_1 *a2, void *a3, struct s_1445c77a0_3 *a4, uint8_t a5)
{
    uint64_t v1, v3, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v27, v29, v31, v33, v35,
        v37, v39, v45, v55;
    uint8_t v2;
    int32_t v4, v48, v49, v52, v60;
    void *v5, *v9, *v11, *v13, *v30, *v40, *v50, *v58, *v59;
    struct s_140d097d0_0 *v6;
    struct s_140d07710_0 *v7;
    struct s_1445c77a0_32 *v8;
    struct s_1445c77a0_33 *v10;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    struct s_140d07710_0 *v32;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v38;
    struct s_1445c77a0_37 *v41;
    struct s_1445c77a0_41 *v42, *v43, *v44;
    struct s_1445c77a0_42 *v46;
    struct s_1445c77a0_43 *v47;
    struct s_1445c77a0_44 *v51;
    struct s_1445c77a0_45 *v53;
    struct s_140d07710_0 *v54;
    struct s_1407d50f0_0 *v56;
    struct s_140d07710_0 *v57;
    struct class_14663bde0 *v61;
    uint64_t local_90;
    uint8_t local_88[40];
    uint64_t local_60;

    v1 = a2->f0x8_64;
    v2 = a5;
    *(ptr_u *)&local_88[16] = a3;
    local_90 = a1;
    if (v1 != 0) {
        v3 = 0;
        v4 = 1;
        do {
            v5 = (void *)((v3 << 4) + a2->f0x0_64);
            v6 = ((struct s_140d075d0_0 *)(*(ptr_u *)&local_88[16]));
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_140d097d0(v6, ((struct s_140d097d0_1 *)(local_88)), v5) != 0) {
                sub_1445c8210(((struct class_146636828 *)(local_90)), *(uint32_u *)(((char *)(v5)) + 8), local_88);
            }
            v7 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
            if (v7 != NULL) {
                sub_140d07710(v7);
            }
            v3 = v4;
            v4 = v4 + 1;
        } while (a2->f0x8_64 > v3);
    }
    if (v2 != 0) {
        return;
    }
    v8 = (struct s_1445c77a0_32 *)local_90;
    v9 = ((char *)((void *)v8)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v9)));
    v10 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[16]));
    sub_1407d50f0(v10);
    sub_1445c8290(((struct s_1401ca7b0_38 *)(((char *)((void *)v8)) + 120)), ((char *)((void *)v8)) + 120, v8->f0x80_64 + 1);
    v11 = (void *)v8->f0x78_64;
    v12 = v8->f0x80_64;
    sub_1407d50f0(v10);
    *(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8) = v10;
    sub_140d07710(v10);
    sub_14515ada0(((struct s_140004b40_0 *)(v9)));
    sub_141725760(a2->f0x18_64, ((struct s_140343780_0 *)(&local_60)));
    v13 = (void *)strstr(((void *)((local_60 & 0xfffffffffffffffc) + 12)), ((void *)("_glyphs")));
    *(ptr_u *)&local_88[32] = v13;
    if (v13 != NULL) {
        sub_1407d50f0(v10);
        v14 = a4->f0x80_64;
        v15 = v14 + 1;
        if (v14 != -1) {
            v16 = a4->f0x88_64;
            if (__builtin_expect(!!(v16 < v15), 1)) {
                v17 = (v15 >> 2) + v15;
                if (v16 != v17) {
                    if (v17 == 0) {
                        v18 = a4->f0x78_64;
                        if (v18 == 0) {
                            v19 = 0;
                            a4->f0x88_64 = v19;
                        } else {
                            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v20->vt->vf12__purecall(v20, v18);
                            v21 = 0;
                            v22 = 0;
                            a4->f0x88_64 = v22;
                            a4->f0x78_64 = v21;
                        }
                    } else {
                        v24 = (v17 + 3) & 0xfffffffffffffffc;
                        v23 = a4->f0x78_64;
                        v25 = v24 << 3;
                        if (v23 == 0) {
                            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint32_u *)local_88 = 2;
                            v27 = v26->vt->vf10__purecall(v26, v25, local_88);
                            a4->f0x78_64 = v27;
                            a4->f0x88_64 = v24;
                        } else {
                            v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v29 = v28->vt->vf11__purecall(v28, v23, v25);
                            a4->f0x78_64 = v29;
                            a4->f0x88_64 = v24;
                        }
                    }
                }
            }
        } else {
            v30 = (void *)a4->f0x78_64;
            v31 = 0;
            do {
                v32 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3) - 16)));
                if (v32 != NULL) {
                    sub_140d07710(v32);
                }
                v31 = v31 - 1;
            } while (v31 != 1);
            if (a4->f0x88_64 >> 1 > v15) {
                v33 = a4->f0x78_64;
                if (v14 == -1) {
                    if (v33 == 0) {
                        a4->f0x88_64 = 0;
                    } else {
                        v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v34->vt->vf12__purecall(v34, v33);
                        v35 = 0;
                        a4->f0x88_64 = 0;
                        a4->f0x78_64 = v35;
                    }
                } else if (v33 == 0) {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_88 = 2;
                    v37 = v36->vt->vf10__purecall(v36, 0, local_88);
                    a4->f0x78_64 = v37;
                    a4->f0x88_64 = 0;
                } else {
                    v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v39 = v38->vt->vf11__purecall(v38, v33, 0);
                    a4->f0x78_64 = v39;
                    a4->f0x88_64 = 0;
                }
            }
        }
        a4->f0x80_64 = v15;
        v40 = (void *)a4->f0x78_64;
        sub_1407d50f0(v10);
        *(ptr_u *)(((char *)(v40)) + (v15 << 3) - 8) = v10;
        sub_140d07710(v10);
    }
    v41 = ((struct s_1445c77a0_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_90 + 24) + 64) + 288)));
    *(uint64_u *)&local_88[24] = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x60_64 + 24) + 64) + 288);
    if (v41 != NULL) {
        if (*(uint64_u *)&local_88[24] == 0) {
            if (*(uint64_u *)&local_88[32] == 0) {
                do {
                    v42 = (struct s_1445c77a0_41 *)v41->f0x8_64;
                    VCALL(v42, 18)(v42);
                    v41 = (struct s_1445c77a0_37 *)v41->f0x18_64;
                } while (v41 != NULL);
            } else {
                do {
                    v43 = (struct s_1445c77a0_41 *)v41->f0x8_64;
                    VCALL(v43, 18)(v43);
                    v41 = (struct s_1445c77a0_37 *)v41->f0x18_64;
                } while (v41 != NULL);
            }
        } else {
            local_90 = local_90 + 48;
            do {
                v44 = (struct s_1445c77a0_41 *)v41->f0x8_64;
                v45 = VCALL(v44, 18)(v44);
                if (*(uint64_u *)&local_88[32] == 0 && (uint32_t)v45 != 0) goto continue_b55;
                v46 = ((struct s_1445c77a0_42 *)(*(ptr_u *)&local_88[24]));
                do {
                    v47 = (struct s_1445c77a0_43 *)v46->f0x8_64;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 18))(v47)   == 0) goto continue_b43;
                    v48 = v47->f0x1c_32;
                    v49 = v48 & 0x303;
                    v50 = (void *)VCALL(v47, 1)(v47);
                    if ((((v48 & 0x300) == 0 ? (uint32_t)3 : 771) & v44->f0x1c_32) != v49) goto continue_b43;
                    if ((uint32_t)sub_140b83810(((void *)(VCALL(v44, 1)(v44))), v50) != 0) goto continue_b43;
                    v51 = ((struct s_1445c77a0_44 *)(*(ptr_u *)&local_88[16]));
                    *(uint128_t *)local_88 = 0;
                    v52 = v46->f0x10_32;
                    v53 = (struct s_1445c77a0_45 *)v51->f0x60_64;
                    if ((v53->f0x68_8 & 1) == 0) {
                        sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v53)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v52);
                        v54 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                    } else if (v53->f0x38_32 <= v52) {
                        sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v53)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v52);
                        v54 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                    } else {
                        v55 = v53->f0x40_64 + ((uint64_t)v52 << 4);
                        v56 = ((struct class_146568df0 *)(*(ptr_u *)v55));
                        if (v56 != NULL) {
                            sub_1407d50f0(v56);
                        }
                        v57 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                        if (v57 != NULL) {
                            sub_140d07710(v57);
                        }
                        v54 = ((struct class_146568df0 *)(*(ptr_u *)v55));
                        *(uint128_t *)local_88 = *(uint128_u *)v55;
                    }
                    if (v54 == NULL) goto continue_b55;
                    sub_1420fffd0(((struct s_140288030_1 *)(local_90)), v41->f0x10_32, local_88);
                    sub_140d07710(v54);
                    goto continue_b55;
                continue_b43:
                    v46 = (struct s_1445c77a0_42 *)v46->f0x18_64;
                } while (v46 != NULL);
            continue_b55:
                v41 = (struct s_1445c77a0_37 *)v41->f0x18_64;
            } while (v41 != NULL);
        }
    }
    v58 = (void *)(local_60 & 0xfffffffffffffffc);
    v59 = ((char *)(v58)) + 8;
    v60 = atomic_add32((uint64_t)v59, 0xffffffff);
    if (v60 == 1) {
        v61 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v61->vt->vf12__purecall(v61, v58);
    }
    return;
}

struct class_146635d30 *class_146635d30::ctor(struct class_146635d30 *a2, uint64_t a3)
{
    struct s_1445c7d30_1 *v1;
    struct class_14663bde0 *v2;
    struct class_146635ae8 *v3, *v4;
    uint8_t local_30[16];

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635d30_vtbl *)((void *)&g_146638570));
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635d30_vtbl *)((void *)&g_146635d30));
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    v1 = (struct s_1445c7d30_1 *)VCALL(a2, 11)(a2, a2, &g_146635d30);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_30 = 261;
    v3 = (struct class_146635ae8 *)v2->vt->vf14__purecall(v2, this, 72, local_30);
    ((struct class_146635ae8 *)(v3))->ctor(v1);
    v4 = (struct class_146635ae8 *)this->f0x40_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    this->f0x40_64 = (uint64_t)v3;
    *(ptr_u *)local_30 = (void *)&g_1466386c8;
    *(uint64_u *)&local_30[8] = a3;
    sub_1445c7ee0(v3, local_30);
    return this;
}

struct class_146635ae8 *class_146635ae8::ctor(struct s_1445c7d30_1 *a2)
{
    struct class_146635ae8 *self = this;
    uint64_t v1, v3, v4, v6, v11, v14, v15, v17;
    struct class_146638530 *v2, *v5;
    void *v7, *v8, *v9, *v12, *v13, *v16, *v18;
    struct s_1445c7d30_32 *v10;
    uint8_t local_48[16];

    self->f0x8_32 = 1;
    self->vt = ((struct class_146635ae8_vtbl *)((void *)&g_146635ae8));
    *(uint128_u *)(((char *)((void *)self)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&self->f0x20_64 = v256(0, 0, 0, 0);
    self->f0x40_8 = a2->f0x40_8;
    v1 = a2->f0x28_64;
    sub_14459ca60(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 32)), ((char *)((void *)self)) + 32, v1);
    v2 = (struct class_146638530 *)self->f0x20_64;
    while (v1 != 0) {
        if (v2 != NULL) {
            v2->f0x8_32 = 1;
            v2->vt = ((struct class_146638530_vtbl *)((void *)&g_146638530));
            v2->f0x10_64 = 0;
            *(uint128_t *)(((char *)((void *)v2)) + 32) = 0;
            v2->f0x38_32 = 0xffffffff;
        }
        v2 = ((struct class_146638530 *)(((char *)((void *)v2)) + 64));
        v1 = v1 - 1;
    }
    v3 = a2->f0x28_64;
    v4 = 16;
    while (v3 != 0) {
        v6 = a2->f0x20_64 + v4;
        v5 = (struct class_146638530 *)self->f0x20_64;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7);
        }
        v8 = ((char *)((void *)v5)) + v4;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            VCALL(v9, 2)(v9);
        }
        *(uint64_u *)v8 = *(uint64_u *)v6;
        *(uint128_t *)(((char *)(v8)) + 16) = *(uint128_t *)(v6 + 16);
        *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(v6 + 32);
        *(uint32_u *)(((char *)(v8)) + 40) = *(uint32_u *)(v6 + 40);
        v4 = v4 + 64;
        v3 = v3 - 1;
    }
    v10 = (struct s_1445c7d30_32 *)a2->f0x38_64;
    if (v10 == NULL) {
        return self;
    }
    v11 = v10->f0x8_64;
    v12 = ((char *)((void *)self)) + 56;
    v13 = ((char *)((void *)v10)) + 16;
    v14 = 0;
    do {
        if (*(uint64_u *)v13 != -2) break;
        v14 = v14 + 1;
        v13 = ((char *)(v13)) + 40;
    } while (v14 <= v11);
    if ((int64_t)v14 > (int64_t)v11) {
        return self;
    }
    do {
        v15 = v14 * 40;
        v16 = ((char *)((void *)v10)) + v15;
        *(ptr_u *)local_48 = ((char *)(v16)) + 32;
        *(ptr_u *)&local_48[8] = ((char *)(v16)) + 40;
        sub_14459ccd0(v12, v12, ((struct s_14459ccd0_2 *)(local_48)));
        v10 = (struct s_1445c7d30_32 *)a2->f0x38_64;
        v17 = v10->f0x8_64;
        if ((int64_t)v14 > (int64_t)v17) continue;
        v14 = v14 + 1;
        v18 = ((char *)((void *)v10)) + v15 + 56;
        while (v14 <= v17) {
            if (*(uint64_u *)v18 != -2) break;
            v14 = v14 + 1;
            v18 = ((char *)(v18)) + 40;
        }
    } while ((int64_t)v14 <= (int64_t)v17);
    return self;
}

void sub_1445c7ee0(struct class_146635ae8 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x28_64;
    v2 = 0;
    v3 = 0;
    while (v1 != v2) {
        VCALL(a2, 1)(a2, (uint32_t)v2, a1->f0x20_64 + v3);
        v2 = v2 + 1;
        v3 = v3 + 64;
    }
    return;
}

void class_1466386c8::vf1(uint64_t a2, struct s_1445c7f30_2 *a3)
{
    int32_t v1;
    struct s_1445c7f30_32 *v2;
    uint64_t v3;
    struct s_1407d50f0_0 *v4;
    struct s_140d07710_0 *v5;
    struct s_1445c7f30_33 *v6;
    void *v7, *v8;
    uint8_t local_28[16];

    if (a3->f0x10_64 != 0) {
        return;
    }
    v1 = a3->f0x38_32;
    if (v1 == -1) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    v2 = (struct s_1445c7f30_32 *)this->f0x8_64;
    if ((v2->f0x38_8 & 1) == 0) {
        sub_1420feb60(v2, ((struct s_140d097d0_1 *)(local_28)), v1);
        v3 = (uint64_t)local_28;
    } else if (v2->f0x8_32 <= v1) {
        sub_1420feb60(v2, ((struct s_140d097d0_1 *)(local_28)), v1);
        v3 = (uint64_t)local_28;
    } else {
        v3 = v2->f0x10_64 + ((uint64_t)v1 << 4);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1407d50f0(v4);
        }
        v5 = ((struct class_146568df0 *)(*(ptr_u *)local_28));
        if (v5 != NULL) {
            sub_140d07710(v5);
        }
    }
    v6 = ((struct class_146568df0 *)(*(ptr_u *)v3));
    if (v6 == NULL) {
        return;
    }
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   & 0xff00) != 256) {
        sub_140d07710(v6);
        return;
    }
    v7 = (void *)v6->f0x18_64;
    if (v7 != NULL) {
        VCALL(v7, 1)(v7);
    }
    v8 = (void *)a3->f0x10_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    a3->f0x10_64 = (uint64_t)v7;
    a3->f0x38_32 = 0xffffffff;
    sub_140d07710(v6);
    return;
}

struct class_146635d30 *class_146635d30::deleting_dtor(uint32_t a2)
{
    struct class_146635ae8 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146635d30_vtbl *)((void *)&g_146635d30));
    v1 = (struct class_146635ae8 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->vt = ((struct class_146635d30_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

uint64_t class_146635d30::vf1()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 1)(v1);
}

uint64_t class_146635d30::vf2()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 2)(v1);
}

uint64_t class_146635d30::vf3()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 3)(v1);
}

uint64_t class_146635d30::vf4()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 4)(v1);
}

uint64_t class_146635d30::vf5()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 5)(v1);
}

uint64_t class_146635d30::vf6()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 6)(v1);
}

uint64_t class_146635d30::vf7()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 7)(v1);
}

uint64_t class_146635d30::vf8()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 8)(v1);
}

uint64_t class_146635d30::vf9()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 9)(v1);
}

uint64_t class_146635d30::vf10(uint32_t a2)
{
    struct s_1445c8110_32 *v1;
    uint64_t v2;

    v1 = (struct s_1445c8110_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x28_64;
        if ((uint32_t)v2 > a2) {
            return ((uint64_t)(sub_1445a25d0(v1->f0x20_64, v2, a2)));
        }
    }
    return 0;
}

uint64_t class_146635d30::vf13()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 13)(v1);
}

uint64_t class_146635d30::vf14()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 14)(v1);
}

uint64_t class_146635d30::vf15()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 15)(v1);
}

uint64_t class_146635d30::vf16()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 16)(v1);
}

uint64_t class_146635d30::vf17()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 17)(v1);
}

uint64_t class_146635d30::vf18()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 18)(v1);
}

uint64_t class_146635d30::vf19()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 19)(v1);
}

uint64_t class_146635d30::vf20(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    VCALL(v1, 20)(v1);
    return a2;
}

uint64_t class_146635d30::vf21()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 21)(v1);
}

uint64_t class_146635d30::vf22()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 22)(v1);
}

void sub_1445c8210(struct s_1445c8210_0 *a1, uint32_t a2, void *a3)
{
    struct s_140d07760_0 *v1;
    struct s_140d07710_0 *v2;
    uint8_t local_28[16];
    uint32_t local_14;

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v1 = ((struct s_1407d6180_32 *)(*(ptr_u *)(a1->f0x18_64 + 64)));
    local_14 = a2;
    if ((uint8_t)sub_140d07760(v1, ((struct s_14025ea20_1 *)(local_28)), &local_14) != 0) {
        sub_1420fffd0(((struct s_140288030_1 *)(((char *)((void *)a1)) + 48)), *(uint32_u *)&local_28[8], a3);
    }
    if (__builtin_expect(!!(*(uint32_u *)local_28 == 0), 0)) {
        v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_28[8]));
        if (v2 != NULL) {
            sub_140d07710(v2); return;
        }
    }
    return;
}

void sub_1445c8290(struct s_1445c8290_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v15, v17, v18;
    void *v8;
    struct s_140d07710_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8)));
            if (v9 != NULL) {
                sub_140d07710(v9);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = v10->vt->vf11__purecall(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 264;
    v13 = v12->vt->vf14__purecall(v12, a2, v6, v7);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v14 = a1->f0x0_64;
    if (v14 == 0) {
        v15 = 0;
        a1->f0x10_64 = v15;
        a1->f0x8_64 = a3;
        return;
    }
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16->vt->vf12__purecall(v16, v14);
    v17 = 0;
    v18 = 0;
    a1->f0x10_64 = v18;
    a1->f0x0_64 = v17;
    a1->f0x8_64 = a3;
    return;
}

void *sub_1445c83a0(void *a1, uint64_t a2)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)VCALL(a1, 3)(a1, a2, 0, 33, 438);
    }
    return v1;
}

struct class_146638ce0 *class_146638ce0::deleting_dtor(uint32_t a2)
{
    struct class_14674a830 *v1;
    struct class_146638ce0 *v2;
    struct s_140d07710_0 *v3;
    struct s_140d07710_0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_146638ce0_vtbl *)((void *)&g_146638ce0));
    v1 = (struct class_14674a830 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v1)));
    }
    v2 = (struct class_146638ce0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v3 = (struct s_140d07710_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_140d07710(v3);
    }
    v4 = (struct s_140d07710_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_140d07710(v4);
    }
    ((struct class_146636500 *)((struct class_146636500 *)this))->dtor();
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}

void class_146638ce0::vf1()
{
    struct s_1445c8450_32 *v1;
    void *v2, *v3, *v6, *v8, *v9, *v10, *v13, *v15, *v22;
    bool v4;
    struct class_14674a830 *v5, *v11, *v16, *v19;
    uint8_t v7;
    struct s_1445c8450_35 *v12, *v20;
    struct s_14503e5c0_0 *v14;
    uint64_t v17, v18, v25;
    struct s_1445c8450_36 *v21;
    struct s_1420fff70_0 *v23;
    uint32_t v24;

    v1 = (struct s_1445c8450_32 *)this->f0x18_64;
    v2 = *(ptr_u *)(v1->f0x58_64 + 64);
    v3 = (void *)sub_1445c8690(((struct class_146638ce0 *)(this->f0x30_64)), this->f0x38_32, ((struct s_144596770_32 *)(v1)), v2);
    v4 = v3 == NULL;
    if (v4) {
        if (this->f0x40_64 == 0) {
            sub_1420fff70(((struct s_140343780_0 *)(*(uint64_u *)(this->f0x28_64 + 96))), 4);
            sub_1445c8c20(((struct s_140343780_0 *)(*(uint64_u *)(this->f0x28_64 + 96)))); return;
        }
    } else {
        v5 = (struct class_14674a830 *)VCALL(v2, 10)(v2, 104, 0);
        v5->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
        v5->f0x8_32 = 1;
        *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
        v5->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
        v5->f0x28_32 = 1;
        v5->f0x30_64 = 0;
        v5->f0x20_64 = (uint64_t)&g_14674aa20;
        *(uint128_u *)(((char *)((void *)v5)) + 56) = 0;
        v5->f0x48_64 = 0;
        v5->f0x20_64 = (uint64_t)&g_14674a880;
        sub_140438820(((char *)((void *)v5)) + 80);
        v6 = (void *)v5->f0x18_64;
        v7 = ((void *)v6 == &v5->f0x20_64) | (v6 == NULL);
        if (v7 == 0) {
            VCALL(v6, 2)(v6, v7);
        }
        v5->f0x18_64 = (uint64_t)v3;
        v8 = (void *)v5->f0x48_64;
        if (v8 == NULL) {
            v9 = v3;
            VCALL(v9, 1)(v9);
        } else {
            VCALL(v8, 2)(v8);
            v10 = (void *)v5->f0x18_64;
            v5->f0x48_64 = 0;
            if (v10 != NULL) {
                VCALL(v10, 1)(v10);
            }
        }
        v5->f0x60_32 = 1;
        v11 = (struct class_14674a830 *)this->f0x40_64;
        if (v11 != NULL) {
            sub_140d07710(((struct class_146568df0 *)(v11)));
        }
        this->f0x40_64 = (uint64_t)v5;
    }
    v12 = (struct s_1445c8450_35 *)this->f0x20_64;
    v13 = (void *)(this->f0x28_64 + 24);
    v14 = (struct s_14503e5c0_0 *)VCALL(v13, 3)(v13, 14);
    v15 = (void *)this->f0x30_64;
    v16 = (struct class_14674a830 *)this->f0x40_64;
    v17 = VCALL(v15, 6)(v15);
    v18 = sub_1445c8720(((struct class_146636690 *)(v12->f0x40_64)), (uint32_t)v17, v16, v14, 1);
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    if ((uint8_t)v18 == 0) {
        sub_1420fff70(((struct s_140343780_0 *)(*(uint64_u *)(this->f0x28_64 + 96))), 4);
        v19 = (struct class_14674a830 *)this->f0x40_64;
        if (v19 != NULL) {
            sub_140d07710(((struct class_146568df0 *)(v19)));
        }
        this->f0x40_64 = 0;
    } else {
        v20 = (struct s_1445c8450_35 *)this->f0x20_64;
        v21 = (struct s_1445c8450_36 *)v20->f0x40_64;
        v22 = (void *)v20->f0x0_64;
        v23 = ((struct s_140343780_0 *)(*(ptr_u *)(this->f0x28_64 + 96)));
        v24 = v21->f0x50_32;
        v25 = VTCALL(v22, 16)(v20, v22, v21);
        sub_1445c8c10(((struct s_14026c2d0_32 *)(v23)), (uint32_t)v25, v24);
        sub_1420fff70(((struct s_140343780_0 *)(*(uint64_u *)(this->f0x28_64 + 96))), 770);
    }
    sub_1445c8c20(((struct s_140343780_0 *)(*(uint64_u *)(this->f0x28_64 + 96))));
    if (v4) {
        return;
    }
    VCALL(v3, 2)(v3); return;
}

void *sub_1445c8690(struct class_146638ce0 *a1, uint32_t a2, struct s_1445c8690_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_14503e5b0_0 *v2;
    void *v3, *v4;
    uint8_t local_48[36];

    v1 = (uint32_t)sub_14459c1f0(a2);
    if (v1 == 1) {
        return NULL;
    }
    v2 = (struct s_14503e5b0_0 *)a3->f0x30_64;
    if (v2 == NULL) {
        return NULL;
    }
    sub_14503e5b0(v2);
    v3 = (void *)sub_144590bd0(((struct s_140d09fd0_32 *)(((char *)((void *)v2)) + 24)), v1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        *(uint32_u *)local_48 = 0;
        *(uint32_u *)&local_48[32] = 0;
        *(uint128_u *)&local_48[16] = 0;
        *(ptr_u *)&local_48[8] = a4;
        v4 = (void *)VCALL(v3, 5)(v3, a1, local_48);
    }
    sub_14503e5c0(v2);
    return v4;
}

int32_t sub_1445c8720(struct s_1445c8720_0 *a1, uint32_t a2, struct class_14674a830 *a3, void *a4, uint8_t a5)
{
    struct s_1445c8720_32 *rbx;
    void *v1, *v5, *v6, *v12, *v38, *v39, *v42;
    struct class_14663bde0 *v2;
    uint64_t v3, v14, v15, v16, v17, v18, v19, v21, v23, v26, v27, v28, v29, v30, v31, v33, v35, v41;
    struct s_1445c8720_32 *v4, *v8;
    uint8_t v7, v11;
    uint32_t v9, v13, v25;
    struct class_14639cab0 *v10;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    struct s_1445c8720_33 *v24;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v34;
    struct s_1445c8720_34 *v36;
    struct s_1445c8720_35 *v37;
    v256_t v40;
    struct s_1445c8720_36 *v43;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[56];
    uint8_t local_68[32];

    a1->f0x50_32 = a2;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = (void *)a3->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = v2->vt->vf15__purecall(v2, a3);
            *(uint32_u *)local_a8 = 1;
            *(uint64_u *)&local_a8[8] = v3;
            *(uint64_u *)&local_a8[16] = 0x100000001;
            *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
            v4 = (struct s_1445c8720_32 *)VCALL(a4, 4)(a4, local_a8, a3->f0x18_64);
            if (v4 == NULL) {
                a3 = NULL;
                goto L_b3;
            }
            v5 = *(ptr_u *)&local_a8[8];
            a3 = (struct class_14674a830 *)VCALL(v5, 10)(v5, 104, 0);
            a3->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
            a3->f0x8_32 = 1;
            *(uint128_u *)(((char *)((void *)a3)) + 16) = 0;
            a3->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
            a3->f0x28_32 = 1;
            a3->f0x30_64 = 0;
            a3->f0x20_64 = (uint64_t)&g_14674aa20;
            *(uint128_u *)(((char *)((void *)a3)) + 56) = 0;
            a3->f0x48_64 = 0;
            a3->f0x20_64 = (uint64_t)&g_14674a880;
            sub_140438820(((char *)((void *)a3)) + 80);
            v6 = (void *)a3->f0x18_64;
            v7 = ((void *)v6 == &a3->f0x20_64) | (v6 == NULL);
            if (v7 == 0) {
                VCALL(v6, 2)(v6, v7);
            }
            VCALL(v4, 1)(v4);
            v8 = (struct s_1445c8720_32 *)a3->f0x48_64;
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            a3->f0x48_64 = (uint64_t)v4;
            a3->f0x18_64 = (uint64_t)&a3->f0x20_64;
            a3->f0x60_32 = 1;
            local_ac = 0;
            sub_1407d4e40(a1, &local_ac, ((struct class_146568df0 *)(a3)));
            sub_140d07710(((struct class_146568df0 *)(a3)));
            VCALL(v4, 2)(v4);
            rbx = v4;
            goto L_b3;
        }
    }
    local_b0 = 0;
    sub_1407d4e40(a1, &local_b0, ((struct class_146568df0 *)(a3)));
L_b3:
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v9 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(a3 != NULL);
        sub_141b935d0(a1, a1->f0x74_32, 2);
        return v9;
    }
    v10 = (struct class_14639cab0 *)a1->f0x38_64;
    v11 = a5;
    rbx = (struct s_1445c8720_32 *)v10->vt->vf10(v10, 48, 0);
    ((struct class_146637000 *)((struct class_146637000 *)rbx))->ctor(a3, a4, v11);
    rbx->f0x18_32 = 1;
    *(uint32_u *)local_a8 = 1;
    sub_1407d4e40(a1, local_a8, ((struct class_146568df0 *)(rbx)));
    v12 = ((char *)((void *)a1)) + 392;
    sub_14515adb0(((struct s_140004b40_0 *)(v12)));
    v13 = a1->f0x74_32;
    v14 = a1->f0x1b0_64;
    v15 = a1->f0x1b8_64;
    if (v13 < v14) {
        if (v15 >> 1 > v13) {
            sub_145f1b010(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 424)), ((char *)((void *)a1)) + 424, v13);
        }
    } else if (v15 < v13) {
        v16 = (v13 >> 2) + (uint64_t)v13;
        if (v15 != v16) {
            v17 = a1->f0x1a8_64;
            v18 = (v16 + 3) & 0x3fffffffc;
            v19 = v18 << 4;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21 = v20->vt->vf11__purecall(v20, v17, v19);
            } else {
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_a8 = 2;
                v21 = v22->vt->vf14__purecall(v22, ((char *)((void *)a1)) + 424, v19, local_a8);
            }
            a1->f0x1a8_64 = v21;
            a1->f0x1b8_64 = v18;
        }
    }
    a1->f0x1b0_64 = v13;
    v23 = v13 - v14;
    if (v13 > v14) {
        v24 = (struct s_1445c8720_33 *)((v14 << 4) + a1->f0x1a8_64);
        do {
            if (v24 != NULL) {
                v24->f0x0_64 = 0;
                v24->f0x8_32 = 0;
            }
            v24 = ((struct s_14001b020_1 *)(((char *)((void *)v24)) + 16));
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    v25 = a1->f0x74_32;
    v26 = a1->f0x1c8_64;
    v27 = a1->f0x1d0_64;
    local_b8 = (uint64_t)&a1->f0x1a8_64;
    if (v25 < v26) {
        if (v27 >> 1 > v25) {
            sub_145f1b010(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 448)), ((char *)((void *)a1)) + 448, v25);
        }
    } else if (v27 < v25) {
        v28 = (v25 >> 2) + (uint64_t)v25;
        if (v27 != v28) {
            v29 = a1->f0x1c0_64;
            v30 = (v28 + 3) & 0x3fffffffc;
            v31 = v30 << 4;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v33 = v32->vt->vf11__purecall(v32, v29, v31);
            } else {
                v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_a8 = 2;
                v33 = v34->vt->vf14__purecall(v34, ((char *)((void *)a1)) + 448, v31, local_a8);
            }
            a1->f0x1c0_64 = v33;
            a1->f0x1d0_64 = v30;
        }
    }
    a1->f0x1c8_64 = v25;
    v35 = v25 - v26;
    if (v25 > v26) {
        v36 = (struct s_1445c8720_34 *)((v26 << 4) + a1->f0x1c0_64);
        do {
            if (v36 != NULL) {
                v36->f0x0_64 = 0;
                v36->f0x8_32 = 0;
            }
            v36 = ((struct s_14001b020_1 *)(((char *)((void *)v36)) + 16));
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    a1->f0x1d8_32 = 0;
    v37 = (struct s_1445c8720_35 *)sub_1445c91b0(((struct s_1445c91b0_0 *)(((char *)((void *)a1)) + 16)));
    if (v37 != NULL) {
        local_c0 = (uint64_t)&v37->f0x10_64;
        v38 = ((char *)((void *)v37)) + 32;
        v37->f0x10_64 = (uint64_t)&g_146639040;
        sub_14518ae00(v38);
        v39 = ((char *)((void *)v37)) + 64;
        sub_14538eaf0(((struct s_140185980_3 *)(v39)));
        v37->f0x70_32 = 0x40000;
        *(uint128_u *)&v37->f0x60_64 = 0;
        v37->f0x78_64 = 0;
        v37->f0x7d_64 = 0;
        v37->f0x85_8 = 1;
        sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
        sub_14518ae00(local_a8);
        v40 = *(v256_u *)local_68;
        v41 = local_c0;
        v42 = (void *)local_b8;
        *(v256_u *)v38 = *(v256_u *)local_a8;
        *(v256_u *)v39 = v40;
        v37->f0x60_64 = 0;
        v37->f0x68_64 = 0x100000000;
        v37->f0x70_32 = 1;
        v37->f0x78_64 = 0;
        v37->f0x80_32 = 0x40000;
        v37->f0x84_16 = 256;
        v37->f0x0_64 = v41;
        v43 = ((struct s_1445c8720_36 *)(*(ptr_u *)v42));
        v43->f0x0_64 = (uint64_t)v37;
        v43->f0x8_32 = 1;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v12)));
    sub_140d07710(((struct class_146568df0 *)(rbx)));
    v9 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(a3 != NULL);
    sub_141b935d0(a1, a1->f0x74_32, 2);
    return v9;
}

void sub_1445c8c10(struct s_1445c8c10_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xe4_32 = a3;
    a1->f0xe0_32 = a2;
    return;
}

void sub_1445c8c20(struct s_1445c8c20_0 *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = (struct s_14503e5c0_0 *)a1->f0xd8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    a1->f0xd8_64 = 0;
    return;
}

struct class_146637000 *class_146637000::ctor(struct class_14674a830 *a2, void *a3, uint8_t a4)
{
    struct class_146637000 *self = this;
    struct class_14663bde0 *v1;
    struct class_14663ef50 *v2, *v42;
    void *v3, *v6, *v7, *v9, *v12;
    struct class_14663bde0 *v4;
    struct class_14663f008 *v5;
    uint8_t v8, v13;
    struct class_14663bde0 *v10;
    uint64_t v11, v16, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v37, v39;
    uint128_t v14, v15, v17, v18;
    float v19, v20, v21, v23;
    bool v22;
    struct s_1445c8c50_32 *v24;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v40;
    struct s_1445c8c50_33 *v41;
    struct class_14663bde0 *v43;
    struct s_1445c8c50_34 *v44, *v45;
    uint8_t local_109;
    uint8_t local_108[8];
    uint32_t local_fc;
    uint8_t local_f8[56];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    local_109 = a4;
    self->vt = ((struct class_146637000_vtbl *)((void *)&g_14674a860));
    self->f0x8_32 = 1;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0x40000;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->vt = ((struct class_146637000_vtbl *)((void *)&g_146637000));
    *(uint32_u *)local_f8 = 71;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14663ef50 *)v1->vt->vf14__purecall(v1, self, 128, local_f8);
    v3 = ((char *)((void *)v2)) + 104;
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 0;
    *(v256_u *)&v2->f0x18_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
    v2->f0x48_64 = (uint64_t)v3;
    *(uint128_u *)(((char *)((void *)v2)) + 80) = 0;
    v2->f0x60_32 = 0;
    v2->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
    *(uint128_u *)v3 = 0;
    v2->f0x78_64 = 0;
    *(uint32_u *)local_f8 = 71;
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (struct class_14663f008 *)v4->vt->vf14__purecall(v4, self, 80, local_f8);
    v5->f0x8_32 = 1;
    v6 = ((char *)((void *)v5)) + 32;
    v5->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v5->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(v6)));
    v5->f0x40_32 = 0xffffffff;
    v5->f0x44_16 = 0;
    v5->f0x46_8 = 0;
    v7 = (void *)a2->f0x18_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 0) {
        if (a3 == NULL) {
            v8 = 1;
            v9 = NULL;
        } else {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11 = v10->vt->vf15__purecall(v10, self);
            *(uint32_u *)local_f8 = 3;
            *(uint64_u *)&local_f8[8] = v11;
            *(uint64_u *)&local_f8[16] = 0x100000001;
            *(v256_u *)&local_f8[24] = v256(0, 0, 0, 0);
            v9 = (void *)VCALL(a3, 4)(a3, local_f8, a2->f0x18_64);
            if (v9 == NULL) {
                v8 = 1;
                v9 = NULL;
            } else {
                VCALL(v9, 1)(v9);
                v8 = 0;
            }
        }
    } else {
        v9 = (void *)a2->f0x18_64;
        if (v9 == NULL) {
            v8 = 1;
            v9 = NULL;
        } else {
            VCALL(v9, 1)(v9);
            VCALL(v9, 1)(v9);
            v8 = 0;
        }
    }
    v12 = (void *)v5->f0x10_64;
    if (v12 != NULL) {
        VCALL(v12, 2)(v12);
    }
    v5->f0x10_64 = (uint64_t)v9;
    if (v8 == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(v6)));
        v13 = local_109;
        *(v256_u *)v6 = v_fmul32x8(v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(v256_u *)v6);
        v5->f0x44_8 = 1;
        v5->f0x45_8 = v13;
        VCALL(v9, 6)(v9, &local_78);
        sub_14538eaf0(((struct s_140185980_3 *)(local_f8)));
        VCALL(v9, 14)(v9, local_f8);
        v14 = *(uint128_t *)local_f8;
        *(uint128_t *)local_88 = 0;
        v15 = local_78;
        local_a8 = *(uint128_t *)&local_f8[16];
        local_98 = v14;
        local_b8 = v_fadd32x4(v_shuffle16x8(v15, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v15, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
        sub_145183200(&local_98, &local_a8, local_88, &local_b8);
        sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 24)), ((uint64_t)(((char *)((void *)v2)) + 24)), v2->f0x20_64 + 1);
        v16 = v2->f0x18_64 + (v2->f0x20_64 << 4);
        *(uint32_u *)(v16 - 16) = 0;
        sub_14503e5b0(((struct class_146568df0 *)(v5)));
        *(ptr_u *)(v16 - 8) = v5;
        sub_14059a140(v2, 1, 0);
        sub_14059adf0(v2, 0.0, 0.0);
        v17 = sub_145389d90(*(float_u *)&local_88[8] - *(float_u *)local_88);
        sub_140598eb0(v2, v17, 0.0);
        v18 = sub_145389d90(*(float_u *)&local_88[12] - *(float_u *)&local_88[4]);
        sub_140598eb0(v2, v17, v18);
        sub_140598eb0(v2, 0.0, v18);
        v19 = v2->f0x5c_f32;
        v20 = v2->f0x54_f32;
        v21 = v2->f0x58_f32;
        v22 = f32_unordered(v19, v20);
        if (f32_lessgreater(v19, v20)) {
            sub_140598eb0(v2, v20, v21);
        } else if (v22) {
            sub_140598eb0(v2, v20, v21);
        } else {
            v23 = v2->f0x60_f32;
            if (f32_lessgreater(v23, v21)) {
                sub_140598eb0(v2, v20, v21);
            } else if (f32_unordered(v23, v21)) {
                sub_140598eb0(v2, v20, v21);
            }
        }
        sub_140092750(local_108, v2->f0x48_64);
        v24 = ((struct s_1402c03c0_38 *)(*(ptr_u *)local_108));
        v25 = v24->f0x8_64;
        v26 = v24->f0x10_64;
        v27 = v25 + 1;
        if (__builtin_expect(!!(v25 == -1), 0)) {
            if (v26 >> 1 > v27) {
                sub_145ea8ae0(v24, v27);
            }
        } else if (v26 < v27) {
            v28 = (v27 >> 2) + v27;
            if (__builtin_expect(!!(v26 != v28), 0)) {
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    v29 = v24->f0x0_64;
                    if (v29 == 0) {
                        v30 = 0;
                        v24->f0x10_64 = v30;
                    } else {
                        v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v31->vt->vf12__purecall(v31, v29);
                        v32 = 0;
                        v33 = 0;
                        v24->f0x10_64 = v33;
                        v24->f0x0_64 = v32;
                    }
                } else {
                    v35 = (v28 + 3) & 0xfffffffffffffffc;
                    v34 = v24->f0x0_64;
                    if (v34 == 0) {
                        v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_fc = 2;
                        v37 = v36->vt->vf10__purecall(v36, v35, &local_fc);
                        v24->f0x10_64 = v35;
                        v24->f0x0_64 = v37;
                    } else {
                        v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v39 = v38->vt->vf11__purecall(v38, v34, v35);
                        v24->f0x0_64 = v39;
                        v24->f0x10_64 = v35;
                    }
                }
            }
        }
        v24->f0x8_64 = v27;
        *(uint8_t *)(v24->f0x0_64 + v27 - 1) = 6;
        v2->f0x10_32 = 5;
        sub_140ebb470(v2);
        v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_108 = 2;
        v41 = (struct s_1445c8c50_33 *)v40->vt->vf14__purecall(v40, self, 144, local_108);
        ((struct class_1466321a0 *)((struct class_1466321a0 *)v41))->ctor(((struct class_146568df0 *)(v2)), 0);
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
        v42 = (struct class_14663ef50 *)self->f0x28_64;
        if (v42 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v42)));
        }
        self->f0x28_64 = (uint64_t)v2;
        v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_108 = 2;
        v44 = (struct s_1445c8c50_34 *)v43->vt->vf14__purecall(v43, self, 144, local_108);
        ((struct class_1466321a0 *)((struct class_1466321a0 *)v44))->ctor(((struct class_146568df0 *)(self->f0x28_64)), 0);
        v45 = (struct s_1445c8c50_34 *)self->f0x20_64;
        if (v45 != NULL) {
            VCALL(&v45->f0x10_64, 2)(((char *)((void *)v45)) + 16);
        }
        self->f0x20_64 = (uint64_t)v44;
        VCALL(&v41->f0x10_64, 2)(((char *)((void *)v41)) + 16);
        VCALL(v9, 2)(v9);
    }
    sub_14503e5c0(((struct class_146568df0 *)(v5)));
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return self;
}

void *sub_1445c91b0(struct s_1445c91b0_0 *a1)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_14639cab0 *)a1->f0x18_64;
    v2 = v1->vt->vf9__purecall(v1, 160, 16, 0);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)v2 = a1->f0x10_64;
        a1->f0x10_64 = v2;
        v3 = (void *)(v2 + 16);
    }
    return v3;
}

struct class_146639040 *class_146639040::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_146639040_vtbl *)((void *)&g_146639040));
    v1 = (struct s_14503e5c0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_146639040::vf1(struct s_1445c9240_1 *a2)
{
    struct s_1445c9240_34 *v1;
    void *v2;
    uint64_t v3;
    struct s_1445c9240_35 *v4;
    uint32_t v5;
    uint128_t local_30;
    uint64_t local_20;

    v1 = (struct s_1445c9240_34 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
    local_20 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = (void *)a2->f0x0_64;
    local_30 = 0;
    v3 = VTCALL(v2, 120)(a2, ((char *)((void *)this)) + 16, &local_20, 0, 0, 0xffffffff, 4);
    v4 = (struct s_1445c9240_35 *)local_20;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        v3 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return v3;
}

struct s_1445c92c0_16 *class_146639040::vf6(struct s_140b576f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1445c92c0_16 *v4;
    uint8_t v5, v6;
    v256_t v7, v8;

    this->vt->vf7(this, &g_14678d164);
    v1 = this->f0x5c_32;
    v2 = (void *)a2->f0x28_64;
    v3 = sub_140b57940(v2, a2->f0x30_64, v1);
    if (v3 != 0) {
        v4 = ((struct s_1445c92c0_16 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
        if (v4->f0x14_32 == v1) {
            v5 = v4->f0x71_8;
            v6 = v5;
            if ((v5 & 2) == 0) {
                v4->f0x68_64 = (uint64_t)this;
                v4->f0x60_64 = (uint64_t)this;
                v4->f0x58_64 = (uint64_t)this;
                v7 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v4)) + 56) = v7;
                *(v256_u *)(((char *)((void *)v4)) + 24) = v7;
                v4->f0x10_32 = a3;
                v4->f0x71_8 = v6 | 1;
                return v4;
            }
        }
    }
    v4 = (struct s_1445c92c0_16 *)sub_140b579c0(a2, v1);
    v4->f0x68_64 = (uint64_t)this;
    v4->f0x60_64 = (uint64_t)this;
    v4->f0x58_64 = (uint64_t)this;
    v8 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 56) = v8;
    *(v256_u *)(((char *)((void *)v4)) + 24) = v8;
    v4->f0x70_8 = 0;
    v4->f0x10_32 = a3;
    v6 = v4->f0x71_8;
    v4->f0x71_8 = v6 | 1;
    return v4;
}

uint64_t class_146639040::vf8(struct s_1445c9380_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    uint64_t v3, v4;

    a2->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 112) = 0;
    *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 16);
    a2->f0x20_32 = this->f0x30_32;
    a2->f0x24_32 = this->f0x34_32;
    a2->f0x28_32 = this->f0x38_32;
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x30_32 = this->f0x40_32;
    a2->f0x34_32 = this->f0x44_32;
    a2->f0x38_32 = this->f0x48_32;
    a2->f0x3c_32 = this->f0x4c_32;
    v1 = (struct s_14503e5b0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)a2->f0x40_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    a2->f0x40_64 = this->f0x50_64;
    a2->f0x48_64 = this->f0x58_64;
    a2->f0x50_32 = this->f0x60_32;
    v3 = this->f0x68_64;
    v4 = this->f0x6e_64;
    a2->f0x58_64 = v3;
    a2->f0x5e_64 = v4;
    return v3;
}

void *class_146639040::vf10(void *a2)
{
    *(uint16_u *)a2 = this->f0x72_16;
    return a2;
}

struct class_146637000 *class_146637000::vf0(uint32_t a2)
{
    struct class_14663ef50 *v1;
    struct s_1445c9460_32 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146637000_vtbl *)((void *)&g_146637000));
    v1 = (struct class_14663ef50 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    this->vt = ((struct class_146637000_vtbl *)((void *)&g_146638d00));
    v2 = (struct s_1445c9460_32 *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)(((char *)((void *)v2)) + 16);
    }
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

int32_t class_146637000::vf6(struct s_140008a30_3 *a2, uint8_t a3)
{
    void *v1;
    float v2, v3;
    bool v4;
    uint64_t v5;
    uint8_t local_38[16];

    v1 = (void *)(this->f0x20_64 + 16);
    VCALL(v1, 5)(v1, local_38);
    v2 = a2->f0x0_f32;
    if (!(*(float_u *)&local_38[8] >= v2) || !(v2 >= *(float_u *)local_38)) {
        return 0;
    }
    v3 = a2->f0x4_f32;
    if (*(float_u *)&local_38[12] >= v3) {
        v4 = v3 >= *(float_u *)&local_38[4];
        if ((a3 & v4) != 1) {
            v5 = v4;
        } else {
            v5 = sub_14456e030(((void *)(this->f0x28_64)), ((struct s_14456e030_1 *)(&g_14abcc2f0)), v2, v3);
        }
    } else {
        v5 = 0;
    }
    return v5;
}

uint64_t class_146637000::vf8(uint64_t a2)
{
    this->vt->vf7(this, a2);
    return a2;
}

void sub_1445c9570(struct s_1445c9570_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a2) {
        return;
    }
    if (a2 == 0) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 2;
        if (v5 == 0) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 2;
            v4 = v7->vt->vf10__purecall(v7, v6, &local_14);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v8->vt->vf11__purecall(v8, v5, v6);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

int32_t sub_1445c9600(struct s_1445c9600_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v3, v12;
    void *v5;
    uint8_t v8;

    v1 = a1->f0x50_32;
    a1->f0x29_8 = 0;
    v2 = a1->f0x4c_32;
    if ((int32_t)(v1 - v2) > 1) {
        v3 = v2;
        v4 = v1;
    } else {
        sub_1407d6ce0(((struct s_1407d4d30_32 *)(a1)), 2);
        v3 = a1->f0x4c_32;
        v4 = a1->f0x50_32;
    }
    v5 = (void *)a1->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v3);
    v7 = (uint32_t)v3 + 2;
    v8 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v3 + 1));
    a1->f0x4c_32 = v7;
    v9 = v6 & 0x3f;
    if (v9 != 63) {
        v10 = v9;
        v11 = v7;
    } else {
        a1->f0x29_8 = 0;
        if ((int32_t)(v4 - v7) > 3) {
            v12 = v7;
        } else {
            sub_1407d6ce0(((struct s_1407d4d30_32 *)(a1)), 4);
            v12 = a1->f0x4c_32;
            v5 = (void *)a1->f0x60_64;
            v4 = a1->f0x50_32;
        }
        v13 = ((uint32_t)*(uint8_t *)(((char *)(v5)) + (uint32_t)(v12 + 1)) << 8) | *(uint8_t *)(((char *)(v5)) + (uint32_t)v12);
        v14 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v12 + 2));
        v15 = (uint32_t)v12 + 4;
        v16 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v12 + 3));
        a1->f0x4c_32 = v15;
        v10 = (v16 << 24) | ((v14 << 16) | v13);
        v11 = v15;
    }
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x48_32 << 2) + 64) = v10 + a1->f0x54_32 - v4 + v11;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    return (((uint32_t)v8 << 8) | v6) >> 6;
}

uint64_t sub_1445c96f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146636420 *)((struct class_146636420 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

__regs_t class_146636420::vf2(uint8_t a2)
{
    uint128_t xmm0;
    struct s_1445c9700_32 *v1;
    struct s_1420fff70_0 *v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return __tailcall(sub_1458a39a0(((struct s_1458a39a0_0 *)(this->f0x38_64))));
    }
    v1 = (struct s_1445c9700_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = (struct s_1420fff70_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            return __tailcall(sub_1420fff70(v2, 3));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_1445c9730(struct class_146636420 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17;
    void *v2, *v4, *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x3e8_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x3e0_64 + (v1 << 3));
            VCALL(v2, 0)(v2, 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x3e8_64);
    }
    if (a1->f0x3d0_64 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x3c8_64 + (v3 << 3));
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 1;
        } while (v3 < a1->f0x3d0_64);
    }
    if (a1->f0x400_64 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x3f8_64 + (v5 << 3));
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 1;
        } while (v5 < a1->f0x400_64);
    }
    if (a1->f0x3e8_64 != 0) {
        if (a1->f0x3f0_64 >= 2) {
            v7 = a1->f0x3e0_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v9 = v8->vt->vf10__purecall(v8, 256, &local_1c);
            } else {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9 = v10->vt->vf11__purecall(v10, v7, 256);
            }
            a1->f0x3e0_64 = v9;
            a1->f0x3f0_64 = 32;
        }
    }
    a1->f0x3e8_64 = 0;
    if (a1->f0x3d0_64 != 0) {
        if (a1->f0x3d8_64 >= 2) {
            v11 = a1->f0x3c8_64;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_18 = 2;
                v13 = v12->vt->vf10__purecall(v12, 256, &local_18);
            } else {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = v14->vt->vf11__purecall(v14, v11, 256);
            }
            a1->f0x3c8_64 = v13;
            a1->f0x3d8_64 = 32;
        }
    }
    a1->f0x3d0_64 = 0;
    if (a1->f0x400_64 == 0) {
        a1->f0x400_64 = 0;
        return;
    }
    if (a1->f0x408_64 < 2) {
        a1->f0x400_64 = 0;
        return;
    }
    v15 = a1->f0x3f8_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_14 = 2;
        v17 = v16->vt->vf10__purecall(v16, 256, &local_14);
    } else {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17 = v18->vt->vf11__purecall(v18, v15, 256);
    }
    a1->f0x3f8_64 = v17;
    a1->f0x408_64 = 32;
    a1->f0x400_64 = 0;
    return;
}

struct class_146638d78 *class_146638d78::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146638d78_vtbl *)((void *)&g_146638d78));
    sub_145980d90(((struct s_1400065c0_32 *)(((char *)((void *)this)) + 16)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_1445c9970(struct s_1445c9970_0 *a1)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2;
    struct class_14663bde0 *v3;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1); return;
    }
    v4 = ((char *)(v1)) + (v2 << 4) - 16;
    do {
        v5 = (void *)(*(uint64_u *)v4 & 0xfffffffffffffffc);
        v6 = ((char *)(v5)) + 8;
        v7 = atomic_add32((uint64_t)v6, 0xffffffff);
        if (v7 == 1) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v5);
        }
        v4 = ((char *)(v4)) - 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, v1); return;
}

uint64_t sub_1445c99d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1466365e0 *)((struct class_1466365e0 *)((uint64_t)a1 - 32)))->vf0(a2)));
}

void *sub_1445c99e0(struct s_1445c99e0_0 *a1, void *a2)
{
    sub_140d074e0(a2, sub_141723400(((void *)((*(uint64_u *)(a1->f0x20_64 + 72) & 0xfffffffffffffffc) + 12))));
    return a2;
}

uint64_t sub_1445c9a20(struct s_1445c9a20_0 *a1)
{
    return *(uint64_u *)(a1->f0x20_64 + 56);
}

int32_t class_1466365e0::vf13(void *a2, void *a3, uint8_t a4)
{
    return ((struct class_146636690 *)(this->f0x40_64))->sub_1445c9c00(a2, a3, a4);
}

uint64_t class_1466365e0::vf14(uint32_t a2, void *a3)
{
    return ((struct class_146636690 *)(this->f0x40_64))->sub_1445c9b90(a2, a3);
}

uint64_t class_1466365e0::vf15(uint32_t a2, struct s_1401ca7b0_38 *a3)
{
    return ((struct class_146636690 *)(this->f0x40_64))->sub_1445c9a70(a2, a3);
}

int32_t class_1466365e0::vf16()
{
    return *(uint32_u *)(this->f0x40_64 + 232);
}

uint64_t class_146636690::sub_1445c9a70(uint32_t a2, struct s_1401ca7b0_38 *a3)
{
    bool v1;
    struct s_1445c9a70_32 *v2;
    uint64_t v3, v4, v6, v8;
    void *v5, *v9, *v10, *v11;
    uint32_t v7;

    v1 = (int32_t)this->f0xe4_32 > 1;
    if (!v1) {
        sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)this)) + 392)));
    }
    v2 = (struct s_1445c9a70_32 *)this->f0x1e0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x8_64;
        v5 = ((char *)((void *)v2)) + 16;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 32;
        } while (v6 <= v4);
        if ((int64_t)v6 > (int64_t)v4) {
            v3 = 0;
        } else {
            v7 = 0;
            do {
                v8 = v6 << 5;
                v9 = ((char *)((void *)v2)) + v8;
                if (*(uint32_u *)(((char *)(v9)) + 40) == a2) {
                    v10 = ((char *)(v9)) + 32;
                    sub_14459c4c0(a3, a3->f0x8_64 + 1);
                    sub_1451fa610(((void *)(a3->f0x0_64 + (a3->f0x8_64 << 3) - 8)), ((struct s_140343780_0 *)(v10)));
                    v2 = (struct s_1445c9a70_32 *)this->f0x1e0_64;
                    v4 = v2->f0x8_64;
                    v7 = v7 + 1;
                }
                if ((int64_t)v6 > (int64_t)v4) continue;
                v6 = v6 + 1;
                v11 = ((char *)((void *)v2)) + v8 + 48;
                while (v6 <= v4) {
                    if (*(uint64_u *)v11 != -2) break;
                    v6 = v6 + 1;
                    v11 = ((char *)(v11)) + 32;
                }
            } while ((int64_t)v6 <= (int64_t)v4);
            v3 = v7 == 0 ? 0 : (uint64_t)a3;
        }
    }
    if (!v1) {
        sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)this)) + 392)));
    }
    return v3;
}

uint64_t class_146636690::sub_1445c9b90(uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0xe4_32 < 2), 0)) {
        v1 = ((char *)((void *)this)) + 392;
        sub_14515adb0(((struct s_140004b40_0 *)(v1)));
        v2 = sub_14459d9c0(((struct s_140007210_32 *)(this->f0x1e0_64)), a2, a3);
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    return sub_14459d9c0(((struct s_140007210_32 *)(this->f0x1e0_64)), a2, a3);
}

int32_t class_146636690::sub_1445c9c00(void *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0xe4_32 < 2), 0)) {
        v1 = ((char *)((void *)this)) + 392;
        sub_14515adb0(((struct s_140004b40_0 *)(v1)));
        v2 = sub_141a74f10(((char *)((void *)this)) + 480, a2, a3, a4);
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    return sub_141a74f10(((char *)((void *)this)) + 480, a2, a3, a4);
}

uint64_t class_146636690__vf10(uint64_t a1, struct s_1445c9c80_1 *a2)
{
    return (a2->f0x10_64 & 0xfffffffffffffffc) + 12;
}

struct class_146636410 *class_146636410::ctor_2()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636410_vtbl *)((void *)&g_146636410));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    sub_140ebb920(((char *)((void *)this)) + 104);
    this->f0x70_8 = 0;
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    return this;
}

struct class_146635af0 *class_146635af0::ctor_2(void *a2)
{
    struct class_146635af0 *self = this;
    uint64_t v1;
    struct class_14663bde0 *v2;
    void *v3;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146635af0_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_32 = 0;
    self->f0x28_64 = 0;
    self->f0x30_64 = 0;
    self->vt = ((struct class_146635af0_vtbl *)((void *)&g_146635af0));
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x38_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    v1 = strlen(a2);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (void *)v2->vt->vf10__purecall(v2, v1 + 1, 0);
    self->f0x38_64 = (uint64_t)v3;
    if (v3 != NULL) {
        strcpy(v3, a2);
    }
    self->f0x1d_8 = self->f0x1d_8 | 0x20;
    return self;
}

uint64_t class_146638d90::vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v8, *v11, *v15, *v16;
    struct s_1445c9d90_32 *v4;
    struct s_1445c9d90_33 *v5;
    uint8_t v6;
    uint64_t v7, v12, v13, v14;
    struct s_1445c9d90_34 *v9;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (void *)this->f0x8_64;
    v3 = (void *)this->f0x10_64;
    v4 = (struct s_1445c9d90_32 *)VCALL(v2, 4)(v2, a3);
    v5 = ((struct s_140007210_32 *)(*(ptr_u *)v3));
    v6 = 1;
    if (v5 != NULL) {
        v7 = ((uint64_t)v4->f0x10_8 + 0xb8908ffcb768f005 + (v4->f0x11_8 + (v4->f0x12_8 + (uint64_t)v4->f0x13_8 * 0x1003f) * 0x1003f) * 0x1003f) & v5->f0x8_64;
        v8 = ((char *)((void *)v5)) + v7 * 24;
        v9 = ((struct s_140c91f00_32 *)(((char *)(v8)) + 16));
        if (v9->f0x0_64 != -2 && *(uint64_u *)(((char *)(v8)) + 24) == v7) {
            v10 = v4->f0x10_32;
            v11 = ((char *)((void *)v5)) + 16;
            v12 = v7;
            v13 = v7;
            for (; v12 != v7 || v9->f0x10_32 != v10; v9 = ((struct s_140c91f00_32 *)((uint64_t)v11 + v13 * 24)), v12 = *(uint64_u *)(((char *)((void *)v9)) + 8)) {
                v13 = v9->f0x0_64;
                if (v13 == -1) break;
            }
            v6 = v13 >> 63;
        }
    }
    if (v1 == NULL) {
        v14 = 0;
    } else {
        if (strstr(v1, ((void *)("-forcepack"))) != 0) {
            v15 = (void *)this->f0x8_64;
            return VCALL(v15, 2)(v15, a3, v1);
        }
        v16 = (void *)strstr(v1, ((void *)(".forcepack")));
        v14 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v16 != NULL);
    }
    if (((v6 | (uint8_t)v14) & 1) == 0) {
        return v14;
    }
    v15 = (void *)this->f0x8_64;
    return VCALL(v15, 2)(v15, a3, v1);
}

uint64_t sub_1445c9ec0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1466366f0 *)((struct class_1466366f0 *)((uint64_t)a1 - 24)))->vf0(a2)));
}

void *class_1466366f0::vf10(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64) + 96));
    return a2;
}

void class_1466366f0::vf14(uint32_t a2)
{
    sub_1445cb4a0(((struct s_1445cb4a0_0 *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64))), a2); return;
}

int32_t class_1466366f0::vf15()
{
    return *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64) + 208);
}

int32_t class_1466366f0::vf16(void *a2, uint32_t a3)
{
    struct s_1445c9f40_34 *v1;

    v1 = ((struct s_1445c9f40_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
    return sub_1445cb470(((void *)(v1->f0xd8_64)), v1->f0xe0_32, a2, a3);
}

uint64_t class_1466366f0::vf17()
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64) + 56);
}

struct class_14639cab0 *class_1466366f0::vf18()
{
    return ((struct class_14639cab0 *)(*(ptr_u *)(this->f0x60_64 + 16)));
}

uint64_t class_1466366f0::vf19()
{
    return sub_1445cb410(((struct s_143382c60_2 *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64))));
}

uint64_t class_1466366f0::vf21()
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64) + 128;
    return *(uint32_u *)v1 != 0 ? v1 : 0;
}

uint64_t class_1466366f0::vf25(uint64_t a2)
{
    struct class_146636828 *v1;
    struct s_1445c9ff0_33 *v2;
    struct s_1445c9ff0_34 *v3;
    uint64_t v4, v6, v8, v11, v12, v20, v21, v29, v30, v31, v32, v33, v34, v35, v38, v40, v42, v43, v47,
        v49;
    void *v5, *v14, *v16, *v19, *v23, *v25, *v36, *v37, *v39, *v41, *v44, *v48, *v50, *v51;
    struct class_146636828 *v7;
    struct s_1445c9ff0_35 *v9;
    bool v10;
    int64_t v13, v17, v18, v22, v26, v27, v28;
    struct s_1445c9ff0_36 *v15;
    struct s_1445c9ff0_37 *v24;
    struct s_140eaf680_0 *v45;
    struct s_1445c9ff0_38 *v46;
    uint32_t v52;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v54;
    uint8_t local_58[24];

    v1 = (struct class_146636828 *)this->f0x60_64;
    *(uint64_u *)&local_58[16] = a2;
    *(ptr_u *)&local_58[8] = this;
    v2 = ((struct s_1445c9ff0_33 *)(*(ptr_u *)(v1->f0x18_64 + 64)));
    v3 = (struct s_1445c9ff0_34 *)v2->f0x110_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    *(uint64_u *)local_58 = 0;
    for (;;) {
        v4 = *(uint64_u *)&local_58[8] + 96;
        v5 = (void *)(*(uint64_u *)v4 + 144);
        sub_14515adb0(((struct s_140004b40_0 *)(v5)));
        v6 = v3->f0x24_32;
        v7 = ((struct class_146636828 *)(*(ptr_u *)v4));
        if (v7->f0x80_64 <= v6) {
            v2 = (struct s_1445c9ff0_33 *)sub_14515ada0(((struct s_140004b40_0 *)(v5)));
            break;
        }
        v8 = *(uint64_u *)(v7->f0x78_64 + (v6 << 3));
        sub_14515ada0(((struct s_140004b40_0 *)(v5)));
        v9 = ((struct s_1445c9ff0_35 *)(*(ptr_u *)local_58));
        v10 = v9 == NULL;
        if (__builtin_expect(!!(!v10), 1)) {
            v11 = v3->f0x18_64 & 0xfffffffffffffffc;
            v12 = sub_1454c8ab0(((void *)(v11 + 12)), *(uint64_u *)v11 & 0x7fffffffffffffff);
            v13 = v12 & v9->f0x8_64;
            v14 = ((char *)((void *)v9)) + (v13 << 5);
            v15 = ((struct s_1445c9ff0_36 *)(((char *)(v14)) + 16));
            if (v15->f0x0_64 != -2 && *(uint64_u *)(((char *)(v14)) + 24) == (uint64_t)v13) {
                v16 = ((char *)((void *)v9)) + 16;
                v17 = v13;
                v18 = v13;
                for (;;) {
                    if (v17 == v13) {
                        v2 = (struct s_1445c9ff0_33 *)sub_140b83810(((void *)((v15->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((v3->f0x18_64 & 0xfffffffffffffffc) + 12)));
                        if ((uint32_t)(uint64_t)v2 == 0) {
                            if (v18 < 0 || v18 > (int64_t)v9->f0x8_64) break;
                            goto continue_b40;
                        }
                    }
                    v18 = v15->f0x0_64;
                    if (v18 == -1) break;
                    v15 = ((struct s_1445c9ff0_36 *)(((char *)(v16)) + (v18 << 5)));
                    v17 = *(uint64_u *)(((char *)((void *)v15)) + 8);
                }
            }
        }
        if (v8 != 0) {
            v19 = *(ptr_u *)&local_58[16];
            VCALL(v19, 1)(v19, *(uint64_u *)&local_58[8], v8, (v3->f0x18_64 & 0xfffffffffffffffc) + 12);
        }
        if (!v10) {
            v20 = v3->f0x18_64 & 0xfffffffffffffffc;
            v21 = sub_1454c8ab0(((void *)(v20 + 12)), *(uint64_u *)v20 & 0x7fffffffffffffff);
            v22 = v21 & v9->f0x8_64;
            v23 = ((char *)((void *)v9)) + (v22 << 5);
            v24 = ((struct s_1445c9ff0_37 *)(((char *)(v23)) + 16));
            if (v24->f0x0_64 != -2 && *(uint64_u *)(((char *)(v23)) + 24) == (uint64_t)v22) {
                v25 = ((char *)((void *)v9)) + 16;
                v26 = v22;
                v27 = v22;
                for (;;) {
                    if (v26 == v22) {
                        if ((uint32_t)sub_140b83810(((void *)((v24->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((v3->f0x18_64 & 0xfffffffffffffffc) + 12))) == 0) {
                            v28 = v27 < 1 ? 0 : v27;
                            if (v27 < 0 || v28 > (int64_t)v9->f0x8_64) break;
                            *(uint8_t *)(((char *)(v25)) + (v28 << 5) + 24) = 1;
                            v2 = NULL;
                            goto continue_b40;
                        }
                    }
                    v27 = v24->f0x0_64;
                    if (v27 == -1) break;
                    v24 = ((struct s_1445c9ff0_37 *)(((char *)(v25)) + (v27 << 5)));
                    v26 = *(uint64_u *)(((char *)((void *)v24)) + 8);
                }
            }
        }
        v29 = v3->f0x18_64 & 0xfffffffffffffffc;
        v30 = sub_1454c8ab0(((void *)(v29 + 12)), *(uint64_u *)v29 & 0x7fffffffffffffff);
        if (v10) {
            v31 = 8;
            sub_1445caf10(local_58, ((void *)(v31)));
            v9 = ((struct s_1445c9ff0_35 *)(*(ptr_u *)local_58));
            v32 = v9->f0x0_64;
            v33 = v9->f0x8_64;
        } else {
            v32 = v9->f0x0_64;
            v33 = v9->f0x8_64;
            if (v32 * 5 > (v33 << 2) + 4) {
                v34 = (v33 + 1) << 1;
                sub_1445caf10(local_58, ((void *)(v34)));
                v9 = ((struct s_1445c9ff0_35 *)(*(ptr_u *)local_58));
                v32 = v9->f0x0_64;
                v33 = v9->f0x8_64;
            }
        }
        v35 = v30 & v33;
        v9->f0x0_64 = v32 + 1;
        v36 = ((char *)((void *)v9)) + (v35 << 5);
        v37 = ((char *)(v36)) + 16;
        v38 = *(uint64_u *)v37;
        if (__builtin_expect(!!(v38 != -2), 0)) {
            v39 = ((char *)((void *)v9)) + 16;
            v40 = v35;
            do {
                v40 = (v40 + 1) & v33;
                v41 = ((char *)(v39)) + (v40 << 5);
            } while (*(uint64_u *)v41 != -2);
            v42 = *(uint64_u *)(((char *)(v36)) + 24);
            if (v42 != v35) {
                v43 = v42;
                do {
                    v44 = ((char *)(v39)) + (v43 << 5);
                    v43 = *(uint64_u *)v44;
                } while (v43 != v35);
                v45 = ((struct s_140343780_0 *)(((char *)(v36)) + 32));
                *(uint64_u *)v41 = v38;
                *(uint64_u *)(((char *)(v41)) + 8) = v42;
                sub_1451fa610(((char *)(v41)) + 16, v45);
                *(uint8_t *)(((char *)(v41)) + 24) = *(uint8_t *)(((char *)(v36)) + 40);
                *(uint64_u *)v44 = v40;
                v40 = 0xffffffffffffffff;
            } else {
                v45 = ((struct s_140343780_0 *)(((char *)(v36)) + 32));
                *(uint64_u *)v41 = v38;
                *(uint64_u *)(((char *)(v41)) + 8) = v35;
                sub_1451fa610(((char *)(v41)) + 16, v45);
                *(uint8_t *)(((char *)(v41)) + 24) = *(uint8_t *)(((char *)(v36)) + 40);
            }
            v2 = (struct s_1445c9ff0_33 *)sub_140eaf680(v45, ((struct s_140343780_0 *)(((char *)((void *)v3)) + 24)));
            *(uint8_t *)(((char *)(v36)) + 40) = 1;
            *(uint64_u *)v37 = v40;
            *(uint64_u *)(((char *)(v36)) + 24) = v35;
        } else {
            *(uint64_u *)v37 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v36)) + 24) = 0;
            v2 = (struct s_1445c9ff0_33 *)sub_1451fa610(((char *)(v36)) + 32, ((struct s_140343780_0 *)(((char *)((void *)v3)) + 24)));
            *(uint8_t *)(((char *)(v36)) + 40) = 1;
            *(uint64_u *)(((char *)(v36)) + 24) = v35;
        }
    continue_b40:
        v3 = (struct s_1445c9ff0_34 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    v46 = ((struct s_140007b80_0 *)(*(ptr_u *)local_58));
    if (v46 == NULL) {
        return (uint64_t)v2;
    }
    v47 = v46->f0x8_64;
    v48 = ((char *)((void *)v46)) + 16;
    v49 = 0;
    do {
        if (*(uint64_u *)v48 == -2) goto continue_b50;
        v50 = (void *)(*(uint64_u *)(((char *)(v48)) + 16) & 0xfffffffffffffffc);
        v51 = ((char *)(v50)) + 8;
        v52 = atomic_add32((uint64_t)v51, 0xffffffff);
        if (v52 == 1) {
            v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v53->vt->vf12__purecall(v53, v50);
        }
        *(uint64_u *)v48 = 0xfffffffffffffffe;
    continue_b50:
        v49 = v49 + 1;
        v48 = ((char *)(v48)) + 32;
    } while (v49 <= v47);
    v54 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_1445c9ff0_33 *)v54->vt->vf12__purecall(v54, v46);
    return (uint64_t)v2;
}

void class_1466366f0::vf26(uint64_t a2, uint32_t a3)
{
    struct s_1445ca3c0_33 *v1;
    struct s_1445ca3c0_34 *v2;
    uint64_t v3, v5, v6, v10, v11, v14, v19, v20, v23, v25, v27, v28, v35, v38, v40, v41, v42, v46, v48;
    void *v4, *v7, *v21, *v22, *v24, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v43, *v44, *v49;
    struct s_1445ca3c0_35 *v8;
    struct class_146636828 *v9, *v39;
    struct s_1407d50f0_0 *v12;
    struct s_140d07710_0 *v13;
    uint8_t v15;
    uint32_t v16, v17, v26;
    struct s_1445ca3c0_36 *v18;
    struct class_14663bde0 *v37;
    struct s_1407d50f0_0 *v45;
    struct class_14663bde0 *v47;
    struct s_140d07710_0 *v50;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint32_t local_5c;

    *(uint64_u *)&local_88[32] = a2;
    if ((a3 & 0x803f) != 0) {
        v1 = ((struct s_1445ca3c0_33 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
        if ((int32_t)v1->f0xe4_32 > 1) {
            *(uint64_u *)&local_88[24] = 0;
        } else {
            *(ptr_u *)&local_88[24] = v1;
            sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 328)));
            v1 = ((struct s_1445ca3c0_33 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
        }
        v2 = (struct s_1445ca3c0_34 *)v1->f0x170_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            v4 = ((char *)((void *)v2)) + 16;
            v5 = 0;
            do {
                if (*(uint64_u *)v4 != -2) break;
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 32;
            } while (v5 <= v3);
            local_94 = a3 & 8;
            local_90 = a3 & 0x10;
            local_9c = a3 & 0x20;
            local_98 = a3 & 1;
            local_a4 = a3 & 4;
            local_a0 = a3 & 2;
            while ((int64_t)v5 <= (int64_t)v3) {
                v6 = v5 << 5;
                v7 = ((char *)((void *)v2)) + v6;
                if (*(uint32_u *)(((char *)(v7)) + 32) == 0) {
                    v8 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v7)) + 40)));
                } else {
                    v9 = (struct class_146636828 *)this->f0x60_64;
                    *(uint128_t *)local_88 = 0;
                    v10 = *(uint64_u *)(((char *)(v7)) + 40);
                    if ((v9->f0x68_8 & 1) == 0) {
                        sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v9)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v10);
                        v11 = (uint64_t)local_88;
                    } else if (v9->f0x38_32 <= (uint32_t)v10) {
                        sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v9)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v10);
                        v11 = (uint64_t)local_88;
                    } else {
                        v11 = v9->f0x40_64 + ((uint64_t)(uint32_t)v10 << 4);
                        v12 = ((struct class_146568df0 *)(*(ptr_u *)v11));
                        if (v12 != NULL) {
                            sub_1407d50f0(v12);
                        }
                        v13 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                        if (v13 != NULL) {
                            sub_140d07710(v13);
                        }
                    }
                    v8 = ((struct class_146568df0 *)(*(ptr_u *)v11));
                    if (v8 != NULL) {
                        sub_140d07710(v8);
                    }
                }
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v14 = VCALL(v8, 2)(v8);
                    v15 = (uint8_t)(VCALL(v8, 2)(v8)   >> 8);
                    if (v15 < 4) {
                        if (v15 == 1) {
                            if ((uint8_t)v14 == 1) {
                                v16 = local_a0;
                                goto L_b32;
                            }
                            v17 = (uint8_t)v14;
                            v16 = local_a4;
                        } else {
                            v17 = v15;
                            v16 = local_98;
                        }
                        if (v17 != 2) goto L_b48;
                    } else if (v15 == 4) {
                        v16 = local_90;
                    } else if (v15 == 131) {
                        v16 = local_94;
                    } else {
                        if (v15 != 132) goto L_b48;
                        v16 = local_9c;
                    }
                L_b32:
                    if (v16 != 0) {
                        v18 = ((struct class_146568df0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64) + 376)));
                        if (v18 == NULL) {
                            v19 = 0;
                        } else {
                            v20 = v18->f0x8_64;
                            v21 = ((char *)((void *)v18)) + 16;
                            v22 = v21;
                            v23 = 0;
                            while (*(uint64_u *)v22 == -2) {
                                v23 = v23 + 1;
                                if (v23 > v20) break;
                                v22 = ((char *)(v22)) + 40;
                            }
                            if ((int64_t)v23 > (int64_t)v20) {
                                v19 = 0;
                            } else {
                                v24 = ((char *)((void *)v18)) + 56;
                                v25 = v1->f0x170_64 + v6;
                                v26 = *(uint32_u *)(v25 + 32);
                                v27 = *(uint64_u *)(v25 + 40);
                                do {
                                    v28 = v23 * 40;
                                    v29 = ((char *)(v21)) + v28;
                                    if (*(uint32_u *)(((char *)(v29)) + 24) == v26 && *(uint64_u *)(((char *)(v29)) + 32) == v27) {
                                        v19 = (*(uint64_u *)(((char *)(v29)) + 16) & 0xfffffffffffffffc) + 12;
                                        goto L_b47;
                                    }
                                    if ((int64_t)v23 > (int64_t)v20) continue;
                                    v23 = v23 + 1;
                                    v30 = ((char *)(v24)) + v28;
                                    while (v23 <= v20) {
                                        if (*(uint64_u *)v30 != -2) break;
                                        v23 = v23 + 1;
                                        v30 = ((char *)(v30)) + 40;
                                    }
                                } while ((int64_t)v23 <= (int64_t)v20);
                                v19 = 0;
                            }
                        }
                    L_b47:
                        local_8c = *(uint32_u *)(v1->f0x170_64 + v6 + 24);
                        v31 = *(ptr_u *)&local_88[32];
                        VCALL(v31, 1)(v31, this, v8, &local_8c, v19);
                    }
                }
            L_b48:
                v2 = (struct s_1445ca3c0_34 *)v1->f0x170_64;
                v3 = v2->f0x8_64;
                if ((int64_t)v5 > (int64_t)v3) goto continue_b52;
                v5 = v5 + 1;
                v32 = ((char *)((void *)v2)) + v6 + 48;
                while (v5 <= v3) {
                    if (*(uint64_u *)v32 != -2) break;
                    v5 = v5 + 1;
                    v32 = ((char *)(v32)) + 32;
                }
            continue_b52:
                if (v2 == NULL) break;
            }
        }
        v33 = *(ptr_u *)&local_88[24];
        if (v33 != NULL) {
            sub_14515ada0(((struct s_140004b40_0 *)(((char *)(v33)) + 328)));
        }
    }
    if ((int16_t)a3 > -1) {
        return;
    }
    *(uint64_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    v34 = (void *)(this->f0x60_64 + 144);
    sub_14515adb0(((struct s_140004b40_0 *)(v34)));
    v35 = *(uint64_u *)(this->f0x60_64 + 128);
    if (__builtin_expect(!!(v35 == 0), 0)) {
        v36 = NULL;
        sub_14515ada0(((struct s_140004b40_0 *)(v34)));
    } else {
        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_5c = 264;
        v38 = (v35 + 3) & 0xfffffffffffffffc;
        v36 = (void *)v37->vt->vf10__purecall(v37, v38 << 3, &local_5c);
        v39 = (struct class_146636828 *)this->f0x60_64;
        v40 = v39->f0x80_64;
        *(ptr_u *)local_88 = v36;
        *(uint64_u *)&local_88[16] = v38;
        if (v40 == 0) {
            sub_14515ada0(((struct s_140004b40_0 *)(v34)));
        } else {
            v41 = 0;
            v42 = 0;
            do {
                v43 = (void *)v39->f0x78_64;
                sub_1445b3380(((struct s_1401ca7b0_38 *)(local_88)), v41 + 1);
                v36 = *(ptr_u *)local_88;
                v41 = *(uint64_u *)&local_88[8];
                v44 = ((char *)(v43)) + (v42 << 3);
                v45 = ((struct class_146568df0 *)(*(ptr_u *)v44));
                if (v45 == NULL) {
                    v46 = 0;
                } else {
                    sub_1407d50f0(v45);
                    v46 = *(uint64_u *)v44;
                }
                *(uint64_u *)(((char *)(v36)) + (v41 << 3) - 8) = v46;
                v42 = v42 + 1;
                v39 = (struct class_146636828 *)this->f0x60_64;
            } while (v42 < v39->f0x80_64);
            sub_14515ada0(((struct s_140004b40_0 *)(v34)));
            if (v41 == 0) {
                v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v47->vt->vf12__purecall(v47, v36);
                return;
            }
            v48 = 0;
            do {
                v49 = *(ptr_u *)(((char *)(v36)) + (v48 << 3));
                if (v49 != NULL) {
                    VCALL(v49, 26)(v49, *(uint64_u *)&local_88[32], a3);
                }
                v48 = v48 + 1;
            } while (v41 != v48);
            do {
                v50 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v36)) + (v41 << 3) - 8)));
                if (v50 != NULL) {
                    sub_140d07710(v50);
                }
                v41 = v41 - 1;
            } while (v41 != 0);
        }
    }
    if (v36 != NULL) {
        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v47->vt->vf12__purecall(v47, v36);
    }
    return;
}

void sub_1445ca840(void *a1, struct s_1445ca840_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8, v9, v15, v21, v22;
    void *v2, *v10, *v12, *v16, *v17, *v18, *v20, *v23;
    struct s_1445ca840_32 *v4;
    int64_t v7, v13, v14, v19;
    struct s_1445ca840_33 *v11;
    struct s_140eaf680_0 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x0_64 & 0xfffffffffffffffc;
    v2 = (void *)(v1 + 12);
    v3 = sub_1454c8ab0(v2, *(uint64_u *)v1 & 0x7fffffffffffffff);
    v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 8;
        sub_1445caa50(a1, ((void *)(v5)));
        v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v6 = v4->f0x8_64;
        v7 = v3 & v6;
        v8 = v4->f0x0_64;
        v9 = *(uint64_u *)(((char *)((void *)v4)) + v7 * 24 + 16);
    } else {
        v6 = v4->f0x8_64;
        local_50 = (uint64_t)a1;
        local_58 = (uint64_t)a2;
        v7 = v6 & v3;
        v10 = ((char *)((void *)v4)) + v7 * 24;
        v11 = ((struct s_140014c50_0 *)(((char *)(v10)) + 16));
        v9 = v11->f0x0_64;
        local_48 = v9;
        if (__builtin_expect(!!(v9 != -2 && *(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v7), 1)) {
            v12 = ((char *)((void *)v4)) + 16;
            v13 = v7;
            v14 = v7;
            for (;;) {
                if (v13 == v7) {
                    if (__builtin_expect(!!((uint32_t)strcmp(((void *)((v11->f0x10_64 & 0xfffffffffffffffc) + 12)), v2) == 0), 1)) {
                        if (v14 < 0) break;
                        sub_140eaf680(((struct s_140343780_0 *)(((char *)(v12)) + v14 * 24 + 16)), a2); return;
                    }
                }
                v14 = v11->f0x0_64;
                if (v14 == -1) break;
                v11 = ((struct s_140014c50_0 *)(((char *)(v12)) + v14 * 24));
                v13 = *(uint64_u *)(((char *)((void *)v11)) + 8);
            }
        }
        v8 = v4->f0x0_64;
        if (v8 * 5 > (v6 << 2) + 4) {
            v15 = (v6 + 1) << 1;
            sub_1445caa50(a1, ((void *)(v15)));
            v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v6 = v4->f0x8_64;
            v7 = v3 & v6;
            v8 = v4->f0x0_64;
            v9 = *(uint64_u *)(((char *)((void *)v4)) + v7 * 24 + 16);
        }
    }
    v4->f0x0_64 = v8 + 1;
    v16 = ((char *)((void *)v4)) + v7 * 24;
    v17 = ((char *)(v16)) + 16;
    if (v9 != -2) {
        v18 = ((char *)((void *)v4)) + 16;
        v19 = v7;
        do {
            v19 = (v19 + 1) & v6;
            v20 = ((char *)(v18)) + v19 * 24;
        } while (*(uint64_u *)v20 != -2);
        v21 = *(uint64_u *)(((char *)(v16)) + 24);
        if (v21 != (uint64_t)v7) {
            v22 = v21;
            do {
                v23 = ((char *)(v18)) + v22 * 24;
                v22 = *(uint64_u *)v23;
            } while (v22 != (uint64_t)v7);
            v24 = ((struct s_140343780_0 *)(((char *)(v16)) + 32));
            *(uint64_u *)v20 = v9;
            *(uint64_u *)(((char *)(v20)) + 8) = v21;
            sub_1451fa610(((char *)(v20)) + 16, v24);
            *(uint64_u *)v23 = v19;
            v19 = 0xffffffffffffffff;
        } else {
            v24 = ((struct s_140343780_0 *)(((char *)(v16)) + 32));
            *(uint64_u *)v20 = v9;
            *(uint64_u *)(((char *)(v20)) + 8) = v7;
            sub_1451fa610(((char *)(v20)) + 16, v24);
        }
        sub_140eaf680(v24, a2);
        *(uint64_u *)v17 = v19;
    } else {
        *(uint64_u *)v17 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v16)) + 24) = 0;
        sub_1451fa610(((char *)(v16)) + 32, a2);
    }
    *(uint64_u *)(((char *)(v16)) + 24) = v7;
    return;
}

void sub_1445caa50(void *a1, void *a2)
{
    struct s_1445caa50_32 *v1, *v37;
    uint64_t v2, v3, v4, v5, v10, v12, v13, v15, v16, v17, v18, v19, v20, v23, v31, v38, v39, v40, v43,
        v44, v45, v46, v47, v48, v49, v52, v54, v56, v57, v64;
    void *v6, *v7, *v29, *v41, *v42, *v50, *v51, *v53, *v55, *v58, *v60, *v61;
    uint32_t v8, v62;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint8_t v14;
    struct class_14663bde0 *v21;
    struct s_1445caa50_33 *v22;
    uint128_t v24, v26, v28, v30, v32, v35;
    v256_t v25, v27, v33, v34, v36;
    struct s_140eaf680_0 *v59;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v65;
    uint8_t local_a0[32];
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b12;
            v6 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
            v7 = ((char *)(v6)) + 8;
            v8 = atomic_add32((uint64_t)v7, 0xffffffff);
            if (v8 == 1) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v6);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b12:
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 <= v2);
        v10 = *(uint64_u *)a1;
        if (v10 != 0) {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v10);
        }
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v12 = 8;
        } else {
            v13 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v14 = *(uint8_t *)(g_14674a6f0 + (v13 >> 56)) + 56;
                    } else {
                        v15 = v13 >> 48;
                        v14 = *(uint8_t *)(g_14674a6f0 + v15) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v16 = v13 >> 40;
                    v14 = *(uint8_t *)(g_14674a6f0 + v16) + 40;
                } else {
                    v17 = v13 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v17) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if ((uint64_t)a2 > 0x1000000) {
                    v18 = v13 >> 24;
                    v14 = *(uint8_t *)(g_14674a6f0 + v18) + 24;
                } else {
                    v19 = v13 >> 16;
                    v14 = *(uint8_t *)(g_14674a6f0 + v19) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v20 = v13 >> 8;
                v14 = *(uint8_t *)(g_14674a6f0 + v20) + 8;
            } else {
                v14 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v12 = (uint64_t)2 << (v14 & 0x3f);
        }
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v22 = (struct s_1445caa50_33 *)v21->vt->vf10__purecall(v21, v12 * 24 + 16, &local_7c);
        v23 = v12 - 1;
        *(ptr_u *)local_a0 = v22;
        v22->f0x0_64 = 0;
        v24 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v22->f0x8_64 = v23;
        v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = u128(0x1, 0x0);
        v29 = ((char *)((void *)v22)) + 16;
        v30 = u128(0x3, 0x2);
        v31 = (v12 + 3) & 0xfffffffffffffffc;
        do {
            v32 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
            if (((uint8_t)~(uint32_t)v32 & 1) != 0) {
                *(uint64_u *)v29 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v24) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 24) = 0xfffffffffffffffe;
            }
            v33 = concat256_128(v30, v28);
            v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v35 = extract64_256(v34, 128);
            if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v24) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v24) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 72) = 0xfffffffffffffffe;
            }
            v36 = v_add64x4(v33, v256(0x4, 0x4, 0x4, 0x4));
            v28 = trunc128_256(v36);
            v29 = ((char *)(v29)) + 96;
            v30 = extract128_256(v36, 128);
            v31 = v31 - 4;
        } while (v31 != 0);
        v37 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v37 != NULL) {
            v38 = v37->f0x8_64;
            *(ptr_u *)&local_a0[24] = a1;
            *(uint64_u *)&local_a0[16] = v38;
            v39 = 0;
            do {
                v40 = *(uint64_u *)a1 + v39 * 24;
                v41 = (void *)(v40 + 16);
                if (*(uint64_u *)v41 == -2) goto continue_b58;
                v42 = (void *)(v40 + 32);
                v43 = *(uint64_u *)v42 & 0xfffffffffffffffc;
                v44 = sub_1454c8ab0(((void *)(v43 + 12)), *(uint64_u *)v43 & 0x7fffffffffffffff);
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    v45 = 8;
                    sub_1445caa50(local_a0, ((void *)(v45)));
                    v22 = ((struct s_140007b80_0 *)(*(ptr_u *)local_a0));
                } else {
                    v46 = v22->f0x8_64;
                    if (v22->f0x0_64 * 5 > (v46 << 2) + 4) {
                        v47 = (v46 + 1) << 1;
                        sub_1445caa50(local_a0, ((void *)(v47)));
                        v22 = ((struct s_140007b80_0 *)(*(ptr_u *)local_a0));
                    }
                }
                v48 = v22->f0x8_64;
                v22->f0x0_64 = v22->f0x0_64 + 1;
                v49 = v44 & v48;
                v50 = ((char *)((void *)v22)) + v49 * 24;
                v51 = ((char *)(v50)) + 16;
                v52 = *(uint64_u *)v51;
                if (v52 != -2) {
                    v53 = ((char *)((void *)v22)) + 16;
                    v54 = v49;
                    do {
                        v54 = (v54 + 1) & v48;
                        v55 = ((char *)(v53)) + v54 * 24;
                    } while (*(uint64_u *)v55 != -2);
                    v56 = *(uint64_u *)(((char *)(v50)) + 24);
                    if (!(v56 != v49)) {
                        v59 = ((struct s_140343780_0 *)(((char *)(v50)) + 32));
                        *(uint64_u *)v55 = v52;
                        *(uint64_u *)(((char *)(v55)) + 8) = v49;
                        sub_1451fa610(((char *)(v55)) + 16, v59);
                    } else {
                        v57 = v56;
                        do {
                            v58 = ((char *)(v53)) + v57 * 24;
                            v57 = *(uint64_u *)v58;
                        } while (v57 != v49);
                        v59 = ((struct s_140343780_0 *)(((char *)(v50)) + 32));
                        *(uint64_u *)v55 = v52;
                        *(uint64_u *)(((char *)(v55)) + 8) = v56;
                        *(ptr_u *)&local_a0[8] = v58;
                        sub_1451fa610(((char *)(v55)) + 16, v59);
                        *(uint64_u *)*(uint64_u *)&local_a0[8] = v54;
                        v54 = 0xffffffffffffffff;
                    }
                    sub_140eaf680(v59, ((struct s_140343780_0 *)(v42)));
                    v38 = *(uint64_u *)&local_a0[16];
                    *(uint64_u *)v51 = v54;
                    a1 = *(ptr_u *)&local_a0[24];
                } else {
                    *(uint64_u *)v51 = 0xffffffffffffffff;
                    *(uint64_u *)(((char *)(v50)) + 24) = 0;
                    sub_1451fa610(((char *)(v50)) + 32, ((struct s_140343780_0 *)(v42)));
                }
                *(uint64_u *)(((char *)(v50)) + 24) = v49;
                v60 = (void *)(*(uint64_u *)v42 & 0xfffffffffffffffc);
                v61 = ((char *)(v60)) + 8;
                v62 = atomic_add32((uint64_t)v61, 0xffffffff);
                if (v62 == 1) {
                    v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v63->vt->vf12__purecall(v63, v60);
                }
                *(uint64_u *)v41 = 0xfffffffffffffffe;
            continue_b58:
                v39 = v39 + 1;
            } while (v39 <= v38);
            v64 = *(uint64_u *)a1;
            if (v64 != 0) {
                v65 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v65->vt->vf12__purecall(v65, v64);
            }
        }
        *(uint64_u *)a1 = *(uint64_u *)local_a0;
        *(uint64_u *)local_a0 = 0;
        sub_145f1b0a0(local_a0);
    }
    return;
}

void sub_1445caf10(void *a1, void *a2)
{
    struct s_1445caf10_32 *v1, *v37;
    uint64_t v2, v3, v4, v5, v10, v12, v13, v15, v16, v17, v18, v19, v20, v23, v31, v38, v39, v41, v44,
        v45, v46, v47, v48, v49, v50, v51, v54, v56, v58, v59, v66;
    void *v6, *v7, *v29, *v42, *v52, *v53, *v55, *v57, *v60, *v62, *v63;
    uint32_t v8, v64;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint8_t v14, v40;
    struct class_14663bde0 *v21;
    struct s_1445caf10_33 *v22;
    uint128_t v24, v26, v28, v30, v32, v35;
    v256_t v25, v27, v33, v34, v36;
    struct s_1445caf10_34 *v43;
    struct s_140eaf680_0 *v61;
    struct class_14663bde0 *v65;
    struct class_14663bde0 *v67;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b12;
            v6 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
            v7 = ((char *)(v6)) + 8;
            v8 = atomic_add32((uint64_t)v7, 0xffffffff);
            if (v8 == 1) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v6);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b12:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v10 = *(uint64_u *)a1;
        if (v10 != 0) {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v10);
        }
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v12 = 8;
        } else {
            v13 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v14 = *(uint8_t *)(g_14674a6f0 + (v13 >> 56)) + 56;
                    } else {
                        v15 = v13 >> 48;
                        v14 = *(uint8_t *)(g_14674a6f0 + v15) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v16 = v13 >> 40;
                    v14 = *(uint8_t *)(g_14674a6f0 + v16) + 40;
                } else {
                    v17 = v13 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v17) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v18 = v13 >> 24;
                    v14 = *(uint8_t *)(g_14674a6f0 + v18) + 24;
                } else {
                    v19 = v13 >> 16;
                    v14 = *(uint8_t *)(g_14674a6f0 + v19) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v20 = v13 >> 8;
                v14 = *(uint8_t *)(g_14674a6f0 + v20) + 8;
            } else {
                v14 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v12 = (uint64_t)2 << (v14 & 0x3f);
        }
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v22 = (struct s_1445caf10_33 *)v21->vt->vf10__purecall(v21, (v12 << 5) | 0x10, &local_7c);
        *(ptr_u *)local_b0 = v22;
        v22->f0x0_64 = 0;
        v23 = v12 - 1;
        v24 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v22->f0x8_64 = v23;
        v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = u128(0x1, 0x0);
        v29 = ((char *)((void *)v22)) + 112;
        v30 = u128(0x3, 0x2);
        v31 = (v12 + 3) & 0xfffffffffffffffc;
        do {
            v32 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
            if (((uint8_t)~(uint32_t)v32 & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v24) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) - 64) = 0xfffffffffffffffe;
            }
            v33 = concat256_128(v30, v28);
            v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v35 = extract64_256(v34, 128);
            if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v24) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v24) >> 96) & 1) != 0) {
                *(uint64_u *)v29 = 0xfffffffffffffffe;
            }
            v36 = v_add64x4(v33, v256(0x4, 0x4, 0x4, 0x4));
            v28 = trunc128_256(v36);
            v29 = ((char *)(v29)) + 128;
            v30 = extract128_256(v36, 128);
            v31 = v31 - 4;
        } while (v31 != 0);
        v37 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v37 == NULL) {
            *(uint64_u *)a1 = *(uint64_u *)local_b0;
            return;
        }
        v38 = v37->f0x8_64;
        *(ptr_u *)&local_b0[8] = a1;
        *(uint64_u *)&local_b0[16] = v38;
        v39 = 0;
        v40 = 63;
        do {
            v41 = *(uint64_u *)a1 + (v39 << 5);
            v42 = (void *)(v41 + 16);
            if (*(uint64_u *)v42 == -2) goto continue_b58;
            v43 = (struct s_1445caf10_34 *)(v41 + 32);
            v44 = v43->f0x0_64 & 0xfffffffffffffffc;
            v45 = *(uint64_u *)v44;
            v46 = sub_1454c8ab0(((void *)(v44 + 12)), v40 > 63 ? v45 : v45 & (shl64(1, v40) - 1));
            if (v22 == NULL) {
                v47 = 8;
                sub_1445caf10(local_b0, ((void *)(v47)));
                v22 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
            } else {
                v48 = v22->f0x8_64;
                if (v22->f0x0_64 * 5 > (v48 << 2) + 4) {
                    v49 = (v48 + 1) << 1;
                    sub_1445caf10(local_b0, ((void *)(v49)));
                    v22 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                }
            }
            v50 = v22->f0x8_64;
            v22->f0x0_64 = v22->f0x0_64 + 1;
            *(ptr_u *)&local_b0[24] = v42;
            v51 = v46 & v50;
            v52 = ((char *)((void *)v22)) + (v51 << 5);
            v53 = ((char *)(v52)) + 16;
            v54 = *(uint64_u *)v53;
            if (v54 != -2) {
                *(ptr_u *)&local_b0[32] = v43;
                v55 = ((char *)((void *)v22)) + 16;
                *(ptr_u *)&local_b0[40] = v22;
                v56 = v51;
                do {
                    v56 = (v56 + 1) & v50;
                    v57 = ((char *)(v55)) + (v56 << 5);
                } while (*(uint64_u *)v57 != -2);
                v58 = *(uint64_u *)(((char *)(v52)) + 24);
                if (v58 != v51) {
                    v59 = v58;
                    do {
                        v60 = ((char *)(v55)) + (v59 << 5);
                        v59 = *(uint64_u *)v60;
                    } while (v59 != v51);
                    v61 = ((struct s_140343780_0 *)(((char *)(v52)) + 32));
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(((char *)(v57)) + 8) = v58;
                    sub_1451fa610(((char *)(v57)) + 16, v61);
                    *(uint8_t *)(((char *)(v57)) + 24) = *(uint8_t *)(((char *)(v52)) + 40);
                    *(uint64_u *)v60 = v56;
                    v56 = 0xffffffffffffffff;
                } else {
                    v61 = ((struct s_140343780_0 *)(((char *)(v52)) + 32));
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(((char *)(v57)) + 8) = v51;
                    sub_1451fa610(((char *)(v57)) + 16, v61);
                    *(uint8_t *)(((char *)(v57)) + 24) = *(uint8_t *)(((char *)(v52)) + 40);
                }
                v43 = ((struct s_140343780_0 *)(*(ptr_u *)&local_b0[32]));
                a1 = *(ptr_u *)&local_b0[8];
                sub_140eaf680(v61, v43);
                v22 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b0[40]));
                v38 = *(uint64_u *)&local_b0[16];
                *(uint8_t *)(((char *)(v52)) + 40) = *(uint8_t *)(*(uint64_u *)&local_b0[24] + 24);
                *(uint64_u *)v53 = v56;
                v40 = 63;
            } else {
                *(uint64_u *)v53 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v52)) + 24) = 0;
                sub_1451fa610(((char *)(v52)) + 32, v43);
                v38 = *(uint64_u *)&local_b0[16];
                *(uint8_t *)(((char *)(v52)) + 40) = *(uint8_t *)(v41 + 40);
            }
            *(uint64_u *)(((char *)(v52)) + 24) = v51;
            v62 = (void *)(v43->f0x0_64 & 0xfffffffffffffffc);
            v63 = ((char *)(v62)) + 8;
            v64 = atomic_add32((uint64_t)v63, 0xffffffff);
            if (v64 == 1) {
                v65 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v65->vt->vf12__purecall(v65, v62);
            }
            *(uint64_u *)*(uint64_u *)&local_b0[24] = 0xfffffffffffffffe;
        continue_b58:
            v39 = v39 + 1;
        } while (v39 <= v38);
        v66 = *(uint64_u *)a1;
        if (v66 != 0) {
            v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v67->vt->vf12__purecall(v67, v66);
        }
        *(uint64_u *)a1 = *(uint64_u *)local_b0;
    }
    return;
}

uint64_t sub_1445cb410(struct s_1445cb410_0 *a1)
{
    uint64_t v1;
    v256_t v2;
    void *v3, *v4;
    uint8_t local_38[40];

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        v2 = *(v256_t *)&g_14617e2a0;
        *(uint32_u *)local_38 = 4;
        *(v256_u *)&local_38[8] = v2;
        v3 = (void *)a1->f0x38_64;
        v1 = VCALL(v3, 4)(v3, "_Images", local_38);
        v4 = (void *)a1->f0x40_64;
        if (v4 != NULL) {
            VCALL(v4, 8)(v4);
        }
        a1->f0x40_64 = v1;
    }
    return v1;
}

int32_t sub_1445cb470(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (a3 == NULL) {
        v1 = a2;
    } else {
        v1 = a4 < a2 ? a4 : a2;
        if (a1 != NULL) {
            memcpy(a3, a1, v1);
        }
    }
    return v1;
}

void sub_1445cb4a0(struct s_1445cb4a0_0 *a1, uint32_t a2)
{
    struct s_1445cb4a0_32 *v1, *v3;
    void *v2;

    if ((int32_t)a1->f0xe4_32 > 1) {
        return;
    }
    if (a1->f0xe8_32 > a2) {
        return;
    }
    v1 = (struct s_1445cb4a0_32 *)a1->f0xf8_64;
    v2 = ((char *)((void *)v1)) + 16;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x30_64)));
    while ((int32_t)a1->f0xe4_32 <= 1 && a1->f0xe8_32 <= a2) {
        v3 = (struct s_1445cb4a0_32 *)a1->f0xf8_64;
        sub_1445d8f70(((struct s_140004ce0_1 *)(v3->f0x38_64)), ((struct class_14663bd90 *)(((char *)((void *)v3)) + 16)));
    }
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}

void sub_1445cb510(struct s_1445cb510_0 *a1, void *a2)
{
    struct s_1445cb510_32 *v1;
    uint64_t v2, v3, v7, v8, v16;
    struct s_1445cb510_34 *v4;
    struct s_1445cb510_35 *v5;
    struct s_1445cb510_36 *v6;
    int64_t v9, v14, v15;
    void *v10, *v13;
    struct s_1445cb510_37 *v11;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5c0_0 *v17;

    v1 = (struct s_1445cb510_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_64 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1->f0x0_64 + (v2 << 3)) + 64;
        v4 = ((struct s_1445cb510_34 *)(*(ptr_u *)v3));
        sub_1418a15c0(v4->f0xe4_32, ((struct s_145b52de0_0 *)(v4->f0xf8_64)));
        v5 = ((struct s_1445cb510_35 *)(*(ptr_u *)(*(uint64_u *)v3 + 288)));
        while (v5 != NULL) {
            v6 = ((struct s_140007210_32 *)(*(ptr_u *)a2));
            v7 = v5->f0xa_8 + (v5->f0xb_8 + (v5->f0xc_8 + (v5->f0xd_8 + (v5->f0xe_8 + (uint64_t)v5->f0xf_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v8 = (uint64_t)v5->f0x8_8 + 0xaeb265043c16cb05 + (v5->f0x9_8 + v7 * 0x1003f) * 0x1003f;
            if (v6 != NULL) {
                v9 = v6->f0x8_64 & v8;
                v10 = ((char *)((void *)v6)) + v9 * 24;
                v11 = ((struct s_1401850f0_32 *)(((char *)(v10)) + 16));
                if (v11->f0x0_64 != -2) {
                    if (*(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v9) {
                        v12 = (struct s_14503e5b0_0 *)v5->f0x8_64;
                        v13 = ((char *)((void *)v6)) + 16;
                        v14 = v9;
                        v15 = v9;
                        for (;;) {
                            if (v14 == v9 && v11->f0x10_64 == (uint64_t)v12) {
                                if (v15 < 0) break;
                                if (v12 != NULL) {
                                    sub_14503e5b0(v12);
                                }
                                v16 = (uint64_t)v13 + v15 * 24 + 16;
                                v17 = ((struct class_146568df0 *)(*(ptr_u *)v16));
                                if (v17 != NULL) {
                                    sub_14503e5c0(v17);
                                }
                                *(uint64_u *)v16 = v5->f0x8_64;
                                goto continue_b20;
                            }
                            v15 = v11->f0x0_64;
                            if (v15 == -1) break;
                            v11 = ((struct s_1401850f0_32 *)(((char *)(v13)) + v15 * 24));
                            v14 = *(uint64_u *)(((char *)((void *)v11)) + 8);
                        }
                    }
                }
            }
            sub_1445cb6c0(a2, ((char *)((void *)v5)) + 8, v8);
        continue_b20:
            v5 = (struct s_1445cb510_35 *)v5->f0x18_64;
        }
        v1 = (struct s_1445cb510_32 *)a1->f0x18_64;
        v2 = (uint32_t)v2 + 1;
    } while (v1->f0x8_64 > v2);
    return;
}

void sub_1445cb6c0(void *a1, void *a2, uint64_t a3)
{
    struct s_1445cb6c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14, v18, v23, v26;
    void *v7, *v8, *v10, *v12, *v15, *v16, *v21;
    struct s_14503e5b0_0 *v17;
    struct s_14503e5b0_0 *v19, *v24, *v25;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5b0_0 *v22;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_1445cb830(a1, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1445cb830(a1, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a3 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + v14 * 24;
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            v16 = ((char *)(v7)) + 32;
            v17 = ((struct class_146568df0 *)(*(ptr_u *)v16));
            if (v17 == NULL) {
                v18 = 0;
            } else {
                sub_14503e5b0(v17);
                v18 = *(uint64_u *)v16;
            }
            *(uint64_u *)(((char *)(v12)) + 16) = v18;
            *(uint64_u *)v15 = v11;
            v19 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v19 != NULL) {
                sub_14503e5b0(v19);
            }
            v20 = ((struct class_146568df0 *)(*(ptr_u *)v16));
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            v21 = ((char *)(v7)) + 32;
            v22 = ((struct class_146568df0 *)(*(ptr_u *)v21));
            if (v22 == NULL) {
                v23 = 0;
            } else {
                sub_14503e5b0(v22);
                v23 = *(uint64_u *)v21;
            }
            *(uint64_u *)(((char *)(v12)) + 16) = v23;
            v24 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v24 != NULL) {
                sub_14503e5b0(v24);
            }
            v20 = ((struct class_146568df0 *)(*(ptr_u *)v21));
        }
        if (v20 != NULL) {
            sub_14503e5c0(v20);
        }
        *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)a2;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = 0;
        v25 = ((struct class_146568df0 *)(*(ptr_u *)a2));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            sub_14503e5b0(v25);
            v26 = *(uint64_u *)a2;
        }
        *(uint64_u *)(((char *)(v7)) + 32) = v26;
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

void sub_1445cb830(void *a1, void *a2)
{
    struct s_1445cb830_32 *v1, *v34;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v20, v28, v35, v36, v37, v40,
        v42;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v8;
    uint8_t v11;
    struct class_14663bde0 *v18;
    struct s_1445cb830_33 *v19;
    uint128_t v21, v23, v25, v27, v29, v32;
    v256_t v22, v24, v30, v31, v33;
    void *v26, *v38, *v39;
    struct s_14503e5c0_0 *v41;
    struct class_14663bde0 *v43;
    uint64_t local_78;
    uint32_t local_6c;

    if (a2 == NULL) {
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b12;
            v6 = ((struct class_146568df0 *)(*(ptr_u *)(v5 + 16)));
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b12:
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 <= v2);
        v7 = *(uint64_u *)a1;
        if (v7 != 0) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v7);
        }
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v9 = 8;
        } else {
            v10 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v11 = *(uint8_t *)(g_14674a6f0 + (v10 >> 56)) + 56;
                    } else {
                        v12 = v10 >> 48;
                        v11 = *(uint8_t *)(g_14674a6f0 + v12) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v13 = v10 >> 40;
                    v11 = *(uint8_t *)(g_14674a6f0 + v13) + 40;
                } else {
                    v14 = v10 >> 32;
                    v11 = *(uint8_t *)(g_14674a6f0 + v14) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v15 = v10 >> 24;
                    v11 = *(uint8_t *)(g_14674a6f0 + v15) + 24;
                } else {
                    v16 = v10 >> 16;
                    v11 = *(uint8_t *)(g_14674a6f0 + v16) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v17 = v10 >> 8;
                v11 = *(uint8_t *)(g_14674a6f0 + v17) + 8;
            } else {
                v11 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v9 = (uint64_t)2 << (v11 & 0x3f);
        }
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_6c = 2;
        v19 = (struct s_1445cb830_33 *)v18->vt->vf10__purecall(v18, v9 * 24 + 16, &local_6c);
        v20 = v9 - 1;
        local_78 = (uint64_t)v19;
        v19->f0x0_64 = 0;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v19->f0x8_64 = v20;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = u128(0x1, 0x0);
        v26 = ((char *)((void *)v19)) + 88;
        v27 = u128(0x3, 0x2);
        v28 = (v9 + 3) & 0xfffffffffffffffc;
        do {
            v29 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)~(uint32_t)v29 & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 72) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 48) = 0xfffffffffffffffe;
            }
            v30 = concat256_128(v27, v25);
            v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v21) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v26)) - 24) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                *(uint64_u *)v26 = 0xfffffffffffffffe;
            }
            v33 = v_add64x4(v30, v256(0x4, 0x4, 0x4, 0x4));
            v25 = trunc128_256(v33);
            v26 = ((char *)(v26)) + 96;
            v27 = extract128_256(v33, 128);
            v28 = v28 - 4;
        } while (v28 != 0);
        v34 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (v34 == NULL) {
            *(uint64_u *)a1 = local_78;
            return;
        }
        v35 = v34->f0x8_64;
        v36 = 32;
        v37 = 0;
        do {
            v38 = (void *)(*(uint64_u *)a1 + v36);
            v39 = ((char *)(v38)) - 16;
            if (*(uint64_u *)v39 == -2) goto continue_b44;
            v40 = *(uint8_t *)(((char *)(v38)) + 2) + (*(uint8_t *)(((char *)(v38)) + 3) + (*(uint8_t *)(((char *)(v38)) + 4) + (*(uint8_t *)(((char *)(v38)) + 5) + (*(uint8_t *)(((char *)(v38)) + 6) + (uint64_t)*(uint8_t *)(((char *)(v38)) + 7) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            sub_1445cb6c0(&local_78, v38, (uint64_t)*(uint8_t *)v38 + 0xaeb265043c16cb05 + (*(uint8_t *)(((char *)(v38)) + 1) + v40 * 0x1003f) * 0x1003f);
            v41 = ((struct class_146568df0 *)(*(ptr_u *)v38));
            if (v41 != NULL) {
                sub_14503e5c0(v41);
            }
            *(uint64_u *)v39 = 0xfffffffffffffffe;
        continue_b44:
            v37 = v37 + 1;
            v36 = v36 + 24;
        } while (v37 <= v35);
        v42 = *(uint64_u *)a1;
        if (v42 != 0) {
            v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v43->vt->vf12__purecall(v43, v42);
        }
        *(uint64_u *)a1 = local_78;
    }
    return;
}

void sub_1445cbc20(struct s_1445cbc20_0 *a1, void *a2)
{
    struct s_1445cbc20_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v16, v17;
    void *v3, *v10, *v11, *v15, *v18, *v19, *v20, *v21;
    struct s_1445cbc20_33 *v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)v3 != -2) break;
        v4 = v4 + 1;
        if (v4 > v2) break;
        v3 = ((char *)(v3)) + 32;
    }
    while ((int64_t)v4 <= (int64_t)v2) {
        v5 = v4 << 5;
        v6 = (uint64_t)v1 + v5 + 32;
        v7 = ((struct s_1437e55a0_34 *)(*(ptr_u *)v6));
        if (v7->f0x38_64 == (uint64_t)a2) {
            v7->f0x10_64 = 0;
            v8 = sub_145878db0(((struct s_1445b97b0_33 *)(v7)));
            v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
            v9 = v8 & v1->f0x8_64;
            v10 = ((char *)((void *)v1)) + (v9 << 5);
            v11 = ((char *)(v10)) + 16;
            if (__builtin_expect(!!(*(uint64_u *)v11 != -2), 0)) {
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v10)) + 24) == v9), 0)) {
                    local_48 = v6;
                    v12 = v9;
                    v13 = v9;
                    v14 = 0xffffffffffffffff;
                    for (;;) {
                        if (__builtin_expect(!!(v13 == v9), 0)) {
                            v15 = ((char *)(v11)) + 16;
                            local_50 = (uint64_t)v15;
                            v16 = sub_145878e20(v15, ((struct s_1445b97b0_33 *)(*(uint64_u *)v6)));
                            v17 = *(uint64_u *)v11;
                            if ((uint8_t)v16 != 0) {
                                if (v9 != v12) {
                                    v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
                                    *(uint64_u *)(((char *)((void *)v1)) + (v14 << 5) + 16) = v17;
                                } else {
                                    v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
                                    if (v17 != -1) {
                                        *(uint64_u *)v11 = 0xfffffffffffffffe;
                                        v18 = ((char *)((void *)v1)) + (v17 << 5);
                                        v19 = ((char *)(v18)) + 16;
                                        *(uint128_u *)v11 = *(uint128_u *)v19;
                                        *(uint128_u *)v15 = *(uint128_u *)(((char *)(v18)) + 32);
                                        v11 = v19;
                                        v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
                                    }
                                }
                                *(uint64_u *)v11 = 0xfffffffffffffffe;
                                v1->f0x0_64 = v1->f0x0_64 - 1;
                                break;
                            }
                        } else {
                            v17 = *(uint64_u *)v11;
                        }
                        v1 = (struct s_1445cbc20_32 *)a1->f0x10_64;
                        if (v17 == -1) break;
                        v20 = ((char *)((void *)v1)) + (v17 << 5);
                        v13 = *(uint64_u *)(((char *)(v20)) + 24);
                        v11 = ((char *)(v20)) + 16;
                        v14 = v12;
                        v12 = v17;
                    }
                }
            }
            v2 = v1->f0x8_64;
        }
        if ((int64_t)v4 > (int64_t)v2) continue;
        v4 = v4 + 1;
        v21 = ((char *)((void *)v1)) + v5 + 48;
        while (v4 <= v2) {
            if (*(uint64_u *)v21 != -2) break;
            v4 = v4 + 1;
            v21 = ((char *)(v21)) + 32;
        }
    }
    return;
}

struct class_146635ae0 *class_146635ae0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146635ae0::dtor()
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146635ae0_vtbl *)((void *)&g_146635ae0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a64c30(v1);
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1445cbe50(void *a1)
{
    struct s_1445cbe50_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7, *v10, *v11, *v14, *v15, *v18, *v19, *v22, *v23;
    uint32_t v8, v12, v16, v20, v24;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v26;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b9;
        v6 = (void *)(*(uint64_u *)(v5 + 48) & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
        v10 = (void *)(*(uint64_u *)(v5 + 40) & 0xfffffffffffffffc);
        v11 = ((char *)(v10)) + 8;
        v12 = atomic_add32((uint64_t)v11, 0xffffffff);
        if (v12 == 1) {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13->vt->vf12__purecall(v13, v10);
        }
        v14 = (void *)(*(uint64_u *)(v5 + 32) & 0xfffffffffffffffc);
        v15 = ((char *)(v14)) + 8;
        v16 = atomic_add32((uint64_t)v15, 0xffffffff);
        if (v16 == 1) {
            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v17->vt->vf12__purecall(v17, v14);
        }
        v18 = (void *)(*(uint64_u *)(v5 + 24) & 0xfffffffffffffffc);
        v19 = ((char *)(v18)) + 8;
        v20 = atomic_add32((uint64_t)v19, 0xffffffff);
        if (v20 == 1) {
            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v21->vt->vf12__purecall(v21, v18);
        }
        v22 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
        v23 = ((char *)(v22)) + 8;
        v24 = atomic_add32((uint64_t)v23, 0xffffffff);
        if (v24 == 1) {
            v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v25->vt->vf12__purecall(v25, v22);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b9:
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 <= v2);
    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v26->vt->vf12__purecall(v26, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void *sub_1445cbfa0(void *a1, void *a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    uint64_t local_30;
    uint64_t local_28;

    if (a1 == NULL) {
        return NULL;
    }
    sub_140d074e0(&local_30, a2);
    local_28 = (uint64_t)&local_30;
    v1 = sub_145f1b210(a1, &local_28);
    v2 = v1 > -1 ? *(uint64_u *)a1 + (v1 << 6) + 32 : 0;
    v3 = (void *)(local_30 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    if (v1 >= 0) {
        return (void *)((*(uint64_u *)(v2 + 8) & 0xfffffffffffffffc) + 12);
    }
    return NULL;
}

uint64_t class_146635e50::vf2(struct s_1445cc020_1 *a2, struct s_140343780_0 *a3)
{
    struct s_1445cc020_32 *v1;
    void *v2, *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v23, *v24, *v25, *v26;
    uint8_t v3;
    uint32_t v6, v10, v14, v18, v27;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    struct s_14503e5c0_0 *v21;
    uint64_t v22;
    struct class_14663bde0 *v28;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[36];

    v1 = (struct s_1445cc020_32 *)a2->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2->f0x20_64 == 0) {
        return 0;
    }
    sub_1451fa610(&local_68, a3);
    if (__builtin_expect(!!((uint8_t)sub_1445d8b40((a3->f0x0_64 & 0xfffffffffffffffc) + 12) == 0), 1)) {
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2);
            if ((v3 & 1) != 0) {
                sub_1445d89d0(a3, ((struct s_140343780_0 *)(&local_60)), ((void *)(".dds")));
                sub_140eaf680(((struct s_140343780_0 *)(&local_68)), ((struct s_140343780_0 *)(&local_60)));
                v4 = (void *)(local_60 & 0xfffffffffffffffc);
                v5 = ((char *)(v4)) + 8;
                v6 = atomic_add32((uint64_t)v5, 0xffffffff);
                if (v6 == 1) {
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7->vt->vf12__purecall(v7, v4);
                }
                if ((uint8_t)sub_141a99440(((struct s_140001830_35 *)(local_58)), &local_68) != 0) goto L_b20;
            }
            if ((v3 & 0x10) != 0) {
                sub_1445d89d0(a3, ((struct s_140343780_0 *)(&local_60)), ((void *)(".sif")));
                sub_140eaf680(((struct s_140343780_0 *)(&local_68)), ((struct s_140343780_0 *)(&local_60)));
                v8 = (void *)(local_60 & 0xfffffffffffffffc);
                v9 = ((char *)(v8)) + 8;
                v10 = atomic_add32((uint64_t)v9, 0xffffffff);
                if (v10 == 1) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v8);
                }
                if ((uint8_t)sub_141a99440(((struct s_140001830_35 *)(local_58)), &local_68) != 0) goto L_b20;
            }
            if ((v3 & 8) != 0) {
                sub_1445d89d0(a3, ((struct s_140343780_0 *)(&local_60)), ((void *)(".pvr")));
                sub_140eaf680(((struct s_140343780_0 *)(&local_68)), ((struct s_140343780_0 *)(&local_60)));
                v12 = (void *)(local_60 & 0xfffffffffffffffc);
                v13 = ((char *)(v12)) + 8;
                v14 = atomic_add32((uint64_t)v13, 0xffffffff);
                if (v14 == 1) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v12);
                }
                if ((uint8_t)sub_141a99440(((struct s_140001830_35 *)(local_58)), &local_68) != 0) goto L_b20;
            }
        }
        sub_1445d89d0(a3, ((struct s_140343780_0 *)(local_58)), ((void *)(".tga")));
        sub_140eaf680(((struct s_140343780_0 *)(&local_68)), ((struct s_140343780_0 *)(local_58)));
        v16 = (void *)(*(uint64_u *)local_58 & 0xfffffffffffffffc);
        v17 = ((char *)(v16)) + 8;
        v18 = atomic_add32((uint64_t)v17, 0xffffffff);
        if (v18 == 1) {
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v19->vt->vf12__purecall(v19, v16);
        }
    }
L_b20:
    if ((uint8_t)sub_14586e270(local_68) == 0) {
        v20 = (void *)a2->f0x20_64;
        v21 = (struct s_14503e5c0_0 *)VCALL(v20, 1)(v20, (local_68 & 0xfffffffffffffffc) + 12, 33, 438);
    } else {
        v21 = NULL;
    }
    *(uint32_u *)local_58 = 0;
    *(uint128_u *)&local_58[8] = 0;
    *(uint128_u *)&local_58[20] = 0;
    if ((uint32_t)sub_144590c40(((struct s_140d09fd0_32 *)(((char *)((void *)v1)) + 24)), &local_60, v21)   == 1) {
        v22 = VCALL(&v1->f0x18_64, 1)(((char *)((void *)v1)) + 24, v21, local_58);
    } else {
        *(uint64_u *)&local_58[8] = a2->f0x8_64;
        *(uint32_u *)local_58 = a2->f0x10_32;
        *(uint64_u *)&local_58[16] = this->f0x18_64;
        if (a2->f0x14_32 == 3) {
            *(uint32_u *)&local_58[32] = 9;
        }
        v23 = (void *)local_60;
        v24 = (void *)VCALL(v23, 5)(v23, v21, local_58);
        if (v24 == NULL) {
            v22 = VCALL(&v1->f0x18_64, 1)(((char *)((void *)v1)) + 24, v21, local_58);
        } else {
            v22 = this->vt->vf4(this, a2, v24);
            VCALL(v24, 2)(v24);
        }
    }
    if (v21 != NULL) {
        sub_14503e5c0(v21);
    }
    v25 = (void *)(local_68 & 0xfffffffffffffffc);
    v26 = ((char *)(v25)) + 8;
    v27 = atomic_add32((uint64_t)v26, 0xffffffff);
    if (v27 != 1) {
        return v22;
    }
    v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v28->vt->vf12__purecall(v28, v25);
    return v22;
}

uint64_t class_146635e50::vf3(uint64_t a2, struct s_140343780_0 *a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v7, *v8, *v11, *v12;
    uint32_t v5, v9, v13;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    uint64_t local_38;
    uint64_t local_30;

    v1 = this->vt->vf2(this, a2, a3);
    if (v1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_1445d8b40((a3->f0x0_64 & 0xfffffffffffffffc) + 12) == 0) {
        return 0;
    }
    sub_1445d8be0(a3->f0x0_64, &local_38);
    sub_141725760(local_38, ((struct s_140343780_0 *)(&local_30)));
    v2 = (void *)(local_30 & 0xfffffffffffffffc);
    v3 = strcmp(((char *)(v2)) + 12, ((void *)(".dds")));
    v4 = ((char *)(v2)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v2);
    }
    v7 = (void *)(local_38 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    if ((uint32_t)v3 != 0) {
        sub_1451fa610(&local_30, a3);
        sub_1445d8c20(((struct s_140343780_0 *)(&local_30)));
        sub_141725940(((struct s_140343780_0 *)(&local_30)), ((void *)(".dds")), 0xffffffffffffffff);
        v1 = this->vt->vf2(this, a2, &local_30);
        v11 = (void *)(local_30 & 0xfffffffffffffffc);
        v12 = ((char *)(v11)) + 8;
        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
        if (v13 != 1) {
            return v1;
        }
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v11);
        return v1;
    }
    return 0;
}

struct class_146639ac0 *class_1466391e0::ctor(uint32_t a2)
{
    struct class_146639ac0 *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    this->vt = ((struct class_1466391e0_vtbl *)((void *)&g_1466391e0));
    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 24));
    v2 = this->f0x8_64;
    if (v2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v2);
    }
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    return v1;
}

struct class_146635e80 *class_146635e80::vf0(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    this->f0x18_64 = (uint64_t)&g_1466391e0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

void sub_1445cc4e0(struct s_1445cc4e0_0 *a1, uint32_t a2, struct s_141b43370_0 *a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v13, v17, v19, v20, v21, v24, v27, v30, v31, v34, v37;
    uint32_t v3, v15, v38;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    void *v12, *v14, *v25, *v32, *v33, *v36;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    v256_t v26, v28, v29, v35;
    struct class_14663bde0 *v39;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a1->f0x20_64;
    v2 = a2;
    if (v1 <= v2) {
        v3 = a2 + 1;
        if (__builtin_expect(!!(v3 >= v1), 0)) {
            v4 = a1->f0x28_64;
            if (v4 >= v3) goto L_b24;
            v5 = (v3 >> 2) + (uint64_t)v3;
            if (v4 == v5) goto L_b24;
            v6 = a1->f0x18_64;
            v7 = (v5 + 3) & 0xfffffffffffffffc;
            v8 = v7 << 3;
            if (v6 == 0) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_6c = 2;
                v10 = v9->vt->vf14__purecall(v9, ((char *)((void *)a1)) + 24, v8, &local_6c);
            } else {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10 = v11->vt->vf11__purecall(v11, v6, v8);
            }
            a1->f0x18_64 = v10;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        } else {
            v12 = (void *)a1->f0x18_64;
            v13 = v1;
            do {
                v14 = *(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8);
                if (v14 == NULL) goto continue_b7;
                v15 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v15 - 1;
                if (v15 == 1) {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v14);
                    a4 = __clobbered_xmm3;
                    ymm3h = __clobbered_ymm3h;
                }
            continue_b7:
                v13 = v13 - 1;
            } while (v3 != v13);
            if (a1->f0x28_64 >> 1 <= v3) goto L_b24;
            if (a2 == -1) {
                v17 = a1->f0x18_64;
                if (v17 == 0) {
                    v7 = 0;
                    goto L_b23;
                }
                v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v18->vt->vf12__purecall(v18, v17);
                v19 = 0;
                v7 = 0;
            } else {
                v20 = a1->f0x18_64;
                v7 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
                v21 = v7 << 3;
                if (v20 == 0) {
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_70 = 2;
                    v19 = v22->vt->vf14__purecall(v22, ((char *)((void *)a1)) + 24, v21, &local_70);
                } else {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v19 = v23->vt->vf11__purecall(v23, v20, v21);
                }
            }
            a1->f0x18_64 = v19;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
        }
    L_b23:
        a1->f0x28_64 = v7;
    L_b24:
        a1->f0x20_64 = v3;
        v24 = v3 - v1;
        v25 = (void *)a1->f0x18_64;
        if (v3 > v1) {
            v26 = concat256_128(ymm3h, a4);
            v27 = (v24 + 3) & 0xfffffffffffffffc;
            v28 = zext256_64(v24 - 1);
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = v1 << 3;
            v31 = 0;
            do {
                v32 = ((char *)(v25)) + v30;
                v33 = ((char *)(v32)) + 24;
                v30 = v30 + 32;
                v34 = v31 + 4;
                v35 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)(uint64_t)v33, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v26, v26));
                __unknown("unlifted vpmaskmovq mem=rw",   v33,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                v31 = v34;
            } while (v27 != v31);
        }
    } else {
        v25 = (void *)a1->f0x18_64;
    }
    if (a3 == NULL) {
        v36 = *(ptr_u *)(((char *)(v25)) + (v2 << 3));
        v37 = 0;
    } else {
        v37 = ((uint64_t)(sub_141b43370(a3)));
        v36 = *(ptr_u *)(((char *)(v25)) + (v2 << 3));
    }
    if (v36 != NULL) {
        v38 = *(uint32_u *)v36;
        *(uint32_u *)v36 = v38 - 1;
        if (v38 == 1) {
            v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v39->vt->vf12__purecall(v39, v36);
        }
    }
    *(uint64_u *)(((char *)(v25)) + (v2 << 3)) = v37;
    return;
}

void sub_1445cc750(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1445cc750_33 *v2;
    void *v3;
    struct s_1445cc750_32 *v4;
    uint32_t v5, v7;
    struct class_14663bde0 *v6;

    v1 = a4;
    if (v1 >= a2) {
        v2 = NULL;
        *(ptr_u *)a3 = v2;
        return;
    }
    v3 = ((char *)(a1)) + (v1 << 3);
    v4 = ((struct s_1445cc750_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v2 = NULL;
        *(ptr_u *)a3 = v2;
        return;
    }
    v2 = (struct s_1445cc750_33 *)v4->f0x8_64;
    if (v2 == NULL) {
        v5 = v4->f0x0_32;
        v4->f0x0_32 = v5 - 1;
        if (v5 == 1) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4, a3);
        }
        *(uint64_u *)v3 = 0;
    } else {
        v7 = v2->f0x8_32;
        if (v7 != 0) {
            v2->f0x8_32 = v7 + 1;
            *(ptr_u *)a3 = v2;
            return;
        }
    }
    v2 = NULL;
    *(ptr_u *)a3 = v2;
    return;
}

struct class_146637e40 *class_146637e40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146637e40_vtbl *)((void *)&g_146637e40));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

struct class_146637e50 *class_146637e50::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int8_t class_146637e50::vf6()
{
    return this->f0x38_64 != 0;
}

void class_146637e50::dtor()
{
    this->vt = ((struct class_146637e50_vtbl *)((void *)&g_146637e50));
    sub_1445cc8a0(this);
    sub_1445d46e0(((void *)(this->f0x18_64)), this->f0x28_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1445cc8a0(struct s_1445cc8a0_0 *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = (struct s_14503e5c0_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
        a1->f0x38_64 = 0;
    }
    return;
}

struct class_146636e08 *class_146636e08::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636e08::dtor()
{
    struct class_146636e20 *v1;
    struct s_1445cc900_32 *v2;
    uint64_t v3, v4, v6;
    void *v5;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146636e08_vtbl *)((void *)&g_146636e08));
    v1 = (struct class_146636e20 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1445cc980(v1);
        sub_14503e5c0(((struct class_146568df0 *)(this->f0x10_64)));
    }
    v2 = (struct s_1445cc900_32 *)this->f0x18_64;
    if (v2 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v3 = v2->f0x8_64;
    v4 = v3 + 1;
    v5 = ((char *)((void *)v2)) + 16;
    v6 = v4 + (v3 == -1);
    do {
        if (*(uint64_u *)v5 != -2) {
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        }
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, v2, v4);
    this->f0x18_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1445cc980(struct class_146636e20 *a1)
{
    void *v1, *v5, *v9, *v13;
    struct class_146636e08 *v2;
    struct s_1445cc980_32 *v3, *v10;
    uint64_t v4, v6, v7, v8, v11, v12, v14;
    struct class_14663bde0 *v15;

    v1 = ((char *)((void *)a1)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct class_146636e08 *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (struct s_1445cc980_32 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = ((char *)((void *)v3)) + 16;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 16;
        } while (v6 <= v4);
        if ((int64_t)v6 <= (int64_t)v4) {
            do {
                v7 = v6 << 4;
                sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)(((char *)((void *)v3)) + v7 + 24))));
                v3 = (struct s_1445cc980_32 *)v2->f0x18_64;
                v8 = v3->f0x8_64;
                if ((int64_t)v6 > (int64_t)v8) continue;
                v6 = v6 + 1;
                v9 = ((char *)((void *)v3)) + v7 + 32;
                while (v6 <= v8) {
                    if (*(uint64_u *)v9 != -2) break;
                    v6 = v6 + 1;
                    v9 = ((char *)(v9)) + 16;
                }
            } while ((int64_t)v6 <= (int64_t)v8);
            v2 = (struct class_146636e08 *)a1->f0x10_64;
        }
    }
    v10 = (struct s_1445cc980_32 *)v2->f0x18_64;
    if (v10 == NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v11 = v10->f0x8_64;
    v12 = v11 + 1;
    v13 = ((char *)((void *)v10)) + 16;
    v14 = v12 + (v11 == -1);
    do {
        if (*(uint64_u *)v13 != -2) {
            *(uint64_u *)v13 = 0xfffffffffffffffe;
        }
        v13 = ((char *)(v13)) + 16;
        v14 = v14 - 1;
    } while (v14 != 0);
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v10, v12);
    v2->f0x18_64 = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1466364d0 *class_1466364d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1466364d0::vf5(uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    if (this->f0x8_64 == 0) {
        return 0;
    }
    if (!(a2 > 91)) {
        v2 = (void *)&g_146d32b00;
        v3 = a2;
    } else {
        v1 = a2 - 1000;
        if (v1 > 9) {
            return 0;
        }
        v2 = (void *)&g_146637950;
        v3 = v1;
    }
    return *(uint64_u *)(((char *)(v2)) + (v3 << 3)) != 0;
}

void class_1466364d0::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_1466364d0_vtbl *)((void *)&g_1466364d0));
    v1 = (struct s_14503e5c0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(v2); return;
}

void sub_1445ccb30(void)
{
    sub_1445d8e60(); return;
}

void *sub_1445ccb40(struct class_146636410 *a1, struct s_1445ccb40_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v14;
    uint32_t v2, v7, v10, v26;
    struct class_14663bde0 *v3;
    struct s_1445ccb40_32 *v4, *v18, *v19;
    int32_t v5, v30;
    struct s_1445ccb40_34 *v8;
    struct s_1445ccb40_33 *v9;
    uint8_t v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    struct s_1407d50f0_0 *v15;
    void *v16, *v24, *v25, *v28;
    struct class_14663bde0 *v17;
    struct s_1445ccb40_36 *v20, *v22;
    bool v21;
    struct s_14503e5c0_0 *v23;
    struct class_14663bde0 *v27;
    struct s_14503e5c0_0 *v29;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[136];

    v1 = sub_1451893b0();
    sub_140b5b640(local_c8, 128, ((void *)("*Bytes@%p*")), v1);
    *(uint32_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[8] = 0;
    local_f8 = 0;
    v2 = *(uint64_u *)(a1->f0x10_64 + 72) == 0 ? a3 : a3 | 0x11;
    sub_1421001d0(((struct s_141662600_0 *)(local_e0)), local_c8, v1, 0, 0);
    sub_141661c00(((struct s_141661c00_0 *)(a1->f0x58_64)), ((struct s_141661c00_1 *)(local_f0)), ((struct s_140045f20_0 *)(local_e0)));
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct s_1445ccb40_32 *)v3->vt->vf10__purecall(v3, 48, 0);
    v5 = a2->f0x8_32;
    v6 = a2->f0x0_64;
    v4->f0x8_32 = 1;
    v4->f0x0_64 = (uint64_t)&g_146638c00;
    sub_140d074e0(((char *)((void *)v4)) + 16, local_c8);
    v4->f0x18_64 = v6;
    v4->f0x20_32 = v5;
    v4->f0x24_32 = 0;
    v4->f0x28_8 = (v5 > 0) & (v6 != 0);
    v7 = (uint32_t)sub_145a4ebf0(v4);
    if (v7 <= 24) {
        if (__builtin_expect(!!(((uint32_t)0x1effc00 >> (v7 & 0x1f)) & 1), 0)) {
            if (__builtin_expect(!!(!((v2 >> 16) & 1)), 1)) {
                sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_f0[8])), ((void *)(&g_14678d1bb)));
                v8 = NULL;
                v9 = NULL;
                goto L_b9;
            }
            v10 = 2;
            v11 = 0;
        } else {
            v11 = 1;
            if (__builtin_expect(!!(v7 == 2), 1)) {
                if ((v2 >> 19) & 1) {
                    sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_f0[8])), ((void *)(&g_14678d1bb)));
                    v8 = NULL;
                    v9 = NULL;
                    goto L_b9;
                }
                v10 = 1;
            } else {
                if (v7 != 3) {
                    sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_f0[8])), ((void *)(&g_14678d1bb)));
                    v8 = NULL;
                    v9 = NULL;
                    goto L_b9;
                }
                v10 = 1;
            }
        }
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9 = (struct s_1445ccb40_33 *)v12->vt->vf10__purecall(v12, 72, 0);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            ((struct class_1466365e0 *)((struct class_1466365e0 *)v9))->ctor(((struct s_140045f20_0 *)(local_e0)), v10, local_c8, 0, (uint8_t)((v2 >> 28) & 1));
            sub_1418a16c0(a1, *(uint64_u *)(v9->f0x40_64 + 72));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8 = (struct s_1445ccb40_34 *)v13->vt->vf10__purecall(v13, 1056, 0);
                ((struct class_146636420 *)((struct class_146636420 *)v8))->ctor(((struct class_1466365e0 *)(v9)), a1, v2);
                if ((uint8_t)sub_145888770(((struct s_145888770_0 *)(v8)), ((struct class_146568df0 *)(v4))) == 0) {
                    sub_14503e5c0(((struct class_146568df0 *)(v8)));
                    sub_140d07710(((struct class_146568df0 *)(v9)));
                    goto L_b6;
                }
                v14 = (uint64_t)&local_f8;
            } else {
                v14 = 0;
                v8 = NULL;
            }
            v15 = (struct s_1407d50f0_0 *)sub_1418a1b20(a1, ((struct class_1466365e0 *)(v9)), v2, ((void *)(v14)), 0);
            sub_1415a3880(((struct s_1415a3880_0 *)(*(uint64_u *)&local_f0[8])), ((struct class_146568df0 *)(v9)));
            if (v15 == NULL) {
                v16 = NULL;
                goto L_b10;
            }
            if (v11 == 0) {
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v18 = (struct s_1445ccb40_32 *)v17->vt->vf10__purecall(v17, 72, 0);
                ((struct class_146636500 *)((struct class_146636500 *)v18))->ctor(a1, 0x20002);
                v18->f0x0_64 = (uint64_t)&g_146638ce0;
                sub_1407d50f0(((struct class_146568df0 *)(v9)));
                v18->f0x20_64 = (uint64_t)v9;
                sub_1407d50f0(v15);
                v18->f0x28_64 = (uint64_t)v15;
                sub_14503e5b0(((struct class_146568df0 *)(v4)));
                v18->f0x30_64 = (uint64_t)v4;
                v18->f0x38_32 = v7;
                v18->f0x40_64 = 0;
                if (__builtin_expect(!!(((uint8_t)v2 & 0x11) == 0), 0)) {
                    if ((uint8_t)sub_143176010(((void *)(a1->f0x28_64))) != 0) {
                        v19 = v4;
                        v4 = v18;
                        goto L_b52;
                    }
                }
                VCALL(v18, 1)(v18);
                if (v18->f0x40_64 == 0) {
                    sub_140d07710(v15);
                    sub_14503e5c0(((struct class_146568df0 *)(v18)));
                    v16 = NULL;
                    goto L_b10;
                }
                v19 = v4;
                v4 = v18;
            } else {
                v20 = (struct s_1445ccb40_36 *)local_f8;
                v21 = ((v20 == NULL) | (uint8_t)((v2 & 0x10) >> 4)) != 0;
                if (!v21) {
                    sub_14503e5b0(v20);
                    v22 = (struct s_1445ccb40_36 *)v8->f0x30_64;
                    if (v22 != NULL) {
                        sub_14503e5c0(v22);
                    }
                    v8->f0x30_64 = (uint64_t)v20;
                    v20 = (struct s_1445ccb40_36 *)local_f8;
                }
                if (v20 != NULL) {
                    v8->f0x370_64 = v20->f0x58_64;
                }
                if (((uint8_t)v2 & 1) != 0) {
                    VCALL(v8, 1)(v8);
                } else if ((uint8_t)sub_143176010(((void *)(a1->f0x28_64))) == 0) {
                    VCALL(v8, 1)(v8);
                }
                if (!v21) {
                    v23 = (struct s_14503e5c0_0 *)local_f8;
                    if (v23 != NULL) {
                        sub_14503e5c0(v23);
                    }
                    local_f8 = 0;
                }
                if (v8 == NULL) {
                    v19 = NULL;
                    v8 = NULL;
                } else {
                    sub_14503e5c0(((struct class_146568df0 *)(v8)));
                    v19 = NULL;
                    v8 = NULL;
                }
            }
        L_b52:
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
            v16 = (void *)sub_1418a17c0(v15, ((void *)(local_f8)), a1, (uint8_t)v2, 0);
            v4 = v19;
            goto L_b10;
        }
    L_b6:
        sub_141723500(&local_d0, ((void *)("Failed to load SWF file \"")), local_c8, ((void *)("\"\n")));
        sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_f0[8])), ((void *)((local_d0 & 0xfffffffffffffffc) + 12)));
        v24 = (void *)(local_d0 & 0xfffffffffffffffc);
        v25 = ((char *)(v24)) + 8;
        v26 = atomic_add32((uint64_t)v25, 0xffffffff);
        if (v26 != 1) {
            v8 = NULL;
            v9 = NULL;
            v16 = NULL;
            goto L_b10;
        }
        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v27->vt->vf12__purecall(v27, v24);
        v8 = NULL;
        v9 = NULL;
        v16 = NULL;
        goto L_b10;
    }
    sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_f0[8])), ((void *)(&g_14678d1bb)));
    v8 = NULL;
    v9 = NULL;
L_b9:
    v16 = NULL;
L_b10:
    v28 = *(ptr_u *)local_e0;
    if (v28 != NULL) {
        VCALL(v28, 2)(v28, *(uint64_u *)&local_e0[8]);
    }
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    if (v8 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v8)));
    }
    v29 = (struct s_14503e5c0_0 *)local_f8;
    if (v29 != NULL) {
        sub_14503e5c0(v29);
    }
    if (v9 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v9)));
    }
    v30 = *(uint32_u *)local_f0;
    if (v30 != 1) {
        if (v30 >= 2) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_f0[8])));
        }
    } else {
        sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)&local_f0[8])));
    }
    return v16;
}

uint64_t sub_1445ccfd0(struct s_1445ccfd0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = a1->f0x8_64;
        v2 = a1->f0x0_64;
    }
    *(uint64_u *)a2 = v1;
    return v2;
}

uint64_t sub_1445ccff0(struct s_1445ccfd0_0 *a1, void *a2)
{
    return sub_1445ccfd0(a1, a2);
}

void sub_1445cd000(struct s_1445cd000_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v7;
    struct s_1445cd000_32 *v2;
    uint64_t v3, v4, v8, v9, v10, v11;
    struct s_1445cd000_33 *v6, *v12;

    v1 = ((char *)((void *)a1)) + 64;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445cd000_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + (((uint32_t)a2 >> 24) + (((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v4 = ((uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v3 * 0x1003f) & v2->f0x8_64;
    v5 = ((char *)((void *)v2)) + v4 * 24;
    v6 = ((struct s_140014c50_0 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2 || *(uint64_u *)(((char *)(v5)) + 24) != v4) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v7 = ((char *)((void *)v2)) + 16;
    v8 = v4;
    v9 = v4;
    v10 = 0xffffffffffffffff;
    for (;;) {
        if (v9 != v4) {
            v11 = v6->f0x0_64;
        } else {
            v11 = v6->f0x0_64;
            if (v6->f0x10_64 == a2) {
                if (v4 != v8) {
                    *(uint64_u *)(((char *)(v7)) + v10 * 24) = v11;
                } else if (v11 != -1) {
                    v6->f0x0_64 = 0xfffffffffffffffe;
                    v12 = ((struct s_140014c50_0 *)(((char *)(v7)) + v11 * 24));
                    *(uint128_u *)v6 = *(uint128_u *)v12;
                    v6->f0x10_64 = v12->f0x10_64;
                    v6 = v12;
                }
                v6->f0x0_64 = 0xfffffffffffffffe;
                v2->f0x0_64 = v2->f0x0_64 - 1;
                break;
            }
        }
        if (v11 == -1) break;
        v6 = ((struct s_140014c50_0 *)(((char *)(v7)) + v11 * 24));
        v9 = *(uint64_u *)(((char *)((void *)v6)) + 8);
        v10 = v8;
        v8 = v11;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1445cd170(void *a1)
{
    struct s_1445cd170_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_1445cd170_33 *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v5 + 24)));
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)(((char *)((void *)v6)) + 16);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1445cd1f0(struct s_1445cd1f0_0 *a1)
{
    a1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

uint64_t sub_1445cd200(void *a1)
{
    return VCALL(a1, 57)(a1);
}

void sub_1445cd210(void *a1, uint64_t a2, struct s_140ebbaa0_0 *a3)
{
    if (a2 != 0) {
        sub_140ebba60(a3, ((void *)(VCALL(a1, 12)(a1))));
        if ((uint8_t)sub_1418a1700(a3) != 0) {
            return;
        }
    }
    sub_14087f1a0(a3); return;
}

void sub_1445cd250(struct s_1445cd250_0 *a1, struct class_146636d70 *a2)
{
    uint32_t v1;
    struct class_146636d70 *v2, *v3;

    v1 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v1;
    *(uint32_u *)(a2->f0x20_64 + 32) = v1;
    v2 = (struct class_146636d70 *)a1->f0x52e0_64;
    if (v2 == NULL) {
        a1->f0x52e0_64 = (uint64_t)a2;
        return;
    }
    for (;;) {
        v3 = (struct class_146636d70 *)v2->f0x8_64;
        if (v3 != NULL) {
            v2 = v3;
        } else {
            break;
        }
    }
    v2->f0x8_64 = (uint64_t)a2;
    a2->f0x10_64 = (uint64_t)v2;
    return;
}

void *sub_1445cd290(struct class_146636ac0 *a1, struct class_14674a830 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1445cd290_32 *v1, *v4;
    struct class_14663bde0 *v2;
    uint64_t v3, v10;
    void *v5, *v6, *v13;
    struct class_1466365e0 *v7;
    struct s_14503e5c0_0 *v8;
    struct class_146636690 *v9;
    struct class_1466366f0 *v11;
    struct class_1466365e0 *v12;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_1445cd290_32 *)a5;
    if (v1 == NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (struct s_1445cd290_32 *)v2->vt->vf10__purecall(v2, 144, 0);
        v3 = a1->f0x88_64;
        ((struct class_146636410 *)((struct class_146636410 *)v1))->ctor(((struct class_146636410 *)(*(uint64_u *)(a1->f0x50_64 + 40))), ((void *)(v3 == 0 ? v3 : v3 + 16)), 0);
        v4 = v1;
    } else {
        v4 = NULL;
    }
    sub_1421001d0(((struct s_141662600_0 *)(local_50)), a4, 0, 0, 0);
    v5 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = v5;
    } else {
        v6 = *(ptr_u *)&g_14abcc310;
    }
    v7 = (struct class_1466365e0 *)VCALL(v6, 10)(v6, 72, 0);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        ((struct class_1466365e0 *)(v7))->ctor(((struct s_140045f20_0 *)(local_50)), 2, a4, ((uint64_t)(v5)), 0);
        v8 = (struct s_14503e5c0_0 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 14);
        v9 = (struct class_146636690 *)v7->f0x40_64;
        local_58 = (uint64_t)v7;
        v10 = sub_1445c8720(v9, 0, a2, v8, (uint8_t)a3);
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        if ((uint8_t)v10 == 0) {
            v11 = NULL;
        } else {
            v12 = (struct class_1466365e0 *)local_58;
            sub_1418a16c0(v1, *(uint64_u *)(v12->f0x40_64 + 72));
            v11 = (struct class_1466366f0 *)VCALL(v5, 10)(v5, 104, 0);
            if (v11 == NULL) goto L_b18;
            ((struct class_1466366f0 *)(v11))->ctor(v12, ((struct class_146638538 *)(v1->f0x10_64)), ((struct class_146568df0 *)(v1->f0x60_64)), 0, *(uint64_u *)(a1->f0x88_64 + 32), ((uint64_t)(v5)), 1);
        }
        v12 = (struct class_1466365e0 *)local_58;
    L_b18:
        sub_140d07710(((struct class_146568df0 *)(v12)));
    } else {
        v11 = NULL;
    }
    v13 = *(ptr_u *)local_50;
    if (v13 != NULL) {
        VCALL(v13, 2)(v13, *(uint64_u *)&local_50[8]);
    }
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    return (void *)v11;
}

void sub_1445cd460(struct s_1445cd460_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v8, v10, v11, v12;
    struct s_1445cd460_32 *v3;
    void *v4;
    v256_t v5, v9;
    uint128_t v6, v7;
    struct s_1445cd460_35 *v13;
    uint8_t local_d8[176];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    a1->f0x10_8 = a2;
    a1->f0x2c_32 = 0;
    if (a2 != 0) {
        return;
    }
    v2 = v1 + 96;
    sub_14538eaf0(((struct s_140185980_3 *)(v2)));
    v3 = (struct s_1445cd460_32 *)a1->f0x0_64;
    v4 = (void *)v3->f0x38_64;
    if (v4 == NULL) {
        v5 = *(v256_u *)v2;
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
    } else {
        v8 = v1 + 64;
        sub_14538eaf0(((struct s_140185980_3 *)(v8)));
        VCALL(v4, 62)(v4, v8);
        v9 = *(v256_u *)v8;
        v6 = trunc128_256(v9);
        v7 = extract128_256(v9, 128);
    }
    v10 = v1 + 56;
    v11 = v1 + 64;
    v12 = v1 + 128;
    *(uint64_u *)v11 = *(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 16) + 8752);
    *(v256_t *)v12 = concat256_128(v7, v6);
    sub_1445b22f0(((void *)(v12)), ((struct s_140008a30_3 *)(v10)), ((struct s_140089a50_32 *)(v11)));
    v13 = (struct s_1445cd460_35 *)VCALL(v3, 3)(v3);
    a1->f0x24_64 = v_fsub32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)v13)) + 12), (uint128_t)v13->f0x1c_32, 0, 4, 2, 3), (uint128_t)*(uint64_u *)v10);
    return;
}

void sub_1445cd530(void *a1, struct s_1445cd530_1 *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a2->f0x2c_32 * 48;
    *(uint16_u *)(((char *)(v1)) + 0x4b38) = a2->f0x10_16;
    *(uint128_u *)(((char *)(v1)) + 0x4b28) = *(uint128_u *)a2;
    *(uint64_u *)(((char *)(v1)) + 0x4b3c) = a2->f0x14_64;
    *(uint64_u *)(((char *)(v1)) + 0x4b44) = a2->f0x1c_64;
    *(uint64_u *)(((char *)(v1)) + 0x4b4c) = a2->f0x24_64;
    *(uint32_u *)(((char *)(v1)) + 0x4b54) = a2->f0x2c_32;
    return;
}

void sub_1445cd590(struct class_146636ac0 *a1, uint32_t a2, void *a3)
{
    *(ptr_u *)(((char *)((void *)a1)) + (uint64_t)a2 * 48 + 0x4b30) = a3;
    return;
}

void sub_1445cd5b0(struct s_1445cd5b0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 0x4b28) = 0;
    a1->f0x4b54_32 = 0xffffffff;
    return;
}

int32_t sub_1445cd5d0(struct s_1445cd5d0_0 *a1, struct class_14663e3f0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4c90_32 + 1;
    a1->f0x4c90_32 = v1;
    a2->vt->vf7(a2, v1);
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    sub_1456beaa0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 0x4c78)), ((uint64_t)(((char *)((void *)a1)) + 0x4c78)), a1->f0x4c80_64 + 1);
    v2 = (void *)a1->f0x4c78_64;
    v3 = a1->f0x4c80_64;
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    *(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8) = a2;
    sub_14503e5c0(((struct class_146568df0 *)(a2)));
    return a1->f0x4c90_32;
}

void sub_1445cd650(struct s_1445cd650_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    v1 = a1->f0x4c80_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x4c78_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   == a2), 0)) {
            v5 = *(ptr_u *)(a1->f0x4c78_64 + v3);
            VCALL(v5, 4)(v5); return;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1445cd6c0(struct s_1445cd6c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    struct s_14503e5c0_0 *v6;

    v1 = a1->f0x4c80_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x4c78_64 + v3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, a1, a2)   == 0) goto continue_b6;
        v5 = a1->f0x4c78_64 + v3;
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        *(uint64_u *)v5 = 0;
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1445cd730(struct class_146636ac0 *a1, void *a2, struct s_1445cd730_2 *a3)
{
    struct s_1445cd730_32 *v1;
    struct s_1445cd730_33 *v2;
    int32_t v3, v4;
    void *v5, *v6, *v8;
    struct s_1445cd730_34 *v7;
    uint64_t v9;
    struct s_1445cd730_35 *v10;
    struct s_1445cd730_2 *v11, *v13;
    uint64_t v12;
    uint64_t local_30;
    uint8_t local_28[16];

    local_30 = (uint64_t)a3;
    v1 = (struct s_1445cd730_32 *)a1->f0x4c48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct s_140057c80_38 *)(*(ptr_u *)a2));
        v3 = v1->f0x8_64;
        v4 = v2->f0x1c_32 & v3;
        v5 = ((char *)((void *)v1)) + (uint64_t)v4 * 24;
        v6 = ((char *)(v5)) + 16;
        if (*(uint64_u *)v6 != -2) {
            v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v5)) + 24)));
            if (__builtin_expect(!!((v7->f0x1c_32 & v3) == v4), 0)) {
                v8 = ((char *)((void *)v1)) + 16;
                if ((void *)v7 == v2) {
                    v9 = v4;
                } else {
                    for (;;) {
                        v9 = *(uint64_u *)v6;
                        if (v9 == -1) goto L_b1;
                        v6 = ((char *)(v8)) + v9 * 24;
                        v10 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v6)) + 8)));
                        if ((void *)v10 == v2 && (v10->f0x1c_32 & v3) == v4) {
                            if (v9 > -1) break;
                            goto L_b1;
                        }
                    }
                }
                v11 = ((struct class_14663fa18 *)(*(ptr_u *)(((char *)(v8)) + v9 * 24 + 16)));
                if (v11 != NULL) {
                    v12 = a3->f0x8_64;
                    v13 = v11;
                    while (v13->f0x8_64 != v12) {
                        v13 = (struct s_1445cd730_2 *)v13->f0x10_64;
                        if (v13 == NULL) {
                            a3->f0x10_64 = v11->f0x10_64;
                            v11->f0x10_64 = (uint64_t)a3;
                            return;
                        }
                    }
                    VCALL(v13, 1)(v13, a3, a3);
                    VCALL(a3, 0)(a3, 1); return;
                }
            }
        }
    }
L_b1:
    *(ptr_u *)local_28 = a2;
    *(ptr_u *)&local_28[8] = &local_30;
    sub_1445cd840(((char *)((void *)a1)) + 0x4c48, ((char *)((void *)a1)) + 0x4c48, ((struct s_140095400_0 *)(local_28)));
    return;
}

void sub_1445cd840(void *a1, void *a2, struct s_1445cd840_2 *a3)
{
    struct s_1445cd840_32 *v1, *v22, *v30;
    struct s_1445cd840_33 *v2;
    int32_t v3, v6, v17, v32;
    uint64_t v4, v5, v9, v18, v28;
    void *v7, *v8, *v11, *v14, *v15, *v20, *v21, *v23, *v25, *v26, *v29;
    struct s_1445cd840_34 *v10;
    int64_t v12, v19, v24;
    struct s_1445cd840_35 *v13;
    struct s_1445cd840_38 *v16;
    struct s_1445cd840_36 *v27;
    struct s_1445cd840_37 *v31;

    v1 = ((struct s_140567160_44 *)(*(ptr_u *)a3->f0x0_64));
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v1->f0x1c_32;
    if (v2 == NULL) {
        v4 = 8;
    } else {
        v5 = v2->f0x8_64;
        v6 = (uint32_t)v5 & v3;
        v7 = ((char *)((void *)v2)) + (uint64_t)v6 * 24;
        v8 = ((char *)(v7)) + 16;
        v9 = *(uint64_u *)v8;
        if (v9 != -2) {
            v10 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v7)) + 24)));
            if ((v10->f0x1c_32 & (uint32_t)v5) == v6) {
                v11 = ((char *)((void *)v2)) + 16;
                if ((void *)v10 == v1) {
                    v12 = v6;
                } else {
                    for (;;) {
                        v12 = *(uint64_u *)v8;
                        if (v12 == -1) goto L_1445cd8d0;
                        v8 = ((char *)(v11)) + v12 * 24;
                        v13 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                        if ((void *)v13 == v1 && (v13->f0x1c_32 & (uint32_t)v5) == v6) {
                            if (v12 > -1) break;
                            goto L_1445cd8d0;
                        }
                    }
                }
                v1->f0x18_32 = v1->f0x18_32 + 1;
                v14 = ((char *)(v11)) + v12 * 24;
                v15 = ((char *)(v14)) + 8;
                v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)v15));
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_140d0a190(v16, ((uint64_t)(a2)));
                }
                *(ptr_u *)v15 = v1;
                *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)a3->f0x8_64;
                return;
            }
        }
    L_1445cd8d0:
        v18 = v2->f0x0_64;
        if (v18 * 5 <= (v5 << 2) + 4) {
            v19 = v6;
            goto L_b12;
        }
        v4 = (v5 + 1) << 1;
    }
    sub_1445cda20(a1, ((uint64_t)(a2)), ((void *)(v4)));
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v5 = v2->f0x8_64;
    v19 = v3 & (uint32_t)v5;
    v18 = v2->f0x0_64;
    v9 = *(uint64_u *)(((char *)((void *)v2)) + v19 * 24 + 16);
L_b12:
    v20 = ((char *)((void *)v2)) + v19 * 24;
    v21 = ((char *)(v20)) + 16;
    v2->f0x0_64 = v18 + 1;
    if (v9 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        v22 = ((struct s_140567160_44 *)(*(ptr_u *)a3->f0x0_64));
        *(ptr_u *)(((char *)(v20)) + 24) = v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        *(uint64_u *)(((char *)(v20)) + 32) = *(uint64_u *)a3->f0x8_64;
        return;
    }
    v23 = ((char *)((void *)v2)) + 16;
    v24 = v19;
    do {
        v24 = (v24 + 1) & v5;
        v25 = ((char *)(v23)) + v24 * 24;
    } while (*(uint64_u *)v25 != -2);
    v26 = ((char *)(v20)) + 24;
    v27 = ((struct s_140567160_44 *)(*(ptr_u *)v26));
    v28 = (uint32_t)v5 & v27->f0x1c_32;
    if (v28 != (uint64_t)v19) {
        do {
            v29 = ((char *)(v23)) + v28 * 24;
            v28 = *(uint64_u *)v29;
        } while (v28 != (uint64_t)v19);
        *(uint64_u *)v25 = v9;
        *(ptr_u *)(((char *)(v25)) + 8) = v27;
        v27->f0x18_32 = v27->f0x18_32 + 1;
        v27 = ((struct s_140567160_44 *)(*(ptr_u *)(((char *)(v20)) + 32)));
        *(ptr_u *)(((char *)(v25)) + 16) = v27;
        *(uint64_u *)v29 = v24;
        v24 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v25 = v9;
        *(ptr_u *)(((char *)(v25)) + 8) = v27;
        v27->f0x18_32 = v27->f0x18_32 + 1;
        *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v20)) + 32);
    }
    v30 = ((struct s_140567160_44 *)(*(ptr_u *)a3->f0x0_64));
    v30->f0x18_32 = v30->f0x18_32 + 1;
    v31 = ((struct s_1402bd670_32 *)(*(ptr_u *)v26));
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_140d0a190(v31, ((uint64_t)(v27)));
    }
    *(ptr_u *)v26 = v30;
    *(uint64_u *)(((char *)(v20)) + 32) = *(uint64_u *)a3->f0x8_64;
    *(uint64_u *)v21 = v24;
    return;
}

void sub_1445cda20(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29, v34, v35, v36, v37, v38, v42, v44,
        v48;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1445cda20_32 *v11, *v26;
    uint128_t v13, v15, v17, v19, v21, v24, v55;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v31, *v40, *v41, *v43, *v45, *v49;
    uint32_t v32, v39, v47, v52, v54, v56;
    struct s_1445cda20_34 *v33;
    struct s_1445cda20_36 *v46;
    struct s_1445cda20_37 *v50;
    struct s_1445cda20_38 *v51;
    struct s_1445cda20_35 *v53;
    struct class_14663bde0 *v57;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        sub_1456be510(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_7c = 324;
    v11 = (struct s_1445cda20_32 *)v10->vt->vf14__purecall(v10, a2, v1 * 24 + 16, &local_7c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_88 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = u128(0x1, 0x0);
    v18 = ((char *)((void *)v11)) + 16;
    v19 = u128(0x3, 0x2);
    v20 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
            *(uint64_u *)v18 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 24) = 0xfffffffffffffffe;
        }
        v22 = concat256_128(v19, v17);
        v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v24 = extract64_256(v23, 128);
        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v18)) + 72) = 0xfffffffffffffffe;
        }
        v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
        v17 = trunc128_256(v25);
        v18 = ((char *)(v18)) + 96;
        v19 = extract128_256(v25, 128);
        v20 = v20 - 4;
    } while (v20 != 0);
    v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v26 != NULL) {
        v27 = v26->f0x8_64;
        v28 = 0;
        do {
            v29 = *(uint64_u *)a1 + v28 * 24;
            v30 = (void *)(v29 + 16);
            if (*(uint64_u *)v30 == -2) goto continue_b51;
            v31 = (void *)(v29 + 24);
            v32 = *(uint32_u *)(*(uint64_u *)v31 + 28);
            v33 = (struct s_1445cda20_34 *)local_88;
            if (v33 == NULL) {
                v34 = 8;
                sub_1445cda20(&local_88, a2, ((void *)(v34)));
                v33 = (struct s_1445cda20_34 *)local_88;
                v35 = v33->f0x0_64;
                v36 = v33->f0x8_64;
                v37 = __clobbered_rdx;
            } else {
                v35 = v33->f0x0_64;
                v36 = v33->f0x8_64;
                v37 = v35 * 5;
                if (__builtin_expect(!!(v37 > (v36 << 2) + 4), 0)) {
                    v38 = (v36 + 1) << 1;
                    sub_1445cda20(&local_88, a2, ((void *)(v38)));
                    v33 = (struct s_1445cda20_34 *)local_88;
                    v35 = v33->f0x0_64;
                    v36 = v33->f0x8_64;
                    v37 = __clobbered_rdx;
                }
            }
            v39 = v32 & (uint32_t)v36;
            v33->f0x0_64 = v35 + 1;
            v40 = ((char *)((void *)v33)) + (uint64_t)v39 * 24;
            v41 = ((char *)(v40)) + 16;
            v42 = *(uint64_u *)v41;
            if (v42 != -2) {
                v43 = ((char *)((void *)v33)) + 16;
                v44 = v39;
                do {
                    v44 = (v44 + 1) & v36;
                    v37 = (uint64_t)v43 + v44 * 24;
                } while (*(uint64_u *)v37 != -2);
                v45 = ((char *)(v40)) + 24;
                v46 = ((struct s_140567160_44 *)(*(ptr_u *)v45));
                v47 = (uint32_t)v36 & v46->f0x1c_32;
                if (v47 != v39) {
                    v48 = v47;
                    do {
                        v49 = ((char *)(v43)) + v48 * 24;
                        v48 = *(uint64_u *)v49;
                    } while (v48 != v39);
                    *(uint64_u *)v37 = v42;
                    *(ptr_u *)(v37 + 8) = v46;
                    v46->f0x18_32 = v46->f0x18_32 + 1;
                    *(uint64_u *)(v37 + 16) = *(uint64_u *)(((char *)(v40)) + 32);
                    *(uint64_u *)v49 = v44;
                    v44 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v37 = v42;
                    *(ptr_u *)(v37 + 8) = v46;
                    v46->f0x18_32 = v46->f0x18_32 + 1;
                    *(uint64_u *)(v37 + 16) = *(uint64_u *)(((char *)(v40)) + 32);
                }
                v50 = ((struct s_140003730_35 *)(*(ptr_u *)v31));
                v50->f0x18_32 = v50->f0x18_32 + 1;
                v51 = ((struct s_1402bd670_32 *)(*(ptr_u *)v45));
                v52 = v51->f0x18_32;
                v51->f0x18_32 = v52 - 1;
                if (v52 == 1) {
                    sub_140d0a190(v51, v37);
                    v37 = __clobbered_rdx;
                }
                *(ptr_u *)v45 = v50;
                *(uint64_u *)(((char *)(v40)) + 32) = *(uint64_u *)(v29 + 32);
                *(uint64_u *)v41 = v44;
                v53 = ((struct s_1402bd670_32 *)(*(ptr_u *)v31));
                v54 = v53->f0x18_32;
            } else {
                *(uint64_u *)v41 = 0xffffffffffffffff;
                v53 = ((struct s_1402bd670_32 *)(*(ptr_u *)v31));
                v55 = *(uint128_u *)v31;
                v56 = v53->f0x18_32 + 1;
                v53->f0x18_32 = v56;
                *(uint128_u *)(((char *)(v40)) + 24) = v55;
                v54 = v56;
            }
            v53->f0x18_32 = v54 - 1;
            if (__builtin_expect(!!(v54 == 1), 1)) {
                sub_140d0a190(v53, v37);
            }
            *(uint64_u *)v30 = 0xfffffffffffffffe;
        continue_b51:
            v28 = v28 + 1;
        } while (v28 <= v27);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, *(uint64_u *)a1);
        v11 = (struct s_1445cda20_32 *)local_88;
    }
    *(ptr_u *)a1 = v11;
    local_88 = 0;
    sub_1456be510(&local_88);
    return;
}

uint64_t sub_1445cde70(void *a1, struct s_1445cde70_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v8;
    struct s_1445cde70_33 *v4;
    int32_t v5, v10;
    struct class_14663bde0 *v6;
    struct s_1445cde70_32 *v7, *v9;
    struct class_14663bde0 *v11;

    v1 = (uint32_t)((uint64_t)*(uint8_t *)(((char *)(a1)) + a3 + 0x52a4) * 3) << 5;
    v2 = ((char *)(a1)) + v1;
    if (a2 == NULL) {
        v3 = ((char *)(v2)) + 0x4cd0;
        v4 = ((struct s_14006aff0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = v4->f0x0_32;
            v4->f0x0_32 = v5 - 1;
            if (!(v5 > 1)) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v4)));
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v1 = v6->vt->vf12__purecall(v6, v4);
            } else {
                v1 = (uint32_t)v5;
            }
        }
        *(uint64_u *)v3 = 0;
    } else {
        v7 = (struct s_1445cde70_32 *)a2->f0x70_64;
        if (v7 == NULL) {
            v7 = (struct s_1445cde70_32 *)sub_140eb3740(a2);
            v8 = ((char *)(v2)) + 0x4cd0;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v1 = (uint64_t)v7;
                v7 = NULL;
            } else {
                v1 = (uint64_t)v7;
                v7->f0x0_32 = v7->f0x0_32 + 1;
            }
        } else {
            v8 = ((char *)(v2)) + 0x4cd0;
            v7->f0x0_32 = v7->f0x0_32 + 1;
        }
        v9 = ((struct s_1402be3d0_32 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            v10 = v9->f0x0_32;
            v9->f0x0_32 = v10 - 1;
            if (!(v10 > 1)) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v9)));
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v1 = v11->vt->vf12__purecall(v11, v9);
            } else {
                v1 = (uint32_t)v10;
            }
        }
        *(ptr_u *)v8 = v7;
    }
    return v1;
}

uint64_t sub_1445cdf30(struct s_1445bb5a0_1 *a1, uint32_t a2)
{
    struct s_1445bb5a0_0 *v1;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + a2 + 0x52a4) * 3) << 5) + 0x4cd0)));
    return ((uint64_t)(sub_1445c05f0(v1, a1)));
}

void sub_1445cdf60(struct s_1445cdf60_0 *a1, struct s_1445cdf60_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v10;
    void *v2, *v4, *v5, *v7;
    bool v3;
    int8_t v8, v9;

    v1 = (uint32_t)a3;
    v2 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 0x52a4) * 3) << 5);
    v3 = a2 == NULL;
    if (!v3) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 83))(a2)   == 4) {
            v4 = ((char *)(v2)) + 0x4cf0;
            if (*(uint8_t *)v4 == 1) {
                a1->f0x52b4_8 = 1;
            }
            *(uint8_t *)v4 = 0;
            goto L_b8;
        }
        a3 = v1;
    }
    v5 = ((char *)(v2)) + 0x4cf0;
    if (*(uint8_t *)v5 == 0) {
        a1->f0x52b4_8 = 1;
    }
    *(uint8_t *)v5 = 1;
    v1 = a3;
L_b8:
    *(uint32_u *)(((char *)(v2)) + 0x4cd8) = 0;
    v6 = sub_1445b3ec0(a1, a2, v1, 3);
    if ((uint8_t)v6 == 0) {
        return;
    }
    v7 = ((char *)(v2)) + 0x4cf0;
    v8 = *(uint8_t *)v7;
    v9 = v8;
    if (v8 != 1) {
        return;
    }
    if (v3) {
        v10 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        do {
            v10 = VCALL(a2, 60)(a2);
            if ((uint8_t)v10 == 0) break;
            a2 = (struct s_1445cdf60_1 *)a2->f0x38_64;
        } while (a2 != NULL);
        v9 = *(uint8_t *)v7;
    }
    if (v9 != (uint8_t)v10) {
        a1->f0x52b4_8 = 1;
    }
    *(uint8_t *)v7 = v10;
    return;
}

uint64_t sub_1445ce030(struct s_1445ce030_0 *a1, struct s_1445ce030_1 *a2)
{
    struct s_1402bd1e0_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v18, v22, v23, v24, v28, v29, v30, v31, v32,
        v45, v46, v49;
    void *v5, *v9, *v16, *v20, *v26, *v33, *v44, *v47;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    struct s_1445ce030_1 *v17;
    struct s_1445ce030_32 *v19;
    uint8_t v21;
    struct s_1445ce030_33 *v25, *v35;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v34;
    int32_t v36;
    int64_t v37, v38;
    struct s_1445ce030_34 *v39;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v41;
    struct s_1445ce030_35 *v42;
    bool v43;
    struct s_1445ce030_36 *v48;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[56];

    if ((a2->f0x6b_8 & 4) != 0) {
        v1 = (struct s_1402bd1e0_0 *)sub_1445bb600(a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    v2 = a1->f0x4c58_64;
    local_88 = (uint64_t)a1 + 0x4c50;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)VCALL(a1, 47)(a1);
        *(uint64_u *)&local_80[40] = VCALL(a1, 47)(a1);
        *(ptr_u *)&local_80[16] = a2;
        v6 = 0;
        v7 = 0;
        v8 = 1;
        v9 = NULL;
        for (;;) {
            v10 = v6 + 1;
            if (__builtin_expect(!!(v6 != -1), 1)) {
                if (v7 >= v10) goto continue_b14;
                v11 = v8 >> 2;
                v12 = v11 + 1 + v6;
                if (v12 == v7) goto continue_b14;
                if (v12 != 0) {
                    v7 = (v11 + 4 + v6) & 0xfffffffffffffffc;
                    v13 = v7 << 3;
                    if (__builtin_expect(!!(v9 == NULL), 0)) {
                        *(uint32_u *)local_80 = 2;
                        v9 = (void *)VCALL(v5, 10)(v5, v13, local_80, v9);
                    } else {
                        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v9 = (void *)v14->vt->vf11__purecall(v14, v9, v13);
                    }
                    goto continue_b14;
                }
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v9;
            } else {
                if (v7 >> 1 <= v10) goto continue_b14;
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v9;
            }
            for (;;) {
            L_b63:
                v15->vt->vf12__purecall(v15, v16);
                v16 = (void *)__clobbered_r9;
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
        continue_b14:
            *(ptr_u *)(((char *)(v9)) + (v6 << 3)) = a2;
            v17 = (struct s_1445ce030_1 *)a2->f0x38_64;
            if (v17 == NULL) {
                v18 = a1->f0x4c58_64;
                *(ptr_u *)&local_80[32] = a1;
                *(uint64_u *)&local_80[8] = v18;
                if (v18 == 0) {
                    v16 = NULL;
                    v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                    v20 = v9;
                    v21 = 1;
                    v4 = 0;
                } else {
                    v4 = 0;
                    v22 = 0;
                    v23 = 0;
                    v16 = NULL;
                    v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                    do {
                        v24 = v4 << 3;
                        v25 = ((struct class_14663d2d0 *)(*(ptr_u *)(*(uint64_u *)local_88 + v24)));
                        v26 = *(ptr_u *)&local_80[16];
                        local_89 = v25 != v26;
                        if (v25 == v26) {
                            v20 = v9;
                            v21 = local_89;
                            goto L_b49;
                        }
                        if (v22 != 0 && v23 >= 2) {
                            if (__builtin_expect(!!(v16 == NULL), 0)) {
                                v23 = 0;
                            } else {
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v27->vt->vf12__purecall(v27, v16, v19, v9);
                                v25 = ((struct class_14663d2d0 *)(*(ptr_u *)(*(uint64_u *)local_88 + v24)));
                                v16 = NULL;
                                v23 = 0;
                                v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                            }
                        }
                        *(uint64_u *)&local_80[48] = v4;
                        if (v25 == NULL) {
                            v22 = 0;
                            v25 = NULL;
                        } else {
                            *(ptr_u *)&local_80[24] = v9;
                            v28 = 0;
                            v29 = 1;
                            for (;;) {
                                v22 = v28 + 1;
                                if (__builtin_expect(!!(v28 != -1), 0)) {
                                    if (v23 >= v22) goto continue_b34;
                                    v30 = v29 >> 2;
                                    v31 = v30 + 1 + v28;
                                    if (v31 == v23) goto continue_b34;
                                    if (v31 != 0) {
                                        v23 = (v30 + 4 + v28) & 0xfffffffffffffffc;
                                        v32 = v23 << 3;
                                        if (v16 == NULL) {
                                            v33 = *(ptr_u *)&local_80[40];
                                            *(uint32_u *)local_80 = 2;
                                            v16 = (void *)VCALL(v33, 10)(v33, v32, local_80, v9);
                                        } else {
                                            v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v16 = (void *)v34->vt->vf11__purecall(v34, v16, v32, v9);
                                        }
                                        v9 = *(ptr_u *)&local_80[24];
                                        v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                                        goto continue_b34;
                                    }
                                } else if (v23 >> 1 <= v22) goto continue_b34;
                                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                goto L_b63;
                            continue_b34:
                                *(ptr_u *)(((char *)(v16)) + (v28 << 3)) = v25;
                                v35 = (struct s_1445ce030_33 *)v25->f0x38_64;
                                if (v35 != NULL) {
                                    v28 = v22;
                                    v25 = v35;
                                    v29 = v29 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        v4 = *(uint64_u *)&local_80[48];
                        if ((void *)v25 != a2) {
                            v36 = (uint32_t)sub_1445ce440(v25);
                            if (v36 <= (int32_t)sub_1445ce440(a2)) {
                                v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                                goto continue_b44;
                            }
                            v19 = (struct s_1445ce030_32 *)__clobbered_r8;
                            v20 = v9;
                            v21 = local_89;
                            goto L_b49;
                        }
                        v37 = v10;
                        v38 = v22;
                        while (v37 >= 1 && v38 >= 1) {
                            v39 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v9)) + (v37 << 3) - 8)));
                            v19 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v16)) + (v38 << 3) - 8)));
                            if ((void *)v39 != v19) {
                                if ((int32_t)v39->f0x2c_32 >= (int32_t)v19->f0x2c_32) break;
                                v20 = v9;
                                v21 = local_89;
                                goto L_b49;
                            }
                            v37 = v37 - 1;
                            v38 = v38 - 1;
                        }
                    continue_b44:
                        v4 = v4 + 1;
                    } while (v4 != *(uint64_u *)&local_80[8]);
                    v4 = *(uint64_u *)&local_80[8];
                    v20 = v9;
                    v21 = local_89;
                }
            L_b49:
                v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v40->vt->vf12__purecall(v40, v16, v19, v9);
                v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v1 = (struct s_1402bd1e0_0 *)v41->vt->vf12__purecall(v41, v20);
                a1 = ((struct s_1445ce030_0 *)(*(ptr_u *)&local_80[32]));
                a2 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_80[16]));
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    v3 = a1->f0x4c58_64;
                    break;
                }
                return (uint64_t)v1;
            }
            a2 = v17;
            v6 = v10;
            v8 = v8 + 1;
        }
    }
    v42 = (struct s_1445ce030_35 *)local_88;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v43 = v3 == -1;
    sub_1456bea10(v42, ((uint64_t)(v42)), v3 + 1);
    v44 = (void *)v42->f0x0_64;
    if (((v44 == NULL) | v43) == 0) {
        *(uint64_u *)(((char *)(v44)) + (v3 << 3)) = 0;
    }
    v45 = a1->f0x4c58_64 - 1;
    v46 = v45 - v4;
    if (v45 > v4) {
        v47 = ((char *)(v44)) + (v4 << 3);
        memmove(((char *)(v47)) + 8, v47, v46 << 3);
        v44 = *(ptr_u *)local_88;
    }
    if (v44 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
        *(ptr_u *)(((char *)(v44)) + (v4 << 3)) = a2;
    }
    sub_145189ef0(a2);
    v1 = (struct s_1402bd1e0_0 *)sub_140eb6080(a2, local_80, ((struct s_14025e3c0_34 *)(a1->f0xa0_64)));
    v48 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_80));
    if (v48 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1402bd1e0_0 *)sub_140de9360(((struct s_14025e3c0_34 *)(a1->f0xa0_64)), v4, v48);
    v49 = v48->f0x18_64;
    v48->f0x18_64 = v49 - 1;
    if (v49 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1402bd1e0_0 *)sub_1402bd1e0(v48);
    return (uint64_t)v1;
}

uint64_t sub_1445ce440(struct s_1445ce440_0 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2);
    v2 = (void *)VCALL(v1, 2)(v1);
    return VCALL(v2, 31)(v2);
}

int8_t sub_1445ce470(struct s_140eaf680_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v22;
    struct class_14663bde0 *v2;
    struct s_1445ce470_32 *v3, *v14;
    int32_t v4, v6, v7, v12, v16;
    uint16_t v5;
    void *v8, *v13, *v17, *v20, *v21;
    uint64_t v9, v10, v11, v15, v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v23;
    uint64_t local_38;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    *(uint32_u *)a3 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    sub_140ebb920(&local_38);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct s_1445ce470_32 *)v2->vt->vf10__purecall(v2, (int64_t)*(int32_u *)a3, 0);
    VCALL(a2, 10)(a2, v3, *(uint32_u *)a3);
    v4 = *(uint32_u *)a3;
    v5 = v3->f0x0_16;
    if (v5 == 0xfffe) {
        v6 = v4 / 2 - 1;
        if (v4 < 4) {
            v7 = v6;
            v8 = ((char *)((void *)v3)) + 2;
            sub_140ebf7c0(((struct s_140343780_0 *)(&local_38)), v8, (int64_t)v7);
        } else {
            v9 = (uint32_t)(v6 > 1 ? v6 : 1);
            v10 = 0;
            do {
                v11 = (uint64_t)&v3->f0x2_8 + (v10 << 1);
                *(uint16_u *)v11 = bswap16(*(uint16_u *)v11);
                v10 = v10 + 1;
            } while (v9 != v10);
            v12 = v6;
            v13 = ((char *)((void *)v3)) + 2;
            sub_140ebf7c0(((struct s_140343780_0 *)(&local_38)), v13, (int64_t)v12);
        }
    } else if (v5 != 0xfeff) {
        if (v4 < 3 || v5 != 0xbbef || v3->f0x2_8 != 191) {
            v14 = v3;
            v15 = v4;
        } else {
            v14 = ((struct s_140143bb0_42 *)(((char *)((void *)v3)) + 3));
            v15 = (uint32_t)(v4 - 3);
        }
        sub_141725940(((struct s_140343780_0 *)(&local_38)), v14, v15);
    } else {
        v16 = v4 / 2 - 1;
        v17 = ((char *)((void *)v3)) + 2;
        sub_140ebf7c0(((struct s_140343780_0 *)(&local_38)), v17, (int64_t)v16);
    }
    if (a4 == 0) {
        sub_140eaf680(a1, ((struct s_140343780_0 *)(&local_38)));
    } else {
        v18 = local_38 & 0xfffffffffffffffc;
        sub_1445c1e10(((void *)(v18 + 12)), *(uint64_u *)v18 & 0x7fffffffffffffff, a1);
    }
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, v3);
    v20 = (void *)(local_38 & 0xfffffffffffffffc);
    v21 = ((char *)(v20)) + 8;
    v22 = atomic_add32((uint64_t)v21, 0xffffffff);
    if (v22 == 1) {
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23->vt->vf12__purecall(v23, v20);
    }
    return v1 != 0;
}

int8_t sub_1445ce5f0(struct s_1445ce5f0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    *(uint32_u *)a3 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1445ba920(a1, (int64_t)v1);
        v3 = VCALL(a2, 10)(a2, a1->f0x0_64, *(uint32_u *)a3);
        v2 = (uint32_t)v3 == *(uint32_u *)a3;
    }
    return v2;
}

void *sub_1445ce640(struct s_1445ce640_0 *a1)
{
    struct class_146630fc0 *v1, *v3;
    struct class_14663bde0 *v2;
    uint8_t local_28[24];

    v1 = (struct class_146630fc0 *)a1->f0x5480_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    if (a1->f0x5488_64 == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (struct class_146630fc0 *)v2->vt->vf10__purecall(v2, 480, 0);
        *(uint128_t *)local_28 = 0;
        *(uint64_u *)&local_28[16] = 0;
        ((struct class_146630fc0 *)(v1))->ctor(((struct s_144563950_0 *)(((char *)((void *)a1)) + 0x5330)), a1->f0x5488_64, ((struct s_140001830_35 *)(local_28)));
        v3 = (struct class_146630fc0 *)a1->f0x5480_64;
        if (v3 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
        }
        a1->f0x5480_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_1445ce6d0(struct s_1445ce6d0_0 *a1, uint32_t a2)
{
    struct s_1445ce6d0_32 *v1;

    v1 = (struct s_1445ce6d0_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 10);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1, a2);
    sub_14503e5c0(v1); return;
}

void sub_1445ce720(struct s_1445ce720_0 *a1, uint32_t a2)
{
    struct s_1445ce720_32 *v1;

    v1 = (struct s_1445ce720_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 10);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1, a2);
    sub_14503e5c0(v1); return;
}

int32_t sub_1445ce770(struct s_1445ce770_0 *a1)
{
    struct s_1445ce770_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1445ce770_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 10);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 3)(v1);
        sub_14503e5c0(v1);
        v2 = v3;
    }
    return v2;
}

int32_t sub_1445ce7b0(struct s_1445ce7b0_0 *a1)
{
    struct s_1445ce7b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1445ce7b0_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 10);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 4)(v1);
        sub_14503e5c0(v1);
        v2 = v3;
    }
    return v2;
}

void sub_1445ce7f0(struct s_1445ce7f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1445ce7f0_32 *v1;

    v1 = (struct s_1445ce7f0_32 *)VCALL(&a1->f0x10_64, 3)(((char *)((void *)a1)) + 16, 10);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1, a2, a3);
    sub_14503e5c0(v1); return;
}

void *sub_1445ce840(struct class_146636ac0 *a1)
{
    struct s_1445ce840_32 *v1;
    void *v2;
    struct class_14663e450 *v3;
    struct s_140d3da50_0 *v4;
    struct s_1445ce840_33 *v5;
    uint32_t v6;

    v1 = (struct s_1445ce840_32 *)a1->f0x4b18_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (void *)a1->f0x48_64;
    v1 = (struct s_1445ce840_32 *)VCALL(v2, 10)(v2, 56, 0);
    if (v1 != NULL) {
        v3 = (struct class_14663e450 *)a1->f0x18_64;
        v4 = (struct s_140d3da50_0 *)v3->vt->vf60(v3);
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v5 = (struct s_1445ce840_33 *)sub_140d3da50(v4, ((void *)(&g_14678d1bb)), 0, 0);
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 + 1;
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x28_64 = (uint64_t)v5;
        if (v6 == -1) {
            sub_140d0a190(v5, __noarg);
        }
        v1->f0x30_32 = 0;
    }
    a1->f0x4b18_64 = (uint64_t)v1;
    return (void *)v1;
}

void sub_1445ce8e0(struct s_1445ce8e0_0 *a1, struct s_1407d50f0_0 *a2, struct s_1407d50f0_0 *a3)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v19;
    void *v2;
    bool v3, v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    uint32_t local_34;

    v1 = a1->f0x52f0_64;
    v2 = (void *)(a1->f0x52e8_64 + 8);
    while (v1 != 0) {
        if (*(uint64_u *)v2 == (uint64_t)a3 && *(uint64_u *)(((char *)(v2)) - 8) == (uint64_t)a2) {
            return;
        }
        v2 = ((char *)(v2)) + 16;
        v1 = v1 - 1;
    }
    v3 = a3 == NULL;
    if (!v3) {
        sub_1407d50f0(a3);
    }
    v4 = a2 == NULL;
    if (!v4) {
        sub_1407d50f0(a2);
    }
    v5 = a1->f0x52f0_64;
    v6 = v5 + 1;
    if (v5 == -1) {
        sub_1456be610(((void *)((v6 << 4) + a1->f0x52e8_64)), 0xffffffffffffffff);
        if (a1->f0x52f8_64 >> 1 > v6) {
            v7 = a1->f0x52e8_64;
            if (v7 != 0) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v7);
                a1->f0x52e8_64 = 0;
            }
            a1->f0x52f8_64 = 0;
        }
    } else {
        v9 = a1->f0x52f8_64;
        if (v9 < v6) {
            v10 = (v6 >> 2) + v6;
            if (v9 != v10) {
                if (v10 == 0) {
                    v11 = a1->f0x52e8_64;
                    if (v11 == 0) {
                        v12 = 0;
                        goto L_b23;
                    }
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v13->vt->vf12__purecall(v13, v11);
                    v14 = 0;
                    v12 = 0;
                } else {
                    v12 = (v10 + 3) & 0xfffffffffffffffc;
                    v15 = a1->f0x52e8_64;
                    v16 = v12 << 4;
                    if (v15 == 0) {
                        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 2;
                        v14 = v17->vt->vf14__purecall(v17, ((char *)((void *)a1)) + 0x52e8, v16, &local_34);
                    } else {
                        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v14 = v18->vt->vf11__purecall(v18, v15, v16);
                    }
                }
                a1->f0x52e8_64 = v14;
            L_b23:
                a1->f0x52f8_64 = v12;
            }
        }
    }
    v19 = (v6 << 4) + a1->f0x52e8_64;
    a1->f0x52f0_64 = v6;
    if (!v4) {
        sub_1407d50f0(a2);
    }
    *(ptr_u *)(v19 - 16) = a2;
    if (v3) {
        *(uint64_u *)(v19 - 8) = 0;
        a1->f0x52d4_8 = a1->f0x52d4_8 | 2;
    } else {
        sub_1407d50f0(a3);
        *(ptr_u *)(v19 - 8) = a3;
        a1->f0x52d4_8 = a1->f0x52d4_8 | 2;
        sub_140d07710(a3);
    }
    if (v4) {
        return;
    }
    sub_140d07710(a2); return;
}

void sub_1445cead0(struct s_1445cead0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5, *v10, *v11;
    struct s_140d07710_0 *v6;
    struct class_14663bde0 *v8;
    struct s_140d07710_0 *v9;
    struct s_1445cead0_32 *v12;

    v1 = a1->f0x52f0_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1->f0x52e8_64;
            v4 = v2 << 4;
            v5 = ((char *)(v3)) + v4;
            v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
            if (v6 == a2) {
                if (__builtin_expect(!!(v1 == 1), 0)) {
                    sub_1456be610(v3, 1);
                    if (a1->f0x52f8_64 >= 2) {
                        v7 = a1->f0x52e8_64;
                        if (v7 != 0) {
                            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v8->vt->vf12__purecall(v8, v7);
                            a1->f0x52e8_64 = 0;
                        }
                        a1->f0x52f8_64 = 0;
                    }
                    a1->f0x52f0_64 = 0;
                    break;
                }
                v9 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v5)) + 8)));
                if (v9 != NULL) {
                    sub_140d07710(v9);
                    v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
                }
                if (v6 != NULL) {
                    sub_140d07710(v6);
                }
                v10 = (void *)(a1->f0x52e8_64 + v4);
                memmove(v10, ((char *)(v10)) + 16, (~v2 + a1->f0x52f0_64) << 4);
                v1 = a1->f0x52f0_64 - 1;
                a1->f0x52f0_64 = v1;
            } else {
                v2 = v2 + 1;
            }
        } while (v2 < v1);
    }
    v11 = ((char *)((void *)a1)) + 112;
    v12 = (struct s_1445cead0_32 *)a1->f0x80_64;
    while (v11 != v12) {
        sub_1445cbc20(((struct s_1445cbc20_0 *)(v12->f0x38_64)), a2);
        v12 = (struct s_1445cead0_32 *)v12->f0x10_64;
    }
    a1->f0x52d4_8 = a1->f0x52d4_8 | 2;
    return;
}

void sub_1445cec10(struct s_1445cec10_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_30;

    v1 = a1->f0x52f0_64;
    v2 = 8;
    while (v1 != 0) {
        local_30 = *(uint64_u *)(*(uint64_u *)(a1->f0x52e8_64 + v2) + 24);
        sub_1445cec70(a2, &local_30);
        v2 = v2 + 16;
        v1 = v1 - 1;
    }
    return;
}

void sub_1445cec70(void *a1, void *a2)
{
    struct s_14503e5b0_0 *v1, *v15, *v33, *v39;
    bool v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v19, v21, v27, v28, v32, v37;
    struct s_1445cec70_32 *v6;
    int64_t v10, v17, v18, v25;
    void *v13, *v16, *v22, *v23, *v24, *v26, *v29, *v30, *v35;
    struct s_1445cec70_33 *v14;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5b0_0 *v31;
    struct s_14503e5c0_0 *v34;
    struct s_14503e5b0_0 *v36;
    struct s_14503e5c0_0 *v38;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    v2 = v1 == NULL;
    if (!v2) {
        sub_14503e5b0(v1);
    }
    v3 = (((uint32_t)(uint64_t)v1 >> 8) & 0xff) + ((((uint32_t)(uint64_t)v1 >> 16) & 0xff) + (((uint32_t)(uint64_t)v1 >> 24) + ((((uint64_t)v1 >> 32) & 0xff) + ((((uint64_t)v1 >> 40) & 0xff) + ((((uint64_t)v1 >> 48) & 0xff) + ((uint64_t)v1 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v4 = v3 * 0x1003f;
    v5 = (uint64_t)(uint8_t)(uint64_t)v1 + 0xaeb265043c16cb05;
    if (!v2) {
        sub_14503e5c0(v1);
    }
    v6 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v7 = v4 + v5;
    if (v6 == NULL) {
        v8 = 8;
        sub_1445cb830(a1, ((void *)(v8)));
        v6 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v9 = v6->f0x8_64;
        v10 = v7 & v9;
        v11 = v6->f0x0_64;
        v12 = *(uint64_u *)(((char *)((void *)v6)) + v10 * 24 + 16);
    } else {
        v9 = v6->f0x8_64;
        v10 = v9 & v7;
        v13 = ((char *)((void *)v6)) + v10 * 24;
        v14 = ((struct s_1401850f0_32 *)(((char *)(v13)) + 16));
        v12 = v14->f0x0_64;
        if (v12 != -2 && *(uint64_u *)(((char *)(v13)) + 24) == (uint64_t)v10) {
            v15 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            v16 = ((char *)((void *)v6)) + 16;
            v17 = v10;
            v18 = v10;
            for (;;) {
                if (v17 == v10 && v14->f0x10_64 == (uint64_t)v15) {
                    if (v18 < 0) break;
                    v19 = (uint64_t)v16 + v18 * 24 + 16;
                    if (v15 != NULL) {
                        sub_14503e5b0(v15);
                    }
                    v20 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    if (v20 != NULL) {
                        sub_14503e5c0(v20);
                    }
                    *(ptr_u *)v19 = v15;
                    return;
                }
                v18 = v14->f0x0_64;
                if (v18 == -1) break;
                v14 = ((struct s_1401850f0_32 *)(((char *)(v16)) + v18 * 24));
                v17 = *(uint64_u *)(((char *)((void *)v14)) + 8);
            }
        }
        v11 = v6->f0x0_64;
        if (v11 * 5 > (v9 << 2) + 4) {
            v21 = (v9 + 1) << 1;
            sub_1445cb830(a1, ((void *)(v21)));
            v6 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v9 = v6->f0x8_64;
            v10 = v7 & v9;
            v11 = v6->f0x0_64;
            v12 = *(uint64_u *)(((char *)((void *)v6)) + v10 * 24 + 16);
        }
    }
    v6->f0x0_64 = v11 + 1;
    v22 = ((char *)((void *)v6)) + v10 * 24;
    v23 = ((char *)(v22)) + 16;
    if (v12 != -2) {
        v24 = ((char *)((void *)v6)) + 16;
        v25 = v10;
        do {
            v25 = (v25 + 1) & v9;
            v26 = ((char *)(v24)) + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v22)) + 24);
        if (v27 != (uint64_t)v10) {
            v28 = v27;
            do {
                v29 = ((char *)(v24)) + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != (uint64_t)v10);
            *(uint64_u *)v26 = v12;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            v30 = ((char *)(v22)) + 32;
            v31 = ((struct class_146568df0 *)(*(ptr_u *)v30));
            if (v31 == NULL) {
                v32 = 0;
            } else {
                sub_14503e5b0(v31);
                v32 = *(uint64_u *)v30;
            }
            *(uint64_u *)(((char *)(v26)) + 16) = v32;
            *(uint64_u *)v29 = v25;
            v33 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v33 != NULL) {
                sub_14503e5b0(v33);
            }
            v34 = ((struct class_146568df0 *)(*(ptr_u *)v30));
            if (v34 != NULL) {
                sub_14503e5c0(v34);
            }
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v12;
            *(uint64_u *)(((char *)(v26)) + 8) = v10;
            v35 = ((char *)(v22)) + 32;
            v36 = ((struct class_146568df0 *)(*(ptr_u *)v35));
            if (v36 == NULL) {
                v37 = 0;
            } else {
                sub_14503e5b0(v36);
                v37 = *(uint64_u *)v35;
            }
            *(uint64_u *)(((char *)(v26)) + 16) = v37;
            v33 = ((struct class_146568df0 *)(*(ptr_u *)a2));
            if (v33 != NULL) {
                sub_14503e5b0(v33);
            }
            v38 = ((struct class_146568df0 *)(*(ptr_u *)v35));
            if (v38 != NULL) {
                sub_14503e5c0(v38);
            }
        }
        *(ptr_u *)(((char *)(v22)) + 32) = v33;
        *(uint64_u *)v23 = v25;
    } else {
        v39 = ((struct class_146568df0 *)(*(ptr_u *)a2));
        if (v39 == NULL) {
            *(uint64_u *)v23 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v22)) + 32) = 0;
        } else {
            sub_14503e5b0(v39);
            *(uint64_u *)v23 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v22)) + 24) = 0;
            sub_14503e5b0(v39);
            *(ptr_u *)(((char *)(v22)) + 32) = v39;
            sub_14503e5c0(v39);
        }
    }
    *(uint64_u *)(((char *)(v22)) + 24) = v10;
    return;
}

struct class_146636d50 *class_146636d50::ctor(struct s_1445cef50_1 *a2, struct s_140343780_0 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v4, *v7, *v9, *v10;
    struct class_14663bde0 *v5;
    struct class_146636410 *v6, *v8;
    uint32_t v11;
    struct class_14663bde0 *v12;
    uint64_t local_48;

    v1 = a5;
    v2 = ((char *)((void *)this)) + 40;
    this->f0x8_32 = 1;
    this->f0x10_32 = 0x20001;
    this->f0x14_32 = 0;
    this->vt = ((struct class_146636d50_vtbl *)((void *)&g_146636d50));
    this->f0x18_64 = 0;
    sub_140ebb920(v2);
    v3 = ((char *)((void *)this)) + 48;
    sub_1451fa610(v3, a3);
    v4 = ((char *)((void *)this)) + 56;
    sub_140ebb920(v4);
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6 = (struct class_146636410 *)v5->vt->vf10__purecall(v5, 144, 0);
    v7 = (void *)VCALL(&a2->f0x10_64, 0)(((char *)((void *)a2)) + 16);
    ((struct class_146636410 *)(v6))->ctor(((struct class_146636410 *)(*(uint64_u *)(a2->f0x50_64 + 40))), v7, 0);
    v8 = (struct class_146636410 *)this->f0x18_64;
    if (v8 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v8)));
    }
    this->f0x18_64 = (uint64_t)v6;
    this->f0x20_32 = ((uint32_t)v1 << 21) | (*(uint32_u *)(*(uint64_u *)(a2->f0x50_64 + 96) + 40) & 0xfffefffc) | 0x10000;
    sub_1445cd210(((void *)(a2->f0x50_64)), a2->f0x58_64, ((struct s_140343780_0 *)(v2)));
    if (a4 != 0) {
        sub_142100390(((struct s_140343780_0 *)(&local_48)), v3);
        sub_140eaf680(((struct s_140343780_0 *)(v4)), ((struct s_140343780_0 *)(&local_48)));
        v9 = (void *)(local_48 & 0xfffffffffffffffc);
        v10 = ((char *)(v9)) + 8;
        v11 = atomic_add32((uint64_t)v10, 0xffffffff);
        if (v11 == 1) {
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12->vt->vf12__purecall(v12, v9);
        }
    }
    return this;
}

struct class_146636d50 *class_146636d50::deleting_dtor(uint32_t a2)
{
    struct s_140d07710_0 *v1;
    void *v2, *v3, *v6, *v7, *v10, *v11;
    uint32_t v4, v8, v12;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct class_146636410 *v14;
    struct class_14663bde0 *v15;

    this->vt = ((struct class_146636d50_vtbl *)((void *)&g_146636d50));
    v1 = (struct s_140d07710_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    v2 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    v6 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
    }
    v10 = (void *)(this->f0x28_64 & 0xfffffffffffffffc);
    v11 = ((char *)(v10)) + 8;
    v12 = atomic_add32((uint64_t)v11, 0xffffffff);
    if (v12 == 1) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v10);
    }
    v14 = (struct class_146636410 *)this->f0x18_64;
    if (v14 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v14)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, this);
    }
    return this;
}

void class_146636d50::vf1()
{
    void *v1, *v4, *v5, *v8, *v9, *v12, *v15, *v16, *v19, *v20;
    uint64_t v2, v13;
    struct s_140d07710_0 *v3, *v14;
    uint32_t v6, v10, v17, v21;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v22;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (sub_140d41470(this->f0x38_64) != 0) {
        v1 = ((char *)((void *)this)) + 40;
        local_28 = 3;
        sub_1451fa610(&local_20, ((struct s_140343780_0 *)(((char *)((void *)this)) + 56)));
        sub_1451fa610(&local_18, ((struct s_140343780_0 *)(v1)));
        v2 = ((uint64_t)(sub_141d16b00(((struct class_146636410 *)(this->f0x18_64)), ((struct s_1401d85a0_41 *)(&local_28)), this->f0x20_32, 0)));
        v3 = (struct s_140d07710_0 *)this->f0x40_64;
        if (v3 != NULL) {
            sub_140d07710(v3);
        }
        this->f0x40_64 = v2;
        v4 = (void *)(local_18 & 0xfffffffffffffffc);
        v5 = ((char *)(v4)) + 8;
        v6 = atomic_add32((uint64_t)v5, 0xffffffff);
        if (v6 == 1) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v4);
        }
        v8 = (void *)(local_20 & 0xfffffffffffffffc);
        v9 = ((char *)(v8)) + 8;
        v10 = atomic_add32((uint64_t)v9, 0xffffffff);
        if (v10 == 1) {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v8);
        }
    }
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 1;
        return;
    }
    v12 = ((char *)((void *)this)) + 40;
    local_28 = 3;
    sub_1451fa610(&local_20, ((struct s_140343780_0 *)(((char *)((void *)this)) + 48)));
    sub_1451fa610(&local_18, ((struct s_140343780_0 *)(v12)));
    v13 = ((uint64_t)(sub_141d16b00(((struct class_146636410 *)(this->f0x18_64)), ((struct s_1401d85a0_41 *)(&local_28)), this->f0x20_32, 0)));
    v14 = (struct s_140d07710_0 *)this->f0x40_64;
    if (v14 != NULL) {
        sub_140d07710(v14);
    }
    this->f0x40_64 = v13;
    v15 = (void *)(local_18 & 0xfffffffffffffffc);
    v16 = ((char *)(v15)) + 8;
    v17 = atomic_add32((uint64_t)v16, 0xffffffff);
    if (v17 == 1) {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18->vt->vf12__purecall(v18, v15);
    }
    v19 = (void *)(local_20 & 0xfffffffffffffffc);
    v20 = ((char *)(v19)) + 8;
    v21 = atomic_add32((uint64_t)v20, 0xffffffff);
    if (v21 == 1) {
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22->vt->vf12__purecall(v22, v19);
    }
    this->f0x48_32 = 1;
    return;
}

int8_t sub_1445cf290(struct class_146636d50 *a1)
{
    return a1->f0x48_32 == 1;
}

struct class_146636d70 *class_146636d70::ctor(struct class_14663e6b8 *a2, uint64_t a3)
{
    this->vt = ((struct class_146636d70_vtbl *)((void *)&g_146636d70));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

void class_146636d70::ctor_2()
{
    struct class_14663e6b8 *v1;

    this->vt = ((struct class_146636d70_vtbl *)((void *)&g_146636d70));
    v1 = (struct class_14663e6b8 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0(v1, 1); return;
}

struct class_146636d90 *class_146636d90::ctor(struct class_146636410 *a2, struct s_140343780_0 *a3, struct s_140343780_0 *a4)
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 0x20001;
    this->f0x14_32 = 0;
    this->vt = ((struct class_146636d90_vtbl *)((void *)&g_146636d90));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_1451fa610(((char *)((void *)this)) + 32, a3);
    sub_1451fa610(((char *)((void *)this)) + 40, a4);
    sub_140ebb920(((char *)((void *)this)) + 48);
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    return this;
}

struct class_146636d90 *class_146636d90::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v5, *v6, *v9, *v10;
    uint32_t v3, v7, v11;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct class_146636410 *v13;
    struct class_14663bde0 *v14;

    this->vt = ((struct class_146636d90_vtbl *)((void *)&g_146636d90));
    v1 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x28_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    v13 = (struct class_146636410 *)this->f0x18_64;
    if (v13 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v13)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, this);
    }
    return this;
}

void class_146636d90::vf1()
{
    void *v1, *v3, *v4, *v7, *v8, *v11, *v12;
    struct s_14503e5c0_0 *v2;
    uint32_t v5, v9, v13;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((char *)((void *)this)) + 32;
    local_28 = 4;
    sub_1451fa610(&local_20, ((struct s_140343780_0 *)(((char *)((void *)this)) + 40)));
    sub_1451fa610(&local_18, ((struct s_140343780_0 *)(v1)));
    sub_140ebb920(&local_30);
    sub_141a30020(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 16) + 24))), ((struct s_140343780_0 *)(&local_30)), ((struct s_1401d85a0_41 *)(&local_28)));
    if (__builtin_expect(!!((uint8_t)sub_14586e270(local_30) == 0), 1)) {
        v2 = (struct s_14503e5c0_0 *)sub_1445c83a0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 16) + 16))), (local_30 & 0xfffffffffffffffc) + 12);
        if (v2 != NULL) {
            this->f0x40_8 = (uint8_t)sub_1445ce470(((struct s_140343780_0 *)(((char *)((void *)this)) + 48)), v2, ((char *)((void *)this)) + 56, 0);
            this->f0x3c_32 = 1;
            sub_14503e5c0(v2);
            goto L_b4;
        }
    }
    this->f0x40_8 = 0;
    this->f0x3c_32 = 1;
L_b4:
    v3 = (void *)(local_30 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    v7 = (void *)(local_18 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    v11 = (void *)(local_20 & 0xfffffffffffffffc);
    v12 = ((char *)(v11)) + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v11);
    }
    return;
}

int8_t sub_1445cf530(struct class_146636d90 *a1, struct s_140eaf680_0 *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = a1->f0x3c_32;
    if (v1 == 1) {
        sub_140eaf680(a2, ((struct s_140343780_0 *)(((char *)((void *)a1)) + 48)));
        *(uint32_u *)a3 = a1->f0x38_32;
        *(uint8_t *)a4 = a1->f0x40_8;
    }
    return v1 == 1;
}

struct class_146636db0 *class_146636db0::ctor(struct class_14663e6b8 *a2, uint64_t a3)
{
    struct class_146636db0 *self = this;
    struct class_14663bde0 *v1;
    struct class_146636410 *v2, *v5;
    void *v3, *v4, *v10, *v12, *v13;
    struct s_1445cf580_32 *v6;
    struct class_14663bde0 *v7;
    struct class_146636d90 *v8, *v9;
    struct s_1445cf580_34 *v11;
    uint32_t v14;
    struct class_14663bde0 *v15;
    uint64_t local_28;

    ((struct class_146636d70 *)((struct class_146636d70 *)self))->ctor(a2, a3);
    self->vt = ((struct class_146636db0_vtbl *)((void *)&g_146636db0));
    *(uint128_u *)&self->f0x28_64 = 0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146636410 *)v1->vt->vf10__purecall(v1, 144, 0);
    v3 = (void *)(self->f0x18_64 + 16);
    v4 = (void *)VCALL(v3, 0)(v3);
    ((struct class_146636410 *)(v2))->ctor(((struct class_146636410 *)(*(uint64_u *)(*(uint64_u *)(self->f0x18_64 + 80) + 40))), v4, 0);
    v5 = (struct class_146636410 *)self->f0x30_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    self->f0x30_64 = (uint64_t)v2;
    sub_140ebb920(&local_28);
    v6 = (struct s_1445cf580_32 *)self->f0x18_64;
    sub_1445cd210(((void *)(v6->f0x50_64)), v6->f0x58_64, ((struct s_140343780_0 *)(&local_28)));
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = (struct class_146636d90 *)v7->vt->vf10__purecall(v7, 72, 0);
    ((struct class_146636d90 *)(v8))->ctor(((struct class_146636410 *)(self->f0x30_64)), ((struct s_140343780_0 *)(&local_28)), ((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)));
    v9 = (struct class_146636d90 *)self->f0x28_64;
    if (v9 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v9)));
    }
    self->f0x28_64 = (uint64_t)v8;
    v10 = (void *)(self->f0x18_64 + 16);
    v11 = (struct s_1445cf580_34 *)VCALL(v10, 3)(v10, 24);
    VCALL(v11, 1)(v11, self->f0x28_64);
    sub_14503e5c0(v11);
    v12 = (void *)(local_28 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
    if (v14 == 1) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v12);
    }
    return self;
}

struct class_146636db0 *class_146636db0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t class_146636db0::vf1()
{
    uint64_t v1;
    struct s_1445cf6e0_32 *v2;
    uint8_t v3;
    void *v4, *v6, *v7;
    uint32_t v5, v8;
    struct class_14663bde0 *v9;
    uint8_t local_25;
    uint32_t local_24;
    uint64_t local_20;

    sub_140ebb920(&local_20);
    v1 = sub_1445cf530(((struct class_146636d90 *)(this->f0x28_64)), ((struct s_140343780_0 *)(&local_20)), &local_24, &local_25);
    v2 = (struct s_1445cf6e0_32 *)this->f0x20_64;
    v3 = v2->f0x25_8;
    if ((((uint8_t)v1 ^ 1) | v3) == 0) {
        v4 = *(ptr_u *)(this->f0x18_64 + 24);
        v5 = (VCALL(v4, 37)(v4, v2, this->f0x30_64, &local_20, (int64_t)(int32_t)local_24, local_25)   & 0xffffffffffffff00) | 1;
    } else {
        v5 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v3);
    }
    v6 = (void *)(local_20 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
        v5 = v5;
    }
    return v5;
}

void class_146636db0::ctor_2()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146636db0_vtbl *)((void *)&g_146636db0));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_146636d70 *)((struct class_146636d70 *)this))->ctor_2(); return;
}

struct class_146636dd0 *class_146636dd0::ctor(struct class_146636410 *a2, struct s_140343780_0 *a3, struct s_140343780_0 *a4)
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 0x20001;
    this->f0x14_32 = 0;
    this->vt = ((struct class_146636dd0_vtbl *)((void *)&g_146636dd0));
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_1451fa610(((char *)((void *)this)) + 32, a3);
    sub_1451fa610(((char *)((void *)this)) + 40, a4);
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_32 = 0;
    this->f0x50_8 = 0;
    return this;
}

struct class_146636dd0 *class_146636dd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    void *v3, *v4, *v7, *v8;
    uint32_t v5, v9;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    struct class_146636410 *v11;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146636dd0_vtbl *)((void *)&g_146636dd0));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    v3 = (void *)(this->f0x28_64 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    v7 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    v11 = (struct class_146636410 *)this->f0x18_64;
    if (v11 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

void class_146636dd0::vf1()
{
    void *v1, *v3, *v4, *v7, *v8, *v11, *v12;
    struct s_14503e5c0_0 *v2;
    uint32_t v5, v9, v13;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v14;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = ((char *)((void *)this)) + 32;
    local_28 = 4;
    sub_1451fa610(&local_20, ((struct s_140343780_0 *)(((char *)((void *)this)) + 40)));
    sub_1451fa610(&local_18, ((struct s_140343780_0 *)(v1)));
    sub_140ebb920(&local_30);
    sub_141a30020(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 16) + 24))), ((struct s_140343780_0 *)(&local_30)), ((struct s_1401d85a0_41 *)(&local_28)));
    if (__builtin_expect(!!((uint8_t)sub_14586e270(local_30) == 0), 1)) {
        v2 = (struct s_14503e5c0_0 *)sub_1445c83a0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 16) + 16))), (local_30 & 0xfffffffffffffffc) + 12);
        if (v2 != NULL) {
            this->f0x50_8 = (uint8_t)sub_1445ce5f0(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 48)), v2, ((char *)((void *)this)) + 72);
            this->f0x4c_32 = 1;
            sub_14503e5c0(v2);
            goto L_b4;
        }
    }
    this->f0x50_8 = 0;
    this->f0x4c_32 = 1;
L_b4:
    v3 = (void *)(local_30 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    v7 = (void *)(local_18 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    v11 = (void *)(local_20 & 0xfffffffffffffffc);
    v12 = ((char *)(v11)) + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v11);
    }
    return;
}

int8_t sub_1445cfa10(struct class_146636dd0 *a1, struct s_1445cfa10_1 *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = a1->f0x4c_32;
    if (v1 == 1) {
        sub_1445ba920(a2, a1->f0x38_64);
        memcpy(((void *)(a2->f0x0_64)), ((void *)(a1->f0x30_64)), a1->f0x38_64);
        *(uint32_u *)a3 = a1->f0x48_32;
        *(uint8_t *)a4 = a1->f0x50_8;
    }
    return v1 == 1;
}

struct class_146636df0 *class_146636df0::ctor(struct class_14663e6b8 *a2, uint64_t a3)
{
    struct class_146636df0 *self = this;
    struct class_14663bde0 *v1;
    struct class_146636410 *v2, *v5;
    void *v3, *v4, *v10, *v12, *v13;
    struct s_1445cfa70_32 *v6;
    struct class_14663bde0 *v7;
    struct class_146636dd0 *v8, *v9;
    struct s_1445cfa70_34 *v11;
    uint32_t v14;
    struct class_14663bde0 *v15;
    uint64_t local_28;

    ((struct class_146636d70 *)((struct class_146636d70 *)self))->ctor(a2, a3);
    self->vt = ((struct class_146636df0_vtbl *)((void *)&g_146636df0));
    *(uint128_u *)&self->f0x28_64 = 0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146636410 *)v1->vt->vf10__purecall(v1, 144, 0);
    v3 = (void *)(self->f0x18_64 + 16);
    v4 = (void *)VCALL(v3, 0)(v3);
    ((struct class_146636410 *)(v2))->ctor(((struct class_146636410 *)(*(uint64_u *)(*(uint64_u *)(self->f0x18_64 + 80) + 40))), v4, 0);
    v5 = (struct class_146636410 *)self->f0x30_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    self->f0x30_64 = (uint64_t)v2;
    sub_140ebb920(&local_28);
    v6 = (struct s_1445cfa70_32 *)self->f0x18_64;
    sub_1445cd210(((void *)(v6->f0x50_64)), v6->f0x58_64, ((struct s_140343780_0 *)(&local_28)));
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = (struct class_146636dd0 *)v7->vt->vf10__purecall(v7, 88, 0);
    ((struct class_146636dd0 *)(v8))->ctor(((struct class_146636410 *)(self->f0x30_64)), ((struct s_140343780_0 *)(&local_28)), ((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)));
    v9 = (struct class_146636dd0 *)self->f0x28_64;
    if (v9 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v9)));
    }
    self->f0x28_64 = (uint64_t)v8;
    v10 = (void *)(self->f0x18_64 + 16);
    v11 = (struct s_1445cfa70_34 *)VCALL(v10, 3)(v10, 24);
    VCALL(v11, 1)(v11, self->f0x28_64);
    sub_14503e5c0(v11);
    v12 = (void *)(local_28 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
    if (v14 == 1) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v12);
    }
    return self;
}

struct class_146636df0 *class_146636df0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t class_146636df0::vf1()
{
    uint64_t v1, v6;
    struct s_1445cfbd0_32 *v2;
    uint8_t v3;
    void *v4;
    uint32_t v5;
    struct class_14663bde0 *v7;
    uint8_t local_2d;
    uint32_t local_2c;
    uint8_t local_28[24];

    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0;
    v1 = sub_1445cfa10(((struct class_146636dd0 *)(this->f0x28_64)), ((struct s_1401ca7b0_38 *)(local_28)), &local_2c, &local_2d);
    v2 = (struct s_1445cfbd0_32 *)this->f0x20_64;
    v3 = v2->f0x25_8;
    if ((((uint8_t)v1 ^ 1) | v3) == 0) {
        v4 = *(ptr_u *)(this->f0x18_64 + 24);
        v5 = (VCALL(v4, 38)(v4, v2, this->f0x30_64, local_28, (int64_t)(int32_t)local_2c, local_2d)   & 0xffffffffffffff00) | 1;
    } else {
        v5 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & v3);
    }
    v6 = *(uint64_u *)local_28;
    if (v6 != 0) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v6);
        v5 = v5;
    }
    return v5;
}

void class_146636df0::ctor_2()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146636df0_vtbl *)((void *)&g_146636df0));
    v1 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_146636d70 *)((struct class_146636d70 *)this))->ctor_2(); return;
}
