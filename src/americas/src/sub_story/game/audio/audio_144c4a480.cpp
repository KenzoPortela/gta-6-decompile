#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_14134d470.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_1414325e0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/task/ai_141740200.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/control/control_14199d900.h"
#include "americas/src/sub_story/game/stats/stats_141a90d70.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/audio/audio_141ca4bd0.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_142faf3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/animation/animation_143153c70.h"
#include "americas/src/sub_story/game/animation/animation_1431aac10.h"
#include "americas/src/sub_story/game/audio/audio_14388e880.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/audio/audio_143c409b0.h"
#include "americas/src/sub_story/game/physics/physics_143c81520.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52930.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/peds/peds_1441aa680.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_1448a5a50.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/scene/scene_144a11cb0.h"
#include "americas/src/sub_story/game/scene/scene_144a13070.h"
#include "americas/src/sub_story/game/scene/scene_144a130c0.h"
#include "americas/src/sub_story/game/control/control_144a406c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c52f60.h"
#include "americas/src/sub_story/game/camera/camera_144c530a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9ce0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/peds/peds_145e754c0.h"

uint64_t class_146712b10::vf23(struct s_140384900_33 *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1;

    v1 = this->sub_140384e70(a3);
    return this->sub_144c4be00(a2, v1, a4);
}

void class_146714000::vf40(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    void *v1, *v15;
    struct s_144c4a4c0_34 *v2;
    float v3, v17;
    uint32_t v4, v5, v12, v14;
    v256_t v6;
    uint64_t v7;
    struct s_144c4a4c0_35 *v8;
    struct s_144c4a4c0_36 *v9;
    struct s_144c4a4c0_37 *v10;
    struct s_144c4a4c0_38 *v11;
    struct s_144c4a4c0_33 *v13;
    uint128_t v16;
    uint64_t local_40;

    if ((uint32_t)a3 == 0) {
        if (sub_144c4c080(this) == 0) {
            sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
        }
        this->f0x218_32 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)sub_144c4c0c0(this) == 2) {
            this->sub_144c530a0(__noarg, __noarg, __noarg);
        }
        v1 = ((char *)((void *)this)) + 80;
        if (__builtin_expect(!!((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0), 0)) {
            v2 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
            v2 = (struct s_144c4a4c0_34 *)local_40;
            if (v2 != NULL) {
                v3 = a2->f0x460_f32 - v2->f0x464_f32;
                if (5.0f / as_f32((uint32_t)sub_1450fe0a0(a2)) >= v3) {
                    v4 = v2->f0x460_32;
                    this->f0x1f4_32 = v4;
                    this->sub_144c4e0a0(v4);
                    goto L_b19;
                }
            }
        }
        this->sub_144c4cdb0(((struct class_1463cd830 *)(a2)));
        this->sub_144c4e500();
    L_b19:
        v5 = this->f0x1f4_32;
        if (v5 == 1) {
            v6 = *(v256_u *)(((char *)((void *)v2)) + 1136);
            this->f0x290_64 = v2->f0x490_64;
            v7 = v2->f0x498_64;
            *(v256_u *)(((char *)((void *)this)) + 624) = v6;
            this->f0x298_64 = v7;
            this->f0x2a4_32 = v2->f0x4a0_32;
            v8 = (struct s_144c4a4c0_35 *)v2->f0x8_64;
            v9 = (struct s_144c4a4c0_36 *)v8->f0x128_64;
            if (v9 != NULL) {
                this->f0x2b0_32 = v9->f0x14_32;
            }
            v10 = (struct s_144c4a4c0_37 *)v8->f0x130_64;
            if (v10 != NULL) {
                this->f0x318_32 = v10->f0xc_32;
            }
            v11 = (struct s_144c4a4c0_38 *)v8->f0x120_64;
            if (v11 == NULL) {
                return;
            }
            this->f0x2e8_32 = v11->f0xc_32;
            return;
        }
        if (v5 != 0) {
            return;
        }
        a3 = 0;
    } else if (this->f0x1f4_32 != 0) {
        if ((uint32_t)a3 != 1) {
            return;
        }
        if (sub_144c4c080(this) != 0) {
            v12 = *(uint32_u *)(sub_144c4c080(this) + 156);
            v13 = (struct s_144c4a4c0_33 *)sub_144da0df0(v12);
            if (v13 != NULL) {
                v14 = atomic_or32((uint64_t)&v13->f0x10_32, 4);
            }
        }
        if ((uint32_t)sub_144c4c0c0(this) == 2) {
            v15 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v15 == NULL) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v16);
            v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15));
            sub_140792ee0(((char *)((void *)this)) + 608, ((struct s_1400016d0_33 *)(this->sub_144c4f790((uint128_t)(uint32_t)-(int32_t)(0.0f < v17) & insert128(v16, as_u32(as_f32((uint32_t)v16) / v17), 0, 32)))));
            this->sub_144c4fca0(); return;
        }
        if ((uint32_t)sub_144c4c0c0(this) != 1) {
            return;
        }
        if ((uint8_t)this->sub_144c50a00() == 0) {
            sub_140792ee0(((char *)((void *)this)) + 544, ((struct s_1400016d0_33 *)(this->sub_144c4f3a0())));
            this->sub_144c4f620(); return;
        }
        this->sub_144c50d30(); return;
    }
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf40(a2, a3); return;
}

__regs_t class_146714000::vf41(struct s_140b37f20_1 *a2, uint32_t a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v5, v6, v7, v8, v26, v27;
    int32_t v2, v3, v9, v17, v22, v23, v24, v25, v28;
    struct s_144c4a7b0_38 *v4;
    void *v10, *v19;
    float v11, v12, v13, v16;
    uint128_t v14, v15;
    struct s_144c4a7b0_36 *v18;
    struct s_144c4a7b0_32 *v20;
    struct s_14023e460_0 *v21;
    struct s_144c4a7b0_39 *v29;
    uint64_t local_68;
    uint8_t local_60[28];
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    v1 = a3;
    if (a3 == 0 && (this->f0x88_8 & 0x20) == 0) {
        this->sub_144c4cdb0(((struct class_1463cd830 *)(a2)), (uint64_t)(&xmm0));
    }
    v2 = this->f0x1f4_32;
    v3 = this->f0x1f8_32;
    if (v2 != v3) {
        if (v3 != 1) {
            this->sub_144c4e2e0(a2, v1, (uint64_t)(&v4), (uint64_t)(&xmm0));
        } else {
            sub_144c4e170(((struct s_144c4e170_0 *)(((char *)((void *)this)) + 624)));
            v5 = ((int32_t (*)(FD_ANYARGS))sub_144c4c0c0)(this,   &xmm0);
            v6 = (uint32_t)v5;
            v4 = ((struct s_1401d36d0_35 *)(((char *)((void *)g_146771798)) + *(int32_u *)(g_146771798 + (v6 << 2))));
            switch (v6) {
            case 0:
                ((void (*)(FD_ANYARGS))sub_144c4e2d0)(this, a2, v1,   &v4,   &xmm0);
                break;
            case 1:
                ((void (*)(FD_ANYARGS))sub_144c4e250)(this, a2, v1,   &v4,   &xmm0);
                break;
            case 2:
                this->sub_144c4e190(((struct s_1407d0e40_0 *)(a2)), v1, (uint64_t)(&v4), (uint64_t)(&xmm0));
                break;
            case 3:
                this->sub_144c4e0a0(0);
                break;
            default:
                __indirect_jump(__undef64(),   v4,   g_146771798,   v1,   this,   a2);
            }
        }
        if (a3 == 5) {
            this->sub_144c4e500((uint64_t)(&v4));
            goto L_b26;
        }
    } else if (v2 == 1) {
        v7 = (uint32_t)sub_144c4c0c0(this);
        v8 = *(int32_u *)(g_1467717a8 + (v7 << 2)) + (uint64_t)g_1467717a8;
        switch (v7) {
        case 0:
            sub_144c4e090(this, a3, __noarg, __noarg);
            break;
        case 1:
            this->sub_144c4dcd0(a3);
            break;
        case 2:
            this->sub_144c4d750(a3);
            break;
        case 3:
            this->sub_144c4e0a0(0);
            break;
        default:
            __indirect_jump(__undef64(),   v8,   g_1467717a8,   v1,   this,   a2);
        }
        this->sub_144c4e0b0((uint64_t)(&xmm0));
        v9 = this->f0x214_32;
        if (!(v9 == 2 || v9 == 1)) {
            v4 = (struct s_144c4a7b0_38 *)(uint64_t)v9;
        } else {
            this->sub_144c4e160();
            v4 = (struct s_144c4a7b0_38 *)(uint64_t)v9;
        }
    } else if (v2 != 0) {
        v4 = (struct s_144c4a7b0_38 *)(uint64_t)v2;
    } else {
        this->sub_144c4d590(((struct s_143d52930_0 *)(a2)), v1, (uint64_t)(&v4), (uint64_t)(&xmm0));
    }
    if (a3 == 0) {
        v10 = ((char *)((void *)this)) + 80;
        v4 = (struct s_144c4a7b0_38 *)((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v10, 3,   &xmm0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        ((void * (*)(FD_ANYARGS))sub_145100600)(v10, &local_68,   &xmm0);
        v4 = (struct s_144c4a7b0_38 *)local_68;
        if (v4 == NULL) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v11 = a2->f0x474_f32;
        v12 = *(float_u *)(((char *)((void *)v4)) + 1200);
        v13 = v12 - v11;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
            xmm0 = (uint128_t)as_u32(v11);
        } else {
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), u128(0xbf2aaaabbf2aaaab, 0xbf2aaaabbf2aaaab), ~(uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f) & 0x3f2aaaab);
            v15 = (uint128_t)as_u32(v11 - v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v16 = as_f32((uint32_t)v14) * as_f32(*(uint32_u *)&g_14abbef4c & 0x7fffffff);
            xmm0 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < as_f32(as_u32(v16) & 0x7fffffff)), 0, 32), (uint128_t)as_u32(v12), insert128(v14, as_u32(v16 + v11), 0, 32));
            a2->f0x474_32 = xmm0;
        }
        v4 = ((struct s_1401d36d0_35 *)(*(ptr_u *)(((char *)((void *)v4)) + 8)));
        v17 = *(uint32_u *)(((char *)((void *)v4)) + 216);
        if (v17 == 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), local_60);
        ((void (*)(FD_ANYARGS))sub_1402499a0)(*(uint64_u *)local_60, &local_68, v17, 1, 0,   &v4,   &xmm0);
        v18 = (struct s_144c4a7b0_36 *)local_68;
        if (v18 == NULL) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v4 = (struct s_144c4a7b0_38 *)VCALL(v18, 6)(v18,   &xmm0);
        if ((uint32_t)(uint64_t)v4 != 9) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_68);
        ((void (*)(FD_ANYARGS))sub_141b55370)(v18, *(uint32_u *)(local_68 + 1140), 0, 1,   &xmm0,   &v4);
        return __regs(  (uint64_t)v4,   xmm0);
    }
    if (a3 != 5) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
L_b26:
    if ((this->f0x88_8 & 0x20) != 0) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    v19 = ((char *)((void *)this)) + 80;
    v4 = (struct s_144c4a7b0_38 *)((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v19, 3,   &xmm0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    ((void * (*)(FD_ANYARGS))sub_145100600)(v19, &local_68,   &xmm0,   &v4);
    v20 = (struct s_144c4a7b0_32 *)local_68;
    if (v20 == NULL) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    v21 = (struct s_14023e460_0 *)this->f0x48_64;
    sub_1453588a0(v21, &local_68);
    if (local_68 == 0) {
        v22 = 0xbf800000;
    } else {
        sub_1453588a0(v21, local_60);
        v22 = *(uint32_u *)(*(uint64_u *)local_60 + 1120);
    }
    v23 = this->f0x1f4_32;
    v24 = this->f0x2a4_32;
    v25 = this->f0x278_32;
    *(uint32_u *)&local_60[24] = this->f0x28c_32;
    *(uint128_t *)&local_60[8] = *(uint128_u *)(((char *)((void *)this)) + 636);
    v20->f0x460_32 = v23;
    v26 = this->f0x270_64;
    v27 = this->f0x290_64;
    v20->f0x464_32 = v22;
    v20->f0x478_32 = v25;
    xmm0 = ((uint128_t)this->f0x298_64 << 64) | v27;
    v20->f0x470_64 = v26;
    *(uint128_u *)(((char *)((void *)v20)) + 1148) = *(uint128_t *)&local_60[8];
    v20->f0x48c_32 = *(uint32_u *)&local_60[24];
    *(uint128_t *)(((char *)((void *)v20)) + 1168) = xmm0;
    v20->f0x4a0_32 = v24;
    v4 = (struct s_144c4a7b0_38 *)v20->f0x8_64;
    v28 = v4->f0xc8_32;
    if (v28 == 0) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), local_60);
    ((void (*)(FD_ANYARGS))sub_1402499a0)(*(uint64_u *)local_60, &local_68, v28, 1, 0,   &v4,   &xmm0);
    v29 = (struct s_144c4a7b0_39 *)local_68;
    if (v29 == NULL) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    v4 = (struct s_144c4a7b0_38 *)VCALL(v29, 6)(v29,   &xmm0);
    if ((uint32_t)(uint64_t)v4 != 5) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    return __tailcall(sub_145228090(v29, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(this->f0x1f4_32 == 1), 1));
}

void class_146714000::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v9, v10, v11;
    struct s_144c4ac10_33 *v2;
    void *v4;
    struct s_144c4ac10_34 *v5;
    struct s_1453588a0_0 *v6;
    float v7, v8;
    uint64_t v12, v13;
    uint128_t v14;
    uint8_t local_60[28];
    uint64_t local_40;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf42(a2, a3);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        return;
    }
    if (sub_144c4c080(this) != 0) {
        v1 = *(uint32_u *)(sub_144c4c080(this) + 156);
        v2 = (struct s_144c4ac10_33 *)sub_144da0df0(v1);
        if (v2 != NULL) {
            v3 = atomic_and32((uint64_t)&v2->f0x10_32, 0xfffffffb);
        }
    }
    v4 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), local_60);
        v5 = ((struct s_144c4ac10_34 *)(*(ptr_u *)local_60));
        if (v5 != NULL) {
            if (*(uint64_u *)(v5->f0x8_64 + 280) != 0) {
                v5->f0x4b0_32 = 0x3f800000;
            }
            v6 = (struct s_1453588a0_0 *)this->f0x48_64;
            sub_1453588a0(v6, local_60);
            if (*(uint64_u *)local_60 == 0) {
                v7 = -1.0f;
            } else {
                sub_1453588a0(v6, &local_40);
                v8 = *(float_u *)(local_40 + 1120);
                v7 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this)) + v8;
            }
            v9 = this->f0x1f4_32;
            v11 = this->f0x278_32;
            *(uint32_u *)&local_60[24] = this->f0x28c_32;
            v10 = this->f0x2a4_32;
            *(uint128_t *)&local_60[8] = *(uint128_u *)(((char *)((void *)this)) + 636);
            v5->f0x460_32 = v9;
            v12 = this->f0x270_64;
            v13 = this->f0x290_64;
            v5->f0x464_f32 = v7;
            v5->f0x478_32 = v11;
            v14 = ((uint128_t)this->f0x298_64 << 64) | v13;
            v5->f0x470_64 = v12;
            *(uint128_u *)(((char *)((void *)v5)) + 1148) = *(uint128_t *)&local_60[8];
            v5->f0x48c_32 = *(uint32_u *)&local_60[24];
            *(uint128_t *)(((char *)((void *)v5)) + 1168) = v14;
            v5->f0x4a0_32 = v10;
        }
    }
    if ((uint32_t)sub_144c4c0c0(this) != 2) {
        if ((uint32_t)sub_144c4c0c0(this) != 1) {
            return;
        }
        this->sub_144c4c250();
    } else {
        this->sub_144c4c1a0();
    }
    this->sub_144c4c310(); return;
}

int32_t class_146714000::vf44(struct s_140a22ab0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf44(a2);
    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 128);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    return v6;
}

void class_146714000::vf45()
{
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf45(); return;
}

void class_146705a30::vf54(uint128_t a2, uint8_t a3)
{
    struct s_1413965e0_0 *v1;
    struct s_144c4ae60_32 *v2;
    struct s_14042fa70_0 *v3;

    v1 = (struct s_1413965e0_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 != NULL) {
        sub_1413965e0(v1, a2, a3);
    }
    v2 = (struct s_144c4ae60_32 *)this->f0x158_64;
    if (v2 != NULL) {
        v3 = (struct s_14042fa70_0 *)v2->f0x50_64;
        if (v3 != NULL) {
            sub_14042fa70(v3, 0x66e58d41, a2); return;
        }
    }
    return;
}

float class_146705a30::vf64()
{
    uint128_t v1, v4, v5, v7;
    float v2, v6;
    uint32_t v3;

    ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v1);
    v2 = as_f32((uint32_t)v1) - this->f0xf8_f32;
    v3 = as_u32(v2);
    if ((this->f0x89_8 & 8) != 0) {
        if (0.0f > v2) {
            v4 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v5);
            v6 = as_f32((uint32_t)v5) + this->f0xf8_f32;
            ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v7);
            v3 = as_u32(as_f32((uint32_t)v4) - v6 + as_f32((uint32_t)v7));
        }
    }
    return as_f32(v3);
}

void sub_144c4af60(void *a1)
{
    struct s_144c4af60_32 *v1;
    struct s_144c4af60_33 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = ((struct s_140380670_0 *)(*(ptr_u *)a1));
    sub_1453588a0(((struct class_1463cda20 *)(v1->f0x48_64)), &local_20);
    v2 = (struct s_144c4af60_33 *)local_20;
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    v3 = v1->f0x150_32;
    v1->f0x150_32 = v3 | 0x20000;
    if ((v3 & 0xc000) == 0) {
        sub_144c4aff0(v1, ((struct s_14101ceb0_36 *)(v2)));
        if ((v1->f0x151_8 & 0x40) != 0) {
            sub_144c4b1e0(v1, ((struct s_140004850_16 *)(v2)));
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
}

void sub_144c4aff0(struct s_144c4aff0_0 *a1, struct s_144c4aff0_1 *a2)
{
    void *v1;
    struct s_14065de60_0 *v2;
    struct s_144c4aff0_32 *v3;
    uint32_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    struct s_144c4aff0_34 *v6;
    struct s_144c4aff0_33 *v7;
    uint64_t v16;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((char *)((void *)a1)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_30);
    v2 = (struct s_14065de60_0 *)local_30;
    v3 = (struct s_144c4aff0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v3 == NULL) {
        v4 = a1->f0x150_32;
        if ((v4 >> 22) & 1) {
            v5 = v4;
            v6 = ((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 336));
            v7 = NULL;
            v8 = v5 & 0xffbfffff;
            v6->f0x0_32 = v8;
            v9 = v8;
        } else {
            v9 = v4;
            v6 = ((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 336));
            v7 = NULL;
        }
    } else {
        v7 = (struct s_144c4aff0_33 *)sub_144da10f0(v3->f0x9c_32);
        v10 = a1->f0x150_32;
        if ((v10 >> 22) & 1) {
            if (v7 == NULL) {
                v11 = v10;
                v6 = ((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 336));
                v7 = NULL;
                v12 = v11 & 0xffbfffff;
                v6->f0x0_32 = v12;
                v9 = v12;
            } else {
                v7->f0xdb0_8 = v7->f0xdb0_8 & 0xfd;
                v13 = v10;
                v6 = ((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 336));
                v14 = v13 & 0xffbfffff;
                v6->f0x0_32 = v14;
                v9 = v14;
            }
        } else {
            v9 = v10;
            v6 = ((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 336));
        }
    }
    if ((v9 >> 14) & 1) {
        v15 = v9 & 0xffffbfff;
        a1->f0x150_32 = v15;
        v16 = a1->f0x88_64;
        if (((uint8_t)v16 & 0x20) != 0) {
            if ((v9 >> 16) & 1) {
                v6->f0x2_8 = v6->f0x2_8 & 0xfd;
                return;
            }
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_38);
            sub_144c4b6d0(a1, ((struct s_14023cbc0_0 *)(local_38)), -1.0f);
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        a1->f0x150_32 = v15 | 0x8000;
        a1->f0x88_64 = v16 | 0x20000000;
        a2->f0xe60_8 = 1;
        if (__builtin_expect(!!(v7 == NULL || (v9 & 0x10000) == 0), 0)) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        v7->f0xdb0_8 = v7->f0xdb0_8 | 2;
        v6->f0x0_32 = v15 | 0x408000;
        if ((v9 >> 19) & 1) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        a1->f0x150_32 = v15 | 0x488000;
    } else {
        if ((int16_t)v9 <= -1) {
            v6->f0x0_32 = ((((uint32_t)((v9 >> 16) & 1) - 1) ^ v9) & 0x10000) ^ (v9 & 0xffff3fff);
        }
        if ((a1->f0x88_8 & 0x20) != 0) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        if ((uint8_t)sub_144c4b7c0(a1) == 0) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        v17 = a1->f0x150_32;
        a1->f0x150_32 = v17 | 0x4000;
        a1->f0x8b_8 = a1->f0x8b_8 | 0x20;
        a2->f0xe60_8 = 1;
        if (((v7 == NULL) | !((v17 >> 16) & 1)) != 0) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        v7->f0xdb0_8 = v7->f0xdb0_8 | 2;
        v6->f0x0_32 = v17 | 0x404000;
        if ((v17 >> 19) & 1) {
            v6->f0x2_8 = v6->f0x2_8 & 0xfd;
            return;
        }
        a1->f0x150_32 = v17 | 0x484000;
    }
    sub_14065de60(v2, a1);
    v6->f0x2_8 = v6->f0x2_8 & 0xfd;
    return;
}

void sub_144c4b1e0(struct s_144c4b1e0_0 *a1, struct s_144c4b1e0_1 *a2)
{
    struct s_144c4b1e0_32 *v1;
    struct s_144c4b1e0_33 *v2;
    struct s_144c4b1e0_34 *v3;
    struct s_144c4b1e0_35 *v4;
    struct s_144c4b1e0_36 *v5;
    uint64_t v6;
    uint128_t v7, v9, v10;
    float v8;
    struct s_1402ba4c0_0 *v11;
    struct s_1401ea720_1 *v12;
    uint32_t v13, v14;
    uint8_t local_81[1];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_144c4b1e0_32 *)a1->f0x158_64;
    if (v1->f0x50_64 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_80);
    v2 = (struct s_144c4b1e0_33 *)local_80;
    v3 = (struct s_144c4b1e0_34 *)sub_144dd0bd0(v2->f0x110_32);
    v4 = (struct s_144c4b1e0_35 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v3->f0xe8_8 = v3->f0xe8_8 | 8;
    v5 = (struct s_144c4b1e0_36 *)sub_1406663a0(v3->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x140_8 = v5->f0x140_8 | 0x40;
    }
    v6 = VCALL(a1, 51)(a1);
    v7 = VCALL(a1, 66)(a1);
    v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)) * as_f32((uint32_t)v7);
    ((__regs_t (*)(FD_ANYARGS))sub_144c4b440)(a1,   &v9);
    a1->f0xf8_f32 = v8;
    if ((int8_t)a1->f0x151_8 < 0) {
        v10 = 0;
    } else {
        v11 = (struct s_1402ba4c0_0 *)v2->f0x128_64;
        if ((uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v11))) == 0) {
            v10 = VCALL(a1, 52)(a1);
        } else {
            v10 = sub_1402ba4c0(v11);
        }
    }
    if (v3->f0x30_8 == 3) {
        sub_140b9de90(v1, v3, v4, v10, (uint32_t)v9, (uint8_t)v6);
        local_80 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_1414325e0(((struct class_146705a30 *)(a1)), v4, v9, &local_80, ((uint64_t)(&local_70)), ((uint64_t)(local_81)), ((uint64_t)(&local_78)));
        sub_144c4b4e0(((struct class_1463cd830 *)(a2)), v3, ((struct s_1400525e0_35 *)(local_80)), ((struct s_1400525e0_35 *)(local_70)), local_78);
    }
    v12 = (struct s_1401ea720_1 *)sub_1453597d0(a2, v2->f0x318_32);
    if (v12 != NULL) {
        sub_1441aa680(((struct class_14633aab0 *)(v1->f0x50_64)), v12);
    }
    v13 = a1->f0x150_32;
    if ((int16_t)v13 < 0) {
        v14 = v13;
    } else {
        sub_141114a70(v3, a2->f0x5c_32, (*(uint8_t *)(a1->f0x8_64 + 152) & 1) == 0 ? (uint32_t)1 : 8, 1);
        v14 = a1->f0x150_32;
    }
    if (!((v14 >> 19) & 1)) {
        a1->f0x150_32 = v14 | 0x80000;
        sub_14065de60(((struct s_14065de60_0 *)(v2)), a1); return;
    }
    return;
}

__regs_t sub_144c4b440(struct s_144c4b440_0 *a1)
{
    uint128_t xmm1;
    uint64_t rax;
    float v1, v5;
    uint64_t v2;
    uint128_t v3, v4;

    if (__builtin_expect(!!(a1->f0x140_64 != 0), 0)) {
        v1 = a1->f0x148_f32;
        if (v1 > 0.0f) {
            v2 = VCALL(a1, 51)(a1, v1);
            ((void (*)(FD_ANYARGS))sub_1452cb890)(((char *)((void *)a1)) + 320, __noarg,   &v3);
            ((void (*)(FD_ANYARGS))sub_1450a9ce0)(((char *)((void *)a1)) + 320, (uint8_t)v2, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)xmm1)), 0, 32),   &rax,   &v4);
            v5 = as_f32((uint32_t)v4) / a1->f0x148_f32;
            xmm1 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return __regs(  rax,   xmm1);
}

void sub_144c4b4e0(struct s_140240750_0 *a1, struct s_144c4b4e0_1 *a2, struct s_144d9e2f0_0 *a3, struct s_144d9e2f0_0 *a4, uint64_t a5)
{
    uint128_t v1, v2;
    uint32_t v3, v7;
    struct s_141c2ba20_1 *v4;
    struct s_144c4b4e0_33 *v5;
    uint64_t v6, v10;
    struct s_141ca4000_1 *v8;
    struct s_144c4b4e0_32 *v9;
    uint128_t local_1f8;
    uint32_t local_1e4;
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint8_t local_1c0[16];
    uint64_t local_1b0;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (a5 != 0) {
            ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v1);
            v2 = sub_1418d8b00(a2);
            if (as_f32((uint32_t)v2) > as_f32((uint32_t)v1)) {
                sub_14191d9b0(a2, v2, 0);
            }
            sub_141fc7960(a2, 0);
            sub_142b83f70(a2->f0x9c_32); return;
        }
        if (a4 == NULL) {
            return;
        }
        sub_1431aac10(a4, &local_1e4);
        v3 = local_1e4;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            sub_140240750(a1, &local_1b0, v3, 1, 0);
            v5 = (struct s_144c4b4e0_33 *)local_1b0;
            if (v5 == NULL) {
                v4 = NULL;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 2) {
                v4 = NULL;
            } else {
                v4 = (struct s_141c2ba20_1 *)sub_144eae890(v5->f0x110_32);
            }
        }
        v6 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        *(uint32_u *)local_1e0 = 0;
        *(uint32_u *)&local_1e0[4] = v6;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1d8)), 0);
        local_1f8 = 0;
        sub_141c2ba20(a2, v4, ((struct s_14003be70_32 *)(local_1e0)), 0.0, 0xffffffff00000000, 1, __unset(stack_38), __unset(stack_40));
    } else {
        sub_1431aac10(a3, &local_1e4);
        v7 = local_1e4;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            sub_140240750(a1, &local_1b0, v7, 1, 0);
            v9 = (struct s_144c4b4e0_32 *)local_1b0;
            if (v9 == NULL) {
                v8 = NULL;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   != 2) {
                v8 = NULL;
            } else {
                v8 = (struct s_141ca4000_1 *)sub_144eae890(v9->f0x110_32);
            }
        }
        v10 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        *(uint32_u *)local_1c8 = 0;
        *(uint32_u *)&local_1c8[4] = v10;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1c0)), 0);
        ((struct class_146209ce0 *)((struct class_146209ce0 *)&local_1b0))->ctor_2(v8, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_1c8)));
        sub_142b831e0(a2, 0, ((struct s_142b831e0_2 *)(&local_1b0)));
        sub_140557e50(((struct class_146209880 *)(&local_1b0)));
    }
    return;
}

void sub_144c4b6d0(struct s_144c4b6d0_0 *a1, struct s_144c4b6d0_1 *a2, uint128_t a3)
{
    struct s_144c4b6d0_34 *v1, *v3;
    bool v2, v4;
    struct s_144c4b6d0_32 *v5;
    uint64_t local_40;

    if (*(uint64_u *)(a1->f0x158_64 + 80) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_40);
    v1 = (struct s_144c4b6d0_34 *)sub_144dd0bd0(*(uint32_u *)(local_40 + 272));
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    v4 = f32_unordered(as_f32((uint32_t)a3), -1.0f);
    v5 = (struct s_144c4b6d0_32 *)a1->f0x158_64;
    if (!f32_lessgreater(as_f32((uint32_t)a3), -1.0f) && !v4) {
        a3 = VCALL(a1, 53)(a1);
    }
    sub_140b9dcb0(v5, ((struct s_140001440_32 *)(v3)), a3);
    if (!v2) {
        if ((int8_t)a1->f0x151_8 >= 0) {
            sub_141114a70(v1, a2->f0x5c_32, (*(uint8_t *)(a1->f0x8_64 + 152) & 1) == 0 ? (uint32_t)1 : 8, 0); return;
        }
    }
    return;
}

int8_t sub_144c4b7c0(struct s_144c4b7c0_0 *a1)
{
    struct s_144c4b7c0_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    uint64_t v5;
    struct s_144c4b7c0_33 *v7;

    v1 = (struct s_144c4b7c0_32 *)sub_14503fab0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0x150_32;
    v3 = (v2 >> 17) & 1;
    if (v1->f0x30_8 != 3) {
        v4 = v3;
    } else {
        v5 = sub_144eacc20(v1->f0x9c_32);
        v4 = ((uint8_t)v5 ^ 1) | (uint8_t)v3;
    }
    v6 = (v2 >> 16) & 1;
    if (v4 == (uint8_t)v6) {
        return 0;
    }
    if ((a1->f0x88_8 & 8) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((v2 >> 16) & 1), 1)) {
        v7 = (struct s_144c4b7c0_33 *)a1->f0x158_64;
        return v7->f0x50_64 != 0;
    }
    return (a1->f0x160_64 != 0) | (uint8_t)v3;
}

int8_t sub_144c4b860(struct s_144c4b860_0 *a1, uint32_t a2)
{
    struct s_144c4b860_32 *v1;
    int32_t v2, v6;
    void *v3, *v13;
    uint64_t v4, v7, v8, v11, v12, v17, v19, v23;
    struct s_144c4b860_33 *v5;
    uint32_t v9, v10, v14, v15, v16, v18, v20, v21, v22;

    v1 = (struct s_144c4b860_32 *)sub_143c409b0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = v1->f0x50_32;
    if (v2 < 1) {
        return v1 != NULL;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_144c4b860_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) {
            v6 = v2;
            break;
        }
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return v1 != NULL;
        }
    }
    for (;;) {
        v7 = v5->f0x0_64;
        if (__builtin_expect(!!((((uint32_t)(v7 >> 32) == a2) | (v7 >> 32 == 0)) == 1), 0)) {
            v8 = v5->f0x8_64;
            for (;;) {
                v9 = a1->f0x0_32;
                if (v9 == 0) goto continue_b15;
                v11 = a1->f0x8_64;
                v10 = v9 - 1;
                v12 = v10 & (uint32_t)v7;
                v13 = (void *)(v11 + (v12 << 4));
                v14 = *(uint32_u *)v13;
                if (v14 != (uint32_t)v7) {
                    v15 = v14;
                    while (v15 != 0) {
                        v12 = (uint32_t)(((uint64_t)v13 - v11 + 16) >> 4) & v10;
                        v13 = (void *)(v11 + (v12 << 4));
                        v16 = *(uint32_u *)v13;
                        if (v16 == (uint32_t)v7) goto L_b16;
                        v15 = v16;
                    }
                    if (a1->f0x4_32 == v9 * 75 / 100) goto continue_b15;
                    *(uint32_u *)v13 = v7;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v17 = a1->f0x8_64;
                    v18 = a1->f0x0_32;
                    v19 = (uint64_t)v13 - v17;
                    v20 = v19 >> 4;
                    if (v18 != (uint32_t)(v19 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)(v17 + ((uint64_t)v20 << 4)) != 0) break;
                            v21 = v20 + 1;
                            if (v18 == v21) {
                                v20 = v18;
                                break;
                            }
                            v20 = v21;
                        }
                    }
                    *(uint64_u *)(v17 + ((uint64_t)v20 << 4) + 8) = v8;
                    break;
                }
            L_b16:
                v22 = v12;
                for (;;) {
                    if (v9 == v22) goto break_b19;
                    if (*(uint32_u *)(v11 + ((uint64_t)(uint32_t)v12 << 4)) != 0) goto break_b19;
                    v9 = v10;
                    v22 = v12;
                    v12 = (uint32_t)(v12 + 1);
                }
            continue_b15:
                sub_144c4bae0(a1, v9 << 1);
            }
        break_b19:
            v6 = v1->f0x50_32;
        }
        v5 = (struct s_144c4b860_33 *)v5->f0x10_64;
        if (v5 != NULL) continue;
        v23 = (int32_t)v4;
        do {
            v4 = v23 + 1;
            if ((int64_t)v4 >= v6) {
                return v1 != NULL;
            }
            v5 = ((struct s_144c4b860_33 *)(*(ptr_u *)(v1->f0x48_64 + (v23 << 3) + 8)));
            v23 = v4;
        } while (v5 == NULL);
    }
}

int8_t sub_144c4b9f0(uint64_t a1, uint32_t a2, struct s_144c4b9f0_2 *a3)
{
    uint32_t v1, v2, v6, v7, v8, v10, v12, v13;
    uint64_t v3, v4, v5, v9, v11;

    for (;;) {
        v1 = a3->f0x0_32;
        if (v1 == 0) goto continue_b8;
        v3 = a3->f0x8_64;
        v2 = v1 - 1;
        v4 = v2 & a2;
        v5 = v3 + (v4 << 4);
        v6 = *(uint32_u *)v5;
        if (v6 != a2) {
            v7 = v6;
            while (v7 != 0) {
                v4 = (uint32_t)((v5 - v3 + 16) >> 4) & v2;
                v5 = v3 + (v4 << 4);
                v8 = *(uint32_u *)v5;
                if (v8 == a2) goto L_b9;
                v7 = v8;
            }
            if (a3->f0x4_32 == v1 * 75 / 100) goto continue_b8;
            *(uint32_u *)v5 = a2;
            a3->f0x4_32 = a3->f0x4_32 + 1;
            v9 = a3->f0x8_64;
            v10 = a3->f0x0_32;
            v11 = v5 - v9;
            v12 = v11 >> 4;
            if (v10 != (uint32_t)(v11 >> 4)) {
                do {
                    if (*(uint32_u *)(v9 + ((uint64_t)v12 << 4)) != 0) {
                        *(uint64_u *)(v9 + ((uint64_t)v12 << 4) + 8) = a1;
                        return 1;
                    }
                    v13 = v12 + 1;
                    v12 = v13;
                } while (v10 != v12);
                v12 = v10;
            }
            *(uint64_u *)(v9 + ((uint64_t)v12 << 4) + 8) = a1;
            return 1;
        }
    L_b9:
        if (v1 == (uint32_t)v4) break;
        for (;;) {
            if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4)) != 0) {
                return 1;
            }
            if (v2 == (uint32_t)v4) {
                return 1;
            }
            v4 = (uint32_t)(v4 + 1);
        }
    continue_b8:
        sub_144c4bae0(a3, v1 << 1);
    }
    return 1;
}

void sub_144c4bae0(struct s_144c4bae0_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    int32_t v1, v4, v28, v30;
    struct s_144c4bae0_32 *v2, *v6, *v15, *v27, *v29;
    uint64_t v3, v5, v7, v9, v14, v18, v19, v21, v23, v24, v31;
    uint128_t v8, v12;
    v256_t v10, v11, v13, v16, v17, v20, v22, v25, v26;
    struct s_144c4bae0_33 *v32;
    void *v33;

    v1 = a1->f0x0_32;
    v2 = (struct s_144c4bae0_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 33) {
        v5 = v4;
        v6 = ((struct s_140057970_32 *)(((char *)((void *)a1)) + 16));
    } else {
        v6 = (struct s_144c4bae0_32 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = v4;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x8_64 = (uint64_t)v6;
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(xmm4, xmm4);
    a1->f0x0_32 = v4;
    v9 = (v5 + 7) & 0xfffffffffffffff8;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = ((struct s_140057970_32 *)(((char *)((void *)v6)) + 112));
    do {
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v8);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 112) = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 96) = 0;
        }
        v20 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
        v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v8);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 80) = 0;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 64) = 0;
        }
        v22 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
        v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v8);
        if (((uint8_t)(v24 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 48) = 0;
        }
        if (((uint8_t)(v24 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 32) = 0;
        }
        v25 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v26 = concat256_128(v_truncsats32to16x8(v25), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)((void *)v15)) - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
            v15->f0x0_32 = 0;
        }
        v14 = v14 + 8;
        v15 = ((struct s_140057970_32 *)(((char *)((void *)v15)) + 128));
    } while (v9 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v27 = v2;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b30;
        v29 = (struct s_144c4bae0_32 *)a1->f0x8_64;
        v30 = a1->f0x0_32 - 1;
        v31 = v30 & v28;
        v32 = ((struct s_140057970_32 *)(((char *)((void *)v29)) + (v31 << 4)));
        if (v32->f0x0_32 != 0) {
            v33 = ((char *)((void *)v29)) + 16;
            do {
                v31 = (uint32_t)(((v31 << 4) + (uint64_t)v33 - (uint64_t)v29) >> 4) & v30;
                v32 = ((struct s_140057970_32 *)(((char *)((void *)v29)) + (v31 << 4)));
            } while (v32->f0x0_32 != 0);
        }
        v32->f0x0_32 = v28;
        v32->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b30:
        v27 = ((struct s_140057970_32 *)(((char *)((void *)v27)) + 16));
    } while ((uint64_t)v27 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

uint64_t class_146712b10::sub_144c4be00(struct s_140384900_33 *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v16, v17, v18, v19;
    float v3, v5;
    uint64_t v10, v13, v14, v15, v20;
    void *v11;
    uint32_t v12;
    uint64_t local_80;

    sub_145100b40(((struct class_146707380 *)(this)));
    sub_145100b00(((struct class_146707380 *)(this)));
    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v4);
    v5 = v3 + as_f32((uint32_t)v4);
    v6 = this->sub_144c4bff0(insert128(v1, as_u32(v5), 0, 32));
    v7 = this->vt->vf53(this);
    v8 = this->sub_144c4bff0(insert128(v7, as_u32(as_f32((uint32_t)v7) + v5), 0, 32));
    if ((~this->f0x88_32 & 0x20004) != 0) {
        v9 = this->sub_144c4bff0(a3);
        v10 = a2->f0x4b8_64;
        v11 = ((char *)((void *)this)) + 152;
        v12 = a2->f0x43c_32 - 6;
        ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(this->f0x48_64, &local_80,   &v13);
        if (__builtin_expect(!!(v10 == local_80), 0)) {
            v14 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v14 = this->vt->vf51(this, &local_80);
        }
        v15 = sub_141b45f30(((struct s_140188290_0 *)(v11)), v9, v6, v8, ((uint64_t)(((char *)((void *)a2)) + 2024)), (uint8_t)v14, v12 < 4, a4);
    } else {
        v16 = this->sub_140384e70(0.0);
        v17 = this->sub_144c4bff0(v16);
        v18 = this->sub_144c4bff0(a3);
        v19 = this->f0xf8_32;
        v20 = a2->f0x4b8_64;
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_80);
        v15 = sub_143c406f0(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)), v19, v18, v17, (uint32_t)v8, ((uint64_t)(((char *)((void *)a2)) + 2024)), v20 == local_80, a2->f0x43c_32 - 6 < 4, a4);
    }
    return v15;
}

uint128_t class_146712b10::sub_144c4bff0(uint128_t a2)
{
    uint64_t v1;

    if (this->f0x140_64 == 0) {
        return a2;
    }
    v1 = this->vt->vf51(this);
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1450a9ce0)(((struct s_140014c60_0 *)(((char *)((void *)this)) + 320)), __noarg, (uint8_t)v1)));
}

uint64_t sub_144c4c050(void *a1)
{
    struct s_144c4c050_32 *v1;
    uint64_t v2;

    v1 = ((struct s_144c4c050_32 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_1441aa450()));
    v1->f0x158_64 = v2;
    if (v2 == 0) {
        v1->f0x151_8 = v1->f0x151_8 & 0xdf;
    }
    return v2;
}

uint64_t sub_144c4c080(struct class_146714000 *a1)
{
    struct s_144c4c080_32 *v1;
    uint64_t local_10;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_10);
    v1 = (struct s_144c4c080_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140383930(v1->f0x110_32);
}

int32_t sub_144c4c0c0(struct class_146714000 *a1)
{
    struct s_144c4c0c0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144c4c0c0_32 *)sub_144c4c4f0(a1);
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = (void *)v1->f0x8_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3);
            if (v4 != 0) {
                if (__builtin_expect(!!(v4 == *(uint64_u *)&g_146df4210), 0)) {
                    return 2;
                }
                if (v4 == *(uint64_u *)&g_146df4168) {
                    return 0;
                }
                if (v4 == *(uint64_u *)&g_146df42c0) {
                    return 1;
                }
            }
        }
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
        sub_140240750(((struct class_1463cd830 *)(local_20)), &local_18, v1->f0x40_32, 1, 0);
        v5 = (void *)local_18;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 5) {
                return 2;
            }
        }
        if (v1->f0x70_64 != 0 || v1->f0x78_64 != 0 || v1->f0x80_64 != 0) {
            v2 = 2;
        } else {
            v2 = (uint32_t)(v1->f0x88_64 == 0) + 2;
        }
    }
    return v2;
}

void class_146714000::sub_144c4c1a0()
{
    struct s_144c4c1a0_32 *v1, *v2;
    struct s_144c4c1a0_33 *v3;
    struct s_144c4c1a0_34 *v4;
    uint32_t v5;

    v1 = (struct s_144c4c1a0_32 *)this->f0x260_64;
    if (v1 != NULL) {
        v1->f0x2a0_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144c4c1a0_32 *)this->f0x260_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 608);
        }
        this->f0x260_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v3 = (struct s_144c4c1a0_33 *)sub_144c4c080(this);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c4c1a0_34 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if ((v5 >> 16) & 1) {
            v4->f0x14_32 = v5 & 0xfffeffff;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 48); return;
            }
        }
    }
    return;
}

void class_146714000::sub_144c4c250()
{
    struct s_144c4c250_32 *v1, *v2;
    struct s_144c4c250_33 *v3;
    struct s_144c4c250_34 *v4;
    uint32_t v5;

    v1 = (struct s_144c4c250_32 *)this->f0x220_64;
    if (v1 == NULL) {
        sub_144c4c3c0(this, 0); return;
    }
    v1->f0x481_8 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_144c4c250_32 *)this->f0x220_64;
    if (v2 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 544);
    }
    this->f0x220_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_144c4c250_33 *)sub_144c4c080(this);
    if (v3 == NULL) {
        sub_144c4c3c0(this, 0); return;
    }
    v4 = (struct s_144c4c250_34 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if ((v5 >> 16) & 1) {
            v4->f0x14_32 = v5 & 0xfffeffff;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 48);
            }
        }
    }
    sub_144c4c3c0(this, 0); return;
}

uint64_t class_146714000::sub_144c4c310()
{
    struct s_144c4c310_32 *v1, *v2;
    struct s_144c4c310_33 *v3;
    uint32_t v4;

    v1 = (struct s_144c4c310_32 *)this->f0x1e8_64;
    if (v1 != NULL) {
        v1->f0x380_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144c4c310_32 *)this->f0x1e8_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 488);
        }
        this->f0x1e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v3 = (struct s_144c4c310_33 *)sub_144c4c080(this);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_144c4c310_33 *)sub_144e24670(v3->f0x9c_32);
    if (v3 != NULL) {
        v4 = *(uint32_u *)(((char *)((void *)v3)) + 20);
        if ((v4 >> 16) & 1) {
            *(uint32_u *)(((char *)((void *)v3)) + 20) = v4 & 0xfffeffff;
            if ((*(uint64_u *)(((char *)((void *)v3)) + 48) | *(uint64_u *)(((char *)((void *)v3)) + 32)) != 0) {
                return ((fn_t)*(uint64_u *)(((char *)((void *)v3)) + 56))(((char *)((void *)v3)) + 32, 48);
            }
        }
    }
    return (uint64_t)v3;
}

void sub_144c4c3c0(struct class_146714000 *a1, uint8_t a2)
{
    struct s_144c4c3c0_32 *v1;
    uint64_t v2;
    struct s_144c4c3c0_33 *v3;
    uint32_t v4;
    struct s_144c4c3c0_34 *v5;
    uint32_t local_1c;

    v1 = (struct s_144c4c3c0_32 *)sub_144c4c080(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    local_1c = 0;
    if ((uint8_t)sub_144c4c480(a1, &local_1c) == 0) {
        return;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144c4c3c0_34 *)sub_144dd7510(v4);
    if (v5 == NULL) {
        v5 = (struct s_144c4c3c0_34 *)sub_144de6230(v4);
        if (v5 == NULL) {
            return;
        }
        if (v5->f0x30_8 != 2) {
            return;
        }
    }
    if (a2 == 0) {
        sub_144dc4620(((struct s_140005030_32 *)(v2 + 0x3c04)), v5->f0x9c_32);
    } else {
        sub_144dc42f0(((void *)(v2 + 32)), v5, local_1c, 0, 1);
    }
    return;
}

int8_t sub_144c4c480(struct class_146714000 *a1, void *a2)
{
    void *v1;
    struct s_144c4c480_32 *v2;
    struct s_144c4c480_34 *v3;
    uint32_t v4;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c4c480_32 *)local_20;
    if (v2 != NULL) {
        v3 = ((struct s_1400f5270_32 *)(*(ptr_u *)(v2->f0x8_64 + 176)));
        if (v3 != NULL) {
            if (v3->f0x10_8 == 1) {
                v4 = v3->f0x14_32;
                *(uint32_u *)a2 = v4;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144c4c4f0(struct class_146714000 *a1)
{
    void *v1;
    struct s_144c4c4f0_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c4c4f0_32 *)local_18;
        if (v2 != NULL) {
            return (void *)(v2->f0x8_64 + 168);
        }
    }
    return NULL;
}

void class_146705a30::sub_144c4c540()
{
    void *v1;
    uint64_t v2, v6;
    struct s_140c3a620_0 *v3;
    struct s_144c4c540_32 *v4;
    struct s_145100c20_0 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_144c4c540_33 *v24;
    struct s_141a90d70_0 *v42;
    uint8_t local_17c[20];
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[80];
    uint8_t local_f8[32];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_140381890(((struct s_1403805c0_0 *)(v1)));
    if (v2 == 0) {
        return;
    }
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_150);
    v3 = (struct s_140c3a620_0 *)local_150;
    if (v3 == NULL) {
        return;
    }
    sub_1403805c0(((struct s_1403805c0_0 *)(v1)), local_17c);
    v4 = (struct s_144c4c540_32 *)sub_140c3a620(v3, *(uint32_u *)local_17c);
    if (v4 == NULL) {
        return;
    }
    if (!(9999999000.0f > v4->f0x28_f32) || !(9999999000.0f > v4->f0x18_f32)) {
        return;
    }
    sub_14199d900(local_a8, v4, 1);
    v5 = (struct s_145100c20_0 *)this->f0x48_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1453588a0)(v5, local_148, 1);
    v6 = *(uint64_u *)local_148;
    ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(v5, &local_158, 1);
    sub_140382200(((void *)(v6)), local_d8, local_158);
    v7 = *(uint128_t *)&local_a8[16];
    v8 = *(uint128_t *)&local_d8[32];
    v9 = *(uint128_t *)local_d8;
    v10 = *(uint128_t *)&local_d8[16];
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7), v8);
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)&local_d8[12];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[4] = v10;
    v19 = *(uint32_u *)local_d8;
    v20 = *(uint32_u *)&local_d8[8];
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = *(uint32_u *)&local_d8[4];
    v23 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v18, v16, v_fadd32x4(v12, v10)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), *(uint128_u *)&local_17c[4], 0, 1, 2, 7);
    v24 = (struct s_144c4c540_33 *)this->f0x160_64;
    v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v23));
    v26 = v_fmuladd32x4(v8, *(uint128_u *)&local_a8[32], u128(0xbf800000bf800000, 0xbf800000bf800000));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v28 = *(uint128_t *)local_a8;
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
    v32 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v28, v18))));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
    v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v39 = v_fmuladd32x4(v36, v33, v_fmul32x4(v37, v34));
    v40 = v_fmuladd32x4(v_fneg32x4(v34), v38, v_fmul32x4(v35, v33));
    v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v24 != NULL) {
        v42 = (struct s_141a90d70_0 *)v24->f0xa10_64;
        if (v42 != NULL) {
            sub_141a90d70(v42, 0);
        }
    }
    *(uint64_u *)local_148 = v2;
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v26, 0, 1, 2, 4);
    *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3), v26, 0, 1, 2, 6);
    *(uint128_t *)&local_148[64] = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23), 0, 1, 2, 7);
    *(ptr_u *)local_f8 = local_148;
    *(ptr_u *)&local_f8[8] = (void *)sub_1438926c0;
    *(ptr_u *)&local_f8[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_160);
    sub_140242550(local_f8);
    return;
}

uint64_t sub_144c4c8c0(void *a1)
{
    struct s_144c4c8c0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return   (uint64_t)rax;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return   (uint64_t)rax;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_144c4c8c0_32 *)sub_144da0df0(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (rax != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140271460)(((struct class_1465435f0 *)(rax)), 1)));
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_144c4c940(struct class_146705a30 *a1, struct s_144c4c940_1 *a2, uint32_t a3)
{
    if ((a2->f0x50_8 == 0 ? (uint32_t)(((uint64_t)((int8_t)a1->f0x151_8 > -1) << 1) + 1) : 1) != a3) {
        return;
    }
    sub_144c4b6d0(((struct s_140380670_0 *)(a1)), a2, -1.0f); return;
}

void class_146705a30::sub_144c4c980(struct s_14023cbc0_0 *a2, uint64_t a3)
{
    struct s_144c4c980_32 *v1, *v10;
    struct s_144c4c980_38 *v2;
    void *v3, *v8;
    uint64_t v4;
    uint32_t v5, v12;
    uint8_t v6, v7, v14;
    struct s_144c4c980_34 *v9;
    struct s_144c4c980_36 *v11;
    bool v13;
    struct s_144c4c980_35 *v15;
    struct s_144c4c980_40 *v16;
    struct s_144c4c980_41 *v17;
    uint64_t local_58;

    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v1 = (struct s_144c4c980_32 *)this->f0x160_64;
        if (v1 != NULL) {
            if ((*(uint8_t *)(this->f0x8_64 + 131) & 1) != 0) {
                sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_58);
                v2 = (struct s_144c4c980_38 *)sub_144dd0bd0(*(uint32_u *)(local_58 + 272));
                if (v2 != NULL) {
                    if (v1->f0xa98_f32 > 0.0f && v2->f0x30_8 == 3) {
                        v3 = (void *)sub_144d9fa40(v2->f0x9c_32);
                        if (v3 != NULL) {
                            v4 = ((uint64_t)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)))));
                            if (v4 != 0) {
                                ((struct class_1467059c0 *)((struct class_1467059c0 *)&local_58))->ctor(v2, v4);
                                sub_1448a5a50(((struct s_1401180c0_34 *)(*(uint64_u *)(((char *)(sub_144f124c0(v3, 0))) + 528))), ((struct class_1467059c0 *)(&local_58)));
                            }
                        }
                    }
                }
            }
            sub_144a40980(v1);
            a3 = (uint32_t)a3;
        }
    }
    v5 = this->f0x150_32;
    v6 = ((int16_t)v5 < 0) | a2->f0x50_8;
    v7 = v6;
    if (a2->f0x43c_32 == 8 || (int8_t)a2->f0x496_8 <= -1) {
        v7 = v6 & ((this->f0x88_8 & 8) == 0);
    }
    if (__builtin_expect(!!((uint32_t)(((uint64_t)(v7 ^ 1) << 1) + 1) != (uint32_t)a3), 1)) {
        return;
    }
    v8 = ((char *)((void *)this)) + 80;
    v9 = (struct s_144c4c980_34 *)sub_145228e00(((struct s_1403805c0_0 *)(v8)));
    v10 = (struct s_144c4c980_32 *)this->f0x160_64;
    if (v10 == NULL) {
        sub_145227d00(((struct s_1403805c0_0 *)(v8)), &local_58);
        v11 = (struct s_144c4c980_36 *)local_58;
        if (v11 != NULL && v11->f0x7c_32 == 6) {
            sub_143153c70(v11);
        }
    } else {
        v12 = this->f0x150_32;
        v13 = v9 == NULL;
        if (!v13) {
            v14 = v9->f0x30_8;
            if (__builtin_expect(!!(v14 != 3), 1)) {
                if (((v14 != 2) | (uint8_t)((v12 >> 12) & 1)) == 0) {
                    v10->f0xb2b_8 = v10->f0xb2b_8 | 0x10;
                }
            } else {
                if ((int32_t)(v10->f0xd0_32 << 7) <= 67108863) {
                    v15 = (struct s_144c4c980_35 *)sub_144e371c0(v9->f0x9c_32);
                    if (v15 != NULL) {
                        v15->f0x62_8 = 1;
                    }
                }
                if (!((v12 >> 12) & 1)) {
                    v10->f0xb2b_8 = v10->f0xb2b_8 | 0x10;
                }
            }
        }
        sub_1413f1060(v10, (uint8_t)((v12 >> 12) & 1), 0, 0);
        v16 = (struct s_144c4c980_40 *)v10->f0x18_64;
        if (v16 != NULL && (v16->f0xd0_32 & 0x7ff) == 7) {
            v10->f0x500_8 = v10->f0x500_8 & 0xfd;
        }
        if (a2->f0x51_8 != 1) {
            return;
        }
        if (!(0.001f > v10->f0xa98_f32)) {
            return;
        }
        if (!v13) {
            v17 = (struct s_144c4c980_41 *)sub_144eda390(v9->f0x9c_32);
            if (v17 != NULL && (v17->f0x140_8 & 0x40) != 0) {
                return;
            }
        }
        sub_145759fc0(v10, 1);
    }
    return;
}

struct class_1467059c0 *class_1467059c0::ctor(void *a2, uint64_t a3)
{
    ((struct class_14668b1c0 *)((struct class_14668b1c0 *)this))->ctor();
    this->vt = ((struct class_1467059c0_vtbl *)((void *)&g_1467059c0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = a3;
    return this;
}

void class_1467059c0::vf5(struct class_146676680 *a2)
{
    uint64_t v1;
    struct class_146705a00 *v2;

    if (a2->f0x14_8 != 12) {
        return;
    }
    v1 = a2->f0x40_64;
    if (v1 != 0 && v1 == this->f0x18_64) {
        v2 = (struct class_146705a00 *)sub_144f97130(40);
        if (v2 != NULL) {
            ((struct class_146705a00 *)(v2))->ctor(this->f0x10_64);
            sub_144ea31c0(a2, ((struct class_146675d60 *)(v2))); return;
        }
    }
    return;
}

struct class_146705a00 *class_146705a00::ctor(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_144c4cc90_32 *v2;

    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_146705a00_vtbl *)((void *)&g_146705a00));
    this->f0x20_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x20_32 = v1;
    return this;
}

struct class_146705a00 *class_146705a00::deleting_dtor(uint32_t a2)
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146705a00::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144c4cd30_32 *v2;
    void *v5;
    struct s_144c4cd30_33 *v6;

    if (a2->f0x8_32 != 0x10004) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144c4cd30_33 *)sub_144f12500(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x216_8 = v6->f0x216_8 | 8;
            }
        }
    }
    return;
}

__regs_t class_146714000::sub_144c4cdb0(struct class_1463cd830 *a2, uint64_t x1)
{
    uint64_t r12;
    void *v1, *v9, *v13, *v21, *v25;
    struct s_144c4cdb0_36 *v2;
    uint128_t v3, v46, v47, v48, v53, v54, v55;
    struct s_144c4cdb0_32 *v4;
    uint64_t v5, v10, v11, v12, v14, v15, v16, v22, v23, v24, v26, v27, v28, v33, v34, v35, v36, v38;
    struct s_144c4cdb0_33 *v6;
    uint8_t v7, v19, v60;
    uint32_t v8, v20, v37, v39, v58, v59;
    float v17, v29, v30, v31, v32, v40, v41, v42, v43, v44, v49, v50, v51, v52, v56, v57;
    struct s_144c4cdb0_35 *v18;
    struct s_144e40a00_0 *v45;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c4cdb0_36 *)((int8_t (*)(FD_ANYARGS))sub_14503fa60)(v1, 3,   &v3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
        return __regs(  (uint64_t)v2,   v3);
    }
    ((void * (*)(FD_ANYARGS))sub_145100600)(v1, local_78,   &v2,   &v3);
    v4 = ((struct s_144c4cdb0_32 *)(*(ptr_u *)local_78));
    if (v4 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    v5 = this->sub_144c51f00();
    v6 = (struct s_144c4cdb0_33 *)sub_144c51fe0(this);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v8 = this->f0x310_32;
        if (v8 == 4) {
            this->f0x2e0_8 = (uint8_t)this->sub_144c524a0();
            sub_144e71130(this->f0x308_32);
            this->f0x30e_16 = 0;
            this->f0x310_32 = 0;
            v9 = (void *)this->f0x2f0_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                memset(v9, 0, (uint32_t)this->f0x30c_16 << 6);
                if (__builtin_expect(!!(this->f0x30c_16 != 0), 1)) {
                    v10 = 0;
                    v11 = 42;
                    do {
                        v10 = v10 + 1;
                        v12 = this->f0x2f0_64 + v11;
                        *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v12 = 0;
                        *(uint16_u *)(v12 - 2) = 0xffff;
                        v11 = v11 + 64;
                    } while (v10 < this->f0x30c_16);
                }
            }
        } else if (v8 == 3) {
            this->f0x2e4_f32 = this->f0x2e4_f32 - *(float_u *)&g_14abbef4c;
        } else if (v8 != 0) {
            this->f0x2e0_8 = 0;
            sub_144e71130(this->f0x308_32);
            this->f0x30e_16 = 0;
            this->f0x310_32 = 0;
            v13 = (void *)this->f0x2f0_64;
            if (v13 != NULL) {
                memset(v13, 0, (uint32_t)this->f0x30c_16 << 6);
                if (this->f0x30c_16 != 0) {
                    v14 = 0;
                    v15 = 42;
                    do {
                        v14 = v14 + 1;
                        v16 = this->f0x2f0_64 + v15;
                        *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v16 = 0;
                        *(uint16_u *)(v16 - 2) = 0xffff;
                        v15 = v15 + 64;
                    } while (v14 < this->f0x30c_16);
                }
            }
        } else {
            v17 = this->f0x2e4_f32 - *(float_u *)&g_14abbef4c;
            this->f0x2e4_f32 = v17;
            if (0.0f > v17) {
                this->f0x2e4_32 = v6->f0x8_32;
                this->sub_144c52030(v6->f0x14_32);
            }
        }
        if (this->f0x2e0_8 != 1) {
            v7 = 0;
        } else {
            this->f0x2e8_32 = v6->f0xc_32;
            v7 = 1;
        }
    }
    v18 = ((struct s_1401e3f70_32 *)(*(ptr_u *)(v4->f0x8_64 + 296)));
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 0;
    } else {
        v20 = this->f0x2d8_32;
        if (v20 == 4) {
            this->f0x2a8_8 = (uint8_t)this->sub_144c52c00();
            this->f0x2b4_32 = *(uint32_u *)&g_14abbef44;
            sub_144e71130(this->f0x2d0_32);
            this->f0x2d6_16 = 0;
            this->f0x2d8_32 = 0;
            v21 = (void *)this->f0x2b8_64;
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                memset(v21, 0, (uint32_t)this->f0x2d4_16 << 6);
                if (this->f0x2d4_16 != 0) {
                    v22 = 0;
                    v23 = 42;
                    do {
                        v22 = v22 + 1;
                        v24 = this->f0x2b8_64 + v23;
                        *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v24 = 0;
                        *(uint16_u *)(v24 - 2) = 0xffff;
                        v23 = v23 + 64;
                    } while (v22 < this->f0x2d4_16);
                }
            }
        } else if (v20 == 3) {
            this->f0x2ac_f32 = this->f0x2ac_f32 - *(float_u *)&g_14abbef4c;
        } else if (v20 != 0) {
            this->f0x2a8_8 = 0;
            this->f0x2b4_32 = 0;
            sub_144e71130(this->f0x2d0_32);
            this->f0x2d6_16 = 0;
            this->f0x2d8_32 = 0;
            v25 = (void *)this->f0x2b8_64;
            if (v25 == NULL) {
                r12 = 0;
            } else {
                memset(v25, 0, (uint32_t)this->f0x2d4_16 << 6);
                if (this->f0x2d4_16 == 0) {
                    r12 = 0;
                } else {
                    v26 = 0;
                    v27 = 42;
                    do {
                        v26 = v26 + 1;
                        v28 = this->f0x2b8_64 + v27;
                        *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v28 = 0;
                        *(uint16_u *)(v28 - 2) = 0xffff;
                        v27 = v27 + 64;
                    } while (v26 < this->f0x2d4_16);
                    r12 = 0;
                }
            }
        } else {
            v29 = this->f0x2ac_f32 - *(float_u *)&g_14abbef4c;
            this->f0x2ac_f32 = v29;
            if (0.0f > v29) {
                this->f0x2ac_32 = v18->f0x8_32;
                this->sub_144c527e0();
            }
        }
        if (this->f0x2a8_8 != 1) {
            v19 = 0;
        } else {
            this->f0x2b0_32 = v18->f0x14_32;
            v19 = 1;
        }
    }
    if (v7 == 0) {
        v30 = this->f0x2e8_f32;
        if (v30 > 0.0f) {
            this->f0x2e8_f32 = v30 - *(float_u *)&g_14abbef4c;
        }
    }
    if ((uint8_t)v5 == 0) {
        v31 = this->f0x318_f32;
        if (v31 > 0.0f) {
            this->f0x318_f32 = v31 - *(float_u *)&g_14abbef4c;
        }
    }
    if (v19 == 0) {
        v32 = this->f0x2b0_f32;
        if (v32 > 0.0f) {
            this->f0x2b0_f32 = v32 - *(float_u *)&g_14abbef4c;
        }
    }
    v33 = sub_144c52cb0(this, a2);
    v34 = ((int8_t (*)(FD_ANYARGS))sub_144c52d10)(this, a2,   &v3);
    if (__builtin_expect(!!(((uint8_t)v33 | (uint8_t)v34) != 1), 0)) {
        v35 = this->sub_144c52d70((uint64_t)(&v3));
        if ((uint8_t)v35 != 0 || this->f0x1d0_8 == 1) {
            v36 = 0;
            return __tailcall(this->sub_144c4e0a0(v36));
        }
        v37 = this->f0x1f4_32;
        if (__builtin_expect(!!(v37 == 1), 0)) {
            v2 = (struct s_144c4cdb0_36 *)sub_140383930(v4->f0x110_32);
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   v3);
            }
            v38 = ((int8_t (*)(FD_ANYARGS))sub_14134dc20)(v2, 0,   &v3);
            if ((uint8_t)v38 == 0) {
                return __regs(  v38,   v3);
            }
            v39 = *(uint32_u *)(((char *)((void *)v2)) + 156);
            v2 = (struct s_144c4cdb0_36 *)sub_144dc4490(v39);
            if (v2 != NULL) {
                v40 = *(float_u *)(((char *)((void *)v2)) + 0x3e14);
                if (v40 > 0.0f) {
                    return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v40));
                }
                v41 = *(float_u *)(((char *)((void *)v2)) + 0x3bf0);
                if (v41 > *(float_u *)(((char *)((void *)v2)) + 0x3e0c)) {
                    return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v41));
                }
            }
            v42 = this->f0x2e8_f32;
            if (v42 > 1e-6f) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v42));
            }
            v43 = this->f0x318_f32;
            if (v43 > 1e-6f) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v43));
            }
            v44 = this->f0x2b0_f32;
            if (v44 > 1e-6f) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v44));
            }
            v45 = (struct s_144e40a00_0 *)sub_1450bb780(v39);
            if (v45 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v45, local_78,   &v2);
                v46 = *(uint128_t *)local_78;
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v3 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                if (4.0f > as_f32((uint32_t)v3)) {
                    return __regs(  (uint64_t)v2,   v3);
                }
            }
            v49 = *(float_u *)(v4->f0x8_64 + 276);
            *(uint32_u *)local_78 = 0;
            local_7c = 0;
            local_80 = 0;
            v2 = (struct s_144c4cdb0_36 *)((int8_t (*)(FD_ANYARGS))sub_144c4e7a0)(this, v4, local_78, &local_7c, &local_80, local_5c, local_60,   &v3);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return __regs(  (uint64_t)v2,   v3);
            }
            v50 = *(float_u *)local_78;
            if (v50 > v49) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v50));
            }
            v51 = as_f32(local_7c);
            if (v51 > 30.0f) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v51));
            }
            v52 = as_f32(local_80);
            if (v52 > 5.0f) {
                return __regs(  (uint64_t)v2,   (uint128_t)as_u32(v52));
            }
            ((void (*)(FD_ANYARGS))sub_144c4ed80)(this, local_78, __noarg, __noarg,   &v2);
            if (-1.0f > *(float_u *)&local_78[4]) {
                return __regs(  (uint64_t)v2,   0xbf800000);
            }
            v53 = sub_144c4e620(this, v4);
            v54 = sub_144c4e550(((struct s_140b37f20_1 *)(a2)), v53);
            v55 = ((float (*)(FD_ANYARGS))sub_144c4e760)(this,   &v2);
            v56 = as_f32((uint32_t)v55) / f32_max_x86(0.1f, as_f32((uint32_t)v54));
            if (0.1f > v56) {
                return __regs(  (uint64_t)v2,   insert128(v55, as_u32(v56), 0, 32));
            }
            v57 = v56 - as_f32((uint32_t)v53);
            v3 = insert128(v55, as_u32(v57), 0, 32);
            if (0.1f > v57) {
                return __regs(  (uint64_t)v2,   v3);
            }
            v2 = (struct s_144c4cdb0_36 *)v4->f0x8_64;
            if (*(uint64_u *)(((char *)((void *)v2)) + 296) != 0) {
                v58 = this->f0x2b4_32;
                if (v58 != *(uint32_u *)&g_14abbef44 || this->f0x2a8_8 != 0) {
                    return __regs(  v58,   v3);
                }
                v2 = (struct s_144c4cdb0_36 *)(uint64_t)v58;
            }
            this->sub_144c4e0a0(0);
            return __regs(  (uint64_t)v2,   v3);
        }
        if (v37 != 0) {
            return __regs(  v37,   v3);
        }
        v2 = (struct s_144c4cdb0_36 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
        if (__builtin_expect(!!(v2 == NULL || (((v7 | (uint8_t)v5 | v19) ^ 1) | ((v2->f0xd0_32 & 0x1fc0000) != 0x40000)) != 0), 0)) {
            return __regs(  (uint64_t)v2,   v3);
        }
        v2 = (struct s_144c4cdb0_36 *)v2->f0xa10_64;
        if (v2 != NULL && *(uint16_u *)(((char *)((void *)v2)) + 16) == 2) {
            return __regs(  (uint64_t)v2,   v3);
        }
    } else {
        v59 = this->f0x1f4_32;
        if (((uint8_t)v33 & (uint8_t)v34) == 1) {
            v36 = v59;
            return __tailcall(this->sub_144c4e0a0(v36));
        }
        if (__builtin_expect(!!(((uint8_t)v33 & (v59 == 0)) != 1), 1)) {
            v60 = (uint8_t)v34 & (v59 == 1);
            if (v60 != 1) {
                return __regs(  (v34 & 0xffffffffffffff00) | v60,   v3);
            }
            v36 = 0;
            return __tailcall(this->sub_144c4e0a0(v36));
        }
    }
    v36 = 1;
    return __tailcall(this->sub_144c4e0a0(v36));
}

void class_146714000::sub_144c4d590(struct s_143d52930_0 *a2, uint64_t a3, uint64_t x1, uint64_t x2)
{
    struct s_144c4d590_32 *v1;
    void *v2, *v3, *v5, *v10;
    struct s_144c4d590_33 *v4;
    uint64_t v6;
    struct s_144c4d590_34 *v7;
    struct s_144c4d590_35 *v8;
    struct s_144c4d590_36 *v9;
    struct s_144c4d590_37 *v11;
    uint128_t v12;
    uint64_t local_48;
    uint64_t local_40;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf41(((struct s_14023cbc0_0 *)(a2)), a3);
    if ((uint32_t)a3 != 0) {
        return;
    }
    v1 = (struct s_144c4d590_32 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 != NULL) {
        v2 = (void *)v1->f0xa10_64;
        if (v2 != NULL) {
            v3 = ((char *)((void *)this)) + 80;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 3) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_48);
                v4 = (struct s_144c4d590_33 *)local_48;
                if (v4 != NULL) {
                    if (v4->f0x460_32 == 1 && this->f0x1f4_32 == 0) {
                        if (0.16666667f > a2->f0x460_f32 - v4->f0x464_f32) {
                            v5 = ((char *)(v2)) + 320;
                            v6 = sub_144885090(((struct s_144885090_0 *)(v4->f0x8_64)), 11);
                            sub_1430d70e0(((struct s_140380920_0 *)(v5)), (uint8_t)v6);
                        }
                    }
                }
            }
        }
    }
    if (sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64))) != 0) {
        return;
    }
    sub_144c51ac0(this, &local_40, ((struct s_1407d0e40_0 *)(a2)));
    v7 = (struct s_144c4d590_34 *)local_40;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144c4d590_35 *)VCALL(v7, 76)(v7, 1);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144c4d590_36 *)v8->f0xa10_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint16_t)(v9->f0x10_32 - 3) > 1) {
        return;
    }
    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v7))) == 1) {
        return;
    }
    v10 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v10)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v10)), &local_48);
    v11 = (struct s_144c4d590_37 *)local_48;
    if (v11 != NULL) {
        if ((uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v11->f0x128_64))) == 0) {
            if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v11))) != 1) {
                v12 = sub_144c4e520(this, ((struct s_144c4cdb0_32 *)(v11)));
                sub_14065dcf0(v11, 1);
                sub_144893020(v11, v12);
            }
        }
    }
    return;
}

__regs_t class_146714000::sub_144c4d750(uint32_t a2)
{
    struct s_144c4d750_32 *v1;
    uint128_t v2, v11, v12, v13, v16, v21;
    void *v3, *v27, *v28, *v30, *v34;
    uint64_t v4, v8, v9, v18, v20, v23, v25, v26, v29, v31, v36;
    struct s_144c4d750_33 *v5;
    uint32_t v6, v19, v32, v37;
    struct s_144c4d750_34 *v7;
    struct s_144c4d750_35 *v10;
    struct s_144c4d750_36 *v14;
    struct s_144c4d750_37 *v15;
    float v17, v22;
    uint32_t v24;
    struct s_144c4d750_38 *v33;
    v256_t v35;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144c4d750_32 *)((uint64_t (*)(FD_ANYARGS))sub_144c4c080)(this,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = (void *)((void * (*)(FD_ANYARGS))sub_145229410)(this->f0xa0_64, __noarg, __noarg, __noarg,   &v2);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   v2);
    }
    ((void (*)(FD_ANYARGS))sub_144c502d0)(this, a2, __noarg, __noarg,   &v4,   &v2);
    if (a2 != 0) {
        return __regs(  v4,   v2);
    }
    v5 = (struct s_144c4d750_33 *)sub_144e24670(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if (!((v6 >> 16) & 1)) {
            v5->f0x14_32 = v6 | 0x10000;
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 48);
            }
        }
    }
    v7 = (struct s_144c4d750_34 *)sub_144c51a50(this);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x1d_8;
    }
    this->sub_144c505a0(v8, (uint64_t)(&v9), (uint64_t)(&v2));
    if (this->f0x1e0_8 != 0) {
        v10 = (struct s_144c4d750_35 *)this->f0x1e8_64;
        if (v10 == NULL) {
            if (this->f0x260_64 != 0) {
                return __tailcall(this->sub_144c4e160());
            }
        } else {
            v11 = *(uint128_t *)(((char *)((void *)v10)) + 528);
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, &local_68);
            v12 = v_fsub32x4(v11, local_68);
            v13 = v_fmul32x4(v12, v12);
            v2 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(64.0f > as_f32((uint32_t)v2))) {
                return __regs(  v9,   v2);
            }
            v10->f0x380_8 = 1;
        }
        this->sub_144c4fca0((uint64_t)(&v2), (uint64_t)(&v1));
        this->f0x1e0_8 = 0;
        return __regs(  (uint64_t)v1,   v2);
    }
    v14 = (struct s_144c4d750_36 *)this->f0x260_64;
    if (v14 == NULL) {
        v15 = (struct s_144c4d750_37 *)sub_144fe39f0(v1->f0x9c_32);
        if (v15 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_144c4d750_32 *)(((uint64_t)v15 & 0xffffffffffffff00) | ((v15->f0x61_8 & 4) >> 2));
        }
        if ((((this->f0x25c_32 != this->f0x22c_32 - 1) & (uint8_t)(uint64_t)v1) | ((uint8_t)(uint64_t)v1 ^ 1)) != 1) {
            return __regs(  (uint64_t)v1,   v2);
        }
        ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v16);
        v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
        sub_140792ee0(((char *)((void *)this)) + 608, ((struct s_1400016d0_33 *)(this->sub_144c4f790((uint128_t)(uint32_t)-(int32_t)(0.0f < v17) & insert128(v16, as_u32(as_f32((uint32_t)v16) / v17), 0, 32)))));
        return __tailcall(this->sub_144c4fca0());
    }
    v18 = this->sub_144c50a00((uint64_t)(&v2));
    if ((uint8_t)v18 == 0) {
        v19 = this->f0x258_32 + v14->f0x254_32;
        if (v19 >= this->f0x22c_32) {
            return __regs(  v19,   v2);
        }
        v2 = ((float (*)(FD_ANYARGS))sub_144a13070)(v14->f0x10_64,   &v20);
        if (!(20.0f > as_f32((uint32_t)v2))) {
            return __regs(  v20,   v2);
        }
        ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v21);
        v22 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
        v2 = (uint32_t)-(int32_t)(0.0f < v22);
        local_d0 = 0xffffffff;
        local_cc = 0xffffffff;
        v23 = this->sub_144c501e0(v2 & insert128(v21, as_u32(as_f32((uint32_t)v21) / v22), 0, 32), &local_d0, &local_cc);
        if (__builtin_expect(!!((uint8_t)v23 == 0), 1)) {
            this->sub_144c4e160();
            return __regs(  v23,   v2);
        }
        v24 = local_cc;
        if (v24 > 1) {
            v25 = (int32_t)local_d0;
            v26 = (int64_t)v24 << 2;
            v27 = (void *)((v25 << 2) + this->f0x240_64);
            *(uint128_t *)local_b8 = 0;
            sub_1457d8360(((struct s_140058f30_0 *)(local_b8)), (uint32_t)v24);
            memcpy(((void *)(*(uint64_u *)&local_b8[8])), v27, v26);
            *(uint32_u *)&local_b8[4] = v24;
            v28 = (void *)((v25 << 4) + this->f0x230_64);
            v29 = (int64_t)v24 << 4;
            v30 = (void *)sub_144d9c140(16, v29);
            *(ptr_u *)&local_c8[8] = v30;
            if (v30 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_c8 = v24;
            memcpy(v30, v28, v29);
            *(uint32_u *)&local_c8[4] = v24;
            sub_144a130c0(v14, ((struct s_1400095e0_32 *)(local_c8)), ((struct s_1400095e0_32 *)(local_b8)));
            *(uint32_u *)&local_c8[4] = 0;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v30,   &v2);
            v31 = *(uint64_u *)&local_b8[8];
            *(uint32_u *)&local_b8[4] = 0;
            if (v31 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31,   &v2);
            }
        } else {
            if (v24 != 1) {
                this->sub_144c4e160();
                return __regs(  v23,   v2);
            }
            v25 = local_d0;
            v32 = *(uint32_u *)(this->f0x240_64 + (v25 << 2));
            *(uint128_t *)local_c8 = 0;
            sub_1457d8360(((struct s_140058f30_0 *)(local_c8)), 2);
            v33 = ((struct s_140005030_32 *)(*(ptr_u *)&local_c8[8]));
            v33->f0x0_32 = v32;
            *(uint32_u *)&local_c8[4] = 2;
            v33->f0x4_32 = v32;
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_b8);
            *(uint128_t *)&local_b8[16] = *(uint128_t *)(this->f0x230_64 + (v25 << 4));
            v34 = (void *)sub_144d9c140(16, 32);
            *(ptr_u *)&local_98[8] = v34;
            if (v34 == NULL) {
                __trap("bp");
            }
            v35 = *(v256_u *)local_b8;
            *(uint32_u *)local_98 = 2;
            *(v256_u *)v34 = v35;
            *(uint32_u *)&local_98[4] = 2;
            sub_144a130c0(v14, ((struct s_1400095e0_32 *)(local_98)), ((struct s_1400095e0_32 *)(local_c8)));
            *(uint32_u *)&local_98[4] = 0;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v34,   &v2);
            v36 = *(uint64_u *)&local_c8[8];
            *(uint32_u *)&local_c8[4] = 0;
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36,   &v2);
            }
        }
        v37 = v25 + v24 - 1;
        this->f0x258_32 = v25;
        this->f0x25c_32 = v37;
        return __regs(  v37,   v2);
    }
    if (__builtin_expect(!!((int32_t)this->f0x2a0_32 <= 1), 0)) {
        sub_144c4e170(((struct s_144c4e170_0 *)(((char *)((void *)this)) + 624)));
        this->f0x1e0_8 = 1;
        this->f0x2a0_32 = this->f0x2a0_32 + 1;
        this->sub_144c4c1a0();
        return __tailcall(this->sub_144c50d30());
    }
    return __tailcall(this->sub_144c4e160());
}

void class_146714000::sub_144c4dcd0(uint32_t a2)
{
    struct s_144c4dcd0_32 *r14;
    uint64_t v1, v5, v12;
    struct s_144c4dcd0_35 *v2;
    struct s_144c4dcd0_32 *v3;
    uint32_t v4, v6, v16, v18, v19, v25;
    struct s_144c4dcd0_36 *v7;
    struct s_144c4dcd0_37 *v8;
    void *v9, *v11, *v14;
    uint16_t v10;
    uint8_t v13, v22;
    uint128_t v15;
    struct s_144c4dcd0_38 *v17;
    struct s_144c4dcd0_39 *v20;
    struct s_144c4dcd0_34 *v21, *v23;
    struct s_144c4dcd0_33 *v24;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = sub_144c4c080(this);
    if (v1 == 0) {
        return;
    }
    sub_144c502d0(this, a2, __noarg, __noarg);
    if (__builtin_expect(!!(a2 == 5), 1)) {
        v2 = (struct s_144c4dcd0_35 *)sub_144c50540(this);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        v3 = (struct s_144c4dcd0_32 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_140838160(v3->f0xec_32, ((struct s_140049ac0_35 *)(v3->f0xf0_64))) == 0) {
                if ((v3->f0x11_8 & 1) == 0) {
                    r14 = v3;
                } else {
                    sub_140407ee0(v3, 1, 0, -1.0f);
                    r14 = v3;
                }
            } else {
                sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_c8);
                sub_1402499a0(((struct class_1463cd830 *)(local_c8)), local_98, v2->f0x28_32, 1, 0);
                r14 = ((struct s_140049600_0 *)(*(ptr_u *)local_98));
                if (__builtin_expect(!!(r14 != NULL), 0)) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(r14, 6))(r14)   == 5) {
                        sub_145228090(r14, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                    }
                }
            }
        }
        this->sub_144c505a0(0);
        if (this->f0x29c_32 == 2) {
            v4 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
            if (v2->f0xc_8 == 1) {
                v5 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 0);
                v6 = this->f0x298_32;
                if (((v6 == -1) | (uint8_t)v5) == 0) {
                    v7 = (struct s_144c4dcd0_36 *)this->f0x220_64;
                    if (__builtin_expect(!!(v7 == NULL || v7->f0x450_64 == 0), 0)) {
                        v4 = 0;
                    } else {
                        v8 = (struct s_144c4dcd0_37 *)this->f0x1d8_64;
                        v9 = ((char *)((void *)this)) + 624;
                        v10 = v8->f0x8_16;
                        v11 = (void *)v8->f0x0_64;
                        if (v6 < v10) {
                            v12 = v6;
                        } else {
                            local_a8 = *(uint128_t *)(v1 + 112);
                            sub_144dc3790(&local_a8, &local_68);
                            local_b8 = local_68;
                            v12 = sub_1453532e0(v11, v10, &local_b8, 0, 0xffffffff);
                        }
                        v13 = *(uint8_t *)(v1 + 48);
                        v14 = ((char *)(v11)) + (uint64_t)(uint32_t)v12 * 80;
                        v15 = *(uint128_t *)v14;
                        v16 = *(uint32_u *)(((char *)(v14)) + 16);
                        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                        v18 = (uint32_t)((v1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        *(uint32_u *)local_98 = (((uint32_t)v13 & 0x1f) << 17) | v18 | ((v19 << 5) & 0xffc00000);
                        *(ptr_u *)local_58 = local_98;
                        *(uint128_t *)&local_98[16] = v15;
                        *(uint32_u *)&local_98[32] = v16;
                        *(ptr_u *)&local_58[8] = (void *)sub_144c50930;
                        *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_c0);
                        sub_140242550(local_58);
                        sub_144c4e170(((struct s_144c4e170_0 *)(v9)));
                        v4 = 0;
                    }
                }
            }
            sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_c8);
            sub_1402499a0(((struct class_1463cd830 *)(local_c8)), local_98, v2->f0x18_32, 1, 0);
            v20 = ((struct s_140049600_0 *)(*(ptr_u *)local_98));
            if (v20 == NULL) {
                v1 = (uint64_t)&local_c8;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20)   != 5) {
                v1 = (uint64_t)&local_c8;
            } else {
                sub_145228090(v20, v4, 1);
                v1 = (uint64_t)&local_c8;
            }
        }
        v21 = (struct s_144c4dcd0_34 *)this->f0x1e8_64;
        if (v21 == NULL) {
            v22 = 1;
        } else {
            v22 = v21->f0x230_8;
        }
        if (((uint8_t)this->sub_144c50a00() & v22) == 1) {
            this->sub_144c50d30();
        }
    } else if (a2 == 1) {
        v23 = (struct s_144c4dcd0_34 *)this->f0x1e8_64;
        if (__builtin_expect(!!(v23 == NULL || v23->f0x230_8 == 1), 0)) {
            if (this->f0x220_64 == 0 && (this->f0x88_8 & 0x20) == 0) {
                sub_140792ee0(((char *)((void *)this)) + 544, ((struct s_1400016d0_33 *)(this->sub_144c4f3a0())));
                this->sub_144c4f620(); return;
            }
        }
    } else {
        if (a2 != 0) {
            return;
        }
        v24 = (struct s_144c4dcd0_33 *)sub_144e24670(*(uint32_u *)(v1 + 156));
        if (v24 != NULL) {
            v25 = v24->f0x14_32;
            if (!((v25 >> 16) & 1)) {
                v24->f0x14_32 = v25 | 0x10000;
                if ((v24->f0x30_64 | v24->f0x20_64) != 0) {
                    ((fn_t)v24->f0x38_64)(((char *)((void *)v24)) + 32, 48); return;
                }
            }
        }
    }
    return;
}

void sub_144c4e090(struct class_146714000 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_144c502d0(a1, a2, __noarg, a4); return;
}

void class_146714000::sub_144c4e0a0(uint32_t a2)
{
    this->f0x1f8_32 = a2;
    return;
}

void class_146714000::sub_144c4e0b0(uint64_t x1)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    if (this->f0x1f4_32 != 1) {
        return;
    }
    if ((uint32_t)sub_144c4c0c0(this) == 0) {
        return;
    }
    if ((uint32_t)sub_144c4c0c0(this) == 3) {
        return;
    }
    if (this->f0x214_32 != 0) {
        return;
    }
    v1 = this->sub_144c50270();
    v2 = v1 == 0 ? this->f0x200_32 + 1 : 0;
    this->f0x200_32 = v2;
    if (v1 != this->f0x208_64) {
        v3 = *(uint32_u *)&g_14abbef44;
        if (v3 - this->f0x210_32 <= 3) {
            this->f0x204_32 = this->f0x204_32 + 1;
            this->f0x210_32 = v3;
            this->f0x208_64 = v1;
        }
    }
    if (v2 >= 11) {
        this->f0x214_32 = 1;
    }
    if ((int32_t)this->f0x204_32 >= 16) {
        this->f0x214_32 = 2;
    }
    return;
}

void class_146714000::sub_144c4e160()
{
    this->f0x1d0_8 = 1;
    return;
}

void sub_144c4e170(struct s_144c4e170_0 *a1)
{
    a1->f0x4_64 = 0;
    a1->f0x28_64 = 0xffffffff;
    return;
}

void class_146714000::sub_144c4e190(struct s_1407d0e40_0 *a2, uint64_t a3, uint64_t x1, uint64_t x2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    float v4;

    if ((uint32_t)a3 == 0) {
        this->f0x2a0_32 = 0;
        v1 = (uint32_t)a3;
        if (sub_144c4f370(this) != 0) {
            a3 = v1;
        } else {
            v2 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), ((uint64_t)(a2)), (uint8_t)a3, ((void *)(__noarg)));
            if (v2 == NULL) {
                a3 = v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v3);
                v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2));
                sub_140792ee0(((char *)((void *)this)) + 608, ((struct s_1400016d0_33 *)(this->sub_144c4f790((uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32)))));
                this->sub_144c4fca0();
                a3 = v1;
            }
        }
    }
    sub_144c4f150(this, a2, a3); return;
}

void sub_144c4e250(struct class_146714000 *a1, struct s_1407d0e40_0 *a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)a3 == 0) {
        v1 = sub_144c4f370(a1);
        a3 = (uint32_t)a3;
        if (v1 == 0) {
            if (sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), ((uint64_t)(a2)), __noarg, ((void *)(__noarg))) != 0) {
                sub_140792ee0(((char *)((void *)a1)) + 544, ((struct s_1400016d0_33 *)(((struct class_146714000 *)(a1))->sub_144c4f3a0())));
                ((struct class_146714000 *)(a1))->sub_144c4f620();
            }
        }
    }
    sub_144c4f150(a1, a2, a3); return;
}

void sub_144c4e2d0(struct class_146714000 *a1, struct s_1407d0e40_0 *a2, uint64_t a3)
{
    sub_144c4f150(a1, a2, a3); return;
}

void class_146714000::sub_144c4e2e0(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t x1, uint64_t x2)
{
    void *v1, *v15;
    struct s_144c4e2e0_34 *v2;
    uint128_t v3, v4, v10, v13;
    uint64_t v5, v6;
    uint32_t v7, v8, v9;
    struct s_144c4e2e0_36 *v11;
    struct s_144c4e2e0_37 *v12;
    bool v14;
    struct s_144c4e2e0_32 *v16;
    uint64_t local_40;

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return;
        }
        v15 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v15)), 3) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v15)), &local_40);
            v16 = (struct s_144c4e2e0_32 *)local_40;
            if (v16 != NULL && *(uint64_u *)(v16->f0x8_64 + 280) != 0) {
                v16->f0x4b0_32 = 0x3f800000;
            }
        }
    } else {
        if ((uint32_t)sub_144c4c0c0(this) != 2) {
            if ((uint32_t)sub_144c4c0c0(this) == 1) {
                this->sub_144c4c250();
                this->sub_144c4c310();
            }
        } else {
            this->sub_144c4c1a0();
            this->sub_144c4c310();
            this->f0x1e0_8 = 0;
        }
        if (sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))) != 0) {
            v1 = ((char *)((void *)this)) + 80;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
                v2 = (struct s_144c4e2e0_34 *)local_40;
                if (v2 != NULL) {
                    v3 = sub_144c4e520(this, v2);
                    sub_14065dcf0(((struct s_14065dcf0_0 *)(v2)), 1);
                    v4 = sub_144c4e550(a2, v3);
                    sub_144893020(((struct s_14065dcf0_0 *)(v2)), insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v3)), 0, 32));
                    if (a2->f0x474_f32 * a2->f0x470_f32 >= 0.3f) {
                        v5 = (uint32_t)sub_144885090(((struct s_144885090_0 *)(v2->f0x8_64)), 11);
                        v6 = 1;
                    } else {
                        v6 = 0;
                        v5 = 0;
                    }
                    sub_1448930a0(((struct s_1448930a0_0 *)(v2)), v6, v5);
                    v7 = this->f0x150_32;
                    v8 = (int32_t)(*(uint32_u *)(this->f0x8_64 + 128) << 23) >> 31;
                    v9 = v8 & 0x80;
                    this->f0x150_32 = ((v8 ^ v7) & 0x40) ^ ((v7 & 0xffffff7f) | v9);
                    ((void (*)(FD_ANYARGS))sub_140384c60)(this, (uint8_t)v9,   &v10);
                    this->f0xf8_32 = v10;
                }
            }
        }
        v11 = (struct s_144c4e2e0_36 *)sub_144c4e5f0(this);
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_144c4e2e0_37 *)v11->f0x38_64;
        if (v12 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v12->f0x20_64,   &v13);
            v14 = f32_unordered(as_f32((uint32_t)v13), 1.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v13), 1.0f) && !v14) {
                sub_1453f8770(v12, ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
            }
        }
    }
    return;
}

void class_146714000::sub_144c4e500(uint64_t x1)
{
    uint32_t v1;

    v1 = this->f0x1f8_32;
    if (this->f0x1f4_32 != v1) {
        this->f0x1f4_32 = v1;
    }
    return;
}

float sub_144c4e520(struct class_146714000 *a1, struct s_144c4e620_1 *a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_144c4e620(a1, a2);
    v2 = f32_min_x86(as_f32((uint32_t)sub_144c4e760(a1)), as_f32((uint32_t)v1));
    return v2;
}

float sub_144c4e550(struct s_144c4e550_0 *a1, uint128_t a2)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = a1->f0x474_f32;
    v2 = 1.0f - v1;
    v3 = as_f32((uint32_t)a2) * 0.6666667f * as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32) & 0x3f800000));
    v4 = insert128(0x3f800000, as_u32(v2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return a1->f0x470_f32 * 0.5f * (as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32(v3 + v1), 0, 32))) + v1);
}

uint64_t sub_144c4e5f0(struct class_146714000 *a1)
{
    struct s_144c4e5f0_32 *v1;

    v1 = (struct s_144c4e5f0_32 *)sub_144c4c080(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144e4f2a0(v1->f0x9c_32)));
}

float sub_144c4e620(struct class_146714000 *a1, struct s_144c4e620_1 *a2)
{
    uint32_t v1;
    struct s_144c4e620_32 *v2;
    float v3, v4, v5, v6;
    uint128_t local_60;
    uint32_t local_44;
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint8_t local_38[16];

    if (a2 == NULL) {
        v1 = 0x3f19999a;
    } else {
        local_44 = 0;
        local_60 = 0;
        if ((uint8_t)sub_144c4e7a0(a1, a2, &local_44, local_3c, ((uint64_t)(local_40)), __unset(stack_30), __unset(stack_38)) == 0) {
            v1 = 0x3f19999a;
        } else {
            v2 = (struct s_144c4e620_32 *)a2->f0x8_64;
            if (!(v2->f0x114_f32 > v2->f0x110_f32)) {
                v1 = 0x3f19999a;
            } else if (sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))) == 0) {
                v1 = 0x3f19999a;
            } else {
                sub_144c4ed80(a1, local_38, __noarg, __noarg);
                v3 = *(float_u *)&local_38[4];
                v4 = v2->f0x110_f32;
                v5 = v2->f0x108_f32;
                v6 = (f32_fma(0.6f, as_f32((uint32_t)*(uint128_u *)local_38 & 0x7fffffff), as_f32(local_44)) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f < v3) & as_u32(as_f32(as_u32(v3) & 0x7fffffff) * 0.6f)) - v4) / (v2->f0x114_f32 - v4);
                v1 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v2->f0x10c_f32 - v5, v5));
            }
        }
    }
    return as_f32(v1);
}

float sub_144c4e760(struct class_146714000 *a1)
{
    uint128_t v1, v2;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    return as_f32((uint32_t)v1) - (as_f32((uint32_t)v2) + a1->f0x40_f32);
}

int8_t sub_144c4e7a0(struct class_146714000 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct class_14655f2f0 *v1;
    uint64_t v2;
    void *v3, *v4, *v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    float v13, v14, v64, v65;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, a4);
    if (((a2 != NULL) & (v1 != NULL)) != 1) {
        return 0;
    }
    v2 = sub_144c4f110(a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a7;
    v4 = (void *)a6;
    sub_144c4f090(a1, v1, ((struct s_14007c4d0_32 *)(local_118)), a1->f0x40_32);
    v5 = *(uint128_t *)(v2 + 112);
    v6 = (void *)a5;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)&local_118[16];
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v8)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint32_u *)&local_118[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fadd32x4(v15, v15);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v23 = *(uint128_t *)(v2 + 80);
    v24 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v17)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v17), v22, v_fmul32x4(v19, v18)), v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_118[32]);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fmul32x4(v30, v27);
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v37 = v_fmul32x4(v35, v35);
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
    v39 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v40 = rsqrtps(v38);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v38) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38);
    local_128 = v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39));
    v42 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_fmul32x4(v23, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v48 = v_fmul32x4(v46, v46);
    v49 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = v_fmul32x4(v30, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = rsqrtps(v53);
    v55 = v_shuffle32x4(v_fmul32x4(v24, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v59 = v_fmul32x4(v57, v57);
    v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
    v61 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v62 = rsqrtps(v60);
    v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v60);
    *(float_u *)a4 = as_f32((uint32_t)local_128 & 0x7fffffff) * 57.295776f;
    v64 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v52, v49)));
    v65 = as_f32((uint32_t)v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v63, v61)));
    *(float_u *)v6 = as_f32(as_u32(v65 - v64) & 0x7fffffff) * 57.295776f;
    if (v4 != NULL) {
        *(float_u *)v4 = v64 * 57.295776f;
    }
    if (v3 != NULL) {
        *(float_u *)v3 = v65 * 57.295776f;
    }
    return 1;
}

void sub_144c4ed80(struct class_146714000 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    float v13;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_c8[32];

    v1 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144c4f090(a1, v1, ((struct s_14007c4d0_32 *)(local_c8)), a1->f0x40_32);
        sub_144c4f090(a1, v1, ((struct s_14007c4d0_32 *)(local_f8)), a1->f0x40_f32 + 1.0f);
        v3 = *(uint128_t *)&local_f8[16];
        v4 = *(uint128_t *)&local_c8[16];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4);
        v8 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v3), v7);
        local_108 = *(uint128_t *)(sub_144c4f110(a1) + 112);
        sub_144dc3790(&local_108, &local_118);
        v9 = v_fmul32x4(v8, v8);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11));
        if (!(v13 > 0.0f)) {
            v14 = 0;
        } else {
            v15 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v8);
            v16 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
            v18 = v_shuffle32x4(v_fadd32x4(v16, v17), v_fsub32x4(v17, v16), 0, 5, 2, 3);
            v19 = v_fsub32x4(v7, local_118);
            v20 = (uint64_t)v19;
            v21 = v_fmul32x4(v19, v8);
            v22 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 5, 4), v_shuffle64x2(v20, v20, 0, 0));
            v23 = (uint128_t)as_u32(1.0f / v13);
            v14 = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0, 4, -1, -1), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        }
        v2 = v_shuffle32x4(v14, v14, 1, 0, 5, 5);
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_144c4f090(struct class_146714000 *a1, struct class_14655f2f0 *a2, struct s_1403818a0_1 *a3, uint128_t a4)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = ((struct class_146712b10 *)(a1))->sub_140384e70(a4);
    v2 = ((struct class_146712b10 *)(a1))->sub_144c4bff0(v1);
    ((struct class_146705a30 *)(a1))->sub_1403818a0(a3, 0);
    v3 = *(uint32_u *)(a1->f0x8_64 + 128);
    sub_142b53c00(a2, v2, (uint8_t)((v3 & 0x10) >> 4), (uint8_t)((v3 >> 11) & 1), ((uint64_t)(a3)));
    return;
}

uint64_t sub_144c4f110(struct class_146714000 *a1)
{
    struct s_144c4f110_32 *v1;
    uint64_t local_10;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_10);
    v1 = (struct s_144c4f110_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1404e2c40(v1->f0x110_32)));
}

void sub_144c4f150(struct class_146714000 *a1, struct s_1407d0e40_0 *a2, uint32_t a3)
{
    struct s_144c4f150_32 *v1;
    void *v2, *v9;
    struct s_144c4f150_33 *v3;
    uint128_t v4, v5;
    uint64_t v6, v7, v8;
    struct s_144c4f150_34 *v10;
    uint8_t local_80[32];
    uint8_t local_60[21];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c4f150_32 *)sub_145227ef0(((struct class_1466cb1e0 *)(a1->f0x160_64)));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 80;
        sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_80);
        v3 = ((struct s_1410629d0_34 *)(*(ptr_u *)local_80));
        if (v3 != NULL) {
            v4 = sub_145100b40(((struct class_146707380 *)(a1)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
            sub_140e28390(v1, f32_min_x86(0.3f, as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + a1->f0x40_f32)), 14);
            sub_1413f1060(v1, 0, 0, 0);
            v1->f0xb2b_8 = v1->f0xb2b_8 | 0x10;
            v6 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(v3->f0x8_64)), ((struct s_14023cbc0_0 *)(v3->f0x48_64)), 21)));
            v7 = sub_144c4c080(a1);
            if (v7 != 0) {
                v8 = sub_145228e00(((struct s_1403805c0_0 *)(v2)));
                *(uint64_u *)local_60 = v7;
                *(uint64_u *)&local_60[8] = v8;
                *(uint32_u *)&local_60[16] = 0xbf800000;
                *(ptr_u *)local_80 = local_60;
                *(ptr_u *)&local_80[8] = (void *)sub_144c4f2d0;
                *(uint8_t *)&local_60[20] = v6;
                *(ptr_u *)&local_80[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            }
        }
    }
    sub_144c4f2f0(a1, local_80, a2);
    v9 = *(ptr_u *)local_80;
    if (v9 != NULL) {
        v10 = (struct s_144c4f150_34 *)VCALL(v9, 76)(v9, 1);
        if (v10 != NULL) {
            sub_1413f1060(v10, 0, 0, 0);
            v10->f0xb2b_8 = v10->f0xb2b_8 | 0x10;
        }
    }
    return;
}

uint64_t sub_144c4f2d0(void *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140271460)(((struct class_1465435f0 *)(sub_144da0df0(*(uint32_u *)(*(uint64_u *)a1 + 156)))), 1)));
}

void sub_144c4f2f0(struct class_146714000 *a1, void *a2, struct s_1407d0e40_0 *a3)
{
    uint64_t v1, v2;
    uint64_t local_20;

    v1 = sub_144c4f340(a1);
    if (v1 != 0) {
        sub_1407d0e40(a3, &local_20, ((void *)(v1)));
        v2 = local_20;
        *(uint64_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}

uint64_t sub_144c4f340(struct class_146714000 *a1)
{
    struct s_144c4f340_32 *v1;

    v1 = (struct s_144c4f340_32 *)sub_144c4f110(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144e4f2a0(v1->f0x9c_32)));
}

uint64_t sub_144c4f370(struct class_146714000 *a1)
{
    struct s_144c4f370_32 *v1;

    v1 = (struct s_144c4f370_32 *)sub_144c4c080(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14000b810(v1->f0x9c_32)));
}

struct class_1466b7fc0 *class_146714000::sub_144c4f3a0()
{
    void *v1, *v13;
    struct s_144c4f3a0_32 *v2;
    uint32_t v3, v11;
    uint64_t v4, v6, v7, v8, v9, v12;
    struct s_144c4f3a0_34 *v5;
    bool v10;
    struct class_1466b7fc0 *v14;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[21];

    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0), 0)) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    v1 = ((char *)((void *)this)) + 80;
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    *(uint32_u *)&local_1a8[212] = 0x42700000;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_1b0);
        v2 = (struct s_144c4f3a0_32 *)local_1b0;
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x8_64 + 184);
            if (v3 != 0x104083) {
                *(uint32_u *)&local_1a8[64] = v3;
            }
        }
    }
    v4 = sub_144c4f700(this);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((struct class_1466b7fc0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            *(uint64_u *)local_48 = 0xf0000000e;
            *(uint64_u *)&local_48[8] = 0x500000005;
            *(uint32_u *)&local_48[16] = 1;
            *(uint8_t *)&local_48[20] = 0;
            ((struct class_1466b7fc0 *)(v14))->ctor_2(this->f0x1d8_64, ((struct s_140fdecc0_1 *)(local_1a8)), 0, (uint32_t)v4, 0xffffffff, 0, 0, ((uint64_t)(local_48)));
            return v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void class_146714000::sub_144c4f620()
{
    uint64_t v1;
    struct s_144c4f620_32 *v2;
    struct s_140767660_0 *v3;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (this->f0x220_64 == 0) {
        sub_144c4c3c0(this, 1);
        return;
    }
    if (sub_144c4c080(this) == 0) {
        sub_144c4c3c0(this, 1);
        return;
    }
    v1 = this->f0x220_64;
    v2 = (struct s_144c4f620_32 *)sub_144c4c080(this);
    if (v2 != NULL) {
        v3 = (struct s_140767660_0 *)sub_1450572a0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140407ee0(v3, 1, 0, -1.0f);
        }
        *(ptr_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = v1;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_144c4f6f0;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_50);
        sub_140242550(local_38);
    }
    sub_144c4c3c0(this, 1);
    return;
}

void sub_144c4f6f0(void *a1)
{
    sub_141ca4bd0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((char *)(a1)) + 8); return;
}

int32_t sub_144c4f700(struct class_146714000 *a1)
{
    struct s_144c4f700_32 *v1;
    uint32_t v2, v5;
    struct s_144c4f700_33 *v3;
    struct s_144d9f880_0 *v4;
    uint128_t v6, v7;

    v1 = (struct s_144c4f700_32 *)sub_144c4c4f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144c4f700_33 *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
            if ((uint8_t)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_146df42c0))) == 0) {
                v2 = 0;
            } else {
                v5 = *(uint32_u *)(v1->f0x8_64 + 28);
                v6 = v_shlv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0x20000000a, 0x300000001)) & u128(0x2000018000, 0x800000000e);
                v7 = v6 | v_shuffle32x4(v6, v6, 2, 3, 2, 3);
                v2 = (uint32_t)(v7 | v_shuffle32x4(v7, v7, 1, 1, 1, 1)) | ((v5 << 13) & 0x300000);
            }
        }
    }
    return v2;
}

void *class_146714000::sub_144c4f790(uint128_t a2)
{
    uint32_t v1, v5, v13, v18, v29;
    int32_t v2, v34;
    void *v3, *v15, *v16, *v20, *v31, *v32, *v35, *v37, *v38, *v40;
    struct s_144c4f790_32 *v4;
    uint64_t v6, v8, v9, v10, v11, v14, v17, v24, v25, v26, v27, v30, v33, v36, v39;
    struct s_144c4f790_35 *v7;
    bool v12, v21, v28, v41;
    struct s_144c4f790_36 *v19;
    v256_t v22;
    struct s_144c4f790_34 *v23;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_220 = 0xffffffff;
    local_21c = 0xffffffff;
    if ((uint8_t)this->sub_144c501e0(a2, &local_220, &local_21c) == 0) {
        this->sub_144c4e160();
        return NULL;
    }
    v1 = local_220;
    this->f0x258_32 = v1;
    v2 = local_21c;
    this->f0x25c_32 = v1 + (uint64_t)(uint32_t)v2 - 1;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[40] = 0;
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    v3 = ((char *)((void *)this)) + 80;
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    *(uint32_u *)&local_1c8[212] = 0x42700000;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), local_1f8);
        v4 = ((struct s_144c4f790_32 *)(*(ptr_u *)local_1f8));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x8_64 + 184);
            if (v5 != 0x104083) {
                *(uint32_u *)&local_1c8[64] = v5;
            }
        }
    }
    if (__builtin_expect(!!(v2 < 2), 0)) {
        if (v2 != 1) {
            this->sub_144c4e160();
            return NULL;
        }
        v6 = sub_144c4c080(this);
        if (v6 == 0) {
            this->sub_144c4e160();
            return NULL;
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v8 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            __trap("bp");
        }
        v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
        if (v7->f0x18_64 != 0) {
            sub_14004c030(v7, v16);
        }
        v17 = local_220;
        v18 = *(uint32_u *)(this->f0x240_64 + (v17 << 2));
        *(uint128_t *)local_218 = 0;
        sub_1457d8360(((struct s_140058f30_0 *)(local_218)), 2);
        v19 = ((struct s_140005030_32 *)(*(ptr_u *)&local_218[8]));
        v19->f0x0_32 = v18;
        *(uint32_u *)&local_218[4] = 2;
        v19->f0x4_32 = v18;
        local_88 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_88, local_1f8);
        *(uint128_t *)&local_1f8[16] = *(uint128_t *)(this->f0x230_64 + (v17 << 4));
        v20 = (void *)sub_144d9c140(16, 32);
        *(ptr_u *)&local_1d8[8] = v20;
        v21 = v20 == NULL;
        if (v21) {
            __trap("bp");
        }
        v22 = *(v256_u *)local_1f8;
        *(uint32_u *)local_1d8 = 2;
        *(v256_u *)v20 = v22;
        *(uint32_u *)&local_1d8[4] = 2;
        ((struct class_1466b7220 *)((struct class_1466b7220 *)v16))->ctor_2(((struct class_146714218 *)(local_1c8)), ((struct s_1400095e0_32 *)(local_1d8)), ((struct s_1400095e0_32 *)(local_218)));
        if (!v21) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    } else {
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v24 = v23->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v24 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
            v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
            v28 = v24 == v27;
            if (v24 != v27) {
                v24 = v28 ? v24 : v27;
            } else {
                break;
            }
        }
        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v30 = v23->f0x28_64 + v25;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
        v31 = (void *)v23->f0x0_64;
        if (v31 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v16);
        }
        v32 = (void *)this->f0x240_64;
        v33 = (int32_t)local_220;
        v34 = local_21c;
        *(uint128_t *)local_1f8 = 0;
        if (__builtin_expect(!!(v34 == 0), 1)) {
            *(uint128_t *)local_218 = 0;
            ((struct class_1466b7220 *)((struct class_1466b7220 *)v16))->ctor_2(((struct class_146714218 *)(local_1c8)), ((struct s_1400095e0_32 *)(local_218)), ((struct s_1400095e0_32 *)(local_1f8)));
            return v16;
        }
        v35 = ((char *)(v32)) + (v33 << 2);
        v36 = (int64_t)v34 << 2;
        sub_1457d8360(((struct s_140058f30_0 *)(local_1f8)), (uint32_t)v34);
        v37 = *(ptr_u *)&local_1f8[8];
        *(ptr_u *)&local_218[24] = v37;
        memcpy(v37, v35, v36);
        *(uint32_u *)&local_1f8[4] = v34;
        v38 = (void *)((v33 << 4) + this->f0x230_64);
        v39 = (int64_t)v34 << 4;
        v40 = (void *)sub_144d9c140(16, (uint64_t)(uint32_t)v34 << 4);
        *(ptr_u *)&local_218[8] = v40;
        v41 = v40 == NULL;
        if (v41) {
            __trap("bp");
        }
        *(uint32_u *)local_218 = v34;
        memcpy(v40, v38, v39);
        *(uint32_u *)&local_218[4] = v34;
        ((struct class_1466b7220 *)((struct class_1466b7220 *)v16))->ctor_2(((struct class_146714218 *)(local_1c8)), ((struct s_1400095e0_32 *)(local_218)), ((struct s_1400095e0_32 *)(local_1f8)));
        if (!v41) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v19 = ((struct s_140005030_32 *)(*(ptr_u *)&local_218[24]));
        if (v19 == NULL) {
            return v16;
        }
    }
    sub_144d9c130(((uint64_t)(v19)));
    return v16;
}

void class_146714000::sub_144c4fca0(uint64_t x1, uint64_t x2)
{
    uint64_t v1;
    struct s_144c4fca0_32 *v2;
    struct s_140767660_0 *v3;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (this->f0x260_64 == 0) {
        return;
    }
    if (sub_144c4c080(this) == 0) {
        return;
    }
    v1 = this->f0x260_64;
    v2 = (struct s_144c4fca0_32 *)sub_144c4c080(this);
    if (v2 != NULL) {
        v3 = (struct s_140767660_0 *)sub_1450572a0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_140407ee0(v3, 1, 0, -1.0f);
        }
        *(ptr_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = v1;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_144c4fd60;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_50);
        sub_140242550(local_38);
    }
    return;
}

void sub_144c4fd60(struct s_144c4fd60_0 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint64_t v2, v10, v12, v14, v19, v21, v23, v28, v30, v32, v37, v39, v41, v46, v48, v50;
    struct s_141154e20_0 *v3;
    struct s_144c4fd60_32 *v4;
    uint8_t v5;
    struct s_144c4fd60_33 *v6;
    uint32_t v7, v8, v9, v11, v13, v16, v17, v18, v20, v22, v25, v26, v27, v29, v31, v34, v35, v36, v38,
        v40, v43, v44, v45, v47, v49;
    bool v15, v24, v33, v42, v51;
    uint64_t local_28;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = (struct s_1408a52a0_0 *)a1->f0x0_64;
    local_28 = 0;
    v2 = sub_1408a52a0(v1, &local_28);
    v3 = (struct s_141154e20_0 *)local_28;
    if (((v3 != NULL) & (uint8_t)v2) == 1) {
        v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
        v5 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21));
        if (v5 <= 3) {
            switch ((uint64_t)v5) {
            case 0:
                if ((uint8_t)sub_141154e20(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_144a12e40(v4);
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                v10 = v6->f0x20_64;
                v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v12 = v9 & 0x1ffff;
                v13 = v9 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                    v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
                    v15 = v10 == v14;
                    v10 = v15 ? v10 : v14;
                    if (v15) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_144a12e40(v4);
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v17 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v19 = v6->f0x20_64;
                v20 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v21 = v18 & 0x1ffff;
                v22 = v18 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                    v23 = atomic_cas64((uint64_t)&v6->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
                    v24 = v19 == v23;
                    v19 = v24 ? v19 : v23;
                    if (v24) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_144a12e40(v4);
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v25 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v26 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v28 = v6->f0x20_64;
                v29 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v30 = v27 & 0x1ffff;
                v31 = v27 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
                    v32 = atomic_cas64((uint64_t)&v6->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
                    v33 = v28 == v32;
                    v28 = v33 ? v28 : v32;
                    if (v33) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_144a12e40(v4);
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v34 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v35 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                v37 = v6->f0x20_64;
                v38 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v39 = v36 & 0x1ffff;
                v40 = v36 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                    v41 = atomic_cas64((uint64_t)&v6->f0x20_64, v37, ((v37 & 0xffffffff00000000) + 0x100000000) | v39);
                    v42 = v37 == v41;
                    v37 = v42 ? v37 : v41;
                    if (v42) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v4 = (struct s_144c4fd60_32 *)a1->f0x8_64;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
    }
    sub_144a12e40(v4);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v43 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
    v44 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
    v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
    v46 = v6->f0x20_64;
    v47 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v48 = v45 & 0x1ffff;
    v49 = v45 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v48 << 2)) = ((uint32_t)v46 & 0x1ffff) | v49;
        v50 = atomic_cas64((uint64_t)&v6->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v48);
        v51 = v46 == v50;
        if (v46 != v50) {
            v46 = v51 ? v46 : v50;
        } else {
            break;
        }
    }
L_b13:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v4);
    }
    a1->f0x8_64 = 0;
    return;
}

int8_t class_146714000::sub_144c501e0(float a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v7, v8, v9, v11;
    void *v3;
    uint64_t v5;
    int32_t v6, v10;

    v1 = this->f0x22c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x24c_32;
    v3 = (void *)this->f0x250_64;
    v4 = v2;
    v5 = (uint64_t)v2 - 1;
    for (;;) {
        v6 = v4 - 1;
        if (v6 < 0) {
            v7 = 0xffffffff;
            break;
        }
        if (a2 >= *(float_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v5 & 0x7fffffff) << 2))) {
            v7 = v6;
            break;
        }
        v4 = v6;
        v5 = v5 - 1;
    }
    v8 = v2 - v7;
    v9 = v8 < 35 ? v8 : 35;
    v10 = v8 > 1 ? v7 : v2 - 2;
    v11 = v9 > 2 ? v9 : 2;
    if (((v10 + v11 > v1) | (v10 < 0)) == 0) {
        *(uint32_u *)a3 = v10;
        *(uint32_u *)a4 = v11;
        return 1;
    }
    return 0;
}

uint64_t class_146714000::sub_144c50270()
{
    uint32_t v1;
    uint64_t v2;

    if (this->f0x1f4_32 != 1) {
        return 0;
    }
    v1 = (uint32_t)sub_144c4c0c0(this);
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = this->f0x1e8_64;
        if (v2 != 0) {
            return v2;
        }
        return this->f0x220_64;
    }
    if (v1 == 2) {
        if (this->f0x1e0_8 != 1) {
            return this->f0x260_64;
        }
        return this->f0x1e8_64;
    }
    return 0;
}

void sub_144c502d0(struct class_146714000 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct class_14655f2f0 *v1;
    void *v2, *v4;
    struct s_144c502d0_32 *v3;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26;
    float v14, v24, v27, v28, v29;
    uint8_t local_c8[48];

    if (a2 != 0) {
        return;
    }
    v1 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v2)), local_c8);
    v3 = ((struct s_144c502d0_32 *)(*(ptr_u *)local_c8));
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 280);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144c4c080(a1);
    if (v5 == 0) {
        return;
    }
    sub_144c4f090(a1, v1, ((struct s_14007c4d0_32 *)(local_c8)), a1->f0x40_32);
    v6 = *(uint128_t *)&local_c8[16];
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)(v5 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v8)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = *(float_u *)(((char *)(v4)) + 16);
    if (!(v14 * v14 > as_f32((uint32_t)v13))) {
        v15 = *(uint128_t *)local_c8;
        v16 = *(uint32_u *)&local_c8[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_fadd32x4(v15, v15);
        v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v20, v18, v_fmul32x4(v21, v17)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v17), v22, v_fmul32x4(v19, v18)), v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_c8[32]), v10), 0, 0, 1, 2, 7);
        v24 = *(float_u *)(((char *)(v4)) + 20);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v13) > v24 * v24)) {
            v27 = (f32_sqrt(as_f32((uint32_t)v13)) - v14) / (v24 - v14);
            if (!(as_f32((uint32_t)v26) > 0.0f)) {
                v28 = *(float_u *)(((char *)(v4)) + 12);
            } else {
                v28 = *(float_u *)(((char *)(v4)) + 8);
            }
            v29 = f32_fma(v28 + -1.0f, v27, 1.0f);
        } else {
            v29 = *(float_u *)(((char *)(v4)) + ((uint64_t)!(as_f32((uint32_t)v26) > 0.0f) << 2) + 8);
        }
        v3->f0x4b0_32 = as_u32(v29);
    } else {
        v3->f0x4b0_32 = 0x3f800000;
    }
    return;
}

void *sub_144c50540(struct class_146714000 *a1)
{
    void *v1;
    struct s_144c50540_32 *v2;
    struct s_144c50540_34 *v3;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c50540_32 *)local_18;
        if (v2 != NULL) {
            v3 = ((struct s_140007210_32 *)(*(ptr_u *)(v2->f0x8_64 + 176)));
            if (v3 != NULL) {
                return (void *)v3->f0x8_64;
            }
        }
    }
    return NULL;
}

void class_146714000::sub_144c505a0(uint32_t a2, uint64_t x1, uint64_t x2)
{
    struct s_144c505a0_32 *v1;
    uint32_t v2, v9, v10, v13, v16, v17, v29, v30;
    struct s_144c505a0_33 *v3;
    struct s_144c505a0_34 *v4;
    uint128_t v5, v19, v20, v22, v23, v24, v25, v26, v28;
    uint16_t v6;
    void *v7, *v12, *v31;
    uint64_t v8, v11;
    float v14, v18, v21, v27;
    struct class_14655f2f0 *v15;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];

    v1 = (struct s_144c505a0_32 *)sub_144c4c080(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144c4c0c0(this);
    if (__builtin_expect(!!(v2 == 1), 1)) {
        v3 = (struct s_144c505a0_33 *)sub_144c50540(this);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return;
        }
        v4 = (struct s_144c505a0_34 *)this->f0x1d8_64;
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_e8 = v5;
        sub_144dc3790(&local_e8, &local_c8);
        v6 = v4->f0x8_16;
        v7 = (void *)v4->f0x0_64;
        local_f8 = local_c8;
        v8 = sub_1453532e0(v7, v6, &local_f8, 0, 0xffffffff);
        v9 = this->f0x29c_32;
        if (v9 == 1) {
            v10 = this->f0x270_32;
            if (*(uint32_u *)&g_14abbef40 - this->f0x274_32 <= v10) {
                return;
            }
            v11 = ((uint64_t)(sub_144db7a10(v1->f0x9c_32)));
            if (__builtin_expect(!!(v11 != 0), 1)) {
                v12 = (void *)(v11 + 784);
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v12)), 0, (uint16_t)v10, 0) != 0) {
                    this->f0x29c_32 = 2;
                    return;
                }
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v12)), 1, (uint16_t)v10, 0) != 0) {
                    this->f0x29c_32 = 2;
                    return;
                }
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v12)), 2, (uint16_t)v10, 0) != 0) {
                    this->f0x29c_32 = 2;
                    return;
                }
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v12)), 3, (uint16_t)v10, 0) != 0) {
                    this->f0x29c_32 = 2;
                    return;
                }
            }
            if ((uint32_t)v8 != this->f0x298_32) {
                this->f0x29c_32 = 0;
            } else {
                this->f0x29c_32 = 2;
            }
        } else if (v9 == 0) {
            v13 = this->f0x40_32;
            local_108 = v5;
            sub_144dc3790(&local_108, local_d8);
            sub_144c51aa0(((struct s_144c4e170_0 *)(((char *)((void *)this)) + 624)), local_d8, v13);
            this->f0x298_32 = v8;
            v14 = v3->f0x8_f32 * 1000.0f;
            this->f0x270_32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v14);
        }
    } else {
        if (v2 != 2) {
            return;
        }
        v15 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        if (v15 == NULL) {
            return;
        }
        v16 = this->f0x29c_32;
        if (v16 == 1) {
            v17 = *(uint32_u *)&g_14abbef40 - this->f0x274_32;
            if (v17 <= this->f0x270_32) {
                return;
            }
            v18 = this->f0x40_f32;
            if ((uint8_t)a2 == 0) {
                v19 = (uint128_t)as_u32(v18);
            } else {
                v19 = (uint128_t)as_u32(f32_max_x86(v18, f32_fma((float)(int64_t)(uint64_t)v17, 0.001f, this->f0x278_f32)));
            }
            sub_144c4f090(this, v15, ((struct s_14007c4d0_32 *)(local_88)), v19);
            v20 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_118 = v20;
            sub_144dc3790(&local_118, &local_a8);
            v21 = this->f0x290_f32;
            v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 640), local_a8);
            v23 = v_fmul32x4(v22, v22);
            if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                local_128 = v20;
                sub_144dc3790(&local_128, &local_b8);
                v24 = *(uint128_t *)&local_88[16];
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), local_b8);
                v27 = this->f0x294_f32;
                v28 = v_fmul32x4(v26, v26);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v27 * v27) {
                    v29 = 2;
                    this->f0x29c_32 = v29;
                    return;
                }
            }
            v29 = 0;
            this->f0x29c_32 = v29;
        } else if (v16 == 0) {
            v30 = this->f0x40_32;
            v31 = ((char *)((void *)this)) + 624;
            local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_138, local_98);
            sub_144c51aa0(((struct s_144c4e170_0 *)(v31)), local_98, v30);
        }
    }
    return;
}

uint64_t sub_144c50930(struct s_144c50930_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_144c50930_32 *v3;
    void *v8;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v7 = v6;
    } else {
        v7 = v3->f0x0_64;
        if (v7 != 0) {
            v7 = v7 + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(v7 + 48) == 2) {
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                v8 = *(ptr_u *)v7;
                v7 = VTCALL(v8, 76)(v7, &local_18, v8, 0, 1, 0, 1, 0, 1, 1, 1);
            }
        }
    }
    return v7;
}

int32_t class_146714000::sub_144c50a00(uint64_t x1)
{
    uint64_t rdi;
    uint32_t v1, v2, v9, v16, v18, v25, v26;
    uint64_t v3, v6, v20, v27, v30;
    struct s_144c50a00_33 *v4, *v8;
    struct s_144c50a00_34 *v5;
    uint128_t v7, v10, v11, v13, v23, v31, v32, v34;
    float v12, v14, v15, v17, v24, v33;
    void *v19, *v22;
    struct s_144c50a00_32 *v21;
    int32_t v28, v29;
    uint8_t local_c0[16];
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (this->f0x29c_32 == 2) {
    L_b21:
        return v1;
    }
    v2 = (uint32_t)sub_144c4c0c0(this);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = sub_144c4c080(this);
        if (v3 == 0) {
            return 0;
        }
        v4 = (struct s_144c50a00_33 *)this->f0x1d8_64;
        if (v4 == NULL) {
            return 0;
        }
        if (v4->f0x8_16 == 0) {
            return 0;
        }
        v5 = (struct s_144c50a00_34 *)sub_144c50540(this);
        if (v5 == NULL) {
            return 0;
        }
        v6 = VCALL(v5, 1)(v5);
        if (v6 != *(uint64_u *)&g_146df4030) {
            return 0;
        }
        v7 = *(uint128_t *)(v3 + 112);
        v8 = (struct s_144c50a00_33 *)this->f0x1d8_64;
        local_68 = v7;
        sub_144dc3790(&local_68, local_48);
        sub_141f96150(((void *)(v8->f0x0_64)), v8->f0x8_16, local_98, local_48, 0, 0xffffffff);
        local_78 = v7;
        sub_144dc3790(&local_78, &local_58);
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = v_fsub32x4(*(uint128_t *)local_98, local_58);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v5->f0x30_f32;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v12 * v12;
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(!(v15 > v14))) {
            v16 = this->f0x2a4_32;
        } else {
            this->f0x2a4_32 = v9;
            v16 = v9;
        }
        v17 = v5->f0x34_f32 * 1000.0f;
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((v9 - v16 > f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v17)) & (v15 > v14));
    }
    if (__builtin_expect(!!(v2 != 2), 0)) {
        return 0;
    }
    v18 = *(uint32_u *)&g_14abbef40;
    if (v18 - this->f0x2a4_32 < 1501) {
        return 0;
    }
    v19 = ((char *)((void *)this)) + 80;
    this->f0x2a4_32 = v18;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v19)), 3) == 0) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v19)), local_98);
    v20 = *(uint64_u *)local_98;
    if (v20 == 0) {
        return 0;
    }
    v21 = (struct s_144c50a00_32 *)sub_144c51a50(this);
    if (v21 == NULL) {
        return 0;
    }
    if (!(v21->f0x18_f32 > 0.0f)) {
        return 0;
    }
    *(uint128_u *)local_c0 = 0;
    if ((uint8_t)sub_144c4e7a0(this, ((void *)(v20)), &local_a8, local_9c, ((uint64_t)(local_a0)), *(uint64_u *)local_c0, __unset(stack_38)) != 0) {
        if (as_f32(local_a8) > v21->f0x18_f32) {
            return v1;
        }
    }
    v22 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
    if (v22 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v23);
    v24 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v22, 4))(v22));
    if ((uint8_t)this->sub_144c501e0((uint128_t)(uint32_t)-(int32_t)(0.0f < v24) & insert128(v23, as_u32(as_f32((uint32_t)v23) / v24), 0, 32), &local_ac, local_a4) != 0) {
        v25 = this->f0x22c_32;
        v26 = local_ac;
        v27 = sub_144c4c080(this);
        if (v27 != 0) {
            v28 = v26 + 1;
            v29 = v25 - 1;
            v30 = (uint32_t)(v28 < v29 ? v28 : v29);
            local_88 = *(uint128_t *)(v27 + 112);
            sub_144dc3790(&local_88, local_98);
            v31 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(this->f0x230_64 + (v30 << 4)));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v21->f0x18_f32;
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > v33 * v33) goto L_b21;
        }
    }
    return 0;
}

void class_146714000::sub_144c50d30()
{
    struct s_144c50d30_32 *v1;
    uint32_t v2, v5, v13, v20, v22, v29, v35, v40, v50;
    struct s_144c50d30_35 *v3;
    uint64_t v4, v8, v10, v15, v16, v24, v25, v26, v27, v30, v38, v41, v45, v46, v47, v48, v51, v54;
    bool v6, v28, v49;
    void *v7, *v9, *v19, *v31, *v32, *v33, *v34, *v52, *v53;
    struct s_144c50d30_37 *v11;
    uint16_t v12;
    int32_t v14, v17, v39, v42, v43;
    uint128_t v18, v36;
    uint8_t v21;
    struct s_144c50d30_40 *v23;
    float v37;
    struct s_144c50d30_36 *v44;
    struct s_140767660_0 *v55;
    uint8_t local_338[8];
    uint8_t local_32c[4];
    uint8_t local_328[305];
    uint8_t local_1e8[8];
    uint8_t local_1e0[212];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];

    v1 = (struct s_144c50d30_32 *)sub_144c4c080(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_144c4c0c0(this);
    if (v2 == 1) {
        v3 = (struct s_144c50d30_35 *)sub_144c50540(this);
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3);
            if (__builtin_expect(!!(v4 == *(uint64_u *)&g_146df4030), 1)) {
                if (this->f0x1e8_64 == 0) {
                    v5 = v3->f0x3c_32;
                    v6 = v5 == 0;
                    if (v6) {
                        v7 = NULL;
                        v8 = 0;
                    } else {
                        v9 = (void *)v3->f0x40_64;
                        v10 = (uint64_t)v5 << 2;
                        v7 = (void *)sub_144d9c140(4, v10);
                        if (v7 == NULL) {
                            __trap("bp");
                        }
                        memcpy(v7, v9, v10);
                        v8 = v5;
                    }
                    qsort(v7, v8, 4, sub_144c515c0);
                    v11 = (struct s_144c50d30_37 *)this->f0x1d8_64;
                    v12 = v11->f0x8_16;
                    if (v6) {
                        v13 = (uint32_t)v12 - 1;
                    } else {
                        v14 = this->f0x298_32;
                        v15 = v8 << 2;
                        v16 = 0;
                        for (;;) {
                            v17 = *(uint32_u *)(((char *)(v7)) + v16);
                            if (v17 > v14 && v17 < v12) {
                                v13 = v17;
                                break;
                            }
                            v16 = v16 + 4;
                            if (v15 == v16) {
                                v13 = (uint32_t)v12 - 1;
                                break;
                            }
                        }
                    }
                    v18 = *(uint128_t *)(v11->f0x0_64 + (uint64_t)v13 * 80);
                    *(v256_u *)&local_328[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_328[40] = 0;
                    *(ptr_u *)local_328 = (void *)&g_146714218;
                    *(uint128_t *)&local_328[48] = 0;
                    *(uint32_u *)&local_328[64] = 0x104083;
                    *(uint128_u *)&local_328[72] = 0;
                    *(uint32_u *)&local_328[88] = 0;
                    *(uint64_u *)&local_328[92] = 0xbf800000;
                    *(uint8_t *)&local_328[100] = 0;
                    *(v256_u *)&local_328[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_328[129] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_328[168] = 0;
                    *(uint8_t *)&local_328[184] = 0;
                    *(uint128_t *)&local_328[192] = 0;
                    *(uint32_u *)&local_328[208] = 0;
                    *(uint64_u *)&local_328[212] = 0x42700000;
                    *(uint8_t *)&local_328[220] = 0;
                    *(uint128_t *)&local_328[224] = 0;
                    *(uint32_u *)&local_328[244] = 0;
                    *(v256_u *)&local_328[273] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_328[256] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_328[92] = 0x40800000;
                    *(uint32_u *)&local_328[212] = 0x42700000;
                    *(uint32_u *)&local_328[240] = 0x1ffff;
                    local_e8 = 0;
                    local_d8 = 0;
                    if ((uint8_t)sub_144fdb1a0(&local_d8, &local_e8) == 0) {
                        *(uint32_u *)&local_328[244] = 0;
                    }
                    v19 = ((char *)((void *)this)) + 80;
                    *(uint128_t *)&local_328[272] = 0;
                    *(uint128_t *)&local_328[128] = 0;
                    sub_14503fa60(((struct s_1403805c0_0 *)(v19)), 3);
                    sub_145100600(((struct s_1403805c0_0 *)(v19)), local_1e0);
                    v20 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_1e0 + 8) + 184);
                    if (v20 != 0x104083) {
                        *(uint32_u *)&local_328[64] = v20;
                    }
                    local_c8 = v18;
                    sub_1452fe1a0(local_328, &local_c8);
                    *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1e0[40] = 0;
                    *(ptr_u *)local_1e0 = (void *)&g_146714220;
                    v21 = *(uint32_u *)&local_328[64];
                    *(uint128_u *)&local_1e0[48] = 0;
                    *(uint128_u *)&local_1e0[72] = 0;
                    *(uint32_u *)&local_1e0[88] = 0;
                    *(uint32_u *)&local_1e0[96] = 0;
                    *(uint8_t *)&local_1e0[100] = 0;
                    *(uint128_u *)&local_1e0[104] = 0;
                    *(uint32_u *)&local_1e0[120] = 0;
                    *(uint8_t *)&local_1e0[132] = 0;
                    *(uint128_u *)&local_1e0[136] = 0;
                    *(uint32_u *)&local_1e0[152] = 0;
                    *(uint32_u *)&local_1e0[160] = 0;
                    *(uint8_t *)&local_1e0[164] = 0;
                    *(uint128_u *)&local_1e0[168] = 0;
                    *(uint128_u *)&local_1e0[192] = 0;
                    *(uint32_u *)&local_1e0[208] = 3;
                    *(uint64_u *)&local_1e0[124] = 0xbf800000;
                    *(uint8_t *)&local_1e0[184] = 1;
                    v22 = v3->f0x30_32;
                    *(uint32_u *)&local_1e0[92] = v22;
                    *(uint32_u *)&local_1e0[156] = v22;
                    *(uint32_u *)&local_1e0[64] = v13 == (uint32_t)*(uint16_u *)(this->f0x1d8_64 + 8) - 1 ? 1 : ((v21 & 0xd) == 0 ? (uint32_t)1 : 7);
                    ((void (*)(FD_ANYARGS))sub_141b7e470)(local_1e0, 6, __noarg);
                    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v24 = v23->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v24 == 0x1fffe) break;
                        v25 = (uint64_t)(uint32_t)v24 << 2;
                        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                        v28 = v24 == v27;
                        if (v24 == v27) {
                            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                            v30 = v23->f0x28_64 + v25;
                            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                            v31 = (void *)v23->f0x0_64;
                            if (v31 == NULL) break;
                            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                            if (v23->f0x18_64 != 0) {
                                sub_14004c030(v23, v32);
                            }
                            ((struct class_1466beb80 *)((struct class_1466beb80 *)v32))->ctor(((struct s_140fdecc0_1 *)(local_328)), ((struct class_146714220 *)(local_1e0)));
                            sub_140792ee0(((char *)((void *)this)) + 488, ((struct s_1400016d0_33 *)(v32)));
                            if (v7 == NULL) goto L_b45;
                            sub_144d9c130(((uint64_t)(v7)));
                            goto L_b45;
                        }
                        v24 = v28 ? v24 : v27;
                    }
                    __trap("bp");
                }
            }
        }
    } else if (v2 == 2) {
        if (this->f0x22c_32 != 0) {
            v33 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v33 != NULL) {
                if (this->f0x1e8_64 == 0) {
                    *(uint32_u *)&local_328[40] = 0;
                    *(v256_u *)&local_328[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_328 = (void *)&g_146714218;
                    *(uint128_t *)&local_328[48] = 0;
                    *(uint32_u *)&local_328[64] = 0x104083;
                    *(uint128_u *)&local_328[72] = 0;
                    *(uint32_u *)&local_328[88] = 0;
                    *(uint64_u *)&local_328[92] = 0xbf800000;
                    *(uint8_t *)&local_328[100] = 0;
                    *(v256_u *)&local_328[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_328[129] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_328[168] = 0;
                    *(uint8_t *)&local_328[184] = 0;
                    *(uint128_t *)&local_328[192] = 0;
                    *(uint32_u *)&local_328[208] = 0;
                    *(uint64_u *)&local_328[212] = 0x42700000;
                    *(uint128_t *)&local_328[224] = 0;
                    *(uint8_t *)&local_328[220] = 0;
                    *(uint32_u *)&local_328[244] = 0;
                    *(v256_u *)&local_328[273] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_328[256] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_328[92] = 0x40800000;
                    *(uint32_u *)&local_328[212] = 0x42700000;
                    *(uint32_u *)&local_328[240] = 0x1ffff;
                    local_108 = 0;
                    local_f8 = 0;
                    if ((uint8_t)sub_144fdb1a0(&local_f8, &local_108) == 0) {
                        *(uint32_u *)&local_328[244] = 0;
                    }
                    *(uint32_u *)&local_1e0[40] = 0;
                    *(uint128_t *)&local_328[272] = 0;
                    *(uint128_t *)&local_328[128] = 0;
                    *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_1e0 = (void *)&g_146714220;
                    *(uint128_u *)&local_1e0[48] = 0;
                    *(uint32_u *)&local_1e0[64] = 3;
                    *(uint128_u *)&local_1e0[72] = 0;
                    *(uint32_u *)&local_1e0[88] = 0;
                    *(uint8_t *)&local_1e0[100] = 0;
                    *(uint128_u *)&local_1e0[104] = 0;
                    *(uint32_u *)&local_1e0[120] = 0;
                    *(uint8_t *)&local_1e0[132] = 0;
                    *(uint128_u *)&local_1e0[136] = 0;
                    *(uint32_u *)&local_1e0[152] = 0;
                    *(uint8_t *)&local_1e0[164] = 0;
                    v34 = ((char *)((void *)this)) + 80;
                    *(uint128_u *)&local_1e0[168] = 0;
                    *(uint128_u *)&local_1e0[192] = 0;
                    *(uint32_u *)&local_1e0[208] = 3;
                    *(uint64_u *)&local_1e0[92] = 0x41a00000;
                    *(uint64_u *)&local_1e0[124] = 0xbf800000;
                    *(uint64_u *)&local_1e0[156] = 0x40800000;
                    *(uint8_t *)&local_1e0[184] = 1;
                    sub_14503fa60(((struct s_1403805c0_0 *)(v34)), 3);
                    sub_145100600(((struct s_1403805c0_0 *)(v34)), local_338);
                    v35 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_338 + 8) + 184);
                    if (v35 != 0x104083) {
                        *(uint32_u *)&local_328[64] = v35;
                    }
                    ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v36);
                    v37 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v33, 4))(v33));
                    v38 = this->sub_144c501e0((uint128_t)(uint32_t)-(int32_t)(0.0f < v37) & insert128(v36, as_u32(as_f32((uint32_t)v36) / v37), 0, 32), local_338, local_32c);
                    v39 = this->f0x22c_32 - 1;
                    if ((uint8_t)v38 == 0) {
                        v40 = v39;
                        v41 = (uint64_t)local_b8;
                    } else {
                        v42 = *(uint32_u *)local_338 + 1;
                        v43 = v42 < v39 ? v42 : v39;
                        *(uint32_u *)local_338 = v43;
                        v40 = v43;
                        v41 = (uint64_t)local_a8;
                    }
                    *(uint128_t *)v41 = *(uint128_t *)(this->f0x230_64 + ((uint64_t)v40 << 4));
                    sub_1452fe1a0(local_328, ((void *)(v41)));
                    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v45 = v44->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v45 == 0x1fffe) break;
                        v46 = (uint64_t)(uint32_t)v45 << 2;
                        v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                        v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                        v49 = v45 == v48;
                        if (v45 == v48) {
                            v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                            v51 = v44->f0x28_64 + v46;
                            *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                            v52 = (void *)v44->f0x0_64;
                            if (v52 == NULL) break;
                            v53 = ((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45;
                            if (v44->f0x18_64 != 0) {
                                sub_14004c030(v44, v53);
                            }
                            ((struct class_1466beb80 *)((struct class_1466beb80 *)v53))->ctor(((struct s_140fdecc0_1 *)(local_328)), ((struct class_146714220 *)(local_1e0)));
                            sub_140792ee0(((char *)((void *)this)) + 488, ((struct s_1400016d0_33 *)(v53)));
                            goto L_b45;
                        }
                        v45 = v49 ? v45 : v48;
                    }
                    __trap("bp");
                }
            }
        }
    }
L_b45:
    v54 = this->f0x1e8_64;
    if (v54 != 0) {
        v55 = (struct s_140767660_0 *)sub_1450572a0(v1->f0x9c_32);
        if (v55 != NULL) {
            sub_140407ee0(v55, 1, 0, -1.0f);
        }
        *(ptr_u *)local_328 = v1;
        *(uint64_u *)&local_328[8] = v54;
        *(ptr_u *)local_98 = local_328;
        *(ptr_u *)&local_98[8] = (void *)sub_144c515d0;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_1e8);
        sub_140242550(local_98);
    }
    return;
}

int32_t sub_144c515c0(void *a1, void *a2)
{
    return ((uint64_t)(*(int32_u *)a1 >= *(int32_u *)a2) << 1) - 1;
}

void sub_144c515d0(struct s_144c515d0_0 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint64_t v2, v10, v12, v14, v19, v21, v23, v28, v30, v32, v37, v39, v41, v46, v48, v50;
    struct s_141154e20_0 *v3;
    struct s_144c515d0_32 *v4;
    uint8_t v5;
    struct s_144c515d0_33 *v6;
    uint32_t v7, v8, v9, v11, v13, v16, v17, v18, v20, v22, v25, v26, v27, v29, v31, v34, v35, v36, v38,
        v40, v43, v44, v45, v47, v49;
    bool v15, v24, v33, v42, v51;
    uint64_t local_28;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = (struct s_1408a52a0_0 *)a1->f0x0_64;
    local_28 = 0;
    v2 = sub_1408a52a0(v1, &local_28);
    v3 = (struct s_141154e20_0 *)local_28;
    if (((v3 != NULL) & (uint8_t)v2) == 1) {
        v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
        v5 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21));
        if (v5 <= 3) {
            switch ((uint64_t)v5) {
            case 0:
                if ((uint8_t)sub_141154e20(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_141740200(((struct class_1466beb80 *)(v4)));
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                v10 = v6->f0x20_64;
                v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v12 = v9 & 0x1ffff;
                v13 = v9 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                    v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
                    v15 = v10 == v14;
                    v10 = v15 ? v10 : v14;
                    if (v15) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_141740200(((struct class_1466beb80 *)(v4)));
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v17 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v19 = v6->f0x20_64;
                v20 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v21 = v18 & 0x1ffff;
                v22 = v18 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                    v23 = atomic_cas64((uint64_t)&v6->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
                    v24 = v19 == v23;
                    v19 = v24 ? v19 : v23;
                    if (v24) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_141740200(((struct class_1466beb80 *)(v4)));
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v25 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v26 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v28 = v6->f0x20_64;
                v29 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v30 = v27 & 0x1ffff;
                v31 = v27 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
                    v32 = atomic_cas64((uint64_t)&v6->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
                    v33 = v28 == v32;
                    v28 = v33 ? v28 : v32;
                    if (v33) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_141740200(((struct class_1466beb80 *)(v4)));
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v34 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v35 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                v37 = v6->f0x20_64;
                v38 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v39 = v36 & 0x1ffff;
                v40 = v36 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                    v41 = atomic_cas64((uint64_t)&v6->f0x20_64, v37, ((v37 & 0xffffffff00000000) + 0x100000000) | v39);
                    v42 = v37 == v41;
                    v37 = v42 ? v37 : v41;
                    if (v42) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v4 = (struct s_144c515d0_32 *)a1->f0x8_64;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
    }
    sub_141740200(((struct class_1466beb80 *)(v4)));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v43 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
    v44 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
    v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
    v46 = v6->f0x20_64;
    v47 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v48 = v45 & 0x1ffff;
    v49 = v45 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v48 << 2)) = ((uint32_t)v46 & 0x1ffff) | v49;
        v50 = atomic_cas64((uint64_t)&v6->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v48);
        v51 = v46 == v50;
        if (v46 != v50) {
            v46 = v51 ? v46 : v50;
        } else {
            break;
        }
    }
L_b13:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v4);
    }
    a1->f0x8_64 = 0;
    return;
}

void *sub_144c51a50(struct class_146714000 *a1)
{
    struct s_144c51a50_32 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;

    v1 = (struct s_144c51a50_32 *)sub_144c4c4f0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
            if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146df4210))) != 0) {
                return (void *)v1->f0x8_64;
            }
        }
    }
    return NULL;
}

void sub_144c51aa0(struct s_144c51aa0_0 *a1, void *a2, float a3)
{
    a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    a1->f0x8_32 = as_u32(a3);
    a1->f0x2c_32 = 1;
    return;
}

void sub_144c51ac0(struct class_146714000 *a1, void *a2, struct s_1407d0e40_0 *a3)
{
    uint64_t v1, v2;
    uint64_t local_20;

    v1 = sub_144c51b10(a1);
    if (v1 != 0) {
        sub_1407d0e40(a3, &local_20, ((void *)(v1)));
        v2 = local_20;
        *(uint64_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}

uint64_t sub_144c51b10(struct class_146714000 *a1)
{
    struct s_144c51b10_32 *v1;

    v1 = (struct s_144c51b10_32 *)sub_144c4f110(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14000b810(v1->f0x9c_32)));
}

void sub_144c51b40(struct class_146705a30 *a1, struct s_140380670_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == 0) {
        sub_144c4aff0(((struct s_140380670_0 *)(a1)), ((struct s_14101ceb0_36 *)(a2)));
    }
    v1 = a1->f0x150_32;
    v2 = a3;
    if ((v1 >> 16) & 1) {
        ((struct class_146705a30 *)(a1))->sub_144c51c00(a2, v2);
        if ((int16_t)v1 < 0) {
            sub_144c4c940(a1, a2, v2);
            ((struct class_146705a30 *)(a1))->sub_14065df60(a2, v2);
            ((struct class_146705a30 *)(a1))->sub_145228230(a2, v2); return;
        }
    } else {
        ((struct class_146705a30 *)(a1))->sub_145228230(a2, v2);
        if ((int16_t)v1 <= -1) {
            ((struct class_146705a30 *)(a1))->sub_144c4c980(a2, v2);
            sub_144c51d40(a1, ((struct s_140004850_16 *)(a2)), v2);
            ((struct class_146705a30 *)(a1))->sub_144c51c00(a2, v2); return;
        }
    }
    return;
}

void class_146705a30::sub_144c51c00(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c51c00_33 *v1;
    struct s_144c51c00_34 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_1401ea720_1 *v4;
    struct s_144c51c00_35 *v5;
    uint64_t v9;
    uint8_t local_38[9];

    if (a3 != 1) {
        return;
    }
    if (*(uint64_u *)(this->f0x158_64 + 80) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_38);
    v1 = ((struct s_144c51c00_33 *)(*(ptr_u *)local_38));
    v2 = (struct s_144c51c00_34 *)sub_144dd0bd0(v1->f0x110_32);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1);
    sub_144c51d50(this, a2);
    if (*(uint64_u *)(this->f0x158_64 + 80) == 0) {
        return;
    }
    v4 = (struct s_1401ea720_1 *)sub_1453597d0(a2, v1->f0x318_32);
    if (v4 != NULL) {
        sub_1441aa680(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x158_64 + 80))), v4);
    }
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140380670(this, a2, v3 == 2) == 0) {
        return;
    }
    v5 = (struct s_144c51c00_35 *)sub_144d9fa40(v2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v5->f0x42c_32 = *(uint32_u *)&g_14abbef44;
    v6 = v5->f0x430_32;
    v7 = *(uint32_u *)&g_14ab5d014;
    *(uint8_t *)&local_38[8] = 2;
    *(uint64_u *)local_38 = v6 != v7;
    v8 = v5->f0x190_32;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v5)) + (v9 << 2) + 446) & 1) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v9 = v9 + 1;
    } while (v8 != v9);
    return;
}

void sub_144c51d40(struct class_146705a30 *a1, struct s_144c4b1e0_1 *a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c4b1e0(((struct s_140380670_0 *)(a1)), a2); return;
    }
    return;
}

void sub_144c51d50(struct class_146705a30 *a1, struct s_144c51d50_1 *a2)
{
    struct s_144c51d50_33 *v1;
    bool v2;
    struct s_1451470c0_0 *v3;
    uint64_t v4, v5, v18;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_144d9e2f0_0 *v14;
    uint128_t v15;
    struct s_144d9e2f0_0 *v16;
    struct s_144d9e2f0_0 *v17;
    uint64_t local_38;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_38);
    v1 = (struct s_144c51d50_33 *)sub_144dd0bd0(*(uint32_u *)(local_38 + 272));
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v4 = sub_144d9fa40(v1->f0x9c_32);
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
            v6 = (void *)(v4 + v5);
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    v3 = NULL;
                                    goto L_b10;
                                }
                                v8 = v13;
                            }
                        }
                    }
                }
            }
            v3 = ((struct s_140003730_35 *)(*(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160)));
        }
    }
L_b10:
    if (!(a2->f0x468_f32 > 0.0f)) {
        if (!(a2->f0x474_f32 * a2->f0x470_f32 > 0.0f)) goto L_b14;
    }
    v14 = (struct s_144d9e2f0_0 *)((struct class_146705a30 *)(a1))->sub_144c51eb0(0xe8703510, v3);
    if (v14 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1403bdf80)(v14,   &v15);
        sub_144c4b6d0(((struct s_140380670_0 *)(a1)), a2, v15);
    }
L_b14:
    if (!v2 && v1->f0x30_8 == 3) {
        v16 = (struct s_144d9e2f0_0 *)((struct class_146705a30 *)(a1))->sub_144c51eb0(0x9196c06f, v3);
        v17 = (struct s_144d9e2f0_0 *)((struct class_146705a30 *)(a1))->sub_144c51eb0(0xa7bf17b2, v3);
        v18 = ((uint64_t)(((struct class_146705a30 *)(a1))->sub_144c51eb0(0xa1980620, v3)));
        sub_144c4b4e0(((struct class_1463cd830 *)(a2)), v1, v16, v17, v18);
    }
    return;
}

void *class_146705a30::sub_144c51eb0(uint64_t a2, struct s_140003730_35 *a3)
{
    uint64_t local_18;

    if (a3 != NULL) {
        local_18 = 0;
        if ((uint8_t)sub_1451470c0(a3, (uint32_t)a2, &local_18) != 0) {
            return (void *)local_18;
        }
        a2 = (uint32_t)a2;
    }
    return sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x158_64 + 80))), a2);
}

int8_t class_146714000::sub_144c51f00()
{
    struct s_144c51f00_32 *v1;
    struct s_144c51f00_33 *v2;
    struct s_144ee9d60_1 *v3;
    uint64_t v4, v6;
    struct s_144c52f60_1 *v5;
    uint8_t local_678[280];
    uint8_t local_548[24];

    v1 = (struct s_144c51f00_32 *)sub_144c4c4f0(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144c51f00_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144ee9d60_1 *)sub_144c4c080(this);
    if (v3 == NULL) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), v3);
    v4 = *(uint64_u *)local_548;
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ee9de0(v4, *(uint32_u *)&local_548[20]) != 0) {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(local_548)), ((struct s_1404610f0_1 *)(local_678)), 0);
        v5 = (struct s_144c52f60_1 *)sub_1451f53e0(*(uint32_u *)&local_678[276]);
        sub_1451f5440(((struct s_1404610f0_1 *)(local_678)));
        if (v5 != NULL) {
            v6 = sub_144c52f60(((struct class_1463cda20 *)(this->f0x48_64)), v5, ((char *)((void *)v2)) + 16, v2->f0x8_32);
            if ((uint8_t)v6 != 0) {
                this->f0x318_32 = v2->f0xc_32;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_144c51fe0(struct class_146714000 *a1)
{
    void *v1;
    struct s_144c51fe0_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c51fe0_32 *)local_18;
        if (v2 != NULL) {
            return *(ptr_u *)(v2->f0x8_64 + 288);
        }
    }
    return NULL;
}

void class_146714000::sub_144c52030(float a2)
{
    struct s_144c52030_32 *v1;
    uint128_t v2, v3, v5, v16;
    float v4;
    uint32_t v6;
    uint64_t v7, v15, v18, v19, v20, v21, v23, v27;
    v256_t v8, v9, v10, v11, v12, v13;
    struct s_144c52030_34 *v14;
    struct s_144c52030_36 *v17, *v24, *v26;
    uint16_t v22;
    void *v25;
    uint128_t local_e28;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144c52030_32 *)sub_144c4c080(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (this->f0x310_32 != 0) {
        return;
    }
    sub_145e754c0(v1, &local_e08, ((struct s_140014c20_0 *)(local_e18)));
    local_e28 = 0;
    v2 = VCALL(v1, 67)(v1, &local_e28);
    v3 = (uint128_t)as_u32(a2);
    v4 = as_f32((uint32_t)v2) * 1.5f;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_e08, local_e28);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v6 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8d8[32] = v6;
            }
            memcpy(local_8b0, local_dc0, v7);
            *(uint32_u *)&local_8d8[36] = v6;
        }
        v8 = *(v256_u *)&local_dc0[1056];
        v9 = *(v256_u *)&local_dc0[1088];
        v10 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v9;
        *(v256_u *)&local_8b0[1056] = v8;
        v11 = *(v256_u *)&local_dc0[1144];
        v12 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v10;
        *(v256_u *)local_438 = v11;
        *(v256_u *)&local_438[32] = v12;
        v13 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v13;
    }
    *(ptr_u *)local_8d8 = local_438;
    v14 = (struct s_144c52030_34 *)sub_144febb80(local_8d8);
    v14->f0x60_8 = 1;
    *(uint32_u *)&local_2a8[568] = 256;
    *(uint8_t *)&local_438[31] = (*(uint8_t *)&local_438[31] & 0xfc) | 2;
    v15 = sub_1452b3730(256);
    v16 = local_e28;
    *(uint64_u *)&local_438[8] = v15;
    local_df8 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    *(uint128_t *)local_de8 = v16;
    *(uint128_t *)&local_de8[16] = v5;
    sub_1453159b0(v14, local_de8, &local_df8);
    *(ptr_u *)&local_438[376] = ((char *)((void *)this)) + 752;
    if (this->f0x310_32 == 3) {
        sub_144e71130(this->f0x308_32);
        this->f0x30e_16 = 0;
        this->f0x310_32 = 0;
        v17 = (struct s_144c52030_36 *)this->f0x2f0_64;
        if (v17 == NULL) goto L_b21;
        memset(v17, 0, (uint32_t)this->f0x30c_16 << 6);
        if (this->f0x30c_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = this->f0x2f0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < this->f0x30c_16);
        }
    }
    v21 = this->f0x2f0_64;
    if (v21 == 0) {
    L_b21:
        sub_144ec6720();
        v22 = this->f0x30c_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_144c52030_36 *)sub_144f97130(v23);
        if (__builtin_expect(!!(v22 != 0 && v24 != NULL), 1)) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        this->f0x2f0_64 = (uint64_t)v24;
        sub_144ec6670();
        this->f0x314_8 = 1;
        v21 = this->f0x2f0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v21)), this->f0x30c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)this)) + 752;
    *(uint64_u *)&local_8b0[1104] = 0x20000c0;
    *(uint64_u *)&local_8b0[1096] = 0x2002ac0;
    *(uint64_u *)&local_8b0[1112] = 0x8c0d0004;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8d8, v1, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v27 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v27 && v27 != 0), 1)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

int8_t class_146714000::sub_144c524a0()
{
    struct s_145e754c0_0 *v1;
    struct s_144c524a0_32 *v2;
    uint128_t v3, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v4;
    uint64_t v7, v8, v24;
    struct s_144c52f60_1 *v9;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_145e754c0_0 *)sub_144c4c080(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144c524a0_32 *)sub_144c51fe0(this);
    if (v2 == NULL || this->f0x310_32 != 4) {
        return 0;
    }
    sub_145e754c0(v1, &local_108, ((struct s_140014c20_0 *)(local_f8)));
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_148);
    if (this->f0x30e_16 == 0) {
        return 0;
    }
    v3 = local_108;
    v4 = ((char *)((void *)v2)) + 28;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = 32;
    v8 = 0;
    do {
        v9 = (struct s_144c52f60_1 *)sub_14540d1f0(*(uint32_u *)(this->f0x2f0_64 + v7));
        if (v9 == NULL) goto continue_b10;
        local_128 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_128, &local_148);
        local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_138, &local_118);
        v10 = v_fsub32x4(local_148, local_118);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v3, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v16 = rsqrtps(v15);
        v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v22 = rsqrtps(v19);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v19);
        if (!(0.017453292f * v2->f0x10_f32 >= as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21))))) goto continue_b10;
        v24 = sub_144c52f60(((struct class_1463cda20 *)(this->f0x48_64)), v9, v4, v2->f0x18_32);
        if ((uint8_t)v24 != 0) {
            return 1;
        }
    continue_b10:
        v8 = v8 + 1;
        v7 = v7 + 64;
    } while (v8 < this->f0x30e_16);
    return 0;
}

void class_146714000::sub_144c527e0()
{
    struct s_144c527e0_32 *v1;
    struct s_144c527e0_33 *v2;
    uint128_t v3, v13;
    uint32_t v4;
    uint64_t v5, v12, v16, v17, v18, v19, v21, v25;
    v256_t v6, v7, v8, v9, v10, v11;
    struct s_140f0a560_0 *v14;
    struct s_144c527e0_36 *v15, *v22, *v24;
    uint16_t v20;
    void *v23;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_144c527e0_32 *)sub_144c4c080(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c527e0_33 *)sub_144c52f10(this);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x2d8_32 != 0) {
        return;
    }
    local_dd8 = 0;
    VCALL(v1, 67)(v1, &local_dd8);
    v3 = v2->f0x10_32;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v4 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_d90, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_d90[1024];
        v7 = *(v256_u *)&local_d90[1101];
        v8 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v9 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v7;
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1024] = v6;
        v10 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v9;
        v11 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v10;
        *(v256_u *)&local_428[48] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint32_u *)&local_298[568] = 256;
    *(uint8_t *)&local_428[31] = (*(uint8_t *)&local_428[31] & 0xfc) | 2;
    v12 = sub_1452b3730(256);
    v13 = local_dd8;
    *(uint64_u *)&local_428[8] = v12;
    v14 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_dc8 = v13;
    sub_140f0a560(v14, &local_dc8, local_db8);
    *(ptr_u *)&local_428[376] = ((char *)((void *)this)) + 696;
    if (__builtin_expect(!!(this->f0x2d8_32 == 3), 0)) {
        sub_144e71130(this->f0x2d0_32);
        this->f0x2d6_16 = 0;
        this->f0x2d8_32 = 0;
        v15 = (struct s_144c527e0_36 *)this->f0x2b8_64;
        if (v15 == NULL) goto L_b22;
        memset(v15, 0, (uint32_t)this->f0x2d4_16 << 6);
        if (this->f0x2d4_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = this->f0x2b8_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < this->f0x2d4_16);
        }
    }
    v19 = this->f0x2b8_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
    L_b22:
        sub_144ec6720();
        v20 = this->f0x2d4_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_144c527e0_36 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        this->f0x2b8_64 = (uint64_t)v22;
        sub_144ec6670();
        this->f0x2dc_8 = 1;
        v19 = this->f0x2b8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v19)), this->f0x2d4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)this)) + 696;
    *(uint64_u *)&local_8a0[1104] = 0x20000c0;
    *(uint64_u *)&local_8a0[1096] = 0x2002ac0;
    *(uint64_u *)&local_8a0[1112] = 0x8c0d0004;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8c8, v1, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v25 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v25 && v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int8_t class_146714000::sub_144c52c00()
{
    struct s_144c52c00_32 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_144c52f60_1 *v5;
    uint8_t local_30[8];

    if (sub_144c4c080(this) == 0) {
        return 0;
    }
    v1 = (struct s_144c52c00_32 *)sub_144c52f10(this);
    if (v1 == NULL || this->f0x2d8_32 != 4) {
        return 0;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_30);
    if (this->f0x2d6_16 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 24;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (struct s_144c52f60_1 *)sub_14540d1f0(*(uint32_u *)(this->f0x2b8_64 + v3));
        if (v5 == NULL) goto continue_b7;
        v6 = sub_144c52f60(((struct class_1463cda20 *)(this->f0x48_64)), v5, v2, v1->f0xc_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 < this->f0x2d6_16);
    return 0;
}

int8_t sub_144c52cb0(struct class_146714000 *a1, struct s_140240750_0 *a2)
{
    struct s_144c52cb0_32 *v1;
    struct s_144c52cb0_33 *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = (struct s_144c52cb0_32 *)sub_144c4c4f0(a1);
    if (v1 != NULL) {
        sub_140240750(a2, &local_18, v1->f0x40_32, 1, 0);
        v2 = (struct s_144c52cb0_33 *)local_18;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if ((uint32_t)v3 == 5) {
                return v2->f0x108_8;
            }
        }
    }
    return 0;
}

int8_t sub_144c52d10(struct class_146714000 *a1, struct s_140240750_0 *a2)
{
    struct s_144c52d10_32 *v1;
    struct s_144c52d10_33 *v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = (struct s_144c52d10_32 *)sub_144c4c4f0(a1);
    if (v1 != NULL) {
        sub_140240750(a2, &local_18, v1->f0x50_32, 1, 0);
        v2 = (struct s_144c52d10_33 *)local_18;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if ((uint32_t)v3 == 5) {
                return v2->f0x108_8;
            }
        }
    }
    return 0;
}

int8_t class_146714000::sub_144c52d70(uint64_t x1)
{
    struct s_144c52d70_32 *v1;
    struct class_14655f2f0 *v2, *v4, *v13;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v10;
    float v9;
    uint32_t v11, v14;
    int64_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_144c52d70_32 *)sub_144c52ea0(this);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct class_14655f2f0 *)sub_144c4c080(this);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v4 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
        if (v4 == NULL) {
            v2 = v4;
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v5 = this->f0x40_32;
        if (v1->f0x10_8 == 1) {
            v5 = sub_144c52ef0(v5, this->f0x218_32);
        }
        sub_144c4f090(this, v4, ((struct s_14007c4d0_32 *)(local_58)), v5);
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v6 = *(uint128_t *)&local_58[16];
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), local_68);
        v9 = v1->f0x8_f32;
        v10 = v_fmul32x4(v8, v8);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v9 * v9)) {
            v11 = this->f0x31c_32;
            if (v11 == 0) {
                v2 = (struct class_14655f2f0 *)(uint64_t)v11;
                v3 = 0;
                return (uint8_t)(uint64_t)v2 & v3;
            }
            v12 = *(uint32_u *)&g_14abbef40 - v11;
            v3 = 1;
            if ((float)v12 > v1->f0xc_f32 * 1000.0f) {
                this->f0x31c_32 = 0;
                v2 = NULL;
                return (uint8_t)(uint64_t)v2 & v3;
            }
            v13 = (struct class_14655f2f0 *)(uint64_t)v11;
        } else {
            v14 = *(uint32_u *)&g_14abbef40;
            this->f0x31c_32 = v14;
            v13 = (struct class_14655f2f0 *)(uint64_t)v14;
            v3 = 1;
        }
        v2 = (struct class_14655f2f0 *)(((uint64_t)v13 & 0xffffffffffffff00) | 1);
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}

void *sub_144c52ea0(struct class_146714000 *a1)
{
    void *v1;
    struct s_144c52ea0_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c52ea0_32 *)local_18;
        if (v2 != NULL) {
            return *(ptr_u *)(v2->f0x8_64 + 256);
        }
    }
    return NULL;
}

float sub_144c52ef0(float a1, uint32_t a2)
{
    return f32_max_x86(a1, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a2) * 0.001f);
}

void *sub_144c52f10(struct class_146714000 *a1)
{
    void *v1;
    struct s_144c52f10_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c52f10_32 *)local_18;
        if (v2 != NULL) {
            return *(ptr_u *)(v2->f0x8_64 + 296);
        }
    }
    return NULL;
}
