#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b7150.h"
#include "americas/src/sub_story/game/network/network_1407d3e70.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/camera/camera_1407e5b60.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140888b00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/streaming/streaming_140c72110.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140ea5920.h"
#include "americas/src/sub_story/game/streaming/streaming_140ea5b00.h"
#include "americas/src/sub_story/game/scene/scene_140eca250.h"
#include "americas/src/sub_story/game/streaming/streaming_140ed2420.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/camera/camera_140f5be70.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/camera/camera_140f5eae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111acd0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/audio/audio_1411673a0.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/task/ai_1412e4880.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1414af150.h"
#include "americas/src/sub_story/game/peds/peds_1414b4240.h"
#include "americas/src/sub_story/game/camera/camera_14152d550.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/renderer/renderer_1416214d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_14172cba0.h"
#include "americas/src/sub_story/game/task/ai_141741f80.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_1417c8cc0.h"
#include "americas/src/sub_story/game/physics/physics_141883850.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d8930.h"
#include "americas/src/sub_story/game/peds/peds_141a04990.h"
#include "americas/src/sub_story/game/control/control_141a22220.h"
#include "americas/src/sub_story/game/network/network_141b27f20.h"
#include "americas/src/sub_story/game/physics/physics_141c68c30.h"
#include "americas/src/sub_story/game/audio/audio_141cbb0c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbb530.h"
#include "americas/src/sub_story/game/audio/audio_141cf11b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dad0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8520.h"
#include "americas/src/sub_story/game/task/ai_141fd4b30.h"
#include "americas/src/sub_story/game/task/ai_141fd4b40.h"
#include "americas/src/sub_story/game/task/ai_141fd4be0.h"
#include "americas/src/sub_story/game/task/ai_141fd4c00.h"
#include "americas/src/sub_story/game/task/ai_141fd4c30.h"
#include "americas/src/sub_story/game/task/ai_141fd4e30.h"
#include "americas/src/sub_story/game/task/ai_141fd4ea0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142d09ae0.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364dfd0.h"
#include "americas/src/sub_story/game/peds/peds_1439a8ab0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b348c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e689a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952f0.h"
#include "americas/src/sub_story/game/network/network_14599df20.h"
#include "americas/src/sub_story/game/peds/peds_1459dbbc0.h"
#include "americas/src/sub_story/game/physics/physics_145ef4a20.h"

void sub_142d09b70(struct s_142d09b70_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    uint8_t v4;
    bool v5;

    v1 = ((char *)((void *)a1)) + 124;
    v2 = sub_14152d5d0(v1, 0);
    v3 = sub_14152d5d0(v1, 1);
    if ((uint8_t)sub_14152d640(a1->f0xc_32) == 0) {
        v4 = 0;
    } else {
        if ((uint32_t)v2 != (uint32_t)v3) {
            v5 = (uint32_t)v2 < (uint32_t)v3;
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v5 = ((uint32_t)v7 & 0x7fff) < 0x3fff;
        }
        v4 = v5;
    }
    sub_14152d600(v4, a1);
    a1->f0x130_32 = v4;
    return;
}

struct class_146353a90 *class_146353a90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146353a90_vtbl *)((void *)&g_146353a90));
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 608)))->dtor();
    this->f0x1f4_32 = 0;
    v1 = this->f0x1f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146353a90::vf4()
{
    uint8_t v1;

    v1 = this->f0x3e0_32;
    if ((v1 & 0x10) != 0) {
        sub_140d92cd0(this); return;
    }
    if ((v1 & 0x20) == 0 || (this->f0x152_8 & 1) != 0) {
        return;
    }
    sub_140d92cd0(this); return;
}

void sub_142d09c90(struct class_146353a90 *a1)
{
    void *v1, *v11, *v13, *v17, *v20;
    struct s_142d09c90_32 *v2;
    struct s_142d09c90_33 *v3;
    uint32_t v4, v10;
    struct s_142d09c90_34 *v5;
    struct s_142d09c90_35 *v6;
    float v7;
    uint128_t v8, v24, v25, v26;
    uint8_t v9, v15, v19, v23;
    int32_t v12, v18;
    uint64_t v14, v21;
    struct s_142d09c90_36 *v16;
    struct s_142d09c90_37 *v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_140d8f5d0(a1) != 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 112;
    v2 = (struct s_142d09c90_32 *)sub_1451c4110(v1, 0);
    v3 = (struct s_142d09c90_33 *)sub_1451c4110(v1, 1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        v4 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    v5 = (struct s_142d09c90_34 *)sub_144fdf400(v2->f0x9c_32);
    v6 = (struct s_142d09c90_35 *)sub_144fdf400(v3->f0x9c_32);
    local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v7 = *(float_u *)&g_14a951a5c;
    v8 = v_fsub32x4(local_88, local_78);
    v9 = 1;
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v10 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
            v9 = (uint16_t)v3->f0xa0_32 != (uint16_t)v10;
        }
    }
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0), 0)) {
        v4 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_140d8fd40(a1) == 0) {
        v4 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    if (!(*(float_u *)&g_14a951a04 > a1->f0x10_f32)) {
        v4 = 13;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
    }
    v11 = ((char *)((void *)v5)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v11)));
    v12 = v5->f0x2fc_32;
    if (__builtin_expect(!!(v12 < 1), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
    } else {
        v13 = ((char *)((void *)v5)) + 440;
        v14 = 0;
        v15 = 1;
        do {
            v16 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v14 << 1) + 732) << 4) + 8)));
            if (v16 != NULL && v16->f0x10_32 == 306) break;
            v14 = v14 + 1;
            v15 = v14 < (uint64_t)v12;
        } while (v14 != (uint64_t)v12);
        sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
        if ((v15 & 1) != 0) {
            return;
        }
    }
    v17 = ((char *)((void *)v6)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v17)));
    v18 = v6->f0x2fc_32;
    if (__builtin_expect(!!(v18 < 1), 0)) {
        v19 = 0;
    } else {
        v20 = ((char *)((void *)v6)) + 440;
        v21 = 0;
        v19 = 1;
        do {
            v22 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v20)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v21 << 1) + 732) << 4) + 8)));
            if (v22 != NULL && v22->f0x10_32 == 306) break;
            v21 = v21 + 1;
            v19 = v21 < (uint64_t)v18;
        } while (v21 != (uint64_t)v18);
    }
    v23 = v9 | v19;
    sub_144d9dab0(((struct s_140004b40_0 *)(v17)));
    if ((v23 & 1) != 0) {
        return;
    }
    v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v4 = 3;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v4); return;
}

void sub_142d09f40(struct s_142d09f40_0 *a1)
{
    struct s_1413a4900_0 *v1, *v2;
    uint32_t v3, v4;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_1413a4900_0 *)sub_144f013e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return;
    }
    v2 = (struct s_1413a4900_0 *)sub_14532e230(v1);
    if (v2 == NULL) {
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return;
    }
    sub_1413a4900(v2, a1->f0x8_32, a1->f0x10_32, 1);
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        sub_1413fb890(v2, 2, v3);
    }
    v4 = a1->f0x14_32;
    if (v4 != 0) {
        sub_1413fb3a0(v2, v4);
    }
    if (a1->f0x18_32 != 0) {
        *(uint128_u *)(((char *)((void *)v2)) + 4560) = *(uint128_u *)&a1->f0x18_32;
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}

uint64_t sub_142d09fe0(struct s_142d09fe0_0 *a1)
{
    struct s_142d09fe0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = (struct s_142d09fe0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142d09fe0_32 *)sub_144fa1860(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)(((char *)((void *)v1)) + 5152);
    if (v3 == 0) {
        return sub_1411641b0(((struct s_141163fa0_0 *)(v1)), v2);
    }
    v4 = v3 - 1;
    v5 = ((char *)((void *)v1)) + 5168;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v4;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) == v2) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return sub_1411641b0(((struct s_141163fa0_0 *)(v1)), v2);
                    }
                    return (uint64_t)v1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return sub_1411641b0(((struct s_141163fa0_0 *)(v1)), v2);
}

int8_t sub_142d0a0b0(void *a1, struct s_142d0a0b0_1 *a2, struct s_142d0a0b0_2 *a3)
{
    struct s_142d0a0b0_33 *v1;
    struct s_142d0a0b0_34 *v2;
    uint32_t v3;

    v1 = (struct s_142d0a0b0_33 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)(a1)) + 104)), a2->f0x70_32);
    v2 = (struct s_142d0a0b0_34 *)a2->f0x50_64;
    if (v2 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = 0;
            return sub_142d0a180(a2->f0xd0_32, a2->f0xd4_32, v3 | v1->f0x3c_32 | a3->f0x34_32);
        }
        sub_1455db994();
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = v2->f0x88_32;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return sub_142d0a180(a2->f0xd0_32, a2->f0xd4_32, v3 | v1->f0x3c_32 | a3->f0x34_32);
    }
    sub_1455db994();
    v3 = v3;
    return sub_142d0a180(a2->f0xd0_32, a2->f0xd4_32, v3 | v1->f0x3c_32 | a3->f0x34_32);
}

int8_t sub_142d0a180(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != 0 && (a3 & a2) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = ((a3 & a1) != 0) | (a1 == 0);
    }
    return v1;
}

int8_t sub_142d0a1a0(uint32_t a1, uint64_t a2)
{
    uint8_t v1;

    if (a1 == 4) {
        v1 = (uint8_t)a2 ^ 1;
    } else if (a1 == 3) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1 & 1;
}

void sub_142d0a1c0(struct class_146353a90 *a1)
{
    void *v1, *v12, *v13, *v14;
    uint64_t v2, v5, v6, v7, v8, v11, v20, v22, v24;
    struct s_142d0a1c0_33 *v3;
    struct s_142d0a1c0_34 *v4;
    bool v9, v25;
    int32_t v10, v17, v18, v19, v21, v23;
    struct class_146216120 *v15;
    struct s_142d0a1c0_36 *v16;
    uint128_t v26;
    uint8_t local_70[60];

    v1 = ((char *)((void *)a1)) + 112;
    v2 = ((uint64_t)(sub_1451c4110(v1, 0)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142d0a1c0_33 *)sub_1451c4110(v1, 1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v13))->ctor(((void *)(v2)), 2, 1.5f);
            *(uint32_u *)(((char *)(v13)) + 1772) = *(uint32_u *)&g_14a951a2c;
            v14 = ((char *)(v13)) + 2560;
            if (__builtin_expect(!!(*(uint8_t *)v14 == 0), 0)) {
                *(uint8_t *)v14 = 1;
            }
            v15 = (struct class_146216120 *)sub_140871a00();
            if (v15 == NULL) {
                sub_144b348c0(((struct class_1466d7400 *)(v13)));
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v17 = ((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32;
                v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                v20 = v16->f0x20_64;
                v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                v22 = v19 & 0x1ffff;
                v23 = v19 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                    v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, (v20 & 0xffffffff00000000) + v22 + 0x100000000);
                    v25 = v20 == v24;
                    if (v20 != v24) {
                        v20 = v25 ? v20 : v24;
                    } else {
                        break;
                    }
                }
                if (v16->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v16, v13); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v26 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v26;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v15))->ctor(3, ((struct s_1400016d0_33 *)(v13)), 0, 385, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(v3->f0x9c_32, v15);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_142d0a490(void *a1)
{
    struct s_142d0a490_32 *v1;
    void *v2, *v7, *v14, *v21;
    uint32_t v3, v5, v6, v10, v12, v13, v17, v19, v20;
    struct s_142d0a490_33 *v4;
    struct s_142d0a490_34 *v8;
    struct s_145ef4a20_0 *v9;
    struct s_142d0a490_35 *v11;
    struct s_142d0a490_36 *v15;
    struct s_145ef4a20_0 *v16;
    struct s_142d0a490_37 *v18;
    struct s_142d0a490_38 *v22;
    struct s_145ef4a20_0 *v23;
    uint128_t local_28;

    v1 = ((struct s_142d0a490_32 *)(*(ptr_u *)a1));
    v2 = ((char *)(a1)) + 16;
    v3 = v1->f0x70_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = (struct s_142d0a490_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                    v9 = (struct s_145ef4a20_0 *)sub_1400febc0(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 123, 1);
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        local_28 = *(uint128_t *)v2;
                        sub_145ef4a20(v9, &local_28);
                    }
                }
            }
        }
    }
    v10 = v1->f0x7c_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = (struct s_142d0a490_36 *)sub_144da10f0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                    v16 = (struct s_145ef4a20_0 *)sub_1400febc0(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 123, 1);
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        local_28 = *(uint128_t *)v2;
                        sub_145ef4a20(v16, &local_28);
                    }
                }
            }
        }
    }
    v17 = v1->f0x88_32;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) != 0) {
        return;
    }
    if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
        v21 = (void *)v18->f0x0_64;
        if (v21 != NULL) {
            v22 = (struct s_142d0a490_38 *)sub_144da10f0(*(uint32_u *)(((char *)(v21)) + v19 * v18->f0x8_32 + 156));
            v23 = (struct s_145ef4a20_0 *)sub_1400febc0(((void *)(v22->f0x650_64)), ((void *)(v22->f0x660_64)), 123, 1);
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                local_28 = *(uint128_t *)v2;
                sub_145ef4a20(v23, &local_28);
            }
        }
    }
    return;
}

int8_t sub_142d0a680(struct class_146353a90 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_142d0a680_32 *v2;
    void *v5, *v11, *v17;
    uint64_t v6, v12, v18;
    struct s_142d0a680_33 *v8;
    struct s_142d0a680_34 *v14;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_140d932a0(a1, *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if ((uint8_t)v6 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = sub_140d932a0(a1, *(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                    if ((uint8_t)v12 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v13 = a1->f0x88_32;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0) {
        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
            v17 = (void *)v14->f0x0_64;
            if (v17 != NULL) {
                v18 = sub_140d932a0(a1, *(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                if ((uint8_t)v18 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_142d0a7d0(struct s_142d0a7d0_0 *a1)
{
    struct s_1414b4240_1 *v1;
    struct s_142d0a7d0_32 *v2;
    struct s_142d0a7d0_33 *v3;
    struct s_142d0a7d0_34 *v4;
    void *v5, *v6, *v8;
    uint16_t v7;

    v1 = (struct s_1414b4240_1 *)a1->f0x0_64;
    v2 = (struct s_142d0a7d0_32 *)sub_1451c4110(v1, 0);
    v3 = (struct s_142d0a7d0_33 *)sub_1451c4110(v1, 1);
    sub_1414b4240(((struct s_140d90f40_32 *)(a1->f0x8_64)), v1);
    v4 = (struct s_142d0a7d0_34 *)a1->f0x8_64;
    if (v4 == NULL) {
        v5 = NULL;
        v6 = NULL;
    } else {
        v7 = v4->f0x28_16;
        v8 = (void *)v4->f0x20_64;
        v5 = (void *)sub_140301080(v8, v7);
        v6 = (void *)sub_140301090(v8, v7);
        v4 = (struct s_142d0a7d0_34 *)v6;
    }
    if (v2 != NULL) {
        v4 = (struct s_142d0a7d0_34 *)sub_140d8f890(v2->f0x9c_32, v3);
        if ((uint8_t)(uint64_t)v4 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_142d0a8d0)(v5, a1->f0x10_64, v2, v3, a1->f0x18_64, a1->f0x20_8,   &v4);
        }
    }
    if (v3 != NULL) {
        if (a1->f0x20_8 == 0) {
            v4 = (struct s_142d0a7d0_34 *)sub_140d8f890(v3->f0x9c_32, v2);
            if ((uint8_t)(uint64_t)v4 == 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_142d0a8d0)(v6, a1->f0x10_64, v3, v2, a1->f0x18_64, a1->f0x20_8,   &v4);
            }
        }
    }
    return (uint64_t)v4;
}

__regs_t sub_142d0a8d0(void *a1, struct s_142d0a8d0_1 *a2, struct s_142d0a8d0_2 *a3, struct s_141743130_1 *a4, uint64_t a5, uint8_t a6)
{
    uint128_t xmm0;
    struct s_141743130_3 *v1;
    uint8_t v2, v4, v9;
    struct s_142d0a8d0_32 *v3;
    void *v5, *v7;
    int32_t v6;
    uint64_t v8, v12, v13;
    struct s_142d0a8d0_33 *v10;
    struct s_142d0a8d0_34 *v11;
    uint64_t local_48;

    v1 = (struct s_141743130_3 *)a5;
    v2 = a6;
    v3 = (struct s_142d0a8d0_32 *)sub_144fdf400(a3->f0x9c_32);
    v4 = a1 == NULL;
    if (((v3 == NULL) | v4) != 0) {
        return __regs(  ((uint64_t)v3 & 0xffffffffffffff00) | v4,   xmm0);
    }
    local_48 = (uint64_t)v1;
    v5 = ((char *)((void *)v3)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = v3->f0x2fc_32;
    if (v6 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    } else {
        v7 = ((char *)((void *)v3)) + 440;
        v8 = 0;
        v9 = 1;
        do {
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v8 << 1) + 732) << 4) + 8)));
            if (v10 != NULL && v10->f0x10_32 == 9) break;
            v8 = v8 + 1;
            v9 = v8 < (uint64_t)v6;
        } while (v8 != (uint64_t)v6);
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v5,   &v11,   &xmm0);
        if ((v9 & 1) != 0) {
            return __regs(  (uint64_t)v11,   xmm0);
        }
    }
    v11 = (struct s_142d0a8d0_34 *)((void * (*)(FD_ANYARGS))sub_140871a00)(  &xmm0);
    if (v11 == NULL) {
        return __regs(  (uint64_t)v11,   xmm0);
    }
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v11))->ctor(a4, 3, v1, 0, 0xffffffff);
    v11->f0xec_8 = v2;
    v11->f0xc8_32 = *(uint32_u *)a1;
    if (a2 != NULL) {
        if (a2->f0x28_64 == (uint64_t)a1) {
            v11->f0xcc_32 = a2->f0x0_32;
            v11->f0xd0_32 = a2->f0x8_32;
            v12 = 12;
            v13 = 196;
        } else {
            v12 = 4;
            v13 = 204;
        }
        *(uint32_u *)(((char *)((void *)v11)) + v13) = *(uint32_u *)(((char *)((void *)a2)) + v12);
    }
    ((void (*)(FD_ANYARGS))sub_140871790)(a3->f0x9c_32, v11,   &xmm0);
    v11 = (struct s_142d0a8d0_34 *)sub_1407e55b0(a3->f0x9c_32);
    if (v11 != NULL) {
        return __tailcall(sub_14364dfd0(((struct s_14012e780_1 *)(v11))));
    }
    return __regs(  (uint64_t)v11,   xmm0);
}

int32_t sub_142d0aa90(struct class_146353a90 *a1)
{
    struct s_142d0aa90_32 *v1;

    v1 = (struct s_142d0aa90_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 608)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0);
}

uint64_t sub_142d0aad0(struct s_142d0aad0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_142d0aad0_32 *v2, *v4;
    uint64_t v3, v5, v8, v10, v17, v19, v23, v25, v29, v31;
    void *v6;
    uint32_t v7, v12, v16, v27, v30;
    struct s_140d6bf20_0 *v9;
    struct s_140f5c650_0 *v11;
    struct s_142d0aad0_33 *v13;
    struct s_14142cd10_0 *v14;
    struct s_141fb8520_0 *v15;
    float v18, v22, v24, v26;
    bool v20, v21;
    struct s_142d0aad0_34 *v28;
    uint32_t local_10c;
    uint8_t local_108[217];

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 10;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 > 0xee87aaf2 ? v5 : ~v5 + v3;
        v4 = (struct s_142d0aad0_32 *)(v7 < 0xee87aaf3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != 0xee87aaf3) {
        return 10;
    }
    v8 = v4->f0x8_64;
    if (v8 == 0) {
        return 10;
    }
    v9 = (struct s_140d6bf20_0 *)sub_140529da0(a1->f0x9c_32);
    if (v9 == NULL) {
        v10 = 1;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_140f5be70(v9, ((uint64_t)(a2))) != 0), 0)) {
            return 2;
        }
        if ((uint32_t)sub_140d6bf20(v9, 0) != 0) {
            return 3;
        }
        v11 = (struct s_140f5c650_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v11 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140f5c650(v11, 0) == 0), 1)) {
                return 12;
            }
        }
        if ((uint8_t)sub_141f7dad0(a1) != 0) {
            return 4;
        }
        v12 = a1->f0x9c_32;
        v13 = (struct s_142d0aad0_33 *)sub_144da10f0(v12);
        if (v13 != NULL) {
            if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 100) != 0), 0)) {
                return 14;
            }
        }
        v14 = (struct s_14142cd10_0 *)sub_144d9f7c0(v12);
        if (v14 != NULL) {
            if ((uint8_t)sub_144e637b0(v14, 1) != 0) {
                return 11;
            }
            if ((uint8_t)sub_144e63790(v14, 1) != 0) {
                return 11;
            }
            if ((uint8_t)sub_144eea720(v14, 1, 0) != 0) {
                return 11;
            }
        }
        v15 = (struct s_141fb8520_0 *)sub_140cb0fd0(a1);
        if (__builtin_expect(!!(((v15 == NULL) | (uint8_t)a3) == 0), 1)) {
            *(uint32_u *)local_108 = 0x3f800000;
            local_10c = 0x3f800000;
            sub_141fb8520(v15, a1, local_108, &local_10c);
            v16 = *(uint32_u *)a2;
            if (v16 == 4) {
                v17 = *(uint64_u *)&g_146df5b88;
                v18 = as_f32(local_10c);
                v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                v20 = !f32_lessgreater(v18, 0.0f);
                v21 = f32_unordered(v18, 0.0f);
                v22 = v18;
                v10 = 6;
            } else if (v16 != 3) {
                v23 = *(uint64_u *)&g_146df5b88;
                v24 = f32_min_x86(*(float_u *)local_108, as_f32(local_10c));
                v19 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                v20 = !f32_lessgreater(v24, 0.0f);
                v21 = f32_unordered(v24, 0.0f);
                v22 = v24;
                v10 = 7;
            } else {
                v26 = *(float_u *)local_108;
                v25 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                v20 = !f32_lessgreater(v26, 0.0f);
                v21 = f32_unordered(v26, 0.0f);
                v22 = v26;
                v10 = 5;
            }
            *(uint64_u *)&g_146df5b88 = v19;
            if (v20 && !v21) {
                return v10;
            }
            if ((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f > v22) {
                return v10;
            }
        }
        v27 = a1->f0x9c_32;
        v28 = (struct s_142d0aad0_34 *)sub_144f3e9a0(v27, 0, 0xffffffff);
        if (v28 == NULL) {
            v29 = 0;
        } else {
            if (sub_144e58940(v27) != 0) {
                return 13;
            }
            v30 = v28->f0x770_32;
            if ((v30 != 15 && v30 != 2) || (v28->f0x500_8 & 0x10) != 0) {
                return 8;
            }
            if ((uint8_t)sub_1452fec40(v28->f0xd0_32, ((struct class_146628a10 *)(v28->f0x1e0_64)), 0) == 0) {
                if ((uint8_t)sub_14149f390(v28, 0, 0) == 0) {
                    return 8;
                }
                v29 = 0;
            } else {
                v31 = sub_141883850(v28);
                if ((uint8_t)sub_1400fb050((uint32_t)v31, 1) == 0) {
                    return 8;
                }
                v29 = ((uint64_t)(sub_140a09cc0(((void *)(v28->f0x138_64)), v28->f0x140_16)));
            }
        }
        sub_140a2ef30(((struct s_140a2ef30_0 *)(local_108)), a1, ((void *)(v8)));
        *(uint8_t *)&local_108[200] = 1;
        *(uint32_u *)&local_108[192] = 15;
        *(uint64_u *)&local_108[160] = v29;
        *(uint16_u *)&local_108[212] = 257;
        *(uint8_t *)&local_108[216] = 0;
        if (v29 != 0) {
            *(uint8_t *)&local_108[208] = 1;
        }
        v10 = (uint64_t)((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_108))) ^ 1) * 9;
    }
    return v10;
}

void sub_142d0aeb0(struct s_142d0aeb0_0 *a1)
{
    struct s_1439a8ab0_0 *v1;
    struct s_140d91d20_0 *v2;

    v1 = (struct s_1439a8ab0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1439a8ab0(v1, a1->f0x10_32);
    }
    v2 = (struct s_140d91d20_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_140d91d20(v2, a1->f0x10_32); return;
}

int8_t sub_142d0aef0(struct s_142d0aef0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_142d0aef0_32 *v2;
    uint32_t v3, v7, v8, v16, v17, v18;
    uint64_t v4, v10, v11;
    void *v5, *v9, *v14, *v15;
    struct s_142d0aef0_33 *v6;
    struct s_142d0aef0_34 *v12;
    struct s_142d0b0b0_0 *v13;
    int32_t v19;
    uint64_t local_50;
    uint32_t local_44;

    if (a1->f0x28_16 < 2) {
        return 1;
    }
    v1 = a6;
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v3 = 0;
    do {
        v4 = v2->f0x8_64 + (uint64_t)v3 * 48;
        v5 = (void *)(v4 + 8);
        if (v5 != a2) {
            v6 = ((struct s_1408035a0_32 *)(*(ptr_u *)(v4 + 24)));
            if (v6 != NULL) {
                v7 = *(uint32_u *)a4;
                local_50 = a3;
                if (((v7 == 0) & v1) == 0) {
                    v8 = v6->f0xbc_32;
                    if (v8 != 0) {
                        v9 = (void *)v6->f0xc0_64;
                        v10 = (uint64_t)v8 << 3;
                        v11 = 0;
                        do {
                            v12 = ((struct s_142d0aef0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                            if (v12 == NULL) goto continue_b15;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xa2b562e8)   == 0) goto continue_b15;
                            v13 = (struct s_142d0b0b0_0 *)v12->f0x60_64;
                            if (v13 == NULL) goto continue_b15;
                            if ((uint8_t)sub_142d0b0b0(v13, *(uint32_u *)a4) != 0) {
                                v14 = (void *)a5;
                                *(ptr_u *)local_50 = v5;
                                *(uint32_u *)v14 = v12->f0x18_32;
                                break;
                            }
                        continue_b15:
                            v11 = v11 + 8;
                        } while (v10 != v11);
                    }
                }
                v15 = (void *)a5;
                v16 = *(uint32_u *)v15;
                if ((v1 & (v16 == 0)) != 1) {
                    v17 = v16;
                } else {
                    *(ptr_u *)local_50 = v5;
                    sub_142d0b110(&local_44, v6->f0xbc_32, ((void *)(v6->f0xc0_64)));
                    v18 = local_44;
                    *(uint32_u *)v15 = v18;
                    v17 = v18;
                }
                return v17 != 0;
            }
        }
        v19 = v3 + 1;
        if (v19 < v2->f0x10_16) {
            v3 = v19;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    return 0;
}

void sub_142d0b040(void *a1, void *a2, struct s_142d0b040_2 *a3)
{
    uint32_t v1, v5, v10;
    void *v2, *v3, *v6;
    struct s_142d0b040_32 *v4;
    uint64_t v7, v8;
    struct s_142d0b040_33 *v9;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3->f0xb0_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_1403ef560_34 *)(*(ptr_u *)v2));
        v5 = v4->f0x2c_32;
        if (v5 == 0) goto continue_142d0b09a;
        v6 = (void *)v4->f0x30_64;
        v7 = (uint64_t)v5 << 5;
        v8 = 0;
        do {
            v9 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v6)) + v8 + 16)));
            if (v9 != NULL && v9->f0x18_32 == *(uint32_u *)a2) {
                v10 = *(uint32_u *)(*(uint64_u *)v2 + 16);
                *(uint32_u *)a1 = v10;
                if (v10 != 0) {
                    return;
                }
            }
            v8 = v8 + 32;
        } while (v7 != v8);
    continue_142d0b09a:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

int8_t sub_142d0b0b0(struct s_142d0b0b0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb4389b3b)   == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xf5c73af8)   == 0) {
            v1 = 0;
            return v1 & (uint8_t)__clobbered_rcx;
        }
        v2 = ((uint64_t)(sub_1405f2ca0(((struct class_146476b90 *)(a1)), a2)));
    } else {
        v2 = ((uint64_t)(sub_1405f2ca0(((struct class_146476b90 *)(a1)), a2)));
    }
    v1 = 1;
    return v1 & (uint8_t)v2;
}

void sub_142d0b110(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_142d0b110_32 *v4;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (uint64_t)a2 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a3)) + v3)));
        if (v4 == NULL) goto continue_b4;
        if ((uint8_t)sub_141741fd0(((struct s_140d92960_0 *)(v4))) != 0) {
            v1 = v4->f0x18_32;
            *(uint32_u *)a1 = v1;
            return;
        }
    continue_b4:
        v3 = v3 + 8;
    } while (v2 != v3);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_142d0b170(struct s_142d0b170_0 *a1, struct s_142d0b170_1 *a2)
{
    uint64_t v1;
    v256_t v2, v3, v4, v5, v7;
    void *v6;
    uint32_t v8, v9;

    sub_140c5e440(a1);
    v1 = ((uint64_t)(sub_1451c4110(a2, 0)));
    if (v1 == 0) {
        return v1;
    }
    v1 = ((uint64_t)(sub_1451c4110(a2, 1)));
    if (v1 != 0 || a2->f0xe6_8 != 0) {
        sub_142d0b390(((struct s_1401af7e0_32 *)(*(uint64_u *)&g_149dc5c30)), a2->f0x3c_32);
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v4 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 204) = *(v256_u *)(((char *)((void *)a2)) + 92);
        *(v256_u *)(((char *)((void *)a1)) + 176) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 144) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 112) = v2;
        a1->f0xec_64 = a2->f0x7c_64;
        a1->f0xf4_64 = a2->f0x84_64;
        a1->f0xfc_64 = a2->f0x8c_64;
        a1->f0x104_64 = a2->f0x94_64;
        a1->f0x10c_64 = a2->f0x9c_64;
        a1->f0x114_64 = a2->f0xa4_64;
        a1->f0x11c_64 = a2->f0xac_64;
        a1->f0x124_64 = a2->f0xb4_64;
        a1->f0x12c_64 = a2->f0xbc_64;
        a1->f0x134_64 = a2->f0xc4_64;
        a1->f0x13c_32 = a2->f0xcc_32;
        a1->f0x140_32 = a2->f0xd0_32;
        a1->f0x144_32 = a2->f0xd4_32;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 216);
        v6 = ((char *)((void *)a2)) + 248;
        v7 = *(v256_u *)(((char *)((void *)a2)) + 276);
        *(v256_u *)(((char *)((void *)a1)) + 360) = *(v256_u *)v6;
        *(v256_u *)(((char *)((void *)a1)) + 328) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 388) = v7;
        a1->f0x2c_32 = a2->f0x24_32;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_u *)(((char *)((void *)a2)) + 88);
        a1->f0x50_64 = a2->f0x68_64;
        a1->f0x1a8_32 = a2->f0x70_32;
        a1->f0x1ac_32 = a2->f0x74_32;
        a1->f0x34_32 = a2->f0x78_32;
        v8 = a2->f0xcc_32;
        a1->f0x3e0_32 = v8;
        *(uint128_u *)(((char *)((void *)a1)) + 996) = *(uint128_u *)v6;
        a1->f0x3f4_64 = a2->f0x108_64;
        *(uint128_u *)(((char *)((void *)a1)) + 1020) = *(uint128_u *)(((char *)((void *)a2)) + 272);
        a1->f0x40c_64 = a2->f0x120_64;
        if (((uint8_t)v8 & 0x10) != 0) {
            v9 = 1;
        } else {
            v9 = ((uint64_t)((uint32_t)((((uint8_t)v8 & 0x20) == 0) | a1->f0x152_8) & 1) << 1) + 1;
        }
        return sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v9);
    }
    return v1;
}

void sub_142d0b390(struct s_142d0b390_0 *a1, int32_t a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = atomic_add8((uint64_t)&a1->f0x98_8, 1);
    v2 = (uint64_t)a1 + a2 + 153;
    v3 = atomic_add8(v2, 1);
    return;
}

void sub_142d0b3b0(struct s_142d0b3b0_0 *a1, struct s_142d0b3b0_1 *a2, struct s_142d0b3b0_2 *a3, uint8_t a4)
{
    struct s_142d0b3b0_32 *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v13;
    struct s_142d0b3b0_33 *v5;
    uint16_t v8;
    void *v9, *v10, *v11, *v12;
    uint64_t local_58;
    uint8_t local_50;

    v1 = (struct s_142d0b3b0_32 *)sub_1451c4110(a3, 0);
    v2 = (struct s_142d0b3b0_32 *)sub_1451c4110(a3, 1);
    v3 = a3->f0x24_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    v9 = (void *)a1->f0x20_64;
    v8 = a1->f0x28_16;
    v10 = (void *)sub_140301080(v9, v8);
    v11 = (void *)sub_140301090(v9, v8);
    if (a2 != NULL) {
        v12 = (void *)a2->f0x28_64;
        if (v12 == v11 || v11 == NULL || v12 == NULL) {
            if (v1 != NULL) {
                if ((uint8_t)sub_140d8f890(v1->f0x9c_32, v2) == 0) goto L_b19;
            }
            if (((v2 == NULL) | a4) != 0) {
                return;
            }
            if ((uint8_t)sub_140d8f890(v2->f0x9c_32, v1) == 0) goto L_b18;
            return;
        }
    }
    if (((v2 == NULL) | a4) == 0) {
        if ((uint8_t)sub_140d8f890(v2->f0x9c_32, v1) == 0) goto L_b18;
    }
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140d8f890(v1->f0x9c_32, v2) != 0) {
        return;
    }
L_b19:
    local_50 = a4;
    local_58 = v4;
    v11 = v10;
    v13 = (uint64_t)v1;
    v1 = v2;
    v2 = (struct s_142d0b3b0_32 *)v13;
    sub_142d0a8d0(v11, a2, v2, v1, local_58, local_50);
    return;
L_b18:
    local_58 = v4;
    local_50 = 0;
    sub_142d0a8d0(v11, a2, v2, v1, local_58, local_50);
    return;
}

uint64_t sub_142d0b530(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1451c4110(((char *)(a1)) + 112, a2)));
}

void sub_142d0b540(struct s_142d0b540_0 *a1, struct s_142d0b540_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v8, v13, v14, v16, v18, v19;
    uint16_t v3;
    void *v4, *v12, *v25;
    uint64_t v7, v9, v11, v17;
    struct s_142d0b540_32 *v10;
    struct s_142d0b540_33 *v15;
    struct s_142d0b540_34 *v20, *v21;
    int32_t v22, v24;
    bool v23;

    if (a3 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x48_32;
    v3 = (uint16_t)v2 < 64 ? v2 : 64;
    if ((uint16_t)v2 == 0) {
        return;
    }
    v4 = (void *)a1->f0x40_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v1 * 9;
    v6 = ((v5 >> 11) ^ v5) * 0x8001;
    v7 = 0;
    for (;;) {
        if (v4 != NULL) {
            v8 = *(uint32_u *)(((char *)(v4)) + (v7 << 4));
            v9 = a1->f0x60_16;
            v10 = (struct s_142d0b540_32 *)a1->f0x58_64;
            do {
                v11 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + (v11 << 5);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= v8 ? v11 : ~v11 + v9;
                v10 = (struct s_142d0b540_32 *)(v13 < v8 ? (uint64_t)v12 + 32 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if (v10->f0x18_16 == 0) {
                v14 = 0xffffffff;
            } else {
                v15 = ((struct s_1400682f0_33 *)(((char *)((void *)v10)) + 8));
                v16 = 0;
                for (;;) {
                    v17 = v15->f0x8_64 + (uint64_t)v16 * 12;
                    v18 = *(uint32_u *)(v17 + 4);
                    if ((uint8_t)sub_144e689a0(v6, v18) != 0) goto continue_b11;
                    if (*(uint8_t *)(v17 + 8) != 1) {
                        v14 = 0;
                        break;
                    }
                    v19 = *(uint32_u *)&g_147c2f590;
                    if (v19 == 0) {
                        v14 = 0;
                        break;
                    }
                    v20 = ((struct s_142d0b540_34 *)(*(ptr_u *)(*(uint64_u *)&g_147c2f588 + ((uint64_t)(v18 % v19) << 3))));
                    if (v20 == NULL) {
                        v14 = 0;
                        break;
                    }
                    v21 = v20;
                    while (v18 != v21->f0x0_32) {
                        v21 = (struct s_142d0b540_34 *)v21->f0x18_64;
                        if (v21 == NULL) {
                            v14 = 0;
                            goto break_b26;
                        }
                    }
                    while (v18 != v20->f0x0_32) {
                        v20 = (struct s_142d0b540_34 *)v20->f0x18_64;
                        if (v20 == NULL) {
                            v14 = 0;
                            goto break_b26;
                        }
                    }
                    if ((uint8_t)sub_141f8c9e0(v6, ((void *)(v20->f0x8_64)), v20->f0x10_16) == 0) {
                        v14 = 0;
                        break;
                    }
                continue_b11:
                    v22 = v16 + 1;
                    v23 = v22 >= v15->f0x10_16;
                    v15 = v23 ? NULL : v15;
                    v24 = v23 ? 0 : v22;
                    if (v24 == 0 && v15 == NULL) {
                        v14 = 0xffffffff;
                        break;
                    }
                    v16 = v24;
                }
            }
        break_b26:
            v25 = ((char *)(a3)) + ((uint64_t)((uint32_t)v7 >> 5) << 2);
            *(uint32_u *)v25 = (*(uint32_u *)v25 & ~((uint32_t)1 << ((uint32_t)v7 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & v14);
        }
        v7 = v7 + 1;
        if (v7 == v3) {
            return;
        }
        v4 = (void *)a1->f0x40_64;
    }
}

void sub_142d0b710(struct s_142d0b710_0 *a1, struct s_142d0b710_1 *a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v11, v17, v19, v23, v29;
    uint16_t v3, v5, v8, v25;
    struct s_142d0b710_33 *v4;
    uint64_t v9, v10, v13, v15, v22, v26, v28;
    struct s_142d0b710_34 *v12, *v14;
    void *v16, *v24, *v33;
    uint8_t v18, v21;
    struct s_142d0b710_35 *v20;
    struct s_142d0b710_36 *v27;
    int32_t v30, v32;
    bool v31;

    if (a3 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x30_32;
    v3 = (uint16_t)v2 < 338 ? v2 : 338;
    if ((uint16_t)v2 == 0) {
        return;
    }
    v4 = ((struct s_142d0b710_33 *)(*(ptr_u *)(*(uint64_u *)&g_149dc5c28 + 8)));
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        return;
    }
    v6 = v1 * 9;
    v7 = ((v6 >> 11) ^ v6) * 0x8001;
    v8 = v5;
    v9 = 0;
    for (;;) {
        if (v8 != 0) {
            v10 = v8;
            v11 = *(uint32_u *)(a1->f0x28_64 + (v9 << 2));
            v12 = (struct s_142d0b710_34 *)v4->f0x8_64;
            v13 = v10;
            v14 = v12;
            do {
                v15 = v13 >> 1;
                v16 = ((char *)((void *)v14)) + v15 * 40;
                v17 = *(uint32_u *)v16;
                v13 = v17 >= v11 ? v15 : ~v15 + v13;
                v14 = (struct s_142d0b710_34 *)(v17 < v11 ? (uint64_t)v16 + 40 : (uint64_t)v14);
            } while ((int64_t)v13 > 0);
            if ((uint64_t)v14 != (uint64_t)v12 + v10 * 40 && v14->f0x0_32 == v11) {
                if (v14->f0x18_16 == 0) {
                    v18 = 1;
                } else {
                    v19 = 0;
                    v20 = ((struct s_1400682f0_33 *)(((char *)((void *)v14)) + 8));
                    v21 = 1;
                    for (;;) {
                        v22 = v20->f0x8_64 + (uint64_t)v19 * 104;
                        v23 = *(uint32_u *)(v22 + 48);
                        if (__builtin_expect(!!(v23 == 0), 0)) {
                            v24 = (void *)(v22 + 8);
                            v25 = *(uint16_u *)(v22 + 16);
                            if (v25 == 0) {
                                v26 = 0;
                            } else {
                                v27 = ((struct s_142d0b710_36 *)(*(ptr_u *)v24));
                                v28 = (uint64_t)((uint32_t)v25 << 5) * 3;
                                while (v27->f0x49_8 != 0) {
                                    if (v28 == 96) {
                                        v26 = 0;
                                        goto L_b13;
                                    }
                                    v27 = ((struct s_142d0b710_36 *)(((char *)((void *)v27)) + 96));
                                    v28 = v28 - 96;
                                }
                                v26 = v27->f0x28_32;
                            }
                        } else {
                            v26 = v23;
                        }
                    L_b13:
                        v29 = (uint8_t)sub_144e689a0(v7, v26) == 0 ? 0 : (uint32_t)v21;
                        if (((uint8_t)v29 & 1) == 0) {
                            v18 = v29;
                            break;
                        }
                        v30 = v19 + 1;
                        v31 = v30 >= v20->f0x10_16;
                        v20 = v31 ? NULL : v20;
                        v32 = v31 ? 0 : v30;
                        if (v32 == 0 && v20 == NULL) {
                            v18 = v29;
                            break;
                        }
                        v19 = v32;
                        v21 = v29;
                    }
                }
                v33 = ((char *)(a3)) + ((uint64_t)((uint32_t)v9 >> 5) << 2);
                *(uint32_u *)v33 = (*(uint32_u *)v33 & ~((uint32_t)1 << ((uint32_t)v9 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v9 & 0x1f)) & -(uint32_t)(v18 & 1));
            }
        }
        v9 = v9 + 1;
        if (v9 == v3) break;
        v8 = v4->f0x10_16;
    }
    return;
}

void sub_142d0b8e0(struct s_142d0b8e0_0 *a1)
{
    uint32_t v1, v3, v7, v9, v13, v15, v18, v20, v25, v27, v31, v33;
    uint64_t v2, v6, v8, v12, v14, v19, v23, v24, v26, v30, v32, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57;
    struct s_142d0b8e0_32 *v4, *v5;
    struct s_142d0b8e0_33 *v10, *v11;
    struct s_142d0b8e0_34 *v16, *v17;
    struct s_142d0b8e0_35 *v21, *v22;
    struct s_142d0b8e0_36 *v28, *v29;
    struct s_142d0b8e0_37 *v34, *v35;
    uint16_t v54;

    v1 = a1->f0x5750_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142d0b8e0_32 *)(*(ptr_u *)(a1->f0x5748_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142d0b8e0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x5750_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x5748_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x5748_64 = 0;
    a1->f0x5758_32 = 0;
    a1->f0x5750_32 = 0;
    v7 = a1->f0x5738_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_142d0b8e0_33 *)(*(ptr_u *)(a1->f0x5730_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_142d0b8e0_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = a1->f0x5738_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = a1->f0x5730_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x5730_64 = 0;
    a1->f0x5740_32 = 0;
    a1->f0x5738_32 = 0;
    v13 = a1->f0x5720_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_142d0b8e0_34 *)(*(ptr_u *)(a1->f0x5718_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b29;
            do {
                v17 = (struct s_142d0b8e0_34 *)v16->f0x20_64;
                v18 = v16->f0x10_32;
                if (v18 != 0) {
                    v19 = 0;
                    v20 = v18;
                    do {
                        v21 = ((struct s_142d0b8e0_35 *)(*(ptr_u *)(v16->f0x8_64 + (v19 << 3))));
                        if (v21 == NULL) goto continue_b24;
                        do {
                            v22 = (struct s_142d0b8e0_35 *)v21->f0x38_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
                            v21 = v22;
                        } while (v21 != NULL);
                        v20 = v16->f0x10_32;
                    continue_b24:
                        v19 = v19 + 1;
                    } while (v19 < v20);
                }
                v23 = v16->f0x8_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x5720_32;
        continue_b29:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v24 = a1->f0x5718_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x5718_64 = 0;
    a1->f0x5728_32 = 0;
    a1->f0x5720_32 = 0;
    v25 = a1->f0x5708_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_142d0b8e0_36 *)(*(ptr_u *)(a1->f0x5700_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b37;
            do {
                v29 = (struct s_142d0b8e0_36 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v27 = a1->f0x5708_32;
        continue_b37:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = a1->f0x5700_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x5700_64 = 0;
    a1->f0x5710_32 = 0;
    a1->f0x5708_32 = 0;
    v31 = a1->f0x56f0_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = ((struct s_142d0b8e0_37 *)(*(ptr_u *)(a1->f0x56e8_64 + (v32 << 3))));
            if (v34 == NULL) goto continue_b45;
            do {
                v35 = (struct s_142d0b8e0_37 *)v34->f0x140_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 72);
                v34 = v35;
            } while (v34 != NULL);
            v33 = a1->f0x56f0_32;
        continue_b45:
            v32 = v32 + 1;
        } while (v32 < v33);
    }
    v36 = a1->f0x56e8_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x56e8_64 = 0;
    a1->f0x56f8_32 = 0;
    a1->f0x56f0_32 = 0;
    a1->f0x56d0_16 = 16;
    a1->f0x52b0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x5510)))->dtor();
    a1->f0x54a4_32 = 0;
    v37 = a1->f0x54a8_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x54a0_32 = 0;
    a1->f0x54a8_64 = 0;
    a1->f0x4e90_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x50f0)))->dtor();
    a1->f0x5084_32 = 0;
    v38 = a1->f0x5088_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x5080_32 = 0;
    a1->f0x5088_64 = 0;
    a1->f0x4a70_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x4cd0)))->dtor();
    a1->f0x4c64_32 = 0;
    v39 = a1->f0x4c68_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x4c60_32 = 0;
    a1->f0x4c68_64 = 0;
    a1->f0x4650_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x48b0)))->dtor();
    a1->f0x4844_32 = 0;
    v40 = a1->f0x4848_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x4840_32 = 0;
    a1->f0x4848_64 = 0;
    a1->f0x4230_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x4490)))->dtor();
    a1->f0x4424_32 = 0;
    v41 = a1->f0x4428_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x4420_32 = 0;
    a1->f0x4428_64 = 0;
    a1->f0x3e10_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x4070)))->dtor();
    a1->f0x4004_32 = 0;
    v42 = a1->f0x4008_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x4000_32 = 0;
    a1->f0x4008_64 = 0;
    a1->f0x39f0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x3c50)))->dtor();
    a1->f0x3be4_32 = 0;
    v43 = a1->f0x3be8_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x3be0_32 = 0;
    a1->f0x3be8_64 = 0;
    a1->f0x35d0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x3830)))->dtor();
    a1->f0x37c4_32 = 0;
    v44 = a1->f0x37c8_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x37c0_32 = 0;
    a1->f0x37c8_64 = 0;
    a1->f0x31b0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x3410)))->dtor();
    a1->f0x33a4_32 = 0;
    v45 = a1->f0x33a8_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x33a0_32 = 0;
    a1->f0x33a8_64 = 0;
    a1->f0x2d90_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x2ff0)))->dtor();
    a1->f0x2f84_32 = 0;
    v46 = a1->f0x2f88_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x2f80_32 = 0;
    a1->f0x2f88_64 = 0;
    a1->f0x2970_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x2bd0)))->dtor();
    a1->f0x2b64_32 = 0;
    v47 = a1->f0x2b68_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x2b60_32 = 0;
    a1->f0x2b68_64 = 0;
    a1->f0x2550_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 0x27b0)))->dtor();
    a1->f0x2744_32 = 0;
    v48 = a1->f0x2748_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x2740_32 = 0;
    a1->f0x2748_64 = 0;
    a1->f0x2130_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 9104)))->dtor();
    a1->f0x2324_32 = 0;
    v49 = a1->f0x2328_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x2320_32 = 0;
    a1->f0x2328_64 = 0;
    a1->f0x1d10_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 8048)))->dtor();
    a1->f0x1f04_32 = 0;
    v50 = a1->f0x1f08_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x1f00_32 = 0;
    a1->f0x1f08_64 = 0;
    a1->f0x18f0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 6992)))->dtor();
    a1->f0x1ae4_32 = 0;
    v51 = a1->f0x1ae8_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x1ae0_32 = 0;
    a1->f0x1ae8_64 = 0;
    a1->f0x14d0_64 = (uint64_t)&g_146353a90;
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a1 + 5936)))->dtor();
    a1->f0x16c4_32 = 0;
    v52 = a1->f0x16c8_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x16c0_32 = 0;
    a1->f0x16c8_64 = 0;
    if (a1->f0x8a_16 != 0) {
        v53 = a1->f0x80_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    v54 = a1->f0x7a_16;
    if (v54 == 0) {
        sub_142cb40a0(((struct s_142cb40a0_0 *)(a1))); return;
    }
    v55 = a1->f0x70_64;
    v56 = (uint64_t)v54 * 0xffffffffffffffa8;
    v57 = 8;
    for (;;) {
        sub_142cb3290(((struct s_142cb3290_0 *)(v55 + v57)));
        if (v56 + v57 != -80) {
            v57 = v57 + 88;
        } else {
            break;
        }
    }
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    sub_142cb40a0(((struct s_142cb40a0_0 *)(a1))); return;
}

void sub_142d0bfa0(void)
{
    struct s_1459dbbc0_0 *v1;
    struct s_142d0bfa0_32 *v2;

    v1 = (struct s_1459dbbc0_0 *)sub_144f97130(0x5760);
    sub_1459dbbc0(v1);
    *(ptr_u *)&g_149dc5c30 = v1;
    sub_14599df20(v1);
    v2 = ((struct s_142d0bfa0_32 *)(*(ptr_u *)&g_149dc5c30));
    v2->f0x1578_32 = 0;
    v2->f0x1998_32 = 1;
    v2->f0x1db8_32 = 2;
    v2->f0x21d8_32 = 3;
    v2->f0x25f8_32 = 4;
    v2->f0x2a18_32 = 5;
    v2->f0x2e38_32 = 6;
    v2->f0x3258_32 = 7;
    v2->f0x3678_32 = 8;
    v2->f0x3a98_32 = 9;
    v2->f0x3eb8_32 = 10;
    v2->f0x42d8_32 = 11;
    v2->f0x46f8_32 = 12;
    v2->f0x4b18_32 = 13;
    v2->f0x4f38_32 = 14;
    v2->f0x5358_32 = 15;
    sub_142d0c080(((struct s_140261fe0_0 *)(v2))); return;
}

void sub_142d0c080(struct s_142d0c080_0 *a1)
{
    uint16_t v1, v12, v25, v40, v42, v44;
    struct s_142d0c080_33 *v2;
    uint32_t v3, v28;
    struct s_142d0c500_0 *v4;
    int32_t v5;
    struct s_142d0c080_34 *v6;
    struct s_142d0c080_35 *v7;
    uint64_t v8, v9, v14, v15, v17, v18, v22, v26, v27, v31, v32, v38;
    struct s_144dd3550_0 *v10;
    struct s_142d0c080_36 *v11;
    void *v13, *v16, *v19, *v20, *v21, *v23, *v24, *v29, *v30, *v33, *v34, *v35, *v37, *v39, *v41, *v45;
    v256_t v36;
    struct s_141c68c30_0 *v43;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x20_16;
    local_58 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (struct s_142d0c080_33 *)(local_58 + 16);
        v3 = 0;
        do {
            v4 = ((struct s_140080e00_33 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8)));
            if (v4 != NULL) {
                sub_142d0c500(v4);
            }
            v5 = v3 + 1;
            if (v5 < v2->f0x10_16) {
                v3 = v5;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    *(uint8_t *)&g_147c2f548 = 1;
    *(uint8_t *)&g_147c2f568 = 1;
    *(uint16_u *)&g_147c2f558 = 0;
    *(uint16_u *)&g_147c2f578 = 0;
    v6 = (struct s_142d0c080_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x64f0b748, 32);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x4_16 == 0) {
        return;
    }
    v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_4c[4] = v6;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)((void *)v6)) + (v8 << 2) + 8);
        v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v9)), local_4c);
        v11 = (struct s_142d0c080_36 *)sub_144dd3550(v10, *(uint32_u *)local_4c, 31);
        if (v11 == NULL) goto continue_b55;
        v12 = *(uint16_u *)&g_147c2f558;
        v13 = *(ptr_u *)&g_147c2f550;
        *(uint8_t *)&g_147c2f548 = 0;
        if (v12 != *(uint16_u *)&g_147c2f560) {
            v14 = v12;
        } else {
            v15 = (uint64_t)v12 << 2;
            v16 = (void *)sub_144d9c140(4, (v15 + 64) * 3);
            if (v12 != 0) {
                v17 = v15 + ((uint64_t)v12 << 3);
                v18 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    if (v19 == NULL) goto continue_b19;
                    v20 = ((char *)(v13)) + v18;
                    *(uint32_u *)v19 = *(uint32_u *)v20;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (v7->f0x1448_64 == 0) {
                        *(uint64_u *)(((char *)(v19)) + 4) = 0;
                    }
                    *(uint64_u *)(((char *)(v19)) + 4) = *(uint64_u *)(((char *)(v20)) + 4);
                continue_b19:
                    v18 = v18 + 12;
                } while (v17 != v18);
            }
            v21 = ((char *)(v16)) + (uint64_t)v12 * 12;
            v22 = 0;
            do {
                v23 = ((char *)(v21)) + v22;
                if (v23 == NULL) goto continue_b28;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (v7->f0x1448_64 == 0) {
                    *(uint64_u *)(((char *)(v23)) + 4) = 0;
                }
            continue_b28:
                v22 = v22 + 12;
            } while (v22 != 192);
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            *(uint16_u *)&g_147c2f560 = v12 + 16;
            v14 = *(uint16_u *)&g_147c2f558;
            v6 = ((struct s_14000cce0_39 *)(*(ptr_u *)&local_4c[4]));
            *(ptr_u *)&g_147c2f550 = v16;
            v13 = v16;
        }
        *(uint16_u *)&g_147c2f558 = v14 + 1;
        v24 = ((char *)(v13)) + (uint64_t)(uint16_t)v14 * 12;
        *(uint32_u *)v24 = v11->f0x8_32;
        sub_142d0b540(((struct s_142d0b540_0 *)(local_58)), v11, ((char *)(v24)) + 4);
        v25 = *(uint16_u *)&g_147c2f578;
        v26 = *(uint64_u *)&g_147c2f570;
        *(uint8_t *)&g_147c2f568 = 0;
        if (v25 != *(uint16_u *)&g_147c2f580) {
            v27 = v25;
        } else {
            local_60 = v26;
            v28 = (uint64_t)v25 + 16;
            local_50 = v28;
            v26 = sub_144d9c140(4, (uint64_t)(v28 << 4) * 3);
            v29 = (void *)local_60;
            if (__builtin_expect(!!(v25 != 0), 1)) {
                v30 = ((char *)(v29)) + 4;
                v31 = (uint64_t)((uint32_t)v25 << 4) * 3;
                v32 = 0;
                do {
                    v33 = (void *)(v26 + v32);
                    if (v33 == NULL) goto continue_b41;
                    v34 = ((char *)(v30)) + v32;
                    *(uint32_u *)v33 = *(uint32_u *)(((char *)(v34)) - 4);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v29 = (void *)local_60;
                    }
                    v35 = ((char *)(v33)) + 4;
                    if (v7->f0x1448_64 == 0) {
                        *(v256_u *)(((char *)(v33)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v35 = v256(0, 0, 0, 0);
                    }
                    v36 = *(v256_u *)v34;
                    *(v256_u *)(((char *)(v33)) + 16) = *(v256_u *)(((char *)(v34)) + 12);
                    *(v256_u *)v35 = v36;
                continue_b41:
                    v32 = v32 + 48;
                } while (v31 != v32);
            }
            v37 = (void *)(v26 + ((uint32_t)((uint64_t)v25 * 3) << 4));
            v38 = 0;
            do {
                v39 = ((char *)(v37)) + v38;
                if (v39 == NULL) goto continue_b49;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v29 = (void *)local_60;
                }
                if (v7->f0x1448_64 == 0) {
                    *(v256_u *)(((char *)(v39)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v39)) + 4) = v256(0, 0, 0, 0);
                }
            continue_b49:
                v38 = v38 + 48;
            } while (v38 != 768);
            if (v29 != NULL) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            v27 = *(uint16_u *)&g_147c2f578;
            v40 = local_50;
            v6 = ((struct s_14000cce0_39 *)(*(ptr_u *)&local_4c[4]));
            *(uint64_u *)&g_147c2f570 = v26;
            *(uint16_u *)&g_147c2f580 = v40;
        }
        *(uint16_u *)&g_147c2f578 = v27 + 1;
        v41 = (void *)(v26 + ((uint32_t)((uint64_t)(uint16_t)v27 * 3) << 4));
        *(uint32_u *)v41 = v11->f0x8_32;
        sub_142d0b710(((struct s_140309840_32 *)(local_58)), v11, ((char *)(v41)) + 4);
    continue_b55:
        v8 = v8 + 1;
    } while (v8 < v6->f0x4_16);
    if (*(uint8_t *)&g_147c2f548 == 0) {
        v42 = *(uint16_u *)&g_147c2f558;
        if (v42 != 0) {
            v43 = ((struct s_14099f740_34 *)(*(ptr_u *)&g_147c2f550));
            sub_141c68c30(v43, ((struct s_14099f740_34 *)(((char *)((void *)v43)) + (uint64_t)v42 * 12)), v42);
        }
        *(uint8_t *)&g_147c2f548 = 1;
    }
    if (*(uint8_t *)&g_147c2f568 == 0) {
        v44 = *(uint16_u *)&g_147c2f578;
        if (v44 != 0) {
            v45 = *(ptr_u *)&g_147c2f570;
            sub_141cf11b0(v45, ((char *)(v45)) + ((uint32_t)((uint64_t)v44 * 3) << 4), v44);
        }
        *(uint8_t *)&g_147c2f568 = 1;
    }
    return;
}

void sub_142d0c500(struct s_142d0c500_0 *a1)
{
    uint16_t v1, v2, v6, v8;
    uint32_t v3, v10, v12, v15;
    uint64_t v4, v7, v9, v14;
    struct s_142d0c500_32 *v5;
    struct s_142d60ca0_0 *v11;
    struct s_142d0c500_33 *v13;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = ((uint64_t)(sub_1403010a0(((void *)(a1->f0x20_64)), v2, v3)));
        if (v4 == 0) goto continue_b20;
        v5 = (struct s_142d0c500_32 *)sub_1414af150(*(uint32_u *)v4);
        if (v5 == NULL) goto continue_b20;
        v6 = v5->f0x10_16;
        if (v6 == 0) goto continue_b20;
        v7 = 0;
        v8 = v6;
        do {
            v9 = v5->f0x8_64 + v7 * 12;
            v10 = *(uint32_u *)(v9 + 4);
            local_4c = v10;
            if (*(uint8_t *)(v9 + 8) != 1) goto continue_b18;
            v11 = ((struct s_142d60ca0_0 *)(*(ptr_u *)&g_149dc5c28));
            *(uint64_u *)local_48 = 0;
            *(uint32_u *)&local_48[8] = 0;
            ((struct class_146370878 *)(v11))->sub_142d60ca0(v10, ((struct s_140123730_33 *)(local_48)));
            if (*(uint16_u *)&local_48[8] != 0) {
                v12 = *(uint32_u *)&g_147c2f590;
                if (v12 == 0) {
                    sub_1458952f0(&local_4c, ((struct s_140040120_33 *)(local_48)));
                } else {
                    v13 = ((struct s_142d0c500_33 *)(*(ptr_u *)(*(uint64_u *)&g_147c2f588 + ((uint64_t)(v10 % v12) << 3))));
                    for (;;) {
                        if (v13 == NULL) {
                            sub_1458952f0(&local_4c, ((struct s_140040120_33 *)(local_48)));
                            break;
                        }
                        if (v10 == v13->f0x0_32) break;
                        v13 = (struct s_142d0c500_33 *)v13->f0x18_64;
                    }
                }
            }
            if (*(uint16_u *)&local_48[10] != 0) {
                v14 = *(uint64_u *)local_48;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v8 = v5->f0x10_16;
        continue_b18:
            v7 = v7 + 1;
        } while (v7 < v8);
        v2 = a1->f0x28_16;
    continue_b20:
        v15 = v3 + 1;
        v3 = v15;
    } while (v3 < v2);
    return;
}

void sub_142d0c630(void *a1, void *a2)
{
    int64_t v1, v2, v5, v11, v12, v17;
    uint64_t v3, v7, v10, v13, v14;
    void *v4, *v6, *v8, *v15, *v16, *v18, *v20, *v21;
    uint32_t v9, v19;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = ((char *)(a1)) + v3 * 12;
    v5 = v3 >> 1;
    v6 = ((char *)(a1)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 2);
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + v7 * 12;
        v9 = *(uint32_u *)v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)(((char *)(v8)) + 4);
        if (v2 > v5) {
            v11 = v7;
        } else {
            v12 = v7;
            do {
                v13 = v12 << 1;
                v14 = v13 + 2;
                v11 = v13 + 1;
                if (*(uint32_u *)(((char *)(a1)) + v14 * 12) >= *(uint32_u *)(((char *)(a1)) + v11 * 12)) {
                    v11 = v14;
                }
                v15 = ((char *)(a1)) + v11 * 12;
                v16 = ((char *)(a1)) + v12 * 12;
                *(uint32_u *)v16 = *(uint32_u *)v15;
                *(uint64_u *)(((char *)(v16)) + 4) = *(uint64_u *)(((char *)(v15)) + 4);
                v12 = v11;
            } while (v12 < v5);
        }
        if (((uint8_t)v1 & 1) == 0 && v11 == v5) {
            *(uint32_u *)v6 = *(uint32_u *)v4;
            *(uint64_u *)(((char *)(v6)) + 4) = *(uint64_u *)(((char *)(v4)) + 4);
            v11 = v3;
        }
        if (v11 >= v2) {
            for (;;) {
                v17 = (v11 - 1) >> 1;
                v18 = ((char *)(a1)) + v17 * 12;
                v19 = *(uint32_u *)v18;
                if (v19 >= v9) break;
                v20 = ((char *)(a1)) + v11 * 12;
                *(uint32_u *)v20 = v19;
                *(uint64_u *)(((char *)(v20)) + 4) = *(uint64_u *)(((char *)(v18)) + 4);
                if (v17 < v2) {
                    v11 = v17;
                    break;
                }
                v11 = v17;
            }
        }
        v21 = ((char *)(a1)) + v11 * 12;
        *(uint32_u *)v21 = v9;
        *(uint64_u *)(((char *)(v21)) + 4) = v10;
        if (__builtin_expect(!!(v2 > 1), 0)) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

void sub_142d0c7a0(struct s_142d0c7a0_0 *a1, void *a2)
{
    void *v1, *v3, *v12, *v13, *v14, *v15, *v18, *v20, *v21;
    uint32_t v2, v19;
    uint64_t v4, v5, v10, v16;
    int64_t v6, v7, v8, v9, v11, v17;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
        return;
    }
    v1 = ((char *)(a2)) - 12;
    v2 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((char *)(a2)) - 8;
    v4 = *(uint64_u *)v3;
    v5 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 2) * -6148914691236517205;
    *(uint32_u *)v1 = a1->f0x0_32;
    *(uint64_u *)v3 = a1->f0x4_64;
    v6 = v5 - 1;
    v7 = v6 >> 1;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = 0;
        do {
            v10 = v9 << 1;
            v11 = v10 + 2;
            v8 = v10 + 1;
            if (*(uint32_u *)(((char *)((void *)a1)) + v11 * 12) >= *(uint32_u *)(((char *)((void *)a1)) + v8 * 12)) {
                v8 = v11;
            }
            v12 = ((char *)((void *)a1)) + v8 * 12;
            v13 = ((char *)((void *)a1)) + v9 * 12;
            *(uint32_u *)v13 = *(uint32_u *)v12;
            *(uint64_u *)(((char *)(v13)) + 4) = *(uint64_u *)(((char *)(v12)) + 4);
            v9 = v8;
        } while (v9 < v7);
    }
    if (((uint8_t)v5 & 1) == 0 && v8 == v7) {
        v14 = ((char *)((void *)a1)) + v6 * 12;
        v15 = ((char *)((void *)a1)) + v7 * 12;
        *(uint32_u *)v15 = *(uint32_u *)v14;
        *(uint64_u *)(((char *)(v15)) + 4) = *(uint64_u *)(((char *)(v14)) + 4);
        v8 = v6;
    }
    if (v8 >= 1) {
        for (;;) {
            v16 = v8 - 1;
            v17 = v16 >> 1;
            v18 = ((char *)((void *)a1)) + ((v17 + (v16 & 0xfffffffffffffffe)) << 2);
            v19 = *(uint32_u *)v18;
            if (v19 >= v2) break;
            v20 = ((char *)((void *)a1)) + v8 * 12;
            *(uint32_u *)v20 = v19;
            *(uint64_u *)(((char *)(v20)) + 4) = *(uint64_u *)(((char *)(v18)) + 4);
            if (v16 <= 1) {
                v8 = 0;
                break;
            }
            v8 = v17;
        }
    }
    v21 = ((char *)((void *)a1)) + v8 * 12;
    *(uint32_u *)v21 = v2;
    *(uint64_u *)(((char *)(v21)) + 4) = v4;
    return;
}

void sub_142d0c8f0(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142d0c8f0_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_147c2f590;
    v4 = *(ptr_u *)&g_147c2f588;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142d0c8f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142d0c8f0_32 *)v6->f0x18_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x18_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_147c2f590 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_147c2f588 = v2;
    return;
}

void sub_142d0c990(void)
{
    struct s_142d0b8e0_0 *v1;

    v1 = ((struct s_142d0b8e0_0 *)(*(ptr_u *)&g_149dc5c30));
    if (v1 != NULL) {
        sub_142d0b8e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_149dc5c30 = 0;
    return;
}

uint64_t sub_142d0c9d0(uint16_t a1, uint16_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = sub_144fd53c0();
    v4 = a1;
    return (uint32_t)v3 + (uint16_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)(f32_to_i32_trunc((float)(int32_t)(a2 - v4) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)) + v4) / as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) <= 0.0f), 0, 32), a3, u128(0x3f8000003f800000, 0x3f8000003f800000))));
}

int8_t sub_142d0ca70(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 16;
    if (a1 > 6) {
        return v1;
    }
    v2 = a1 & 0x1f;
    if (__builtin_expect(!!(lshr32(102, v2) & 1), 1)) {
        v1 = *(uint8_t *)&g_14a9519c0;
    } else if (lshr32(24, v2) & 1) {
        v1 = *(uint8_t *)&g_14a9519c1;
    }
    return v1;
}

void sub_142d0caa0(void *a1)
{
    sub_141a04990(((struct s_14005bce0_43 *)(*(uint64_u *)a1))); return;
}

int8_t sub_142d0cab0(void *a1, struct s_142d0cab0_1 *a2)
{
    struct s_141fd4c30_1 *v1;
    struct s_141fd4c30_1 *v2;
    uint8_t v3;
    uint64_t v4, v6, v9;
    int32_t v5, v7, v8;

    v1 = (struct s_141fd4c30_1 *)sub_1451c4110(a2, 0);
    v2 = (struct s_141fd4c30_1 *)sub_1451c4110(a2, 1);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_141fd4c30(a1, v1);
    }
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_141fd4c30(a1, v2);
    }
    v5 = a2->f0x3c_32 - 1;
    if (v5 > 5) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0: case 1: case 5:
        if ((v3 & (uint8_t)v4) == 0) {
            return 0;
        }
        break;
    case 2: case 3: case 4:
        if (v3 == 0) {
            return 0;
        }
        break;
    default:
        __unreachable();
    }
    v6 = ((int32_t (*)(FD_ANYARGS))sub_140c72110)(a2, 176);
    v7 = a2->f0x3c_32;
    if (((uint8_t)v6 & (v7 != 6)) != 0) {
        return 0;
    }
    if ((a2->f0xdf_8 & (v7 != 2)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14111acd0(a2) == 0) {
        return 0;
    }
    v8 = a2->f0x3c_32;
    v9 = sub_142d0a1a0(v8, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0xe2_8);
    if (__builtin_expect(!!((uint8_t)v9 == 0 || a2->f0xec_32 == 0), 0)) {
        if (v8 - 3 <= 1) {
            v9 = sub_1418d8930(a2);
            if ((uint8_t)v9 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_142d0cba0(struct s_142d0cba0_0 *a1, struct s_142d0cba0_1 *a2)
{
    struct s_142d0cba0_32 *v1;
    bool v2;
    struct s_1416214d0_0 *v3;
    void *v4, *v11;
    uint32_t v5, v8, v9, v10, v15;
    uint64_t v6, v13, v14;
    struct s_142d0cba0_33 *v7;
    struct s_1452dd7f0_0 *v12;
    uint8_t local_240[258];
    uint8_t local_138[258];

    v1 = (struct s_142d0cba0_32 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)((void *)a1)) + 104)), a2->f0x70_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_1416214d0_0 *)sub_140d92c70(((void *)(v1->f0x10_64)), v1->f0x18_16, a2->f0x74_32);
    }
    v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x18_64)), a1->f0x20_16, a2->f0x78_32);
    if (v2 || v3 == NULL || v4 == NULL) {
        return 0;
    }
    *(uint16_u *)local_240 = 0;
    *(uint8_t *)&local_240[2] = 1;
    *(v256_u *)&local_240[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_240[72] = 0;
    *(v256_u *)&local_240[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_240[112] = 0;
    *(v256_u *)&local_240[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_240, 0, sub_1451c4110(a2, 0));
    sub_144ed0120(local_240, 1, sub_1451c4110(a2, 1));
    v5 = a2->f0x24_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    sub_144ed0120(local_240, 2, ((void *)(v6)));
    v10 = *(uint32_u *)(((char *)(sub_1451c4110(a2, 0))) + 156);
    v11 = (void *)sub_144e23bb0(v10);
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_1452dd7f0_0 *)sub_145130f70(v11, 0);
    }
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_240)), v12);
    v13 = sub_142d0cde0(a2->f0x70_32, ((struct s_1400704c0_1 *)(local_240)));
    v14 = sub_1416214d0(v3, a2);
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    v15 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 & (uint8_t)v13 & (uint8_t)sub_140d930c0(v4, a2, ((struct s_1400704c0_1 *)(local_138))));
    return v15;
}

uint64_t sub_142d0cde0(uint32_t a1, struct s_144e6e530_1 *a2)
{
    struct s_142d0cde0_32 *v1;

    v1 = (struct s_142d0cde0_32 *)sub_140d914c0(((struct s_140d914c0_0 *)(*(uint64_u *)&g_149dc5c30 + 104)), a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141167520(((struct class_146600350 *)(v1->f0x30_64)), a2);
}

uint64_t sub_142d0ce20(void *a1)
{
    return sub_142d0ce40(((struct s_140f19b10_0 *)(*(uint64_u *)&g_149dc5c30)), ((struct s_1409ac7a0_0 *)(*(uint64_u *)a1)));
}

uint64_t sub_142d0ce40(struct s_140f19b10_0 *a1, struct s_142d0ce40_1 *a2)
{
    struct s_142d0ce40_32 *v1;
    struct s_142d0ce40_33 *v2;
    int32_t v3;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v15, v16, v18;
    uint32_t v6, v7, v19, v21, v23, v24, v25, v26;
    uint8_t v13, v14, v17;
    struct s_142d0ce40_34 *v20;
    void *v22;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_85;
    uint32_t local_84;
    uint8_t local_80[5];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_142d0ce40_32 *)sub_1451c4110(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d0ce40_33 *)sub_1451c4110(a2, 1);
    v3 = a2->f0x3c_32;
    v4 = *(uint64_u *)&g_14ab56e38;
    local_84 = v3;
    sub_1409ac7a0(a2);
    v5 = sub_141fd4c00(((struct s_1407e5600_0 *)(a2)));
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    local_86 = 0;
    local_85 = 0;
    local_87 = 0;
    sub_140888b00(((struct s_140888b90_0 *)(a2)));
    if (__builtin_expect(!!(v3 == 6), 0)) {
        a2->f0xe3_8 = 1;
        a2->f0xd1_8 = a2->f0xd1_8 | 8;
    } else if (v3 == 4) {
        a2->f0xe5_8 = 1;
    } else if (v3 == 3) {
        a2->f0xe4_8 = 1;
    }
    a2->f0xec_32 = (uint32_t)sub_142d0aad0(v1, &local_84, 0);
    a2->f0xe2_8 = (uint8_t)sub_141fd4e30(v1->f0x9c_32);
    v6 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v6) != 0), 0)) {
        a2->f0xdf_8 = 1;
        v7 = v1->f0x9c_32;
    } else {
        if (v2 == NULL) {
            v8 = v6;
            goto L_b16;
        }
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
            v7 = v6;
        } else {
            a2->f0xdf_8 = 1;
            v7 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e72530(v7) != 0) {
        a2->f0xde_8 = 1;
        goto L_142d0cf7b;
    }
    if (v2 != NULL) {
        v8 = v2->f0x9c_32;
    L_b16:
        if ((uint8_t)sub_144e72530(v8) != 0) {
            a2->f0xde_8 = 1;
        }
    }
L_142d0cf7b:
    v9 = sub_142d0cab0(a1, a2);
    v10 = sub_140eca250(a2);
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v11 = sub_140f19670(a1, &local_68, 0xffffffff);
    if ((uint8_t)v11 == 0) {
        if (v2 == NULL) goto L_142d0d038;
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        if ((uint8_t)sub_140f19670(a1, &local_78, 0xffffffff) != 0) {
            a2->f0xdb_16 = 257;
        }
    } else {
        a2->f0xdb_16 = 257;
        if (v2 == NULL) goto L_142d0d038;
    }
    v12 = sub_144fe0a80(v1, v2);
    v13 = v4 != 0;
    a2->f0xdd_8 = v12;
    if ((v13 & (uint8_t)v9) == 0) {
        v1 = (struct s_142d0ce40_32 *)((v12 & 0xffffffffffffff00) | v13);
        v14 = 0;
        goto L_b41;
    }
    v15 = ((uint64_t)(sub_1450ade90(v1->f0x9c_32)));
    v16 = ((uint64_t)(sub_1450ade90(v2->f0x9c_32)));
    v1 = (struct s_142d0ce40_32 *)((v16 & 0xffffffffffffff00) | (uint8_t)(v16 == 0));
    goto L_b28;
L_142d0d038:
    v17 = v4 == 0;
    if (__builtin_expect(!!((((uint8_t)v9 ^ 1) | v17) != 0), 0)) {
        v1 = (struct s_142d0ce40_32 *)((v11 & 0xffffffffffffff00) | v17);
        v14 = 0;
        goto L_b41;
    }
    v15 = ((uint64_t)(sub_1450ade90(v1->f0x9c_32)));
    v1 = NULL;
L_b28:
    if (v15 == 0 || (uint8_t)(uint64_t)v1 != 0) {
        v14 = 0;
    } else {
        v18 = sub_142d0d1d0(((struct s_142d0d1d0_0 *)(a1)), a2, v4);
        v14 = v18;
        if ((uint8_t)v18 == 0) {
            v1 = (struct s_142d0ce40_32 *)sub_142d0c9d0(*(uint16_u *)&g_14a9519ca, *(uint16_u *)&g_14a9519cc, a2->f0x48_32);
            *(uint32_u *)(g_147c30970 + ((int64_t)v3 << 2)) = (uint32_t)(uint64_t)v1;
        } else {
            if ((a2->f0xdc_8 != 1 || a2->f0xdb_8 == 0) && (a2->f0xda_8 != 0 || a2->f0xd9_8 == 1)) {
                if ((uint8_t)sub_140f19480(a1, a2, &local_86, &local_85, ((uint64_t)(&local_87))) != 0) {
                    v1 = (struct s_142d0ce40_32 *)sub_142d0c9d0(*(uint16_u *)&g_14a9519c6, *(uint16_u *)&g_14a9519c8, a2->f0x48_32);
                    v14 = 1;
                    *(uint32_u *)(g_147c30970 + ((int64_t)v3 << 2)) = (uint32_t)(uint64_t)v1;
                    goto L_b41;
                }
            }
            a2->f0xcd_8 = a2->f0xcd_8 | 2;
            sub_1417c8cc0(((struct s_1417c8cc0_0 *)(a1)), a2);
            v1 = (struct s_142d0ce40_32 *)sub_142d0c9d0(*(uint16_u *)&g_14a9519ca, *(uint16_u *)&g_14a9519cc, a2->f0x48_32);
            *(uint32_u *)(g_147c30970 + ((int64_t)v3 << 2)) = (uint32_t)(uint64_t)v1;
        }
    }
L_b41:
    v19 = a2->f0x28_32;
    if (v19 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
    v21 = v19 & 0x1ffff;
    v22 = (void *)v20->f0x28_64;
    v23 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2));
    if ((v19 ^ v23) > 0x1ffff) {
        v1 = (struct s_142d0ce40_32 *)(uint64_t)v21;
    } else {
        v24 = v20->f0x30_32;
        if ((v23 & v24) != v24 || v20->f0x0_64 == 0) {
            v1 = (struct s_142d0ce40_32 *)(uint64_t)v21;
        } else {
            v25 = v20->f0x8_32;
            v26 = (v21 * v25 / v25) & 0x1ffff;
            *(uint32_u *)local_80 = (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
            *(uint8_t *)&local_80[4] = v14;
            *(ptr_u *)local_58 = local_80;
            *(ptr_u *)&local_58[8] = (void *)sub_142d0d6a0;
            *(ptr_u *)&local_58[16] = (void *)sub_142533cd0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            v1 = (struct s_142d0ce40_32 *)((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_58, v25);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_142d0d1d0(struct s_142d0d1d0_0 *a1, struct s_142d0d1d0_1 *a2, uint64_t a3)
{
    v256_t v1, v3, v8, v9, v21, v23, v25, v32, v33, v37, v38, v39, v42, v43;
    void *v2, *v4, *v7, *v22, *v24, *v27, *v28, *v29, *v34, *v40, *v41;
    uint8_t v5, v6;
    uint32_t v10, v12, v17, v31, v35, v36;
    struct s_142d0d1d0_35 *v11;
    uint16_t v13;
    struct s_140d90040_0 *v14;
    struct s_140d90040_0 *v15;
    struct s_142d0d1d0_36 *v16;
    uint64_t v18, v19, v20, v30;
    struct s_142d0d1d0_38 *v26;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[124];
    uint8_t local_fc[92];
    uint8_t local_a0[92];

    *(uint32_u *)local_178 = a2->f0x0_32;
    *(uint64_u *)&local_178[4] = a2->f0x4_64;
    *(uint32_u *)&local_178[12] = a2->f0xc_32;
    *(uint64_u *)&local_178[16] = a2->f0x10_64;
    *(uint64_u *)&local_178[28] = a2->f0x1c_64;
    *(uint32_u *)&local_178[24] = a2->f0x18_32;
    *(uint64_u *)&local_178[36] = a2->f0x24_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    v2 = ((char *)((void *)a2)) + 92;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)a2)) + 124;
    *(v256_u *)&local_178[80] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)&local_178[48] = v1;
    *(v256_u *)&local_178[92] = v3;
    sub_1417c90a0(((struct s_1417c90a0_0 *)(local_fc)), ((struct s_1417c90a0_0 *)(v4)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)&local_fc[80] = a2->f0xcc_32;
        if (v5 == 0) {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_fc[84] = a2->f0xd0_32;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_fc[84] = a2->f0xd0_32;
        }
    } else {
        *(uint32_u *)&local_fc[80] = a2->f0xcc_32;
        *(uint32_u *)&local_fc[84] = a2->f0xd0_32;
    }
    *(uint32_u *)&local_fc[88] = a2->f0xd4_32;
    v7 = ((char *)((void *)a2)) + 216;
    v8 = *(v256_u *)v7;
    v9 = *(v256_u *)(((char *)((void *)a2)) + 276);
    *(v256_u *)&local_a0[32] = *(v256_u *)(((char *)((void *)a2)) + 248);
    *(v256_u *)local_a0 = v8;
    *(v256_u *)&local_a0[60] = v9;
    if (a3 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)((a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    a2->f0x24_32 = v10;
    v13 = a1->f0x78_16;
    v14 = (struct s_140d90040_0 *)sub_1451c4110(a2, 0);
    v15 = (struct s_140d90040_0 *)sub_1451c4110(a2, 1);
    if (v10 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
    if ((~v17 & v16->f0x30_32) != 0) {
        return 0;
    }
    if ((v17 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return 0;
    }
    if (v14 == NULL || v16->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d90040(v14) == 0) {
        return 0;
    }
    if (v15 == NULL) {
        v18 = sub_140ea5920(v14);
    } else {
        if ((uint8_t)sub_140d90040(v15) == 0) {
            return 0;
        }
        v18 = sub_14172cba0(a2);
    }
    if ((uint8_t)v18 == 0) {
        return 0;
    }
    sub_141fd4b40(((struct s_140d914c0_0 *)(((char *)((void *)a1)) + 104)));
    if (v13 == 0) {
        return 0;
    }
    local_188 = (uint64_t)v7;
    local_180 = (uint64_t)local_a0;
    v19 = 0;
    v20 = __clobbered_r8;
    do {
        v21 = *(v256_u *)a2;
        v22 = ((char *)((void *)a2)) + 32;
        v23 = *(v256_u *)v22;
        v24 = ((char *)((void *)a2)) + 64;
        v25 = *(v256_u *)v24;
        v26 = ((struct s_1411673a0_1 *)(*(ptr_u *)(a1->f0x80_64 + (v19 << 3))));
        v27 = (void *)local_188;
        *(v256_u *)&local_178[92] = *(v256_u *)v2;
        *(v256_u *)&local_178[64] = v25;
        *(v256_u *)&local_178[32] = v23;
        *(v256_u *)local_178 = v21;
        *(v256_u *)local_fc = *(v256_u *)v4;
        v28 = ((char *)((void *)a2)) + 156;
        *(v256_u *)&local_fc[32] = *(v256_u *)v28;
        v29 = ((char *)((void *)a2)) + 188;
        *(uint128_u *)&local_fc[64] = *(uint128_u *)v29;
        v30 = a2->f0xcc_64;
        *(uint64_u *)&local_fc[80] = v30;
        v31 = a2->f0xd4_32;
        v32 = *(v256_u *)v27;
        *(uint32_u *)&local_fc[88] = v31;
        v33 = *(v256_u *)(((char *)(v27)) + 32);
        v34 = (void *)local_180;
        *(v256_u *)(((char *)(v34)) + 60) = *(v256_u *)(((char *)(v27)) + 60);
        *(v256_u *)(((char *)(v34)) + 32) = v33;
        *(v256_u *)v34 = v32;
        v35 = v26->f0x0_32;
        *(uint32_u *)&local_178[112] = v35;
        if ((uint8_t)sub_141226660(a1, v35, (v20 & 0xffffffffffffff00) | *(uint8_t *)&local_a0[1], *(uint8_t *)&local_a0[2]) == 0) {
            v20 = __clobbered_r8;
            goto continue_b30;
        }
        if ((uint8_t)sub_1407d3e70(((struct s_1407d3e80_0 *)(local_178)), v26->f0x20_32) == 0) {
            v20 = __clobbered_r8;
            goto continue_b30;
        }
        v36 = v26->f0x3c_32;
        if ((uint8_t)sub_142d0d700((uint32_t)(v30 >> 32), v31, v36) == 0) {
            v20 = v36;
            goto continue_b30;
        }
        if ((uint8_t)sub_142d0d710(a1, local_178, v35) != 0) {
            v20 = __clobbered_r8;
            goto continue_b30;
        }
        if ((uint8_t)sub_1411673a0(((struct s_140040480_32 *)(local_178)), v26) != 0) {
            if ((uint8_t)sub_140ed2420(local_178, v26->f0x0_32) != 0) {
                *(uint8_t *)&local_a0[14] = (v26->f0x20_8 >> 6) & 1;
                if ((uint8_t)sub_142d0d880(((struct s_140d91760_32 *)(a1)), ((struct s_1407e5600_0 *)(local_178)), v26) != 0) {
                    v37 = *(v256_u *)local_178;
                    v38 = *(v256_u *)&local_178[32];
                    v39 = *(v256_u *)&local_178[64];
                    v40 = (void *)local_180;
                    *(v256_u *)v24 = v39;
                    *(v256_u *)v2 = *(v256_u *)&local_178[92];
                    *(v256_u *)v22 = v38;
                    *(v256_u *)a2 = v37;
                    *(v256_u *)v4 = *(v256_u *)local_fc;
                    *(v256_u *)v28 = *(v256_u *)&local_fc[32];
                    *(uint128_u *)v29 = *(uint128_u *)&local_fc[64];
                    a2->f0xcc_64 = *(uint64_u *)&local_fc[80];
                    a2->f0xd4_32 = *(uint32_u *)&local_fc[88];
                    v41 = (void *)local_188;
                    v42 = *(v256_u *)v40;
                    v43 = *(v256_u *)(((char *)(v40)) + 32);
                    *(v256_u *)(((char *)(v41)) + 60) = *(v256_u *)(((char *)(v40)) + 60);
                    *(v256_u *)(((char *)(v41)) + 32) = v43;
                    *(v256_u *)v41 = v42;
                    return ((uint64_t)v35 & 0xffffffffffffff00) | 1;
                }
            }
        }
        sub_142d0dbf0(a1, ((struct s_142d0dbf0_1 *)(local_178)));
        v20 = __clobbered_r8;
    continue_b30:
        v19 = v19 + 1;
    } while (v13 != v19);
    return 0;
}

void sub_142d0d6a0(struct s_142d0d6a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142d0d6a0_32 *v2;
    void *v6, *v7;
    uint64_t v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                v8 = *(uint64_u *)(*(uint64_u *)v7 + 584);
                ((fn_t)v8)(v7, a1->f0x4_8, v8, v6); return;
            }
        }
    }
    return;
}

int8_t sub_142d0d700(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a3 != 0) {
        return sub_142d0a180(a1, a2, a3);
    }
    return 1;
}

int8_t sub_142d0d710(struct s_142d0d710_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v9, v13;
    struct s_142d0d710_32 *v3;
    uint32_t v4, v14, v16;
    uint16_t v5;
    void *v6, *v8, *v10, *v12;
    int64_t v11;
    struct s_142d0d710_33 *v15;

    if ((uint8_t)sub_141226650(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a2)) + 217), *(uint8_t *)(((char *)(a2)) + 218)) != 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1451c4110(a2, 0)));
    v2 = ((uint64_t)(sub_1451c4110(a2, 1)));
    v3 = (struct s_142d0d710_32 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)((void *)a1)) + 104)), a3);
    if (__builtin_expect(!!(v3 != NULL && v1 != 0 && v2 != 0), 1)) {
        v4 = v3->f0x20_32 & 0x40;
        if (v4 != 0) {
            return 1;
        }
    }
    v5 = a1->f0x78_16;
    if (__builtin_expect(!!(a1->f0x68_8 == 0), 0)) {
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x70_64;
        v7 = 0;
        while (*(uint32_u *)v6 != a3) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return 0;
            }
            v6 = ((char *)(v6)) + 88;
        }
    } else {
        if (v5 == 0) {
            return 0;
        }
        v8 = (void *)a1->f0x70_64;
        v9 = v5;
        v10 = v8;
        v11 = v5;
        do {
            v9 = v9 >> 1;
            v12 = ((char *)(v10)) + v9 * 88;
            if (*(uint32_u *)v12 < a3) {
                v9 = ~v9 + v11;
                v10 = ((char *)(v12)) + 88;
            }
            v11 = v9;
        } while (v11 > 0);
        if ((uint64_t)v10 == (uint64_t)v5 * 88 + (uint64_t)v8 || *(uint32_u *)v10 != a3) {
            return 0;
        }
        v7 = ((uint64_t)v10 - (uint64_t)v8) / 88;
    }
    if ((int32_t)v7 < 0) {
        return 0;
    }
    v13 = sub_140ea5b00(v1, v2);
    v14 = a1->f0x5708_32;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return 0;
    }
    v15 = ((struct s_142d0d710_33 *)(*(ptr_u *)(a1->f0x5700_64 + ((uint64_t)((uint32_t)v13 % v14) << 3))));
    if (v15 == NULL) {
        return 0;
    }
    while ((uint32_t)v13 != v15->f0x0_32) {
        v15 = (struct s_142d0d710_33 *)v15->f0x10_64;
        if (v15 == NULL) {
            return 0;
        }
    }
    v16 = v15->f0x8_32;
    return (v16 >> ((uint32_t)v7 & 0x1f)) & 1;
}

int8_t sub_142d0d880(struct s_1412e4980_0 *a1, struct s_142d0d880_1 *a2, struct s_142d0d880_2 *a3)
{
    uint32_t v1, v3, v35;
    struct s_142d0d880_32 *v2;
    uint16_t v4;
    void *v5, *v26, *v33;
    uint64_t v6, v8, v14, v27, v28, v30, v31, v32;
    v256_t v7, v9, v17, v18, v19, v20, v21, v22, v24, v25;
    uint128_t v10, v11, v12, v13, v15, v16, v23;
    uint8_t v29, v36;
    struct s_142d0d880_33 *v34;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    if (sub_1451c4110(a2, 0) == 0) {
        return 0;
    }
    v1 = a2->f0x24_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = a3->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    local_a8 = (uint64_t)a1;
    v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
    v6 = (uint64_t)v4 - 1;
    v7 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v8 = (uint32_t)((uint64_t)v4 + 7) >> 3 << 5;
    v9 = xor256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = u128(0x1, 0x0);
    v11 = u128(0x3, 0x2);
    v12 = u128(0x5, 0x4);
    v13 = u128(0x7, 0x6);
    v14 = 0;
    v15 = u128(0x300000002, 0x100000000);
    v16 = u128(0x700000006, 0x500000004);
    do {
        v17 = concat256_128(v11, v10);
        v18 = concat256_128(v13, v12);
        v19 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
        v20 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v7, v7));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v14,   v5,   v15,   trunc128_256(v24),   v16,   extract128_256(v24, 128));
        v25 = v_add32x8(concat256_128(v16, v15), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v14 = v14 + 32;
        v10 = trunc128_256(v19);
        v11 = extract128_256(v19, 128);
        v12 = trunc128_256(v20);
        v13 = extract128_256(v20, 128);
        v15 = trunc128_256(v25);
        v16 = extract128_256(v25, 128);
    } while (v8 != v14);
    v26 = ((char *)((void *)a2)) + 124;
    local_a0 = (uint64_t)a2;
    local_b0 = (uint64_t)a3;
    local_98 = (uint64_t)v26;
    v27 = -(uint32_t)v4;
    local_90 = v27;
    v28 = v4;
    v29 = 1;
    v30 = 1;
    for (;;) {
        v31 = *(uint64_u *)&g_146df5b88;
        v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        *(uint64_u *)&g_146df5b88 = v32;
        v33 = ((char *)(v5)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v28 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v32 & 0x7fff)) << 2);
        v34 = (struct s_142d0d880_33 *)sub_141b281a0(a3->f0x10_64, a3->f0x18_16, *(uint32_u *)v33);
        if (v34 == NULL) goto continue_b20;
        v28 = (uint32_t)v28 - 1;
        *(uint32_u *)v33 = *(uint32_u *)(((char *)(v5)) + (v28 << 2));
        a2->f0x74_32 = v34->f0x0_32;
        a2->f0x50_64 = (uint64_t)v34;
        if ((uint8_t)sub_141fd4ea0(((struct s_1407d3e80_0 *)(a2)), a3, v34) != 0) {
            if ((uint8_t)sub_1412e4880(a1, a2) != 0) {
                if ((uint8_t)sub_142d0deb0(a1, a2, ((struct s_140069d60_32 *)(v34))) != 0) {
                    sub_1407e5b60(((struct s_1407e5950_0 *)(v26)), v34->f0x28_16, v34->f0x68_16);
                    if ((uint8_t)sub_140300830(v34, ((struct s_140300b20_1 *)(a2))) != 0) {
                        if ((uint8_t)sub_1416214d0(((struct s_1402169a0_0 *)(v34)), a2) != 0) {
                            sub_142d09b70(a2);
                            if ((uint8_t)sub_142d0df20(a1, a2, v34) == 0) {
                                if ((uint8_t)sub_14152d550(a2) == 0) goto continue_b20;
                                if ((uint8_t)sub_142d0df20(a1, a2, v34) == 0) goto continue_b20;
                            }
                            v35 = a2->f0xcc_32 | a3->f0x20_32;
                            a2->f0xcc_32 = v35 | v34->f0x8c_32;
                            a2->f0xcc_32 = v35;
                            sub_144d9c130(((uint64_t)(v5)));
                            v36 = 1;
                            if ((v29 & 1) == 0) {
                                return 0;
                            }
                            return v36;
                        }
                    }
                }
            }
        }
    continue_b20:
        if ((uint32_t)(v27 + v30 + 1) != 1) {
            v29 = (uint32_t)v30 < v4;
            v30 = (uint32_t)v30 + 1;
        } else {
            break;
        }
    }
    sub_144d9c130(((uint64_t)(v5)));
    return 0;
}

void sub_142d0dbf0(struct s_142d0dbf0_0 *a1, struct s_142d0dbf0_1 *a2)
{
    uint64_t v1, v2, v11, v13, v18, v20, v25, v27;
    uint32_t v3, v4, v5, v8, v10, v17, v22;
    struct s_142d0dbf0_32 *v6;
    int32_t v7;
    void *v9, *v12, *v16, *v19, *v24, *v26, *v28, *v30;
    struct s_142d0dbf0_34 *v14, *v15;
    struct s_142d0dbf0_33 *v21;
    uint16_t v23;
    int64_t v29;
    float v31;

    if ((uint8_t)sub_141226650(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0xd9_8, a2->f0xda_8) != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c2f5c0)));
    v1 = ((uint64_t)(sub_1451c4110(a2, 0)));
    v2 = sub_140ea5b00(v1, ((uint64_t)(sub_1451c4110(a2, 1))));
    v3 = a1->f0x5708_32;
    if (v3 == 0) {
        if ((int32_t)a1->f0x5710_32 > -1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
        }
        sub_141cbb530(((struct s_14059cb10_0 *)(((char *)((void *)a1)) + 0x5700)), 10, 1);
        v4 = a1->f0x5710_32;
        v5 = a1->f0x5708_32;
    } else {
        v6 = ((struct s_142d0dbf0_32 *)(*(ptr_u *)(a1->f0x5700_64 + ((uint64_t)((uint32_t)v2 % v3) << 3))));
        for (;;) {
            if (v6 == NULL) {
                v7 = a1->f0x5710_32;
                if (v7 < (int32_t)v3) {
                    v4 = v7;
                    v5 = v3;
                    break;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
            }
            if ((uint32_t)v2 == v6->f0x0_32) goto L_b17;
            v6 = (struct s_142d0dbf0_32 *)v6->f0x10_64;
        }
    }
    v8 = v4 + 1;
    a1->f0x5710_32 = v8;
    if (__builtin_expect(!!(v8 != v5 || a1->f0x5717_8 == 0), 1)) {
        v9 = (void *)a1->f0x5700_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v5);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)a1->f0x5700_64;
        if (v5 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_142d0dbf0_34 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_142d0dbf0_34 *)v14->f0x10_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v5);
        }
        a1->f0x5708_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = a1->f0x5708_32;
        }
        a1->f0x5700_64 = (uint64_t)v9;
        v5 = v17;
    }
    v18 = (uint64_t)((uint32_t)v2 % v5) << 3;
    v19 = ((char *)(v9)) + v18;
    v20 = *(uint64_u *)v19;
    v21 = (struct s_142d0dbf0_33 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = v2;
        v21->f0x4_64 = 0;
        v21->f0xc_32 = 0;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    v6 = ((struct s_142d0dbf0_32 *)(*(ptr_u *)(a1->f0x5700_64 + v18)));
L_b17:
    v22 = a2->f0x70_32;
    v23 = a1->f0x78_16;
    if (a1->f0x68_8 == 0) {
        if (__builtin_expect(!!(v23 == 0), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
        }
        v24 = (void *)a1->f0x70_64;
        v25 = 0;
        while (*(uint32_u *)v24 != v22) {
            v25 = v25 + 1;
            if (v23 == v25) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
            }
            v24 = ((char *)(v24)) + 88;
        }
    } else {
        if (v23 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
        }
        v26 = (void *)a1->f0x70_64;
        v27 = v23;
        v28 = v26;
        v29 = v23;
        do {
            v27 = v27 >> 1;
            v30 = ((char *)(v28)) + v27 * 88;
            if (*(uint32_u *)v30 < v22) {
                v27 = ~v27 + v29;
                v28 = ((char *)(v30)) + 88;
            }
            v29 = v27;
        } while (v29 > 0);
        if ((uint64_t)v28 == (uint64_t)v23 * 88 + (uint64_t)v26 || *(uint32_u *)v28 != v22) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
        }
        v25 = ((uint64_t)v28 - (uint64_t)v26) / 88;
    }
    if ((int32_t)v25 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
    }
    v6->f0x8_32 = v6->f0x8_32 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
    v6->f0x4_16 = (uint16_t)sub_141fd4be0();
    v6->f0xc_32 = 0x3f800000;
    v31 = f32_max_x86(a2->f0x40_f32, a2->f0x44_f32);
    if (!(v31 > 0.0f)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
    }
    v6->f0xc_f32 = v31;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f5c0))); return;
}

int8_t sub_142d0deb0(void *a1, struct s_142d0deb0_1 *a2, struct s_142d0deb0_2 *a3)
{
    struct s_142d0deb0_33 *v1;
    uint32_t v2;

    v1 = (struct s_142d0deb0_33 *)sub_140d914c0(((struct s_140d914c0_0 *)(((char *)(a1)) + 104)), a2->f0x70_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a3->f0x88_32 | v1->f0x3c_32;
    if (v2 == 0) {
        return 1;
    }
    return sub_142d0a180(a2->f0xd0_32, a2->f0xd4_32, v2);
}

int32_t sub_142d0df20(void *a1, struct s_142d0df20_1 *a2, struct s_142d0df20_2 *a3)
{
    uint16_t v1, v4, v10;
    void *v2, *v7, *v8;
    uint64_t v3, v6, v9;
    struct s_142d0df20_32 *v5;
    uint32_t v11;

    sub_140ee7db0(a3);
    a2->f0x58_64 = a3->f0x10_64;
    a2->f0x68_64 = a3->f0x18_64;
    sub_140f5eae0(a2);
    v1 = a3->f0x28_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a2)) + 124;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_142d0df20_32 *)sub_140300cf0(((void *)(a3->f0x30_64)), a3->f0x38_16, (uint32_t)v3);
        if (v5 == NULL) goto continue_b11;
        if (v4 == 0) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)a3->f0x20_64;
            v8 = v7;
            v9 = (uint32_t)v4 << 3;
            while (*(uint64_u *)v8 != (uint64_t)v5) {
                if (v9 == 8) {
                    v6 = 0xffffffff;
                    goto L_b9;
                }
                v8 = ((char *)(v8)) + 8;
                v9 = v9 - 8;
            }
            v6 = (uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 3);
        }
    L_b9:
        a2->f0x78_32 = v5->f0x8_32;
        if ((uint8_t)sub_1406b7150(v2, a2->f0x4_32, a2->f0x10_32, v6) == 0) goto continue_b11;
        if ((uint8_t)sub_141a224f0(a1, a2, ((struct s_14014ede0_38 *)(v5))) != 0) {
            a2->f0xcc_32 = a2->f0xcc_32 | v5->f0xc_32;
            a2->f0x58_64 = a3->f0x10_64;
            a2->f0x60_64 = (uint64_t)v5;
            a2->f0x68_64 = a3->f0x18_64;
            sub_141fd4b30(a3, a2);
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v10 = a3->f0x28_16;
        v11 = (uint32_t)v3 + 1;
        v3 = v11;
        v4 = v10;
    } while (v11 < v4);
    return 0;
}
