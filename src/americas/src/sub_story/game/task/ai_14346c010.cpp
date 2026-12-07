#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab330.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/task/ai_141734470.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c83190.h"
#include "americas/src/sub_story/game/peds/peds_142970930.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/task/ai_143465e80.h"
#include "americas/src/sub_story/game/task/ai_143476040.h"
#include "americas/src/sub_story/game/task/ai_143476060.h"
#include "americas/src/sub_story/game/task/ai_143537560.h"
#include "americas/src/sub_story/game/task/ai_143626060.h"
#include "americas/src/sub_story/game/task/ai_143626100.h"
#include "americas/src/sub_story/game/task/ai_143626190.h"
#include "americas/src/sub_story/game/task/ai_143626240.h"
#include "americas/src/sub_story/game/task/ai_143626280.h"
#include "americas/src/sub_story/game/task/ai_1436269b0.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/audio/audio_1443b8220.h"
#include "americas/src/sub_story/game/audio/audio_1443b8f70.h"
#include "americas/src/sub_story/game/audio/audio_1443b90e0.h"
#include "americas/src/sub_story/game/audio/audio_1443b9220.h"
#include "americas/src/sub_story/game/audio/audio_1443b9a50.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144b13020.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/animation/animation_144b5a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"

void sub_14346c010(struct class_14640d590 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;
    uint64_t v5;
    uint32_t v6, v7;

    a1->f0x1f8_64 = 0x500000002;
    a1->f0x1f0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1520) = 0x461c4000461c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 1528) = 0x461c4000;
    *(v256_u *)(((char *)((void *)a1)) + 1488) = v256(0, 0, 0, 0);
    a1->f0x683_16 = 0;
    a1->f0x308_8 = 0;
    a1->f0x6b5_8 = 1;
    a1->f0x68a_8 = 0;
    a1->f0x658_f32 = *(float_u *)&g_14a951aa0 * 10.0f;
    a1->f0x678_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = 0;
    a1->f0x650_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1688) = 0;
    a1->f0x6a8_64 = 0;
    a1->f0x67c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x681_16 = 257;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1424) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x240_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x240_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 576);
        }
        a1->f0x240_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0x248_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x248_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 584);
        }
        a1->f0x248_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x250_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)a1->f0x250_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 592);
        }
        a1->f0x250_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x258_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)a1->f0x258_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 600);
        }
        a1->f0x258_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 1536) = v256(0, 0, 0, 0);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 840)))->vf3(0);
    v5 = a1->f0x1f0_64;
    a1->f0x1e0_64 = v5;
    v6 = a1->f0x1fc_32;
    a1->f0x1ec_32 = v6;
    v7 = a1->f0x1f8_32;
    a1->f0x1e8_32 = v7;
    a1->f0x210_32 = 0;
    a1->f0x214_32 = *(uint32_u *)&g_14a951ab8;
    a1->f0x200_64 = v5;
    a1->f0x20c_32 = v6;
    a1->f0x208_32 = v7;
    a1->f0x680_8 = 0;
    a1->f0x65c_32 = 0;
    a1->f0x685_8 = 0;
    a1->f0x674_32 = 0;
    a1->f0x6b0_32 = 0;
    a1->f0x66c_64 = 0xffffffffffffffff;
    a1->f0x2b0_64 = 0;
    a1->f0x686_32 = 0;
    a1->f0x218_32 = 0xbf800000;
    a1->f0x6b6_32 = 0;
    return;
}

struct class_14640d590 *class_14640d590::ctor(struct class_1461bf888 *a2)
{
    struct class_14640d590 *self = this;
    uint32_t v1, v3, v6, v7;
    void *v2;
    uint64_t v4, v8, v9;
    struct s_14346c2d0_32 *v5;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor_2(a2);
    self->vt = ((struct class_14640d590_vtbl *)((void *)&g_14640d590));
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    self->f0x200_64 = 0x3f00000000000000;
    self->f0x208_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 554) = 0;
    self->f0x2a0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    self->f0x2e0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 744) = 0;
    self->f0x2f8_64 = 0;
    self->f0x300_64 = 0x1ffff;
    v1 = *(uint32_u *)&g_1499fd218;
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)self + 784)))->ctor(v1);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)self + 840)))->ctor(v1);
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x380_64))->ctor(v1);
    v2 = ((char *)((void *)self)) + 1200;
    self->f0x380_64 = (uint64_t)&g_146661ce0;
    self->f0x3b8_64 = 0;
    self->f0x3c0_32 = 0;
    self->f0x3c8_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1056) = 0;
    self->f0x430_64 = 0;
    self->f0x440_32 = 5;
    self->f0x438_64 = 0x23f000000;
    *(v256_u *)(((char *)((void *)self)) + 1092) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1103) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1136) = 0;
    self->f0x480_64 = 0xffffffff00000000;
    self->f0x490_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    self->f0x490_64 = (uint64_t)&g_1466e16d8;
    self->f0x560_8 = 0;
    self->f0x564_32 = 0x3f800000;
    self->f0x570_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1408) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)self)) + 1416) = 0x4234000041a00000;
    self->f0x4a0_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v2)));
    self->f0x520_8 = 0;
    self->f0x538_64 = *(uint64_u *)&g_14a955128;
    self->f0x528_64 = 0;
    self->f0x550_32 = 0xbf800000;
    self->f0x548_32 = 0;
    self->f0x560_8 = 0;
    self->f0x570_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)self)) + 1168)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(((char *)((void *)self)) + 1168)), 40000.0f);
    *(v256_u *)(((char *)((void *)self)) + 1568) = v256(0, 0, 0, 0);
    self->f0x660_64 = 0;
    self->f0x668_16 = 0;
    sub_144e523e0(((char *)((void *)self)) + 1680, 1);
    self->f0x6b4_8 = 0;
    ((struct s_1411f5de0_0 * (*)(FD_ANYARGS))sub_1411f5de0)(((char *)((void *)self)) + 1724, 1);
    ((struct s_1407f31c0_0 * (*)(FD_ANYARGS))sub_1407f31c0)(((char *)((void *)self)) + 1760, 1);
    v3 = self->f0x300_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    self->f0x300_32 = 0x1ffff;
                }
            }
        }
    }
    if (__builtin_expect(!!(self->f0x238_16 != 0), 0)) {
        self->f0x238_16 = 0;
    }
    self->f0x230_64 = 0;
    sub_14346c010(self);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xf2;
    if ((*(uint8_t *)&g_14a95502e & 4) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955028, 0x4000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x4000000000000) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550a8, 0x4000000000000);
    }
    return self;
}

struct class_14640d590 *class_14640d590::deleting_dtor(uint32_t a2)
{
    struct s_14346c660_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143476060(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14640d590 *class_14640d590::vf4()
{
    struct s_14346c730_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v19, v21;
    bool v6;
    uint32_t v7, v11, v15, v16, v18, v22, v23, v24, v27, v30;
    void *v9, *v17, *v28, *v32;
    struct class_14640d590 *v10;
    struct s_14346c730_33 *v13;
    struct s_14346c730_34 *v14;
    struct s_14346c730_36 *v20;
    uint8_t v25;
    struct s_14346c730_35 *v26;
    uint128_t v29;
    uint16_t v31;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14640d590 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640d590 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            v11 = this->f0x300_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (struct s_14346c730_34 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                }
            } else {
                v14 = NULL;
            }
            v17 = ((char *)((void *)v10)) + 768;
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = v20->f0x30_32;
                    v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v21 = (((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                }
            } else {
                v21 = 0;
            }
            if (v21 != (uint64_t)v14) {
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v24 = 0x1ffff;
                } else {
                    v25 = v14->f0x30_8;
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                    v27 = (uint32_t)(((uint64_t)v14 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v17 = v24;
            }
            v28 = ((char *)((void *)v10)) + 772;
            v29 = *(uint32_u *)v28;
            v30 = this->f0x304_32;
            local_48 = v30;
            local_38 = v29;
            if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
                *(uint32_u *)v28 = v30;
            }
            v31 = this->f0x238_16;
            v32 = ((char *)((void *)v10)) + 568;
            if (v31 != *(uint16_u *)v32) {
                *(uint16_u *)v32 = v31;
            }
            *(uint64_u *)(((char *)((void *)v10)) + 560) = this->f0x230_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1616) = this->f0x650_32;
            *(uint128_t *)(((char *)((void *)v10)) + 1504) = *(uint128_t *)(((char *)((void *)this)) + 1504);
            *(uint8_t *)(((char *)((void *)v10)) + 776) = this->f0x308_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1668) = this->f0x684_8;
            *(uint32_u *)(((char *)((void *)v10)) + 1644) = this->f0x66c_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1717) = this->f0x6b5_8;
            if (this->f0x238_16 == 0 && this->f0x230_64 == 0) {
                *(uint32_u *)(((char *)((void *)v10)) + 1624) = this->f0x658_32;
                *(uint32_u *)(((char *)((void *)v10)) + 1656) = this->f0x678_32;
            }
            ((struct class_14640d590 *)(v10))->vf134(((struct class_1466e16d8 *)(((char *)((void *)this)) + 1168)));
            *(uint8_t *)(((char *)((void *)v10)) + 1720) = this->f0x6b8_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1721) = this->f0x6b9_8;
            sub_1443b8220(((struct class_1465f5630 *)(this)), ((struct class_1465f5630 *)(v10)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14640d590::vf21()
{
    uint64_t rbx;
    uint128_t xmm0;
    uint8_t v1;
    uint32_t v2, v5;
    struct s_14346ca30_33 *v3;
    struct s_14346ca30_34 *v4;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (this->f0x248_64 != 0) & ((this->f0xd0_32 & 0x1fc0000) == 0x80000);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_14346ca30_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v3 != NULL && (v3->f0x63_8 & 2) != 0) {
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_14346ca30_34 *)this->f0x20_64;
    if (((v4 == NULL) | (this->f0x68_32 == 0)) == 0 && (v4->f0xd0_32 & 0x7ff) == 226) {
        v5 = (uint32_t)sub_144dc06c0(this->f0x67c_32);
        if (v5 > *(uint32_u *)&g_14a951504) {
            sub_14346ff30(this, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v5 * 0.001f), 0, 32));
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 1456);
            ((struct class_1466d6640 *)((struct class_1466d6640 *)v4))->vf144(__noarg, &local_28, (uint64_t)(0));
            this->vf137(((struct s_1409027d0_1 *)(((char *)((void *)this)) + 496)));
        }
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_14640d590::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_14346dbd0(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14346ddf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346dde0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_14346e170(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_14346df30(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14346de80(this);
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_14346e4d0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346e350(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_14346e290(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14346e1b0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14346e750(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14346e610(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14640d590::vf28()
{
    uint32_t v1, v3, v6, v12, v15, v16;
    struct s_14346cc40_33 *v2;
    uint64_t v4, v5, v7, v13, v18, v20, v23, v26;
    void *v8, *v10, *v19, *v29;
    struct s_14346cc40_37 *v9, *v21, *v22, *v28;
    struct s_14346cc40_38 *v11;
    struct s_14346cc40_39 *v14;
    struct s_1403e6780_0 *v17;
    struct s_14346cc40_40 *v24;
    uint8_t v25;
    float v27;
    uint128_t v30;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (sub_1443b9a50(this) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_14346cc40_33 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = sub_144fa1860(v3);
    v5 = ((uint64_t)(((char *)(sub_144e371c0(v3))) + 20));
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf9;
    this->f0x6b4_8 = 0;
    v6 = *(uint32_u *)(((char *)(sub_14346d1b0(v2))) + 156);
    v7 = sub_144fa1860(v6) + 3681;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    v8 = (void *)(v4 + 3655);
    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
    v9 = (struct s_14346cc40_37 *)this->f0x250_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_14346d220(v9) != 0) {
            v10 = (void *)(v4 + 3656);
            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x40;
        }
    }
    if (sub_144d9f7c0(v2->f0x9c_32) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v11 = (struct s_14346cc40_38 *)this->f0x230_64;
    if (v11 == NULL) {
        v12 = this->f0x300_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16 && v14->f0x0_64 != 0) goto L_b17;
                }
            }
        }
        sub_14346d240(this);
        v11 = (struct s_14346cc40_38 *)this->f0x230_64;
        if (v11 == NULL) goto L_b17;
    }
    if ((v11->f0x12e8_8 & 1) == 0) {
        v17 = (struct s_1403e6780_0 *)sub_1403e6730(v2->f0x9c_32);
        if (v17 != NULL) {
            v18 = sub_1403e6780(v17, 0);
            if (this->f0x238_16 != 0) {
                this->f0x238_16 = 0;
            }
            this->f0x230_64 = v18;
        }
    }
L_b17:
    if ((uint8_t)sub_14346d410(this, ((struct s_14346d410_1 *)(((char *)((void *)this)) + 576))) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v19 = ((char *)((void *)this)) + 608;
    sub_14346d6c0(this, ((struct s_140081150_36 *)(v19)));
    this->f0x2b0_64 = (uint64_t)v19;
    v20 = sub_14346d7c0(((struct s_140610410_33 *)(this->f0x230_64)));
    v21 = (struct s_14346cc40_37 *)this->f0x248_64;
    if (__builtin_expect(!!((((void *)v2 != v21) | (uint8_t)v20) != 1), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((((void *)v21 == v2) | (v21 == NULL)) == 0) {
        v22 = (struct s_14346cc40_37 *)this->f0x250_64;
        if ((((void *)v22 == v2) | (v22 == NULL)) == 0) {
            v23 = sub_144eb3780(v21->f0x9c_32);
            if (v23 != 0) {
                v21 = ((uint64_t)(sub_144eb37f0(((void *)(v23 + 64))))) != (uint64_t)v22 ? v22 : v21;
            }
        }
        v24 = (struct s_14346cc40_40 *)sub_144da10f0(v2->f0x9c_32);
        v25 = 1;
        if ((uint64_t)v21 != (v24->f0x8_64 & 0xfffffffffffffff0)) {
            if (v24->f0xda0_64 != (uint64_t)v21) {
                v24->f0xdb2_8 = v24->f0xdb2_8 & 0xfe;
            }
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v24)) + 3480)), v21);
        }
    } else {
        v25 = 0;
    }
    this->f0x6b6_8 = v25;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    v27 = *(float_u *)v26;
    this->f0x5fc_f32 = f32_max_x86(f32_fma(-v27, *(float_u *)&g_14a951a98, this->f0x5fc_f32), 0.0f);
    v28 = (struct s_14346cc40_37 *)this->f0x250_64;
    if (v28 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_14346d220(v28) == 0) {
        v1 = 0;
    } else {
        v29 = ((char *)((void *)this)) + 704;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v30 = (uint128_t)as_u32(v27);
        } else {
            sub_1455db994();
            v28 = (struct s_14346cc40_37 *)this->f0x250_64;
            v30 = *(uint32_u *)v26;
        }
        sub_144b14d70(((struct s_144b14d70_0 *)(v29)), v2, v28, v30);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t class_14640d590::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x6b7_8 = 0;
    this->f0x2b0_64 = 0;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_14640d590::vf31()
{
    uint32_t v1;
    uint64_t v2;
    struct s_14346cfb0_33 *v3;
    void *v4;

    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)this + 784)))->vf3(0);
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = sub_144fa1860(v1);
    v3 = (struct s_14346cfb0_33 *)sub_144da10f0(v1);
    if (this->f0x6b6_8 == 1) {
        if (v3->f0x8_64 >= 16) {
            v3->f0xdb2_8 = v3->f0xdb2_8 | 1;
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v3)) + 3480)), 0);
        }
        this->f0x6b6_8 = 0;
    }
    v4 = (void *)(v2 + 3648);
    *(uint128_u *)v4 = *(uint128_u *)v4 & u128(0xffffffffffffffbf, 0x7fffffffffffffff);
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

uint64_t class_14640d590::vf61()
{
    uint64_t v1, v3, v9;
    uint32_t v2, v7, v8;
    void *v4;
    uint8_t v5;
    struct s_14346d040_32 *v6;

    v1 = this->f0x240_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v1;
    }
    v2 = this->f0x300_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        v4 = (void *)this->f0x20_64;
        v5 = (v4 == NULL) | (this->f0x68_32 == 0);
        if (v5 == 0) {
            return VCALL(v4, 61)(v4, v5);
        }
        return 0;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v4 = (void *)this->f0x20_64;
        v5 = (v4 == NULL) | (this->f0x68_32 == 0);
        if (v5 == 0) {
            return VCALL(v4, 61)(v4, v5);
        }
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
    if (((v7 >> 17) & 0x3ff) == v2 >> 22) {
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8) {
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                return v9 + (uint32_t)v3 * v6->f0x8_32;
            }
        }
    }
    v4 = (void *)this->f0x20_64;
    v5 = (v4 == NULL) | (this->f0x68_32 == 0);
    if (v5 == 0) {
        return VCALL(v4, 61)(v4, v5);
    }
    return 0;
}

uint64_t class_14640d590::vf134(struct class_1466e16d8 *a2)
{
    v256_t v1, v2;

    this->f0x4a0_32 = a2->f0x10_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)this)) + 1200)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(((char *)((void *)this)) + 1312) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)this)) + 1332) = v1;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)this)) + 1376) = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(v256_u *)(((char *)((void *)this)) + 1392) = v2;
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
}

uint64_t class_14640d590::vf137(struct s_1409027d0_1 *a2)
{
    sub_14181e290(((struct s_1400016d0_33 *)(this->f0x10_64)));
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(a2);
}

float class_14640d590::vf140()
{
    return as_f32(this->f0x648_32);
}

void *class_14640d590::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1456);
    return a2;
}

void *sub_14346d1b0(struct s_14346d1b0_0 *a1)
{
    struct s_14346d1b0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14346d1b0_33 *v3;
    uint64_t v6;

    v1 = (struct s_14346d1b0_32 *)sub_144f03110(a1->f0x9c_32);
    if (v1 == NULL) {
        return (void *)a1;
    }
    v2 = v1->f0x50_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 1)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            a1 = (struct s_14346d1b0_0 *)(v6 != 0 ? v6 : (uint64_t)a1);
            return (void *)a1;
        }
    }
    v6 = 0;
    a1 = (struct s_14346d1b0_0 *)(v6 != 0 ? v6 : (uint64_t)a1);
    return (void *)a1;
}

int32_t sub_14346d220(struct s_14346d220_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144e238f0(a1->f0x9c_32);
}

void sub_14346d240(struct class_14640d590 *a1)
{
    struct s_14346d240_32 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v8, v9, v10, v13, v14, v16, v17;
    struct s_14346d240_33 *v4;
    struct s_14346d240_36 *v6;
    int8_t v11;
    struct s_14346d240_34 *v12;
    struct s_14346d240_35 *v15;

    v1 = (struct s_14346d240_32 *)sub_1443b9a50(a1);
    v2 = v1->f0x50_64;
    if (a1->f0x238_16 != 0) {
        a1->f0x238_16 = 0;
    }
    a1->f0x230_64 = v2;
    v3 = a1->f0x300_32;
    v4 = (struct s_14346d240_33 *)v1->f0x58_64;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v3 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 == (uint64_t)v4) {
        v10 = v3;
    } else {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v10 = 0x1ffff;
        } else {
            v11 = v4->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x300_32 = v10;
    }
    v14 = v10 & 0x1ffff;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v10 >> 22) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                    a1->f0x308_8 = 1;
                    a1->f0x658_32 = v1->f0x44_32;
                    if (v1->f0x42_8 == 1) {
                        a1->f0x679_8 = a1->f0x679_8 | 0x40;
                    }
                }
            }
        }
    }
    a1->f0x6b5_8 = v1->f0x41_8;
    a1->f0x684_8 = v1->f0x40_8;
    *(uint128_t *)(((char *)((void *)a1)) + 1504) = *(uint128_t *)(((char *)((void *)v1)) + 48);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf135(v1->f0x4c_32);
    a1->f0x66c_32 = v1->f0x48_32;
    return;
}

int8_t sub_14346d410(struct s_14346d410_0 *a1, struct s_14346d410_1 *a2)
{
    struct s_14346d410_32 *v1;
    uint32_t v2, v5, v6, v10, v14, v15, v16, v19, v20;
    uint64_t v3, v11, v17;
    struct s_14346d410_34 *v4;
    void *v7;
    struct s_14346d410_33 *v8, *v22;
    struct s_1452dfd90_0 *v9;
    struct s_14346d410_36 *v12;
    struct s_140792c10_1 *v13;
    struct s_14346d410_37 *v18;
    struct s_14346d410_35 *v21;

    v1 = (struct s_14346d410_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        v2 = a1->f0x300_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
            return 0;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return 0;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return 0;
        }
        if (*(uint8_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 48) != 3) {
            if (a2->f0x10_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v8 = (struct s_14346d410_33 *)a2->f0x10_64;
                if (v8 != NULL) {
                    sub_1452dfd90(v8, ((char *)((void *)a2)) + 16);
                }
                a2->f0x10_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            if (a2->f0x18_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v9 = (struct s_1452dfd90_0 *)a2->f0x18_64;
                if (v9 != NULL) {
                    sub_1452dfd90(v9, ((char *)((void *)a2)) + 24);
                }
                a2->f0x18_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            v10 = a1->f0x300_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v13 = NULL;
                } else {
                    v14 = v12->f0x30_32;
                    v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    v13 = (struct s_140792c10_1 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                }
            } else {
                v13 = NULL;
            }
            sub_140792c10(a2, v13);
            v16 = a1->f0x300_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 != NULL) {
                    v19 = v18->f0x30_32;
                    v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    v21 = (struct s_14346d410_35 *)((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
                    sub_140792c10(((char *)((void *)a2)) + 8, v21);
                    return 1;
                }
            }
            v21 = NULL;
            sub_140792c10(((char *)((void *)a2)) + 8, v21);
            return 1;
        }
        sub_14346d8e0(a1, a2);
        v22 = (struct s_14346d410_33 *)a1->f0x250_64;
    } else {
        if ((uint32_t)sub_14346d880(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1) == -1) {
            return 0;
        }
        sub_14546b690(((char *)((void *)a2)) + 16, ((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe80_32))));
        v22 = (struct s_14346d410_33 *)a2->f0x10_64;
        if (v22 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e23920(v22->f0x9c_32) != 0) {
            return 0;
        }
    }
    v21 = (struct s_14346d410_35 *)sub_145478e80(v22, 0, 0);
    sub_14546b690(((char *)((void *)a2)) + 24, ((struct s_1400016d0_33 *)(v21->f0x30_8 == 3 ? (uint64_t)v21 : 0)));
    sub_140792c10(a2, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
    sub_140792c10(((char *)((void *)a2)) + 8, v21);
    return 1;
}

void sub_14346d6c0(struct class_14640d590 *a1, struct s_14346d6c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14346d7e0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((void *)(a1->f0x2b0_64)), local_38);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)))), local_48);
    v1 = *(uint128_t *)local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), 0, 1, 2, 7);
    v4 = *(uint128_t *)local_38;
    v5 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v4, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0, 1, 2, 7);
    v8 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    *(uint32_u *)&local_48[8] = 0;
    *(uint32_u *)&local_38[8] = 0;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0, 1, -1, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v4, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0, 1, -1, 7);
    a2->f0x40_8 = (uint8_t)sub_14346d830(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return;
}

uint64_t sub_14346d7c0(struct s_14346d7c0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x1250_64;
        if (v1 != NULL) {
            return VCALL(v1, 41)(v1);
        }
    }
    return 0;
}

void sub_14346d7e0(struct s_14346d7e0_0 *a1, void *a2, void *a3)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2;

    if (a2 == NULL) {
        if (a1 != NULL) {
            v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v1 != NULL) {
                sub_144e40a00(v1, a3); return;
            }
        }
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 32);
    }
    *(uint128_t *)a3 = v2;
    return;
}

int8_t sub_14346d830(struct s_145464da0_0 *a1)
{
    struct s_14346d830_32 *v1;
    struct s_140aab330_0 *v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140aab330_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140aab330(v2, ((struct s_1400016d0_33 *)(sub_145464da0(a1))), 0);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14346d880(struct s_14346d880_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_14346d880_0 *v3;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = ((char *)(a2)) + 32;
    v2 = sub_144eb3780(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_14346d880_0 *)sub_144eb37f0(((void *)(v2 + 64)));
        a1 = v3 != NULL ? v3 : a1;
    }
    return sub_145264da0(v1, a1);
}

void sub_14346d8e0(struct s_14346d8e0_0 *a1, struct s_14346d8e0_1 *a2)
{
    uint32_t v1, v5, v6, v22, v23, v24;
    uint64_t v2, v9, v16, v20;
    struct s_14346d8e0_32 *v3;
    struct s_14346d8e0_33 *v4, *v26;
    void *v7, *v11, *v25;
    struct s_144f02e30_0 *v8;
    struct s_14346d8e0_34 *v10, *v17;
    uint128_t v12, v13, v14, v15, v27, v28, v29;
    struct s_14346d8e0_35 *v18;
    float v19, v21, v30;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x300_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_14346d8e0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if (a1->f0x308_8 != 1) {
        v7 = ((char *)((void *)a2)) + 16;
        sub_14546b690(v7, v4); return;
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
    if (v8 == NULL) {
        v7 = ((char *)((void *)a2)) + 16;
        sub_14546b690(v7, v4); return;
    }
    v9 = sub_144f02e30(v8, 0);
    if (v9 == 0) {
        v7 = ((char *)((void *)a2)) + 16;
        sub_14546b690(v7, v4); return;
    }
    v10 = (struct s_14346d8e0_34 *)a1->f0x10_64;
    local_a8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    v11 = (void *)a2->f0x18_64;
    if (v11 == NULL) {
        sub_14546b690(((char *)((void *)a2)) + 16, v4);
        sub_14546b690(((char *)((void *)a2)) + 24, v4);
        v11 = (void *)a2->f0x18_64;
    }
    v12 = local_c8;
    local_b8 = *(uint128_t *)(((char *)(v11)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v13 = v_fsub32x4(local_98, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = sub_144eb3780(v10->f0x9c_32);
    if (v16 != 0) {
        v17 = (struct s_14346d8e0_34 *)sub_144eb37f0(((void *)(v16 + 64)));
        v10 = v17 != NULL ? v17 : v10;
    }
    v4 = (struct s_14346d8e0_33 *)a2->f0x10_64;
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_f0 = (uint64_t)&a2->f0x10_64;
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v20 = 64;
    v21 = v19;
    do {
        v22 = *(uint32_u *)(v9 + v20);
        if (v22 == 0x1ffff) goto continue_b18;
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v18->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b18;
        v25 = (void *)v18->f0x0_64;
        if (v25 == NULL) goto continue_b18;
        v26 = ((struct s_1400016d0_33 *)(((char *)(v25)) + v23 * v18->f0x8_32));
        if (__builtin_expect(!!((void *)v26 != v10), 1)) {
            local_e8 = *(uint128_t *)(((char *)((void *)v26)) + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v27 = v_fsub32x4(local_d8, v12);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v4 = v21 > v30 ? v26 : v4;
            v21 = f32_min_x86(v30, v21);
        }
    continue_b18:
        v20 = v20 + 192;
    } while (v20 != 3904);
    if ((uint64_t)v4 != a2->f0x0_64) {
        if (v19 + -1.0f > v21) {
            v7 = (void *)local_f0;
            sub_14546b690(v7, v4); return;
        }
    }
    return;
}

int32_t sub_14346dbd0(struct class_14640d590 *a1)
{
    struct s_14346dbd0_33 *v1;
    struct s_142970930_0 *v2;
    struct s_14346dbd0_34 *v3;
    struct s_14346dbd0_35 *v4;
    uint64_t v5, v11, v12, v13;
    uint8_t v6;
    uint128_t v7;
    void *v8, *v9, *v10;
    uint32_t v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14346dbd0_33 *)sub_14346e7b0(a1);
    if (v1 != NULL) {
        if ((v1->f0xe9_8 & 2) == 0) {
            v2 = (struct s_142970930_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_142970930(v2, ((struct class_1462f7170 *)(v1))) != 0) {
                return 2;
            }
        }
    }
    v3 = (struct s_14346dbd0_34 *)a1->f0x10_64;
    v4 = (struct s_14346dbd0_35 *)sub_144d9f7c0(v3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4) == 0), 1)) {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_144eada80)(v4, 4, 4);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    a1->f0x681_8 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_14346e8f0(a1, v7);
    v8 = ((char *)((void *)a1)) + 1424;
    v9 = ((char *)((void *)a1)) + 1440;
    *(uint128_t *)v9 = *(uint128_t *)v8;
    sub_1434745a0(a1, __noarg, __noarg, __noarg);
    v10 = ((char *)((void *)a1)) + 1456;
    *(uint128_t *)v10 = *(uint128_t *)v8;
    local_48 = *(uint128_t *)(a1->f0x248_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)v9);
    sub_144ea3f00(((char *)((void *)a1)) + 1680, ((void *)(v3->f0xf8_16)));
    v11 = a1->f0x690_64;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    a1->f0x690_64 = v13;
    a1->f0x698_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v12, (uint32_t)v13, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0x35490fdb34000000);
    sub_14181e5f0(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 952)), v3);
    v14 = 2 - (uint32_t)(uint8_t)sub_14346fdb0(a1, v3);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
    sub_143475f20(a1);
    sub_143474820(a1, v7);
    sub_143475f60(a1);
    return 0;
}

void sub_14346dde0(struct class_14640d590 *a1)
{
    sub_143470850(a1, 46); return;
}

void sub_14346ddf0(struct class_14640d590 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14346ddf0_33 *v3;
    struct s_14346ddf0_34 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14346ddf0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14346ddf0_34 *)v3->f0x11e8_64;
        if (v5 == NULL || v5->f0x150_8 != 1) {
            v4 = v2;
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            v4 = *(uint32_u *)v1;
        }
    }
    if ((uint8_t)sub_144dd11b0(v4) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((a1->f0xca_8 & 1) != 0) {
        sub_143470850(a1, 46);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_14346de80(struct class_14640d590 *a1)
{
    struct s_14346de80_33 *v1;
    struct s_142970930_0 *v2;

    v1 = (struct s_14346de80_33 *)sub_14346e7b0(a1);
    if (v1 != NULL) {
        if ((v1->f0xe9_8 & 2) == 0) {
            v2 = (struct s_142970930_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_142970930(v2, ((struct class_1462f7170 *)(v1))) != 0) {
                return 2;
            }
        }
    }
    if (sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64))) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14346e8f0(a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

int32_t sub_14346df30(struct class_14640d590 *a1)
{
    struct s_14346df30_33 *v1;
    struct s_142970930_0 *v2;
    uint32_t v3;
    struct s_14346df30_34 *v4;
    uint128_t v5, v6;
    uint8_t v7;
    struct s_14346df30_37 *v8;
    bool v9;
    uint64_t v10, v11;
    uint8_t local_3c[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14346df30_33 *)sub_14346e7b0(a1);
    if (v1 != NULL) {
        if ((v1->f0xe9_8 & 2) == 0) {
            v2 = (struct s_142970930_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_142970930(v2, ((struct class_1462f7170 *)(v1))) != 0) {
                v3 = 2;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if ((uint8_t)sub_14346fd80(((struct s_14346cc40_38 *)(a1->f0x230_64)), a1->f0x250_64) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_14346df30_34 *)a1->f0x10_64;
    if ((uint8_t)sub_14346fdb0(a1, v4) == 0) {
        if ((uint8_t)sub_14346fe50(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x258_64))) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            if (1e-6f > a1->f0xd4_f32) {
                v6 = v5;
            } else {
                v6 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x67c_32) * 0.001f), 0, 32);
            }
            sub_14346ff30(a1, v6);
            sub_14346ff80(a1, v5);
            sub_14346ffb0(a1);
            if (!(a1->f0x230_64 == 0)) {
                v7 = (uint8_t)sub_143470150(a1);
            } else {
                v7 = 0;
            }
            if (a1->f0x6b4_8 != 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if (a1->f0x68_32 == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_14346df30_37 *)a1->f0x20_64;
            }
            v9 = v8 == NULL;
            if (!v9 && a1->f0x6b7_8 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144edcba0(v4) != 0), 0)) {
                    sub_143009fd0(v4->f0x9c_32);
                } else if ((uint8_t)sub_140aef940(v4->f0x9c_32) == 0) {
                    VCALL(v8, 6)(v8, 0, 0, local_3c);
                } else {
                    sub_143009fd0(v4->f0x9c_32);
                }
            }
            if (!v9 && ((uint32_t)a1->f0xca_16 & 1) == 0) {
                if ((~v7 & ((v8->f0xc0_8 & 4) == 0)) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_143471730(a1) != 0), 1)) {
                        a1->f0x6b4_8 = 1;
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    if ((uint8_t)sub_143471d20(a1, v5) == 0) {
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    a1->f0x6b4_8 = 1;
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            a1->f0x6b4_8 = 1;
            v10 = sub_143470370(a1);
            sub_143470850(a1, (uint32_t)v10);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        v11 = 5;
    } else {
        v11 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_14346e170(struct class_14640d590 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf3(0);
    ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0);
    sub_144ecf9b0(); return;
}

void sub_14346e1b0(struct class_14640d590 *a1)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[766];
    uint64_t local_48;
    uint64_t local_40;

    *(uint64_u *)local_368 = a1->f0x1f0_64;
    *(uint64_u *)&local_368[8] = a1->f0x1f8_64;
    v1 = ((char *)((void *)a1)) + 1136;
    local_378 = *(uint128_t *)v1;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_358))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 496)), &local_378);
    *(uint8_t *)&local_358[765] = 0;
    *(uint32_u *)&local_358[756] = 0x3f800000;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_358)), 0);
    ((struct class_14640d590 *)(a1))->vf137(((struct s_1409027d0_1 *)(local_368)));
    *(uint128_t *)(((char *)((void *)a1)) + 1456) = *(uint128_t *)v1;
    *(ptr_u *)local_358 = (void *)&g_1466e5460;
    v2 = (struct s_1450cb0e0_0 *)local_40;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_40);
    }
    local_40 = 0;
    v3 = (struct s_1450cb0e0_0 *)local_48;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_48);
    }
    return;
}

int32_t sub_14346e290(struct class_14640d590 *a1)
{
    struct s_14346e290_33 *v1;
    struct s_142970930_0 *v2;
    struct s_14346e290_36 *v3;
    uint128_t v4;
    uint8_t local_38[24];

    v1 = (struct s_14346e290_33 *)sub_14346e7b0(a1);
    if (v1 != NULL) {
        if ((v1->f0xe9_8 & 2) == 0) {
            v2 = (struct s_142970930_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_142970930(v2, ((struct class_1462f7170 *)(v1))) != 0) {
                return 2;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1403e6dd0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint128_t *)local_38 = 0;
    v4 = v3->f0x12a0_32;
    *(uint64_u *)&local_38[16] = 0xffffffff00000000;
    sub_14346e7e0(a1, ((struct s_140b009e0_33 *)(local_38)), v4);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return 0;
}

void sub_14346e350(struct class_14640d590 *a1)
{
    void *v1, *v2, *v5, *v8;
    uint64_t v3, v6, v7;
    uint16_t v4;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_4d0[4];
    uint8_t local_4cc[4];
    uint128_t local_4c8;
    uint8_t local_4b8[766];
    uint64_t local_108;
    uint8_t local_100[20];

    sub_14346fb90(a1, ((struct class_1466e1680 *)(local_4b8)), local_4cc, local_4d0);
    v1 = ((char *)((void *)a1)) + 496;
    v2 = ((char *)((void *)a1)) + 1456;
    local_4c8 = *(uint128_t *)v2;
    *(uint128_t *)v2 = *(uint128_t *)local_4b8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(v1)), &local_4c8);
    *(uint32_u *)&local_4b8[756] = 0x40400000;
    sub_145302dc0(&local_108, ((struct s_1400016d0_33 *)(sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64))))));
    v3 = sub_14346fd40(a1);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_4b8)), (uint32_t)v3);
    *(uint16_u *)&local_4b8[764] = 0;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = *(uint128_t *)v2;
    ((struct class_14640d590 *)(a1))->vf137(((struct s_1409027d0_1 *)(v1)));
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v4 = *(uint16_u *)&local_100[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_100[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_108;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_108);
    }
    return;
}

int32_t sub_14346e4d0(struct class_14640d590 *a1)
{
    struct s_14346e4d0_33 *v1;
    struct s_142970930_0 *v2;
    struct s_14346e4d0_36 *v3;
    uint128_t v4, v9;
    uint32_t v5, v8;
    struct s_14362bdc0_0 *v6;
    struct s_14346e4d0_34 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_14346e4d0_33 *)sub_14346e7b0(a1);
    if (v1 != NULL) {
        if ((v1->f0xe9_8 & 2) == 0) {
            v2 = (struct s_142970930_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_142970930(v2, ((struct class_1462f7170 *)(v1))) != 0) {
                return 2;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1403e6dd0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint128_t *)local_48 = 0;
    v4 = v3->f0x12a0_32;
    *(uint64_u *)&local_48[16] = 0xffffffff00000000;
    sub_14346e7e0(a1, ((struct s_140b009e0_33 *)(local_48)), v4);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        v5 = 4;
    } else {
        v6 = (struct s_14362bdc0_0 *)sub_14346e8e0(((struct s_14346cc40_38 *)(a1->f0x230_64)));
        v7 = (struct s_14346e4d0_34 *)a1->f0x10_64;
        v8 = *(uint32_u *)&local_48[20];
        v9 = *(uint128_t *)(((char *)((void *)v7)) + 80);
        local_68 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        local_58 = v9;
        if ((uint8_t)sub_14362bdc0(v6, &local_58, &local_68, v8) != 0) {
            if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 840)))->vf4() == 0) {
                v5 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                return 0;
            }
        }
        sub_14346e8f0(a1, v4);
        v5 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    return 0;
}

void sub_14346e610(struct class_14640d590 *a1)
{
    float v1;
    uint128_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint32_t local_3ac;
    uint8_t local_3a8[16];
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[766];
    uint64_t local_58;
    uint8_t local_50[12];

    local_398 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_398, local_3a8);
    if ((uint8_t)sub_145362640(((struct s_1400044d0_16 *)(local_3a8)), &local_3ac) == 0) {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000); return;
    }
    v1 = as_f32(local_3ac);
    if (!(v1 > 0.5f)) {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000); return;
    }
    v2 = *(uint128_t *)local_3a8;
    local_388 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(v1 + 2.0f + *(float_u *)&local_3a8[8]), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_378)));
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), &local_388);
    *(uint8_t *)&local_368[765] = 0;
    *(uint32_u *)&local_368[756] = 0x3f800000;
    *(uint32_u *)&local_50[8] = 0x3f000000;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 0);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_50);
    }
    *(uint64_u *)local_50 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_58;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_58);
    }
    return;
}

void sub_14346e750(struct class_14640d590 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        v1 = *(uint32_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20);
        if ((uint8_t)sub_144f14c70(v1, 3) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void *sub_14346e7b0(struct class_14640d590 *a1)
{
    struct s_14346e7b0_32 *v1;

    v1 = (struct s_14346e7b0_32 *)a1->f0x230_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1250_64 == 0 || a1->f0x248_64 != a1->f0x10_64), 1)) {
        return (void *)a1->f0x248_64;
    }
    return NULL;
}

void sub_14346e7e0(struct class_14640d590 *a1, struct s_14346e7e0_1 *a2, uint128_t a3)
{
    struct s_14362bd50_0 *v1;
    struct s_1446ae400_0 *v2;
    void *v3;
    uint64_t v4;
    uint128_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14362bd50_0 *)sub_14346e8e0(((struct s_14346cc40_38 *)(a1->f0x230_64)));
    if (v1 != NULL) {
        v2 = (struct s_1446ae400_0 *)a1->f0x10_64;
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_78);
        sub_14362bd50(v1, a2, &local_78, a1->f0x6b0_32);
        v3 = ((char *)((void *)a1)) + 840;
        a1->f0x6b0_32 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)a2->f0x14_32 << 5) + 736);
        *(v256_u *)(((char *)((void *)a1)) + 1136) = *(v256_u *)a2;
        ((struct class_146661d20 *)((struct class_146661d20 *)v3))->vf1(a3);
        if (a1->f0x378_32 == 3) {
            if ((uint8_t)sub_14346fb40(((struct s_14346cc40_38 *)(a1->f0x230_64)), a2->f0x14_32) != 0) {
                v4 = sub_1446ae400(v2, __noarg);
                v5 = local_78;
                local_58 = v5;
                local_48 = *(uint128_t *)a2;
                ((struct class_146661d20 *)((struct class_146661d20 *)v3))->vf2(&local_58, &local_48, v4);
            }
        }
    }
    return;
}

void *sub_14346e8e0(struct s_14346e8e0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x1258_64;
}

void sub_14346e8f0(struct s_14346e8f0_0 *a1, uint128_t a2)
{
    struct s_14346e8f0_32 *v1, *v93;
    struct s_14346e8f0_33 *v2;
    int64_t v3, v10;
    struct s_14346e8f0_34 *v4, *v92, *v103;
    void *v5, *v6, *v29, *v46, *v52, *v54, *v63, *v95, *v97;
    uint32_t v7, v12, v39, v41, v85, v87;
    struct s_14346e8f0_35 *v8;
    struct s_14346e8f0_36 *v9, *v30, *v94;
    struct s_14346e8f0_37 *v11;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32,
        v34, v35, v36, v37, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v55, v56, v57, v58, v59,
        v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v86, v88, v89, v90, v91, v96, v98, v99, v100;
    float v33;
    struct s_14346e8f0_38 *v38;
    struct s_14346e8f0_40 *v40;
    struct s_14346e8f0_39 *v84;
    struct s_14346e8f0_43 *v101;
    struct s_14346e8f0_44 *v102;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[20];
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

    v1 = (struct s_14346e8f0_32 *)a1->f0x230_64;
    v2 = (struct s_14346e8f0_33 *)a1->f0x10_64;
    v3 = sub_14346d880(v2, v1);
    v4 = (struct s_14346e8f0_34 *)a1->f0x248_64;
    v5 = ((char *)((void *)v4)) + 112;
    local_148 = *(uint128_t *)v5;
    sub_144dc3790(&local_148, &local_1e8);
    v6 = ((char *)((void *)v2)) + 112;
    local_158 = *(uint128_t *)v6;
    sub_144dc3790(&local_158, &local_1f8);
    v7 = a1->f0x674_32;
    a1->f0x674_32 = 0;
    v8 = (struct s_14346e8f0_35 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_144eada70(v8->f0x14_32, v8->f0x40_8, 4) == 0) {
            if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v8, 4, 4)   & (v1 != NULL)) == 0) goto L_b8;
        } else if (v1 == NULL) goto L_b16;
        v9 = (struct s_14346e8f0_36 *)v1->f0x1250_64;
        if (v9 == NULL) goto L_b9;
        v10 = ((int32_t (*)(FD_ANYARGS))sub_145264da0)(((char *)((void *)v1)) + 32, v2, 4);
        if ((int32_t)v10 < 0) goto L_b9;
        v11 = (struct s_14346e8f0_37 *)sub_1404856a0(v9, (uint32_t)v10);
        v12 = v11->f0x20_32;
        v13 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, -1, -1, 4, -1);
        v14 = v_fmul32x4(v13, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v16 & u128(0x100000001, 0x100000001);
        v23 = v_select32x4(v_eq32x4(v22, 0), v20, v21);
        v24 = v_select32x4(v_sub32x4(0, v22), v20, v21);
        v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = (uint32_t)v25;
        v28 = (uint32_t)v26;
        v29 = ((char *)((void *)a1)) + 1424;
        *(uint128_t *)v29 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 2, 6, 3, 7), v_shuffle32x4(v25, v26, 1, 1, 5, 4)), v_shuffle32x4(v27, v27, 0, 0, 0, 0))), u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v11);
        *(uint128_t *)(((char *)((void *)a1)) + 1440) = *(uint128_t *)v29;
        a1->f0x644_32 = v12;
        return;
    }
L_b8:
    if (v1 != NULL) {
    L_b9:
        v30 = (struct s_14346e8f0_36 *)v1->f0x1250_64;
        if (v30 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14346f270)(a1,   &v31);
            if ((int32_t)v3 >= 0) {
                ((void (*)(FD_ANYARGS))sub_14346f390)(a1,   &v32);
                if (0.1f > as_f32((uint32_t)v32) && v30->f0x498_f32 > as_f32((uint32_t)v31)) {
                    v33 = v30->f0x494_f32;
                    v34 = v_fsub32x4(local_1e8, local_1f8);
                    v35 = (uint128_t)as_u32(v33 * v33);
                    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_14346ef8f;
                }
                v38 = (struct s_14346e8f0_38 *)sub_1404856a0(v30, (uint32_t)v3);
                *(uint128_t *)(((char *)((void *)a1)) + 1424) = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 1696), *(uint128_u *)v38);
                a1->f0x644_32 = v38->f0x20_32;
                if (v30->f0x480_32 == 0) {
                    v39 = 0x40200000;
                } else {
                    v39 = v38->f0x28_32;
                }
                a1->f0x648_32 = v39;
                a1->f0x674_32 = v38->f0x2c_32;
                sub_14346f4d0(a1, v30, (uint32_t)v3, a2);
                goto L_b26;
            }
        L_14346ef8f:
            *(uint128_t *)(((char *)((void *)a1)) + 1424) = local_1f8;
            v40 = (struct s_14346e8f0_40 *)sub_144ecfea0(v8);
            v41 = v40->f0x10_32;
            local_168 = *(uint128_t *)v40;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v41, 1,   &v42);
            a1->f0x644_32 = v42;
            a1->f0x648_32 = 0x3f800000;
            goto L_b26;
        }
    }
L_b16:
    v43 = a1->f0x5e0_32;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = *(uint128_t *)v5;
    v46 = ((char *)((void *)v4)) + 64;
    v47 = a1->f0x5e4_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = a1->f0x5e8_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint128_t *)&a1->f0x5e0_32;
    v52 = ((char *)((void *)v4)) + 80;
    v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v54 = ((char *)((void *)v4)) + 96;
    v55 = v_fmuladd32x4(v50, *(uint128_u *)v54, v_fmuladd32x4(v48, *(uint128_u *)v52, v_fmuladd32x4(v44, *(uint128_t *)v46, v45)));
    v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53);
    v57 = v_shuffle32x4(v55, v45, 0, 1, 2, 7);
    v58 = v_fround_rtz32x4(v_fmul32x4(v56, v57));
    v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
    v60 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v45), 0, 1, 2, 7);
    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
    v63 = ((char *)((void *)a1)) + 1424;
    *(uint128_t *)v63 = v62;
    if ((a1->f0x679_8 & 0x40) != 0) {
        v64 = *(uint128_t *)v46;
        v65 = *(uint128_t *)v5;
        local_178 = v65;
        v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v64);
        sub_144dc3790(&local_178, &local_f8);
        v71 = v_fsub32x4(v62, local_f8);
        local_188 = *(uint128_t *)v6;
        sub_144dc3790(&local_188, local_1d8);
        local_198 = v65;
        sub_144dc3790(&local_198, &local_108);
        v72 = v_shuffle32x4(v_fmul32x4(v70, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_shuffle32x4(v_fmul32x4(v70, v_fsub32x4(*(uint128_t *)local_1d8, local_108)), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
            *(uint128_t *)&a1->f0x5e0_32 = v_shuffle32x4(v51, v44 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
            v76 = (uint32_t)v44;
            v77 = *(uint128_t *)v5;
            v78 = v_fmuladd32x4(v50, *(uint128_u *)v54, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v48), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)v46, v_fneg32x4(v77)))));
            v79 = v_shuffle32x4(v78, v77, 0, 1, 2, 7);
            v80 = v_fround_rtz32x4(v_fmul32x4(v56, v79));
            v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
            v82 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v80, u128(0xc2000000c2000000, 0xc2000000c2000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v77), 0, 1, 2, 7);
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v63 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
        }
    }
    sub_14346d7e0(v4, ((void *)(a1->f0x2b0_64)), local_1d8);
    local_118 = *(uint128_t *)local_1d8;
    if ((uint8_t)sub_14346f550(a1, &local_118) == 0) {
        v84 = (struct s_14346e8f0_39 *)sub_144ecfea0(sub_144d9f7c0(v2->f0x9c_32));
        v85 = v84->f0x10_32;
        local_1a8 = *(uint128_t *)v84;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v85, 1,   &v86);
        v87 = v86;
    } else {
        v88 = local_1f8;
        v89 = v_fmuladd32x4(*(uint128_t *)local_1d8, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v63);
        v90 = v_fsub32x4(v89, v88);
        v87 = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v88) - as_f32((uint32_t)v89), v_shuffle32x4(v90, v90, 1, 1, 3, 3)));
    }
    a1->f0x644_32 = v87;
    ((void (*)(FD_ANYARGS))sub_14346f5e0)(a1,   &v91);
    a1->f0x648_32 = v91;
    a1->f0x674_32 = a1->f0x678_32;
L_b26:
    if ((*(uint8_t *)(sub_144e63d10(v2->f0x9c_32) + 550) & 2) != 0) {
        if ((uint8_t)sub_1436269b0(v2) == 0) {
            v92 = (struct s_14346e8f0_34 *)a1->f0x248_64;
            if ((uint8_t)sub_14346f610(v92, ((struct s_1400016d0_33 *)(a1->f0x258_64))) == 0) {
                a1->f0x648_32 = 0x3f800000;
                if (v92 == NULL) {
                    return;
                }
            }
        }
    }
    sub_14346f660(a1, a2);
    if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf4() == 0) {
        if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf4() == 0) goto L_b42;
    }
    v93 = (struct s_14346e8f0_32 *)a1->f0x230_64;
    if (v93 != NULL) {
        v94 = (struct s_14346e8f0_36 *)v93->f0x1250_64;
        if (v94 != NULL) {
            if (*(uint8_t *)(v94->f0x478_64 + 28) != 0) goto L_b42;
        }
    }
    v95 = (void *)sub_14346e8e0(v93);
    if (v95 == NULL) {
        v96 = local_1e8;
    } else {
        *(uint128_t *)local_1d8 = 0;
        *(uint32_u *)&local_1d8[16] = 0;
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
        sub_14362b5e0(v95, ((struct s_140b009e0_33 *)(local_1d8)), &local_1b8, 0, 0xffffffff, 0xffffffff);
        v96 = *(uint128_t *)local_1d8;
    }
    v97 = ((char *)((void *)a1)) + 1424;
    *(uint128_t *)v97 = v96;
    sub_14346d7e0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((void *)(a1->f0x2b0_64)), &local_128);
    v98 = local_1f8;
    v99 = v_fmuladd32x4(local_128, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v97);
    v100 = v_fsub32x4(v99, v98);
    a1->f0x644_32 = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v98) - as_f32((uint32_t)v99), v_shuffle32x4(v100, v100, 1, 1, 3, 3)));
    a1->f0x648_32 = 0x3f800000;
    if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf4() == 0) {
        v101 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x248_64 + 32)));
        if (v101 != NULL) {
            v102 = ((struct class_1463e5de0 *)(*(ptr_u *)(a1->f0x10_64 + 32)));
            if (v102 != NULL) {
                a1->f0x648_f32 = v102->f0x2c_f32 + v101->f0x2c_f32;
            }
        }
    }
L_b42:
    if (!(((v7 ^ a1->f0x674_32) >> 13) & 1)) {
        v103 = (struct s_14346e8f0_34 *)a1->f0x248_64;
        if ((void *)v103 != v2) {
            local_138 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
            sub_1446ad6c0(((char *)((void *)a1)) + 1440, &local_138, v103->f0x9c_32, a2);
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1440) = *(uint128_t *)(((char *)((void *)a1)) + 1424);
    return;
}

void sub_14346f270(struct s_14346f270_0 *a1)
{
    struct s_14346f270_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_14346f270_34 *v10;
    uint128_t local_38;

    v1 = (struct s_14346f270_32 *)sub_14346fac0(((struct s_1400016d0_33 *)(a1->f0x258_64)));
    if (v1 == NULL) {
        sub_14346fae0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((void *)(a1->f0x2b0_64)), ((struct s_140014c20_0 *)(&local_38)));
        v2 = *(uint128_t *)(a1->f0x248_64 + 80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, local_38), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v10 = (struct s_14346f270_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v10->f0x148c_8 != 0 || v10->f0x1476_8 == 1), 0)) {
            sub_14002fc40(v10);
        }
        sub_14461be40(((struct s_14002f7d0_0 *)(((char *)((void *)v10)) + 5156)), v9);
    } else {
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(&local_38)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
    }
    return;
}

void sub_14346f390(struct s_14346f390_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint8_t local_98[83];
    uint8_t local_38[16];

    if (sub_14346fac0(((struct s_1400016d0_33 *)(a1->f0x258_64))) == 0) {
        sub_14346d7e0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((void *)(a1->f0x2b0_64)), local_38);
        *(uint32_u *)&local_38[8] = 0;
        v1 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)))));
        *(uint32_u *)&local_98[16] = 4;
        *(uint32_u *)&local_98[36] = 4;
        *(uint32_u *)&local_98[56] = 4;
        *(uint32_u *)&local_98[76] = 4;
        *(uint128_t *)local_98 = 0;
        *(uint128_u *)&local_98[20] = 0;
        *(uint128_u *)&local_98[40] = 0;
        *(uint128_u *)&local_98[60] = 0;
        *(uint16_u *)&local_98[80] = 0;
        *(uint8_t *)&local_98[82] = 1;
        if (v1 != NULL) {
            VCALL(v1, 133)(v1, local_98);
        }
        v2 = *(uint128_t *)local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        sub_14461be40(((struct s_14002f7d0_0 *)(local_98)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32));
    }
    return;
}

void sub_14346f4d0(struct s_14346f4d0_0 *a1, struct s_14346f4d0_1 *a2, uint32_t a3, float a4)
{
    void *v1;
    struct s_1441447c0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 1568;
    if ((uint8_t)sub_1446ae890(((struct s_1446ae890_0 *)(v1)), a2, ((void *)(a1->f0x230_64)), a3, a4) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2)   != 0) {
            local_38 = *(uint128_t *)v1;
            v2 = (struct s_1441447c0_0 *)a2->f0x4b0_64;
            sub_144151340(v2, &local_28, &local_38);
            *(uint128_t *)(((char *)((void *)a1)) + 1424) = local_28;
        }
    }
    return;
}

int8_t sub_14346f550(struct s_14346f550_0 *a1, void *a2)
{
    struct s_14346f550_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint32_t local_28;

    v1 = (struct s_14346f550_32 *)a1->f0x18_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 258) {
        sub_14346fa70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_28);
        if (!(1.0f > as_f32(local_28))) {
            v3 = *(uint128_t *)a2;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 4.0f;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_14346f5e0(struct s_14346f5e0_0 *a1)
{
    return;
}

uint64_t sub_14346f610(struct s_14346f610_0 *a1, struct s_14346f610_1 *a2)
{
    struct s_14346f610_33 *v1;
    uint64_t v2;
    struct s_14346f610_32 *v3;

    if (a2 == NULL) {
        v1 = (struct s_14346f610_33 *)sub_144dd1230(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x10_8;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v3 = (struct s_14346f610_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v3 != NULL) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3->f0x226_8 & 2) >> 1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14346f660(struct s_14346f660_0 *a1, uint128_t a2)
{
    struct s_14346f660_32 *v1;
    struct s_14346f660_33 *v2;
    void *v3, *v5, *v16;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    struct s_14346f660_35 *v6;
    bool v7;
    uint128_t local_138;
    uint8_t local_128[36];
    uint128_t local_f8;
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

    local_e8 = *(uint128_t *)(a1->f0x248_64 + 112);
    sub_144dc3790(&local_e8, &local_f8);
    if (a1->f0x681_8 != 1) {
        ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf3(0);
        ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0); return;
    }
    if ((a1->f0x674_8 & 0x10) != 0) {
        ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf3(0);
        ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0); return;
    }
    v1 = (struct s_14346f660_32 *)a1->f0x230_64;
    if (v1 != NULL) {
        v2 = (struct s_14346f660_33 *)v1->f0x1250_64;
        if (v2 != NULL) {
            ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf3(0);
            if (*(uint8_t *)&g_14a951b02 != 1 || *(uint8_t *)(v2->f0x478_64 + 28) != 0) {
                ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0); return;
            }
            goto L_b12;
        }
    }
    v3 = ((char *)((void *)a1)) + 784;
    ((struct class_146661d20 *)((struct class_146661d20 *)v3))->vf1(a2);
    if (a1->f0x340_32 == 3) {
        v4 = local_f8;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
        local_68 = v4;
        ((struct class_146661d20 *)((struct class_146661d20 *)v3))->vf2(&local_68, &local_58, 0);
    }
    if (*(uint8_t *)&g_14a951b02 == 0) {
        ((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf3(0); return;
    }
L_b12:
    v5 = ((char *)((void *)a1)) + 896;
    ((struct class_146661d20 *)((struct class_146661d20 *)v5))->vf1(a2);
    if (a1->f0x3b0_32 != 3) {
        return;
    }
    v6 = (struct s_14346f660_35 *)sub_14346e8e0(((struct s_14346cc40_38 *)(a1->f0x230_64)));
    v7 = v6 == NULL;
    if (v7) {
        sub_140e70210(local_128);
        *(uint64_u *)local_128 = a1->f0x10_64;
        *(uint64_u *)&local_128[8] = a1->f0x248_64;
        *(uint32_u *)&local_128[32] = a1->f0x640_32;
        v8 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_128)));
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 1536);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14362b810)(v6, a1->f0x10_64, a1->f0x640_32, -1.0f,   &v8);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
        sub_14362bf40(v6, local_128, &local_78, v8);
        v9 = *(uint128_t *)local_128;
    }
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
    if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 784)))->vf4() == 0) {
        if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)v5))->vf4() == 0) goto L_14346fa08;
    }
    if (v7) {
        sub_140e70210(local_128);
        *(uint64_u *)local_128 = a1->f0x10_64;
        *(uint64_u *)&local_128[8] = a1->f0x248_64;
        *(uint32_u *)&local_128[32] = a1->f0x640_32;
        v10 = (uint32_t)sub_140e70bb0(((struct s_140e70bb0_0 *)(local_128)));
        v11 = *(uint128_t *)(a1->f0x248_64 + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_138 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v11), *(uint128_u *)(((char *)((void *)a1)) + 1424));
    } else {
        v16 = ((char *)((void *)a1)) + 1424;
        local_88 = *(uint128_t *)v16;
        sub_140e70640(v6, local_128, ((uint64_t)(&local_88)), v8, 0);
        if (*(uint8_t *)&g_14a951b01 != 1) {
            local_138 = *(uint128_t *)local_128;
        } else {
            v17 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)v16);
            local_98 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = (uint32_t)v8;
            local_a8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            local_c8 = *(uint128_t *)v16;
            sub_140e70280(((struct class_1466d3390 *)(v6->f0x10_64)), &local_138, &local_c8, &local_b8, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)));
        }
    }
L_14346fa08:
    *(uint64_u *)local_128 = a1->f0x10_64;
    v23 = *(uint128_u *)(((char *)((void *)a1)) + 576);
    local_d8 = v9;
    *(uint128_u *)&local_128[8] = v_shuffle32x4(v23, v23, 2, 3, 0, 1);
    ((struct class_146661ce0 *)((struct class_146661ce0 *)v5))->vf7(&local_d8, &local_138, ((uint64_t)(local_128)), 3, 0);
    return;
}

void sub_14346fa70(struct s_14346fa70_0 *a1, struct s_14346fa70_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;

    if (a2 == NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_28);
        v1 = local_28;
        v2 = v_fmul32x4(v1, v1);
        v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    } else {
        v5 = a2->f0x1c_32;
        v4 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    }
    *(uint128_t *)a3 = v4;
    return;
}

uint64_t sub_14346fac0(struct s_14346fac0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
}

void sub_14346fae0(struct s_14346fae0_0 *a1, void *a2, struct s_14346fae0_2 *a3)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2;

    if (a2 == NULL) {
        if (a1 != NULL) {
            v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                sub_144e40a00(v1, a3);
                a3->f0x8_32 = 0;
                return;
            }
        }
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 48);
    }
    *(uint128_t *)a3 = v2;
    return;
}

int8_t sub_14346fb40(struct s_14346e8e0_0 *a1, int32_t a2)
{
    struct s_14346fb40_32 *v1;
    int32_t v2, v3;
    uint8_t v4;
    uint8_t local_c[4];

    v1 = (struct s_14346fb40_32 *)sub_14346e8e0(a1);
    v3 = v1->f0xf50_32 - 1;
    v2 = a2 + 4;
    v4 = (uint8_t)sub_14362bcd0(v1, local_c, 8, (uint32_t)((a2 > 3 ? a2 : 3) - 3), v2 >= v3 ? v3 : v2) ^ 1;
    return v4;
}

void sub_14346fb90(struct class_14640d590 *a1, struct class_1466e1680 *a2, void *a3, void *a4)
{
    struct s_140e71af0_0 *v1;
    struct s_14362b810_1 *v2;
    uint128_t v3, v4, v5, v6, v15;
    float v7, v8, v9, v10, v11, v12;
    int32_t v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140e71af0_0 *)sub_14346e8e0(((struct s_14346cc40_38 *)(a1->f0x230_64)));
    v2 = (struct s_14362b810_1 *)a1->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14362b810)(v1, v2, a1->f0x640_32, -1.0f,   &v3);
    *(uint32_u *)a4 = v3;
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1136), local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    *(float_u *)a3 = v9;
    v10 = f32_fma(v9, -0.06666667f, 1.0f);
    v11 = *(float_u *)a4;
    v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
    *(float_u *)a4 = v12 * v11;
    v13 = a1->f0x480_32;
    v14 = a1->f0x484_32;
    v15 = (uint128_t)as_u32(f32_fma(-v12, v11, -0.0f));
    local_88 = v_shuffle32x4(0, v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0, 5, 2, 7);
    sub_140e71af0(v1, ((struct s_1409afb50_0 *)(&local_58)), &local_88, v13, v14, 0);
    *(uint128_t *)a2 = local_58;
    return;
}

void *sub_14346fcf0(struct s_14346fcf0_0 *a1)
{
    struct s_14346fcf0_32 *v1;
    struct s_14346fcf0_33 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14346fcf0_32 *)sub_140edb990(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (struct s_14346fcf0_33 *)sub_144ff6d00(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x18_32 != -1) {
            return (void *)v1;
        }
    }
    return NULL;
}

uint64_t sub_14346fd40(struct class_14640d590 *a1)
{
    uint8_t v1;
    bool v2;
    int32_t v3, v4;

    if (a1->f0x689_8 != 0) {
        return 0xa148b688;
    }
    v1 = a1->f0x687_8;
    if (a1->f0x686_8 != 1) {
        v2 = v1 == 0;
        v3 = 0xcd9f2525;
        v4 = 0xb83a468b;
    } else {
        v2 = v1 == 0;
        v3 = 0xb570eeed;
        v4 = 0x9b80979;
    }
    return v2 ? v3 : v4;
}

int8_t sub_14346fd80(struct s_14346fd80_0 *a1, uint64_t a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = ((uint64_t)(sub_144f3a220(a1->f0xe80_32)));
        if (__builtin_expect(!!(rax != a2), 1)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14346fdb0(struct class_14640d590 *a1, struct s_14346fdb0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14346fdb0_33 *v3;
    struct s_14346fdb0_34 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_143473dd0(((struct s_14006a130_0 *)(a1->f0x18_64))) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1450e1ac0(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_140fc4280(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1403e2250(v1) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144ead890(a2) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144edcba0(a2) == 0) {
        v3 = (struct s_14346fdb0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = 1;
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_14346fdb0_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if (v4->f0x150_8 != 0) {
                v2 = 0;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_14346fe50(struct s_14346fe50_0 *a1, struct s_14346fe50_1 *a2)
{
    uint32_t v1, v3;
    struct s_14346fe50_32 *v2;
    struct s_14346fe50_33 *v4;
    struct s_14346fe50_34 *v5;
    struct s_14346fe50_35 *v6;
    uint64_t v7;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14346fe50_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x234_8 & 0x40) == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14346fe50_33 *)sub_144e63d10(v3);
    if (v4 == NULL || (v4->f0x234_8 & 0x40) == 0) {
        return 0;
    }
    v5 = (struct s_14346fe50_34 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v5->f0x14_32, 3) != 0) {
        v6 = (struct s_14346fe50_35 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v3, 3);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f14c70(v6->f0x14_32, 3) != 0) {
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_38, local_28);
                v7 = sub_145362640(((struct s_1400044d0_16 *)(local_28)), &local_3c);
                if ((uint8_t)v7 != 0) {
                    return as_f32(local_3c) > 0.5f;
                }
            }
        }
    }
    return 0;
}

void sub_14346ff30(struct s_14346ff30_0 *a1, uint128_t a2)
{
    sub_14346e8f0(a1, a2);
    sub_1434740f0(a1);
    sub_1434745a0(a1, __noarg, __noarg, __noarg);
    sub_143474820(a1, a2);
    a1->f0x67c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14346ff80(struct class_14640d590 *a1, uint128_t a2)
{
    uint8_t local_28[24];

    *(uint128_t *)local_28 = 0;
    *(uint64_u *)&local_28[16] = 0xffffffff00000000;
    sub_14346e7e0(a1, ((struct s_140b009e0_33 *)(local_28)), a2);
    return;
}

void sub_14346ffb0(struct class_14640d590 *a1)
{
    struct s_14346ffb0_32 *v1;
    void *v2, *v8;
    float v3;
    bool v4;
    uint128_t v5, v9, v10, v11;
    uint32_t v6, v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14346ffb0_32 *)a1->f0x250_64;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        v3 = a1->f0xd8_f32;
        if ((uint8_t)sub_144f61ce0() != 0) {
            v4 = !(v3 >= 0.5f);
            if (((uint8_t)sub_144f862d0() | v4) == 0) {
                sub_143473f40(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), local_a8);
                v5 = *(uint128_t *)(((char *)(v2)) + 112);
                v6 = *(uint32_u *)&g_14a951af4;
                v7 = *(uint32_u *)&g_14a951af0;
                v8 = ((char *)((void *)a1)) + 1724;
                local_b8 = v5;
                sub_144dc3790(&local_b8, &local_78);
                local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_c8, &local_88);
                v9 = v_fsub32x4(local_88, local_78);
                local_d8 = v5;
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                sub_144dc3790(&local_d8, local_98);
                sub_142aa76d0(((struct s_1402b1050_0 *)(v8)), v1, local_a8, local_98, (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v7, v6);
            }
        }
    }
    return;
}

int32_t sub_143470150(struct class_14640d590 *a1)
{
    uint64_t v1, v7, v12, v15, v17;
    struct s_143470150_33 *v2;
    struct s_143470150_34 *v3;
    uint8_t v4, v8, v11, v13, v14, v16;
    uint32_t v5, v6, v9, v19;
    struct s_144fb8950_0 *v10;
    struct s_1405c23b0_0 *v18;
    struct s_143470150_35 *v20;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_143470150_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v2, 4, 4)   == 0) {
            v3 = (struct s_143470150_34 *)((void * (*)(FD_ANYARGS))sub_14346e8e0)(a1->f0x230_64, 4, 4);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v5 = a1->f0x6b0_32;
                *(uint32_u *)&local_58[20] = 0xffffffff;
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
                sub_14362bd50(v3, ((struct s_140b009e0_33 *)(local_58)), &local_68, v5);
                v6 = *(uint32_u *)&local_58[20];
                v7 = sub_14362bcd0(v3, local_6c, 6, a1->f0x484_32 - 4, v6);
                v4 = v7;
                if (v6 == v3->f0xf50_32 - 1 && v3->f0x78_32 != -1 && v3->f0x7c_32 != 0xffff) {
                    v4 = (int8_t)v3->f0x94_8 > -1 ? (uint32_t)(uint8_t)v7 : 1;
                }
            }
            v8 = a1->f0x686_8;
            a1->f0x686_8 = v4;
            v9 = *(uint32_u *)v1;
            v10 = (struct s_144fb8950_0 *)sub_144fab120(v9);
            if (v10 == NULL) {
                v11 = 0;
            } else if ((uint8_t)sub_144ed25d0(v9) == 0) {
                v12 = sub_144fb8930(v10);
                v11 = (uint8_t)v12 ^ 1;
            } else {
                v11 = 0;
            }
            if (__builtin_expect(!!(a1->f0x688_8 == 0), 1)) {
                if ((uint8_t)sub_144ed25d0(v9) == 0) {
                    if (v11 != 0) {
                        v13 = 1;
                    } else {
                        v13 = 0;
                    }
                } else if ((v11 | (uint8_t)sub_143473f30(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)))) != 0) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
            } else {
                v13 = 1;
            }
            v14 = a1->f0x687_8;
            a1->f0x687_8 = v13;
            v15 = sub_141734470(*(uint32_u *)v1, 3);
            v16 = a1->f0x689_8;
            a1->f0x689_8 = v15;
            if (__builtin_expect(!!(v4 != v8 || v13 != v14 || v16 != (uint8_t)v15), 0)) {
                v17 = ((uint64_t (*)(FD_ANYARGS))sub_14346fd40)(a1, 3);
                v18 = (struct s_1405c23b0_0 *)((void * (*)(FD_ANYARGS))sub_1414c6fc0)(a1, 3);
                v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                if (v18 == NULL) {
                    return v19;
                }
                sub_1405c23b0(v18, (uint32_t)v17);
                return v19;
            }
        }
    }
    if ((uint8_t)sub_140213500(((struct s_1400016d0_33 *)(a1->f0x250_64))) != 0) {
        v20 = (struct s_143470150_35 *)a1->f0x20_64;
        if (((v20 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v20->f0xd0_32 & 0x7ff) != 68) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

uint64_t sub_143470370(struct class_14640d590 *a1)
{
    struct s_143470370_32 *v1;
    struct s_143470370_33 *v2;
    uint128_t v3, v7, v10, v13, v14, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34;
    float v4, v8, v9, v11, v15, v31;
    struct s_143470370_34 *v5;
    uint32_t v6;
    struct s_143470370_35 *v12;
    int32_t v16;
    uint64_t v18, v21, v35;
    struct s_143470370_37 *v19;
    struct s_143470370_36 *v32;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143470370_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1434731d0(v1, ((struct s_1400016d0_33 *)(a1->f0x240_64))) != 0) {
        return 203;
    }
    v2 = (struct s_143470370_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if ((uint8_t)sub_144edcba0(v1) != 0) {
        return 68;
    }
    if ((uint8_t)sub_140aef940(v1->f0x9c_32) != 0) {
        return 68;
    }
    if ((uint8_t)sub_144ead890(v1) != 0) {
        return 24;
    }
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140905090(v1) != 0), 1)) {
            if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0) {
                return 226;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v2, 4, 4)   != 0) {
                return 226;
            }
            if (v2->f0x16f0_32 == 0xb283e4e4) {
                return 226;
            }
        }
    }
    v3 = sub_143473c10(a1);
    v4 = a1->f0x644_f32;
    v5 = (struct s_143470370_34 *)sub_145033e90(v2);
    local_88 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
    v8 = as_f32((uint32_t)v7) - v4;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = (struct s_143470370_35 *)a1->f0x20_64;
    v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v13)), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32));
    v15 = f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14));
    if (__builtin_expect(!!(((v12 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        v16 = (int32_t)(v12->f0xd0_32 << 21) >> 21;
        if (!(v16 < 203)) {
            if (__builtin_expect(!!(v16 == 46), 0)) {
                return 46;
            }
            if (__builtin_expect(!!(v16 == 238), 0)) {
                v17 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v18 = (uint64_t)local_98;
                goto L_b13;
            }
            if (v16 != 243) goto L_b22;
        } else {
            if (v16 == 46) {
                if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
                    if ((uint8_t)sub_143473dd0(((struct s_14006a130_0 *)(a1->f0x18_64))) == 0) {
                        return 46;
                    }
                }
            } else if (v16 != 201) goto L_b22;
        }
        if ((uint8_t)sub_143473df0(a1) != 0) {
            v19 = (struct s_143470370_37 *)sub_144e63d10(v1->f0x9c_32);
            if ((v19->f0xb79_8 & 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_14346f390)(a1,   &v20);
                return (uint64_t)(1e-6f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) * 5 + 238;
            }
            v21 = ((uint64_t)(sub_1450021b0(v19->f0x688_64)));
            if (v21 == 0 || *(uint8_t *)(v21 + 48) != 2 || (uint8_t)(*(uint8_t *)(v21 + 250) - 12) <= 252) {
                ((void (*)(FD_ANYARGS))sub_14346f390)(a1,   &v20);
                return (uint64_t)(1e-6f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) * 5 + 238;
            }
        }
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 1520);
        v23 = a1->f0x5fc_32;
        local_a8 = *(uint128_t *)(a1->f0x248_64 + 112);
        sub_144dc3790(&local_a8, &local_78);
        v24 = v_fsub32x4(local_78, v22);
        v25 = v_fmul32x4(v24, v24);
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64))) == 0), 0)) {
                if ((uint8_t)sub_143473300(a1) == 0) {
                    if (__builtin_expect(!!(a1->f0x1f0_f32 > 0.0f), 0)) {
                        return 238;
                    }
                }
            }
        }
        if (__builtin_expect(!!(f32_max_x86(0.06981317f, as_f32((uint32_t)v3)) >= v15), 0)) {
            return 46;
        }
        goto L_b22;
    }
    v17 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v18 = (uint64_t)local_b8;
L_b13:
    *(uint128_t *)v18 = v17;
    sub_144dc3790(((void *)(v18)), &local_c8);
    v29 = v_fsub32x4(local_c8, *(uint128_u *)(((char *)((void *)a1)) + 1456));
    v30 = v_fmul32x4(v29, v29);
    if ((uint8_t)sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64))) != 0) {
        v31 = 1.5f;
    } else {
        v31 = as_f32(a1->f0x648_32);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= v31 * v31), 0)) {
        return 238;
    }
L_b22:
    if (__builtin_expect(!!(as_f32((uint32_t)v3) > 1e-6f && as_f32((uint32_t)v3) > v15), 0)) {
        return 46;
    }
    v32 = (struct s_143470370_36 *)a1->f0x230_64;
    if (v32 != NULL && v32->f0x1250_64 != 0) {
        if ((uint8_t)sub_143472d20(v32) == 0) {
            ((void (*)(FD_ANYARGS))sub_14346f270)(a1,   &v33);
            if (as_f32((uint32_t)(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                return 238;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_14346f270)(a1,   &v34);
    if (as_f32((uint32_t)(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.5f) {
        v35 = 238;
    } else {
        v35 = 46;
    }
    return v35;
}

void sub_143470850(struct class_14640d590 *a1, int32_t a2)
{
    struct s_143470850_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v13, v25, v26, v27, v28, v29, v30, v31, v32, v55, v58, v62,
        v88, v97;
    void *v8, *v10, *v12, *v17, *v23, *v24, *v42, *v45, *v48, *v82, *v85, *v95, *v104;
    struct s_143470850_33 *v9;
    uint64_t v14, v15, v19, v20, v21, v22, v33, v43, v46, v47, v52, v60, v61, v66, v67, v83, v84, v90,
        v93, v94, v102, v103;
    struct s_14346f610_0 *v16, *v91, *v100;
    uint16_t v18, v44, v81, v92, v101;
    struct s_143470850_38 *v34;
    struct s_143470850_40 *v35;
    struct s_143470850_41 *v36;
    uint8_t v37, v39;
    uint32_t v38, v40, v57, v70, v73, v76, v78, v89, v98;
    struct s_143470850_34 *v41;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    float v53, v54, v59, v63, v64, v65, v68, v72, v74, v77, v79, v87;
    struct s_143470850_35 *v56;
    bool v69, v75;
    struct s_143470850_37 *v71;
    struct s_1450cb0e0_0 *v80;
    struct s_1450cb0e0_0 *v86;
    struct s_1450cb0e0_0 *v96;
    struct s_1450cb0e0_0 *v99;
    struct s_1450cb0e0_0 *v105;
    struct s_1450cb0e0_0 *v106;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[112];
    uint8_t local_6e8[24];
    uint8_t local_6d0[630];
    uint8_t local_448[8];
    uint8_t local_440[144];
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_398[261];
    uint64_t local_290;
    uint8_t local_158[20];
    uint8_t local_138[164];

    v1 = (struct s_143470850_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 238) {
            v2 = sub_14503ff50(*(uint32_u *)&g_14a951a8c, *(uint32_u *)&g_14a951a90);
            v3 = sub_14503ff50(-3.1415927f, 3.1415927f);
            v4 = cosf(v3);
            v5 = v_shuffle32x4(v_shuffle32x4(v4, as_u128(sinf(v3)), 0, 4, -1, -1), v4, 0, 1, -1, 4);
            v6 = sub_14503ff50(0.0, as_f32((uint32_t)v2) * *(float_u *)&g_14a951a94);
            local_798 = *(uint128_t *)(a1->f0x248_64 + 112);
            sub_144dc3790(&local_798, local_758);
            v7 = (uint32_t)v6;
            v8 = ((char *)((void *)a1)) + 1520;
            *(uint128_t *)v8 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_758), *(uint128_u *)v8, 0, 1, 2, 7);
            a1->f0x5fc_32 = v2;
        }
    }
    v9 = (struct s_143470850_33 *)a1->f0x10_64;
    v10 = ((char *)((void *)a1)) + 496;
    a1->f0x460_32 = 0;
    v11 = sub_144e2d5a0(((struct s_140341340_1 *)(v10)), v9, local_758, 0, 0);
    if (__builtin_expect(!!(a2 > 200), 0)) {
        if (__builtin_expect(!!(a2 >= 226), 0)) {
            if (__builtin_expect(!!(a2 == 226), 1)) {
                local_778 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
                ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_758))->ctor(((struct s_140007b80_0 *)(v10)), &local_778);
                *(uint8_t *)&local_448[3] = 1;
                sub_1443b8f70(a1, ((struct s_1419b07c0_1 *)(local_758)));
                return;
            }
            if (a2 != 238) {
                return;
            }
            if (0.0f >= as_f32((uint32_t)v11)) {
                sub_1411e61f0(((struct class_1465f5630 *)(a1)), 2000); return;
            }
            v12 = ((char *)((void *)a1)) + 1456;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) == 0) {
                sub_1411e61f0(((struct class_1465f5630 *)(a1)), 2000); return;
            }
            local_768 = *(uint128_t *)v12;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_758))->ctor(((struct s_140007b80_0 *)(v10)), &local_768);
            *(uint32_u *)&local_6d0[620] = (uint32_t)sub_143472bd0(a1);
            ((void (*)(FD_ANYARGS))sub_143472720)(a1->f0x10_64, a1->f0x230_64,   &v13);
            *(uint32_u *)&local_440[72] = v13;
            sub_145302dc0(&local_3a8, ((struct s_1400016d0_33 *)(sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64))))));
            v14 = sub_14346fd40(a1);
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_758)), (uint32_t)v14);
            if ((uint8_t)sub_1434726f0(a1) == 0) {
                v15 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3676;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x40;
            } else {
                v16 = (struct s_14346f610_0 *)a1->f0x248_64;
                if (v16 != NULL) {
                    v17 = *(ptr_u *)local_398;
                    v18 = *(uint16_u *)&local_398[8];
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = (uint64_t)v18 << 3;
                        v20 = 0;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v17)) + v20) == (uint64_t)v16) goto L_b63;
                            v20 = v20 + 8;
                            if (v19 == v20) break;
                        }
                    }
                    if (v18 != *(uint16_u *)&local_398[10]) {
                        v21 = v18;
                        v22 = v18;
                    } else {
                        sub_141822980(((struct s_140145b90_0 *)(local_398)), (uint64_t)v18 + 16, v18);
                        v21 = *(uint16_u *)&local_398[8];
                        v17 = *(ptr_u *)local_398;
                        v22 = v21;
                    }
                    *(uint16_u *)&local_398[8] = (uint32_t)v21 + 1;
                    sub_145302dc0(((char *)(v17)) + (v22 << 3), v16);
                }
            }
        L_b63:
            v23 = ((char *)((void *)a1)) + 1488;
            *(uint128_t *)v23 = *(uint128_t *)v12;
            v24 = (void *)local_3a8;
            if (v24 != NULL) {
                v25 = *(uint128_t *)(((char *)(v24)) + 112);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)), *(uint128_u *)v12);
                v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)(v24)) + 64)), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)(v24)) + 80)), 0, 0, 1, 2, 7);
                v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)(v24)) + 96)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                *(uint128_t *)v23 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            }
            v33 = sub_1436269b0(v9);
            v34 = (struct s_143470850_38 *)a1->f0x250_64;
            if (v34 == NULL) {
                v35 = NULL;
            } else {
                v35 = (struct s_143470850_40 *)sub_144e63d10(v34->f0x9c_32);
            }
            v36 = (struct s_143470850_41 *)sub_144dd1230(*(uint32_u *)(a1->f0x240_64 + 156));
            if ((uint8_t)v33 == 0) {
                if (v36 == NULL) {
                    v37 = __clobbered_rcx;
                } else {
                    v37 = 1;
                    if ((v36->f0x10_8 & 1) != 0) goto L_b75;
                }
                if (v35 == NULL) {
                    v37 = 0;
                } else {
                    v37 = (v35->f0x234_8 >> 6) & 1;
                }
            L_b75:
                *(uint8_t *)&local_6d0[629] = v37;
                v38 = v9->f0x9c_32;
                if (*(uint32_u *)(sub_144dd79f0(v38) + 196) == 0) {
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_6e8)), 0);
                    v39 = 0;
                } else if (*(int32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v38))), 0))) + 96) > 2) {
                    v39 = 1;
                } else {
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_6e8)), 0);
                    v39 = 0;
                }
            } else {
                *(uint8_t *)&local_6d0[629] = 0;
                v39 = 1;
            }
            v40 = a1->f0x650_32;
            sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_6e8)), local_6d0, v40);
            *(uint8_t *)&local_6d0[628] = 0;
            *(uint64_u *)&local_398[16] = ((uint32_t)a1->f0x684_8 << 4) | (*(uint64_u *)&local_398[16] & 0xffffffffffffffef);
            v41 = (struct s_143470850_34 *)a1->f0x230_64;
            if (v41 != NULL) {
                v42 = (void *)v41->f0x1250_64;
                if (v42 != NULL) {
                    *(uint64_u *)&local_440[128] = VCALL(v42, 9)(v42, local_6d0, v40);
                    *(uint8_t *)&local_398[25] = *(uint8_t *)&local_398[25] | 0x20;
                    *(uint64_u *)&local_440[136] = VCALL(v42, 10)(v42);
                }
            }
            v43 = sub_144ef6280(v9->f0x9c_32);
            if (v43 != 0) {
                if ((*(uint8_t *)(v43 + 31) & 2) != 0 || (*(uint8_t *)(v43 + 171) & 2) != 0) {
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_6e8)), 4);
                }
            }
            if (v39 == 0) {
                if ((*(uint8_t *)(sub_144e63d10(v9->f0x9c_32) + 550) & 2) == 0) {
                    if ((uint8_t)sub_14346f610(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_1400016d0_33 *)(a1->f0x258_64))) != 0) {
                        *(uint8_t *)&local_398[24] = *(uint8_t *)&local_398[24] | 0x10;
                    }
                }
            }
            if (sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64))) != 0) {
                *(uint8_t *)&local_440[124] = 1;
            }
            if ((uint8_t)sub_144ed25d0(v9->f0x9c_32) == 0) {
                *(uint8_t *)&local_398[18] = *(uint8_t *)&local_398[18] | 8;
            }
            *(uint32_u *)&local_398[24] = (((uint32_t)a1->f0x6b8_8 << 23) | (*(uint32_u *)&local_398[24] & 0xff7ffffd)) + ((uint64_t)a1->f0x6b9_8 << 1);
            sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_758)), 0);
            a1->f0x65c_32 = 0;
            a1->f0x685_8 = 1;
            *(ptr_u *)local_758 = (void *)&g_1466e1680;
            v44 = *(uint16_u *)&local_398[10];
            if (v44 != 0) {
                v45 = *(ptr_u *)local_398;
                v46 = (uint32_t)v44 << 3;
                v47 = 0;
                do {
                    v48 = ((char *)(v45)) + v47;
                    v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)v48));
                    if (__builtin_expect(!!(v49 != NULL), 0)) {
                        sub_1450cb0e0(v49, v48);
                    }
                    v47 = v47 + 8;
                    *(uint64_u *)v48 = 0;
                } while (v46 != v47);
                if (v45 != NULL) {
                    sub_144d9c130(((uint64_t)(v45)));
                }
            }
            v50 = (struct s_1450cb0e0_0 *)local_3a0;
            if (v50 != NULL) {
                sub_1450cb0e0(v50, &local_3a0);
            }
            local_3a0 = 0;
            v51 = (struct s_1450cb0e0_0 *)local_3a8;
            if (v51 == NULL) {
                return;
            }
            v52 = (uint64_t)&local_3a8;
            sub_1450cb0e0(v51, ((void *)(v52)));
            return;
        }
        if (a2 == 201) {
            v53 = a1->f0x644_f32;
            v54 = as_f32((uint32_t)sub_143473c10(a1));
            if (!(v54 > 1e-6f)) {
                v55 = (uint128_t)as_u32(v53);
            } else {
                v56 = (struct s_143470850_35 *)sub_144ecfea0(sub_144d9f7c0(v9->f0x9c_32));
                local_7a8 = *(uint128_t *)v56;
                v57 = v56->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_7a8, v57, 1,   &v58);
                v59 = as_f32((uint32_t)v58) - v53;
                v60 = a1->f0x690_64;
                v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
                a1->f0x690_64 = v61;
                v62 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59 + 3.1415927f), insert128(v58, as_u32(v59), 0, 32), insert128(v58, as_u32(v59 + 6.2831855f), 0, 32)), insert128(v58, as_u32(v59 + -6.2831855f), 0, 32));
                v63 = as_f32((uint32_t)v62 ^ 0x80000000);
                v64 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < v63), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) == v63), 0, 32) & 0x3f800000)) * (f32_max_x86(v63, as_f32((uint32_t)v62)) - v54);
                v65 = f32_fma(as_f32((uint32_t)v62) - v64, (float)(int32_t)((uint32_t)v61 & 0x7fffff) * -1.1920929e-7f, as_f32((uint32_t)v58) - v64);
                v55 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v65 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65 + 3.1415927f), insert128(v58, as_u32(v65), 0, 32), insert128(v58, as_u32(v65 + 6.2831855f), 0, 32)), insert128(v58, as_u32(v65 + -6.2831855f), 0, 32));
            }
            *(ptr_u *)local_158 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_138)));
            *(ptr_u *)local_158 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_158[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_138)));
            v66 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_138[112] = 0;
            *(uint64_u *)&local_138[136] = v66;
            *(uint64_u *)&local_138[120] = 0;
            *(uint32_u *)&local_138[160] = 0xbf800000;
            *(uint32_u *)&local_138[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_158)), 0);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_158)), v55);
            sub_14087ac80(((struct class_1466e16d8 *)(local_158)), 1);
            ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_758))->ctor(((struct s_140003340_34 *)(local_158)), 0xffffffff);
            sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_758)));
            return;
        }
        if (a2 != 203) {
            return;
        }
        v67 = sub_1434731d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x240_64)));
        v68 = a1->f0x648_f32;
        if ((uint8_t)v67 != 0) {
            v68 = f32_min_x86(v68, *(float_u *)&g_14a951a9c);
        }
        ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_758))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1400016d0_33 *)(a1->f0x248_64)));
        *(float_u *)&local_6d0[620] = v68;
        v69 = (uint8_t)sub_1436269b0(v9) != 0;
        if (!v69) {
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_758)), 0xf1d020f6);
        }
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_6e8)), local_6d0, a1->f0x650_32);
        v70 = v9->f0x9c_32;
        v71 = (struct s_143470850_37 *)sub_144fa1860(v70);
        *(uint8_t *)&local_398[260] = 1;
        *(uint64_u *)&local_398[252] = v71->f0x1098_64;
        if (v71->f0x10bc_8 == 1) {
            v72 = *(float_u *)&g_14a94ff78;
            v73 = *(uint32_u *)&g_14a94ff84;
            v74 = *(float_u *)&local_758[96];
            v75 = f32_unordered(v72, v74);
            if (f32_lessgreater(v72, v74) || v75) {
                v76 = *(uint32_u *)&g_14a94ff80;
                v77 = *(float_u *)&g_14a94ff7c;
            } else {
                v78 = *(uint32_u *)&g_14a94ff80;
                if (v73 != *(uint32_u *)&local_758[108]) {
                    v76 = v78;
                    v77 = *(float_u *)&g_14a94ff7c;
                } else if (v78 != *(uint32_u *)&local_758[104]) {
                    v76 = v78;
                    v77 = *(float_u *)&g_14a94ff7c;
                } else {
                    v77 = *(float_u *)&g_14a94ff7c;
                    v79 = *(float_u *)&local_758[100];
                    if (f32_lessgreater(v77, v79)) {
                        v76 = v78;
                    } else {
                        if (!f32_unordered(v77, v79)) goto L_1434715a8;
                        v76 = v78;
                    }
                }
            }
            *(float_u *)&local_758[96] = v72;
            *(float_u *)&local_758[100] = v77;
            *(uint32_u *)&local_758[108] = v73;
            *(uint32_u *)&local_758[104] = v76;
        }
    L_1434715a8:
        if (!v69) {
            if ((*(uint8_t *)(sub_144e63d10(v70) + 550) & 2) == 0) {
                if ((uint8_t)sub_14346f610(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_1400016d0_33 *)(a1->f0x258_64))) != 0) {
                    *(uint8_t *)&local_398[24] = *(uint8_t *)&local_398[24] | 0x10;
                }
            }
        }
        sub_1443b90e0(((struct class_1465f5630 *)(a1)), ((struct s_14589af30_1 *)(local_758)));
        *(ptr_u *)local_758 = (void *)&g_1466dfb70;
        v80 = (struct s_1450cb0e0_0 *)local_290;
        if (v80 != NULL) {
            sub_1450cb0e0(v80, &local_290);
        }
        local_290 = 0;
        *(ptr_u *)local_758 = (void *)&g_1466e1680;
        v81 = *(uint16_u *)&local_398[10];
        if (v81 == 0) goto L_b128;
        v82 = *(ptr_u *)local_398;
        v83 = (uint32_t)v81 << 3;
        v84 = 0;
        do {
            v85 = ((char *)(v82)) + v84;
            v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)v85));
            if (v86 != NULL) {
                sub_1450cb0e0(v86, v85);
            }
            v84 = v84 + 8;
            *(uint64_u *)v85 = 0;
        } while (v83 != v84);
    } else if (a2 < 68) {
        if (__builtin_expect(!!(a2 != 24), 0)) {
            if (a2 != 46) {
                return;
            }
            if (__builtin_expect(!!(a1->f0x520_8 != 1), 0)) {
                v87 = a1->f0x4a0_f32;
                if (v87 == 40000.0f) goto L_143471524;
            } else if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 1200) == 0) goto L_143471524;
            if ((uint8_t)sub_14501cbf0(v9->f0x9c_32) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)a1)) + 1168, v9,   &v88);
                *(uint128_t *)local_758 = 0;
                *(uint64_u *)&local_758[16] = 0x3f00000000000000;
                *(uint8_t *)&local_758[24] = 2;
                sub_144e2d0f0(local_758, v88);
                sub_1405b2820(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140003340_34 *)(local_758)), a1, 0);
            }
        L_143471524:
            v89 = v9->f0x9c_32;
            if ((uint8_t)sub_140fc4280(v89) != 0) {
                v90 = 2000;
            } else {
                v90 = (*(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v89, 208)   + 3648) & 4) == 0 ? (uint32_t)500 : 2000;
            }
            ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_758))->ctor(v90, 0);
            sub_1457c8910(((struct class_1465f5630 *)(a1)), ((struct s_140fc4060_1 *)(local_758)));
            return;
        }
        v91 = (struct s_14346f610_0 *)a1->f0x248_64;
        *(uint32_u *)local_158 = 0x3f800000;
        *(uint64_u *)&local_158[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_158)), 1.0f);
        *(uint32_u *)&local_158[4] = 0x3f000000;
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_758))->ctor(((struct s_140007b80_0 *)(local_158)), v91);
        sub_1443b9220(((struct class_1465f5630 *)(a1)), 23, ((struct s_140f21460_2 *)(local_758)));
        *(ptr_u *)local_758 = (void *)&g_1466e1680;
        v92 = *(uint16_u *)&local_398[10];
        if (v92 == 0) goto L_b128;
        v82 = *(ptr_u *)local_398;
        v93 = (uint32_t)v92 << 3;
        v94 = 0;
        do {
            v95 = ((char *)(v82)) + v94;
            v96 = ((struct s_1400016d0_33 *)(*(ptr_u *)v95));
            if (__builtin_expect(!!(v96 != NULL), 0)) {
                sub_1450cb0e0(v96, v95);
            }
            v94 = v94 + 8;
            *(uint64_u *)v95 = 0;
        } while (v93 != v94);
    } else {
        if (a2 != 68) {
            if (a2 != 199) {
                return;
            }
            if ((uint8_t)sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64))) != 0) {
                v97 = 0x3e800000;
            } else {
                v97 = a1->f0x648_32;
            }
            sub_1434734f0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), local_758);
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3c23d70a, *(uint128_u *)local_758) & (uint32_t)v_fcmp_olt32x4(v97, 0x3dcccccd)) & 1) != 0) {
                v98 = 0x3dcccccd;
            } else {
                v98 = v97;
            }
            local_788 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_758))->ctor(((struct s_140007b80_0 *)(v10)), &local_788);
            *(uint8_t *)&local_6d0[629] = 0;
            *(uint32_u *)&local_6d0[620] = v98;
            sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_758)), 0);
            *(ptr_u *)local_758 = (void *)&g_1466e5460;
            v99 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_440));
            if (v99 != NULL) {
                sub_1450cb0e0(v99, local_440);
            }
            *(uint64_u *)local_440 = 0;
            v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_448));
            if (v51 == NULL) {
                return;
            }
            v52 = (uint64_t)local_448;
            sub_1450cb0e0(v51, ((void *)(v52)));
            return;
        }
        v100 = (struct s_14346f610_0 *)a1->f0x248_64;
        *(uint32_u *)local_158 = 0x3f800000;
        *(uint64_u *)&local_158[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_158)), 1.0f);
        *(uint32_u *)&local_158[4] = 0x3f000000;
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_758))->ctor(((struct s_140007b80_0 *)(local_158)), v100);
        sub_1443b9220(((struct class_1465f5630 *)(a1)), 24, ((struct s_140f21460_2 *)(local_758)));
        *(ptr_u *)local_758 = (void *)&g_1466e1680;
        v101 = *(uint16_u *)&local_398[10];
        if (v101 == 0) goto L_b128;
        v82 = *(ptr_u *)local_398;
        v102 = (uint32_t)v101 << 3;
        v103 = 0;
        do {
            v104 = ((char *)(v82)) + v103;
            v105 = ((struct s_1400016d0_33 *)(*(ptr_u *)v104));
            if (__builtin_expect(!!(v105 != NULL), 0)) {
                sub_1450cb0e0(v105, v104);
            }
            v103 = v103 + 8;
            *(uint64_u *)v104 = 0;
        } while (v102 != v103);
    }
    if (v82 != NULL) {
        sub_144d9c130(((uint64_t)(v82)));
    }
L_b128:
    v106 = (struct s_1450cb0e0_0 *)local_3a0;
    if (v106 != NULL) {
        sub_1450cb0e0(v106, &local_3a0);
    }
    local_3a0 = 0;
    v51 = (struct s_1450cb0e0_0 *)local_3a8;
    if (v51 == NULL) {
        return;
    }
    v52 = (uint64_t)&local_3a8;
    sub_1450cb0e0(v51, ((void *)(v52)));
    return;
}

int32_t sub_143471730(struct class_14640d590 *a1)
{
    struct s_143471730_32 *v1;
    uint32_t v2, v4, v32;
    struct s_143471730_33 *v3;
    struct s_143471730_34 *v5;
    int64_t v6;
    uint64_t v7;
    struct s_143471730_39 *v8;
    float v9, v27, v30, v34, v35, v37, v40, v42, v47, v48, v49, v52, v55;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v33, v36, v38, v39, v43, v44, v45, v46, v53, v54;
    struct s_143471730_35 *v31;
    struct s_143471730_36 *v41;
    struct s_143471730_37 *v50;
    struct s_143471730_38 *v51;
    uint128_t local_148;
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_143471730_32 *)a1->f0x20_64;
    }
    v2 = v1->f0xd0_32;
    v3 = (struct s_143471730_33 *)a1->f0x10_64;
    if ((v2 & 0x7ff) != 46) {
        v4 = (int32_t)(v2 << 21) >> 21;
        if (v4 == 201) goto L_b19;
        if (v4 != 243) {
            return 0;
        }
        if (__builtin_expect(!!(v1->f0x206_8 == 1), 1)) {
            if (v1->f0x68_32 != 0) {
                v5 = (struct s_143471730_34 *)v1->f0x20_64;
                if (__builtin_expect(!!(v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 238), 0)) {
                    return 0;
                }
            }
            if ((uint8_t)sub_1434731d0(v3, ((struct s_1400016d0_33 *)(a1->f0x240_64))) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, &local_148)   != 0) {
                    v6 = 203;
                    v7 = 0;
                    sub_143470850(a1, v6);
                    return (v7 & 0xffffffffffffff00) | 1;
                }
            }
            v8 = (struct s_143471730_39 *)a1->f0x250_64;
            if (v8 == NULL) {
                v7 = 0;
            } else {
                local_108 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_108, &local_148);
                local_118 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_118, &local_98);
                v9 = a1->f0x648_f32;
                v10 = v_fsub32x4(local_148, local_98);
                v11 = v_fmul32x4(v10, v10);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v9 * v9)) {
                    v7 = (uint64_t)&local_148;
                } else {
                    v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14);
                    if ((~(uint8_t)movemask32x4(v15) & 7) != 0) {
                        v7 = (uint64_t)&local_148;
                    } else if (sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v8->f0x9c_32)))) == 0) {
                        v7 = (uint64_t)&local_148;
                    } else {
                        sub_143473b20(a1, &local_a8);
                        v16 = local_a8;
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v19) > 0.1f)) {
                            v7 = (uint64_t)&local_a8;
                        } else {
                            v20 = rsqrtps(v14);
                            v21 = rsqrtps(v19);
                            v22 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), v_select32x4(v15, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v20, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v10), 0x3f80000000000000)), 0, 0, 1, 2, 7);
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.707f)) {
                                v7 = (uint64_t)&local_a8;
                            } else {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_12c)   != 0) {
                                    v7 = (uint64_t)&local_a8;
                                    v6 = 238;
                                    sub_143470850(a1, v6);
                                    return (v7 & 0xffffffffffffff00) | 1;
                                }
                                v7 = (uint64_t)&local_a8;
                            }
                        }
                    }
                }
            }
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
            local_128 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_128, &local_148);
            v25 = v_fsub32x4(local_148, v24);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = a1->f0x64c_f32;
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v27 * v27) goto L_b43;
            return 0;
        }
    }
    v29 = sub_143473c10(a1);
    v7 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
    v30 = a1->f0x644_f32;
    v31 = (struct s_143471730_35 *)sub_144ecfea0(((void *)(v7)));
    local_b8 = *(uint128_t *)v31;
    v32 = v31->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v32, 1,   &v33);
    v34 = as_f32((uint32_t)v33) - v30;
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    v39 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v38)), v38, insert128(v38, as_u32(as_f32((uint32_t)v38) + 6.2831855f), 0, 32)), insert128(v38, as_u32(as_f32((uint32_t)v38) + -6.2831855f), 0, 32));
    v40 = f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39));
    if (*(uint8_t *)(v7 + 0x62f9) == 1) {
        v41 = ((struct s_14013b300_32 *)(*(ptr_u *)(v7 + 0x28d8)));
        if (v41 != NULL) {
            v29 = insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), v41->f0x50_f32)), 0, 32);
        }
    }
    if (v40 > as_f32((uint32_t)v29)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, &local_148)   != 0) {
            v6 = 201;
            sub_143470850(a1, v6);
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
L_b19:
    v42 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 496)), v3, &local_148, 0, 0));
    if (v42 == 0.0f) {
        return 0;
    }
    v43 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    local_c8 = v43;
    sub_144dc3790(&local_c8, &local_148);
    v44 = v_fsub32x4(local_148, *(uint128_u *)(((char *)((void *)a1)) + 1424));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = as_f32(rsqrtss(as_u32(v47)));
    if (__builtin_expect(!!((uint8_t)sub_143473c80(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47), 0, 32)) == 0), 0)) {
        return 0;
    }
    v49 = a1->f0x648_f32;
    v50 = (struct s_143471730_37 *)a1->f0x230_64;
    if (v50 != NULL) {
        v51 = (struct s_143471730_38 *)v50->f0x1250_64;
        if (v51 != NULL && v51->f0x480_32 == 0) {
            v49 = 1.5f;
        }
    }
    local_d8 = v43;
    sub_144dc3790(&local_d8, &local_148);
    v52 = v49 * v49;
    v53 = v_fsub32x4(local_148, *(uint128_u *)(((char *)((void *)a1)) + 1456));
    v54 = v_fmul32x4(v53, v53);
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (v55 >= *(float_u *)&g_14a951a78) {
        if (!(v55 > v52)) {
            local_e8 = v53;
            if ((uint8_t)sub_143473290(((struct s_1400044d0_16 *)(&local_e8))) != 0) goto L_b27;
        }
        if ((uint8_t)sub_143472eb0(a1, v3, ((void *)(a1->f0x240_64))) == 0) {
            v7 = (uint64_t)&local_148;
            goto L_b43;
        }
        return 0;
    }
L_b27:
    if (!(v55 > 0.0625f) || !(v55 > v52)) {
        return 0;
    }
    local_f8 = v53;
    if ((uint8_t)sub_143473290(((struct s_1400044d0_16 *)(&local_f8))) == 0) {
        return 0;
    }
    v7 = 0;
L_b43:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, &local_148)   == 0) {
        return 0;
    }
    v6 = 238;
    sub_143470850(a1, v6);
    return (v7 & 0xffffffffffffff00) | 1;
}

int32_t sub_143471d20(struct class_14640d590 *a1, uint128_t a2)
{
    struct s_143471d20_32 *v1;
    struct s_143471d20_33 *v2;
    void *v3, *v19, *v26;
    uint128_t v4, v9, v13, v15, v16, v17, v20, v21, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43,
        v44, v45, v46, v51, v55;
    int32_t v5;
    uint64_t v6, v8, v10, v11, v12, v24, v28, v29, v30, v31, v33, v52, v53, v54, v56;
    struct s_140792c10_1 *v7;
    struct s_143471d20_34 *v14;
    int64_t v18;
    struct s_143471d20_36 *v22;
    struct s_143471d20_35 *v23;
    struct s_145302dc0_1 *v25, *v42;
    uint16_t v27;
    float v47;
    struct s_143471d20_38 *v48;
    struct s_143472720_1 *v49;
    struct s_143471d20_39 *v50;
    uint8_t local_1b8[16];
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
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143471d20_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 0;
    }
    if ((v1->f0xc0_32 & 7) != 1) {
        return 0;
    }
    v2 = (struct s_143471d20_33 *)a1->f0x10_64;
    v3 = ((char *)((void *)a1)) + 496;
    v4 = sub_144e2d5a0(((struct s_140341340_1 *)(v3)), v2, local_1b8, 0, 0);
    v5 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
    if (v5 <= 200) {
        if (__builtin_expect(!!(v5 <= 67), 0)) {
            if (__builtin_expect(!!(v5 == 24), 1)) {
                if (v1->f0x218_64 != 0) {
                    return 0;
                }
                v6 = *(uint64_u *)&g_146df5b88;
                v7 = (struct s_140792c10_1 *)a1->f0x250_64;
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v8;
                v9 = insert128(__clobbered_xmm2, as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), 0.00012207404f, -2.0f)), 0, 32);
                local_88 = v_shuffle32x4(v_shuffle32x4(v9, 0xc0000000, 0, 4, -1, -1), v9, 0, 1, -1, 4);
                sub_143472690(v1, v7, &local_88);
                return 0;
            }
            if (v5 != 46) {
                return 0;
            }
            ((struct class_14640d590 *)(a1))->vf137(((struct s_1409027d0_1 *)(v3)));
            return 0;
        }
        if (v5 == 68) {
            if (VCALL(v1, 157)(v1)   != 0) {
                return 0;
            }
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = a1->f0x250_64;
            v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = insert128(__clobbered_xmm2, as_u32(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), 0.00012207404f, -2.0f)), 0, 32);
            local_98 = v_shuffle32x4(v_shuffle32x4(v13, 0xc0000000, 0, 4, -1, -1), v13, 0, 1, -1, 4);
            VCALL(v1, 160)(v1, v11, &local_98);
            return 0;
        }
        if (v5 != 199) {
            return 0;
        }
        v14 = (struct s_143471d20_34 *)sub_144d9f7c0(v2->f0x9c_32);
        if ((uint8_t)sub_143472c20(a1) != 0) {
            if ((uint8_t)sub_144eada70(v14->f0x14_32, v14->f0x40_8, 4) == 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v14, 4, 4)   == 0) {
                    local_158 = *(uint128_t *)(a1->f0x248_64 + 112);
                    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_158, local_1b8, 4);
                    VCALL(v1, 142)(v1, &local_e8, 4);
                    v15 = v_fsub32x4(*(uint128_t *)local_1b8, local_e8);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_1b8)   != 0) {
                            v18 = ((uint64_t)(uint8_t)sub_1434731d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x240_64))) << 1) + 201;
                            sub_143470850(a1, v18);
                            return 1;
                        }
                    }
                }
            }
        }
        local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_168, &local_f8);
        v19 = ((char *)((void *)a1)) + 1456;
        v20 = v_fsub32x4(*(uint128_t *)v19, local_f8);
        v21 = v_fmul32x4(v20, v20);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) >= *(float_u *)&g_14a951a88)) {
            local_178 = v20;
            if ((uint8_t)sub_143473290(((struct s_1400044d0_16 *)(&local_178))) != 0) goto L_b45;
        }
        v22 = (struct s_143471d20_36 *)sub_144d9f7c0(v2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_144eada70(v22->f0x14_32, v22->f0x40_8, 4) == 0), 1)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v22, 4, 4)   == 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_1b8)   != 0), 0)) {
                    v18 = 238;
                    sub_143470850(a1, v18);
                    return 1;
                }
            }
        }
    L_b45:
        local_108 = *(uint128_t *)v19;
        VCALL(v1, 144)(v1, v2, &local_108, 0);
        ((struct class_14640d590 *)(a1))->vf137(((struct s_1409027d0_1 *)(v3)));
        return 0;
    }
    if (__builtin_expect(!!(v5 > 237), 1)) {
        if (v5 != 238) {
            if (v5 != 243) {
                return 0;
            }
            local_148 = *(uint128_t *)(a1->f0x240_64 + 112);
            sub_144dc3790(&local_148, &local_118);
            *(uint128_t *)(((char *)((void *)v1)) + 464) = local_118;
            return 0;
        }
        v23 = (struct s_143471d20_35 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
        if (v23 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1434726f0(a1) == 0) {
            v24 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3676;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 0x40;
        } else {
            v25 = (struct s_145302dc0_1 *)a1->f0x248_64;
            if (__builtin_expect(!!(v25 != NULL), 1)) {
                v26 = (void *)v23->f0x3c0_64;
                v27 = v23->f0x3c8_16;
                if (v27 != 0) {
                    v28 = (uint64_t)v27 << 3;
                    v29 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v26)) + v29) == (uint64_t)v25) goto L_b47;
                        v29 = v29 + 8;
                        if (v28 == v29) break;
                    }
                }
                if (__builtin_expect(!!(v27 != v23->f0x3ca_16), 0)) {
                    v30 = v27;
                    v31 = v27;
                } else {
                    sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)v23)) + 960)), (uint64_t)v27 + 16, v27);
                    v30 = v23->f0x3c8_16;
                    v26 = (void *)v23->f0x3c0_64;
                    v31 = v30;
                }
                v23->f0x3c8_16 = (uint32_t)v30 + 1;
                sub_145302dc0(((char *)(v26)) + (v31 << 3), v25);
            }
        }
    L_b47:
        ((void (*)(FD_ANYARGS))sub_143472720)(a1->f0x10_64, a1->f0x230_64,   &v32);
        v23->f0x360_32 = v32;
        v33 = sub_1450e1ac0(v2->f0x9c_32);
        if (0.0f >= as_f32((uint32_t)v4) && (uint8_t)v33 == 0) {
            if ((uint8_t)sub_140481d80(((struct class_1463ca1c0 *)(v1)), 0, 0)   != 0) {
                v18 = 46;
                sub_143470850(a1, v18);
                return 1;
            }
        }
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            ((struct class_14640d590 *)(a1))->vf137(((struct s_1409027d0_1 *)(v3)));
        }
        sub_143472750(a1, a2);
        v34 = sub_143472bd0(a1);
        if ((uint8_t)sub_143472c20(a1) == 0) {
            v23->f0x2fc_8 = 0;
            if (a1->f0x230_64 == 0) {
                v35 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
                local_188 = *(uint128_t *)(a1->f0x248_64 + 112);
                sub_144dc3790(&local_188, &local_b8);
                v36 = v_fsub32x4(local_b8, v35);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_143472e70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x2b0_64)), local_1b8);
                    v39 = v_fmul32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)local_1b8);
                    local_198 = *(uint128_t *)(a1->f0x10_64 + 112);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    sub_144dc3790(&local_198, &local_c8);
                    v42 = (struct s_145302dc0_1 *)a1->f0x248_64;
                    local_1a8 = *(uint128_t *)(((char *)((void *)v42)) + 112);
                    sub_144dc3790(&local_1a8, &local_d8);
                    v43 = v_fsub32x4(local_d8, local_c8);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        if ((uint8_t)sub_143472eb0(a1, v2, v42) != 0) {
                            v47 = as_f32(rsqrtss((uint32_t)v46));
                            v34 = insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * as_f32((uint32_t)v46), -0.5f, 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32))))), 0, 32);
                        }
                    }
                }
            }
        } else {
            v23->f0x2fc_8 = 1;
            v48 = (struct s_143471d20_38 *)sub_144d9f7c0(v2->f0x9c_32);
            sub_141083180(v48->f0x8_64, ((struct s_140008a30_3 *)(local_1b8)), ((struct s_140341340_1 *)(((char *)((void *)v48)) + 5264)), v48->f0x1318_32);
            v49 = (struct s_143472720_1 *)a1->f0x230_64;
            if (((v49 == NULL) | (0.1f > *(float_u *)&local_1b8[4])) == 0) {
                if ((uint8_t)sub_143472d20(v49) == 0) goto L_b67;
            }
            if ((uint8_t)sub_143472d40(((struct class_146413570 *)(a1->f0x20_64)), a1->f0x68_32) == 0) {
                v50 = (struct s_143471d20_39 *)v1->f0x2c0_64;
                if (v50 != NULL && (v50->f0x968_8 & 1) != 0) {
                    ((__regs_t (*)(FD_ANYARGS))sub_143472d80)(v1, v2,   &v51);
                    if (a1->f0x648_f32 > as_f32((uint32_t)v51)) {
                        if ((uint8_t)sub_140481d80(((struct class_1463ca1c0 *)(v1)), 0, 0)   != 0) {
                            v18 = 46;
                            sub_143470850(a1, v18);
                            return 1;
                        }
                    }
                }
            }
        }
    L_b67:
        v23->f0x2f4_32 = v34;
        v52 = ((uint64_t)(sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64)))));
        v53 = v1->f0x2f8_64;
        if (__builtin_expect(!!(v52 != v53), 1)) {
            v54 = v52 != 0 ? v52 : v53;
            if (v54 != 0) {
                if (*(uint8_t *)(v54 + 48) == 2) {
                    if ((uint8_t)(*(uint8_t *)(v54 + 250) - 12) <= 2) {
                        v18 = 238;
                        sub_143470850(a1, v18);
                        return 1;
                    }
                }
            }
        }
        if ((uint8_t)sub_1434731b0(((void *)(a1->f0x248_64))) != 0) {
            v23->f0x3d0_64 = (v23->f0x3d0_64 & 0xfffffffffbfffbff) | 0x4000000;
            v23->f0x3da_8 = v23->f0x3da_8 | 0x82;
        }
        if ((uint8_t)sub_144ed25d0(v2->f0x9c_32) != 0) {
            return 0;
        }
        v23->f0x3d2_8 = v23->f0x3d2_8 | 8;
        return 0;
    }
    if (__builtin_expect(!!(v5 != 201), 1)) {
        if (v5 != 226) {
            return 0;
        }
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
        ((struct class_1466d6640 *)((struct class_1466d6640 *)v1))->vf144(__noarg, &local_a8, (uint64_t)(0));
        sub_1414066e0(a1, v4);
        return 0;
    }
    if ((uint8_t)sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143473300(a1) != 0) {
        return 0;
    }
    v55 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_138 = *(uint128_t *)(a1->f0x248_64 + 112);
    local_128 = v55;
    v56 = sub_143473460(&local_128, &local_138);
    if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) || (uint8_t)v56 == 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, 0, 0, local_1b8)   == 0) {
        return 0;
    }
    v18 = 238;
    sub_143470850(a1, v18);
    return 1;
}

void sub_143472690(struct s_143472690_0 *a1, struct s_140792c10_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;

    sub_140792c10(((char *)((void *)a1)) + 536, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)a3;
    if (a1->f0x218_64 != 0) {
        v1 = 1;
    } else {
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
        v1 = (~(uint8_t)v2 & 7) != 0;
    }
    if (a1->f0x210_8 != v1) {
        a1->f0x210_8 = v1;
    }
    return;
}

int8_t sub_1434726f0(struct class_14640d590 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1434731b0(((void *)(a1->f0x248_64))) == 0) {
        v1 = sub_143473970(a1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_143472720(uint64_t a1, struct s_143472720_1 *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)a2->f0x1250_64;
        if (v1 != NULL) {
            VCALL(v1, 6)(v1, a1); return;
        }
    }
    return;
}

void sub_143472750(struct class_14640d590 *a1, float a2)
{
    struct s_143472750_32 *v1;
    void *v2, *v4, *v30, *v31;
    uint128_t v3, v5, v6, v7, v9, v13, v15, v16, v20, v23, v24, v26, v27, v28, v29, v32, v33, v34, v35,
        v36, v37, v38, v39, v41;
    struct s_143472750_33 *v8;
    uint32_t v10;
    struct s_143472750_35 *v11;
    uint8_t v12, v18, v19;
    float v14, v21, v22;
    struct s_143472750_36 *v17;
    uint64_t v25, v40;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint32_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_143472750_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 238) {
        return;
    }
    if (a1->f0x685_8 == 1) {
        a1->f0x65c_f32 = a2 + a1->f0x65c_f32;
        if (v1->f0x2d8_32 == 0) {
            a1->f0x685_8 = 0;
        }
    }
    v2 = ((char *)((void *)a1)) + 1488;
    v3 = *(uint128_t *)v2;
    v4 = (void *)v1->f0x2f0_64;
    if (v4 != NULL) {
        v5 = *(uint128_t *)(((char *)(v4)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = (uint32_t)v3;
        v3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)(v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)(v4)) + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5))));
    }
    v8 = (struct s_143472750_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e6060(v1) == 0) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
        local_f8 = v3;
        local_e8 = v9;
        if ((uint8_t)sub_143473560(a1, &local_f8, &local_e8) == 0) {
            return;
        }
    }
    v10 = v8->f0x9c_32;
    v11 = ((struct s_1400eedf0_33 *)(*(ptr_u *)(sub_144dd79f0(v10) + 4584)));
    v12 = 1;
    if (v11 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v11->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            v13 = *(uint128_t *)(((char *)((void *)v11)) + 0x27b0);
            local_148 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_148, local_d8);
            v14 = *(float_u *)&g_14a951ad8;
            v15 = v_fsub32x4(*(uint128_t *)local_d8, v13);
            v16 = v_fmul32x4(v15, v15);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14 * v14;
        }
    }
    v17 = (struct s_143472750_36 *)a1->f0x258_64;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (uint8_t)sub_144ed25d0(v17->f0x9c_32);
    }
    if ((*(uint8_t *)(sub_144fa1860(v10) + 3656) & 0x40) == 0) {
        if ((uint8_t)sub_144ed25d0(v10) == 0) {
            if (v18 == 0) goto L_143472aad;
            if ((uint8_t)sub_144e72530(v10) == 0) goto L_143472aad;
            v19 = v12 | (uint8_t)sub_144fb8930(((struct s_140833560_38 *)(sub_144fab120(v10))));
        } else {
            v19 = v12;
        }
        if (v19 == 0) {
            if (!(a1->f0x65c_f32 > 0.0f)) {
                v20 = 0;
            } else {
                sub_1434738d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_118);
                v21 = as_f32(local_118);
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & (uint128_t)as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21);
                v20 = insert128(v23, as_u32(as_f32((uint32_t)v23) * f32_max_x86(a1->f0x65c_f32, 0.5f)), 0, 32);
            }
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
            v25 = (uint64_t)local_128;
            goto L_b24;
        }
    L_143472aad:
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
        ((struct class_146415300 *)((struct class_146415300 *)v1))->vf144(v8, &local_138, (uint64_t)(0));
        goto L_143472acd;
    }
    if ((uint8_t)sub_1401ef030(v10, 0, 0) != 0) {
        v20 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v8,   &v26);
        local_158 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_158, local_d8);
        v27 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)a1)) + 1456));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v20 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v_select32x4(insert128(0x41c80000, (uint32_t)-(int32_t)(25.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) * as_f32((uint32_t)v26))), 0, 32);
    }
    v24 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
    v25 = (uint64_t)local_108;
L_b24:
    *(uint128_t *)v25 = v24;
    ((struct class_146415300 *)((struct class_146415300 *)v1))->vf148(v8, ((void *)(v25)), v20);
L_143472acd:
    v30 = ((char *)((void *)a1)) + 1456;
    *(uint128_t *)v2 = *(uint128_t *)v30;
    v31 = (void *)v1->f0x2f0_64;
    if (v31 != NULL) {
        v32 = *(uint128_t *)(((char *)(v31)) + 112);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)), *(uint128_u *)v30);
        v35 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)(v31)) + 64)), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)(v31)) + 80)), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)(v31)) + 96)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
        *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    }
    a1->f0x685_8 = 1;
    a1->f0x65c_32 = 0;
    if ((uint8_t)sub_144ed25d0(v8->f0x9c_32) != 0) {
        v40 = ((uint64_t)(sub_1414c6fc0(((struct class_1465f5630 *)(a1)))));
        if (v40 != 0) {
            ((void (*)(FD_ANYARGS))sub_1411edba0)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)),   &v41);
            sub_1405c26a0(((struct s_1401bd0b0_0 *)(v40 + 112)), ((void *)(v40 + 136)), as_f32((uint32_t)v41) * 0.02617994f);
        }
    }
    return;
}

float sub_143472bd0(struct class_14640d590 *a1)
{
    uint32_t v1;
    struct s_143472bd0_32 *v2;
    void *v3;
    uint128_t v4;

    v1 = a1->f0x648_32;
    v2 = (struct s_143472bd0_32 *)a1->f0x230_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1250_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 7)(v3, a1->f0x10_64);
            v1 = as_u32(f32_min_x86(a1->f0x648_f32, as_f32((uint32_t)v4)));
        }
    }
    return as_f32(v1);
}

int32_t sub_143472c20(struct s_143472c20_0 *a1)
{
    uint64_t rdi;
    uint128_t v1, v7, v10;
    struct s_14346fac0_0 *v2;
    uint64_t v3;
    uint32_t v4, v6, v9;
    struct s_143472c20_32 *v5;
    struct s_143472c20_33 *v8;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;

    ((void (*)(FD_ANYARGS))sub_14346f390)(a1,   &v1);
    v2 = (struct s_14346fac0_0 *)a1->f0x258_64;
    v3 = sub_14346fac0(v2);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (0.1f > as_f32((uint32_t)v1)) {
        return v4;
    }
    if (((v3 == 0) | (v2 == NULL)) == 0) {
        v5 = (struct s_143472c20_32 *)sub_145033e90(((void *)(v3)));
        local_48 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v6, 1,   &v7);
        v8 = (struct s_143472c20_33 *)sub_144ecfea0(((void *)(v3)));
        local_58 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        if (as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v10)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a951aac) {
            sub_1434734f0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_38);
            if (*(float_u *)&g_14a951ab0 >= as_f32(local_38)) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_143472d20(struct s_143472d20_0 *a1)
{
    struct s_143472d20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143472d20_32 *)a1->f0x1250_64;
        if (v1 != NULL) {
            return v1->f0x480_32 == 0;
        }
    }
    return 0;
}

uint64_t sub_143472d40(struct s_143472d40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (((a1 == NULL) | (a2 == 0)) == 0) {
        v1 = a1->f0xd0_32;
        if ((v1 & 0x7ff) == 238) {
            v2 = ((int32_t)(v1 << 7) >> 25) - 3;
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 < 2);
        }
    }
    return 0;
}

__regs_t sub_143472d80(struct s_143472d80_0 *a1, void *a2)
{
    void *rax;
    struct s_143472d80_32 *v1;
    uint16_t v2;
    int8_t v3;
    uint128_t v4, v7, v8, v9, v11, v12, v13;
    uint64_t v5, v10;
    void *v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143472d80_32 *)a1->f0x2c0_64;
    if (v1 == NULL || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return __regs(  (uint64_t)rax,   0);
    }
    v2 = a1->f0x3b6_16;
    v3 = v1->f0x965_8;
    if (v3 <= (int32_t)v2) {
        v4 = 0;
    } else {
        v5 = (int64_t)v2 << 4;
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v6 = ((char *)((void *)v1)) + v5;
        v7 = v_fsub32x4(*(uint128_t *)v6, local_48);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_sqrt(as_f32((uint32_t)v9))), 0, 32);
        if ((int32_t)v2 + 1 < v3) {
            rax = ((char *)(v6)) + 16;
            v10 = ~(int64_t)v2 + (uint64_t)v3;
            do {
                v11 = v_fsub32x4(*(uint128_t *)rax, *(uint128_u *)(((char *)(rax)) - 16));
                rax = ((char *)(rax)) + 16;
                v12 = v_fmul32x4(v11, v11);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v4 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v13)), 0, 32), insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13)) + as_f32((uint32_t)v4)), 0, 32), v4);
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    return __regs(  (uint64_t)rax,   v4);
}

void sub_143472e70(struct s_143472e70_0 *a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), a3); return;
    }
    *(uint128_t *)a3 = *(uint128_t *)a2;
    return;
}

int8_t sub_143472eb0(struct class_14640d590 *a1, struct s_143472eb0_1 *a2, void *a3)
{
    struct s_14346d7e0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    float v10;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14346d7e0_0 *)a1->f0x248_64;
    if ((((void *)v1 == a2) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 4287) != 0) {
        return 0;
    }
    sub_143472e70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x2b0_64)), &local_88);
    sub_14346d7e0(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((void *)(a1->f0x2b0_64)), &local_98);
    v2 = local_88;
    v3 = local_98;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.1f) && !(as_f32((uint32_t)v9) > 0.1f)) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_c8);
    local_b8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_b8, local_d8);
    v10 = *(float_u *)&local_c8[8] - *(float_u *)&local_d8[8];
    if (!(4.0f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10))) {
        return 0;
    }
    v11 = v_fsub32x4(v3, v2);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v14) > 1e-6f)) {
        return 0;
    }
    v15 = rsqrtps(v14);
    v16 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_c8);
    v17 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    if ((as_f32((uint32_t)v6) > 0.1f && (v18 = rsqrtps(v6), v19 = v_shuffle32x4(v_fmul32x4(v17, v_fcmp_olt32x4(0, v6) & v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v6, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18))), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), -0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) || (as_f32((uint32_t)v9) > 0.1f && (v21 = rsqrtps(v9), v22 = v_shuffle32x4(v_fmul32x4(v17, v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v3)), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.707f))) {
        v24 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_fmul32x4(v17, v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v16)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (-0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1434731b0(void *a1)
{
    if (a1 == NULL || *(uint8_t *)(((char *)(a1)) + 48) != 2) {
        return 0;
    }
    return (*(uint8_t *)(((char *)(a1)) + 250) & 0xfe) == 12;
}

int8_t sub_1434731d0(struct s_1434731d0_0 *a1, struct s_1434731d0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 31) & 2) != 0 || (*(uint8_t *)(v1 + 171) & 2) != 0) {
            return 0;
        }
    }
    v2 = a1->f0xa0_32;
    if ((uint16_t)a2->f0xa0_32 == (uint16_t)v2) {
        return 0;
    }
    v3 = *(float_u *)&g_14a951a9c;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = (uint128_t)as_u32(v3 * v3);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_38, local_48);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_143473290(struct s_143473290_0 *a1)
{
    float v1, v5, v7, v9;
    uint128_t v2, v3, v4, v6, v8, v10;

    v2 = *(uint128_t *)a1;
    v1 = a1->f0x8_f32;
    v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_fmul32x4(v2, v2);
    v5 = f32_max_x86(as_f32((uint32_t)v3), v1);
    v6 = insert128(v3, as_u32(v5), 0, 32);
    v7 = *(float_u *)&g_14a951a80;
    v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v9 = *(float_u *)&g_14a951a84;
    if (!(v7 * v7 >= as_f32((uint32_t)v8))) {
        v10 = v_fdiv32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v9), 0, 4, 2, 3), v_shuffle32x4(insert128(v8, as_u32(f32_sqrt(as_f32((uint32_t)v8))), 0, 32), (uint128_t)as_u32(v7), 0, 4, 2, 3));
        v5 = as_f32((uint32_t)v10);
        v9 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    }
    if (!(v5 > v9)) {
        return 1;
    }
    return 0;
}

int8_t sub_143473300(struct s_143473300_0 *a1)
{
    struct s_143473300_32 *v1;
    uint32_t v2, v4;
    struct s_143473300_33 *v3;
    uint128_t v5, v6;
    uint64_t v7;
    float v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143473300_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 0;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x7ff) != 201 && (int32_t)(v2 << 21) >> 21 != 46) {
        return 0;
    }
    v3 = (struct s_143473300_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_140fc4280(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403e2250(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v4) != 0) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v5 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 1456));
    v6 = v_fmul32x4(v5, v5);
    v7 = sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64)));
    if ((uint8_t)v7 != 0) {
        v8 = 1.5f;
    } else {
        v8 = as_f32(a1->f0x648_32);
    }
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = v8 * v8;
    if (__builtin_expect(!!(v9 >= *(float_u *)&g_14a951a78), 0)) {
        if (v9 > v10) {
            return 0;
        }
        local_78 = v5;
        v7 = sub_143473290(((struct s_1400044d0_16 *)(&local_78)));
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            return 0;
        }
    }
    if (v9 > 0.0625f && v9 > v10) {
        local_88 = v5;
        v7 = sub_143473290(((struct s_1400044d0_16 *)(&local_88)));
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143473460(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_48, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1434734f0(struct s_1434734f0_0 *a1, struct s_1434734f0_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6;
    struct s_144e40a00_0 *v2;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            v1 = 0;
        } else {
            v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v2 == NULL) {
                v1 = 0;
            } else {
                sub_144e40a00(v2, &local_38);
                v3 = local_38;
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v1 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            }
        }
    } else {
        v6 = a2->f0x2c_32;
        v1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    *(uint128_t *)a3 = v1;
    return;
}

int8_t sub_143473560(struct class_14640d590 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43;
    uint64_t v3;
    struct s_1434738d0_0 *v4;
    float v12, v14;
    uint8_t v38;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    local_d8 = v2;
    v3 = sub_143473290(((struct s_1400044d0_16 *)(&local_d8)));
    if ((uint8_t)v3 == 0) {
        return 1;
    }
    v4 = (struct s_1434738d0_0 *)a1->f0x10_64;
    local_e8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v5 = v_fmul32x4(v2, v2);
    v6 = local_c8;
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_fsub32x4(v1, v6);
    v10 = v_fmul32x4(v9, v9);
    v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    sub_1434738d0(v4, ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_118);
    v12 = *(float_u *)&g_14a951acc;
    v13 = (uint128_t)as_u32(v12 * v12);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_118)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v14 = *(float_u *)&g_14a951ad0;
        v15 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    v17 = *(uint128_t *)a2;
    v16 = *(uint128_t *)a3;
    v18 = *(uint32_u *)&g_14a951ad4;
    v19 = v_fsub32x4(v16, v6);
    v20 = v_fsub32x4(v17, v6);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v19, v19);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint128_t)as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v20, v19);
    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    v31 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
    v33 = rsqrtps(v32);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
    v35 = v_fmul32x4(v30, v30);
    v36 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v37 = v_fmul32x4(v_select32x4(v30, v_fmuladd32x4(v_fneg32x4(v36), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v34)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v38 = 1;
    } else {
        local_108 = v37;
        local_f8 = v24;
        sub_143473930(&local_118, &local_f8, &local_108);
        v38 = 1;
        if ((v_fcmp_uge32x4(local_118, v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v39 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            v40 = v_fmul32x4(v20, v_fsub32x4(v17, v39));
            v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v42 = v_fmul32x4(v19, v_fsub32x4(v16, v39));
                v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(0, v_shuffle32x4(v43, v43, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v38;
                }
            }
            v38 = 0;
        }
    }
    return v38;
}

void sub_1434738d0(struct s_1434738d0_0 *a1, struct s_1434738d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;

    if (a2 == NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_28);
        v1 = local_28;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    } else {
        v5 = a2->f0xc_32;
        v4 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    }
    *(uint128_t *)a3 = v4;
    return;
}

void sub_143473930(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_14a951ad4;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v3, v_fneg32x4(v3)), *(uint128_u *)a3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v4, v4), *(uint128_u *)a2), u128(0x3e8000003e800000, 0x3e8000003e800000));
    return;
}

int8_t sub_143473970(struct class_14640d590 *a1)
{
    struct s_143473970_32 *v1;
    uint128_t v2, v5, v6, v8, v9, v10;
    struct s_143473970_33 *v3;
    struct s_143473970_35 *v4;
    int32_t v7;
    uint64_t v11;
    uint128_t local_108;
    uint128_t local_f8;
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
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143473970_32 *)a1->f0x248_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    sub_140e73e70(&local_c8, &local_d8, &local_e8, v1);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_108);
    v2 = local_108;
    v3 = (struct s_143473970_33 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_48, &local_108);
    v4 = ((struct s_140050480_35 *)(*(ptr_u *)(sub_144dd79f0(v3->f0x9c_32) + 5040)));
    if (v4 == NULL) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v6 = local_108;
    } else {
        v7 = v4->f0x14_32;
        if (v7 < 1) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            v6 = local_108;
        } else {
            v5 = *(uint128_t *)(((char *)((void *)v4)) + ((int64_t)v7 << 6) - 32);
            v6 = local_108;
        }
    }
    v9 = local_e8;
    v8 = local_d8;
    v10 = local_c8;
    local_f8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_68 = v_fsub32x4(v5, v6);
    local_58 = v6;
    local_78 = v2;
    local_88 = 0;
    local_98 = v8;
    local_a8 = v9;
    local_b8 = v10;
    v11 = sub_144b5a950(&local_f8, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)));
    if ((uint8_t)v11 != 0) {
        if ((v_fcmp_uge32x4(local_f8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143473b20(struct class_14640d590 *a1, void *a2)
{
    struct s_143473b20_33 *v1;
    void *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10;
    struct s_143473b20_32 *v4;
    uint8_t local_40[8];

    v1 = (struct s_143473b20_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((char *)((void *)v1)) + 5264;
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_40)), ((struct s_140341340_1 *)(v2)), v1->f0x1318_32);
    v3 = *(uint32_u *)&local_40[4];
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_40)), ((struct s_140341340_1 *)(v2)), v1->f0x1318_32);
    v4 = (struct s_143473b20_32 *)a1->f0x10_64;
    v5 = *(uint32_u *)local_40;
    v6 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 64))));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v9) > 0.001f) {
        v10 = rsqrtps(v9);
        v6 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    }
    *(uint128_t *)a2 = v6;
    return;
}

float sub_143473c10(struct class_14640d590 *a1)
{
    struct s_143473c10_32 *v1;
    struct s_143473c10_33 *v2;
    uint64_t v3;
    struct s_1404856a0_0 *v4;
    uint32_t v5;

    v1 = (struct s_143473c10_32 *)a1->f0x10_64;
    if ((a1->f0x675_8 & 2) != 0) {
        v2 = (struct s_143473c10_33 *)a1->f0x230_64;
        v3 = sub_14346d880(v1, v2);
        if (((v2 == NULL) | ((int32_t)v3 < 0)) == 0) {
            v4 = (struct s_1404856a0_0 *)v2->f0x1250_64;
            if (v4 != NULL) {
                v5 = *(uint32_u *)(((char *)(sub_1404856a0(v4, (uint32_t)v3))) + 36);
                return as_f32(v5);
            }
        }
    }
    v5 = as_u32(*(float_u *)(sub_144fa1860(v1->f0x9c_32) + 4260) * 0.017453292f);
    return as_f32(v5);
}

int32_t sub_143473c80(struct class_14640d590 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_14130b590(a1->f0x648_32, a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf4() == 0) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 1520);
            v4 = a1->f0x5fc_32;
            local_58 = *(uint128_t *)(a1->f0x248_64 + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = v_fsub32x4(local_48, v3);
            v6 = v_fmul32x4(v5, v5);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rsqrtps(v8);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v2 = (rbx & 0xffffffffffffff00) | ((a1->f0x1f0_f32 > 0.0f) & (a1->f0x674_8 >> 5));
            }
        }
    }
    return v2;
}

int8_t class_1466dfb70__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -1403411009) {
        if (a2 == -1403411008 || a2 == -369726459) {
            return 1;
        }
    } else if (a2 == -2124274673 || a2 == -2069144900) {
        return 1;
    }
    return (a2 == 2070092694) | (a2 == -1044255152);
}

void *class_1466dfb70__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8162240f;
    return a2;
}

int8_t sub_143473dd0(struct s_143473dd0_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0xd0_32 & 0x7ff) == 253) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143473df0(struct class_14640d590 *a1)
{
    struct s_143473df0_32 *v1;
    struct s_143473df0_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    struct s_143473df0_35 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];
    uint8_t local_28[12];

    if (a1->f0x230_64 != 0) {
        return 0;
    }
    v1 = (struct s_143473df0_32 *)a1->f0x10_64;
    v2 = (struct s_143473df0_33 *)sub_144e63d10(v1->f0x9c_32);
    if ((v2->f0x226_8 & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14346f610(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_1400016d0_33 *)(a1->f0x258_64))) != 0), 0)) {
        return 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(v2->f0x928_64 + 12) == 4) {
        return 0;
    }
    v4 = sub_143473f10(((struct s_1400016d0_33 *)(a1->f0x250_64)));
    if ((uint8_t)v4 == 0) {
        v5 = (struct s_143473df0_35 *)a1->f0x240_64;
        local_48 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_48, local_28);
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        if (!(*(float_u *)&local_28[8] - *(float_u *)&local_38[8] > 2.0f)) {
            if ((~v5->f0xa4_32 & 0x7ffe) == 0) {
                return 1;
            }
            v6 = v5->f0xa0_32;
            v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}

int32_t sub_143473f10(struct s_143473f10_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1450e1ac0(a1->f0x9c_32);
}

int8_t sub_143473f30(struct s_145464da0_0 *a1, struct s_143473f30_1 *a2)
{
    if (a2 == NULL) {
        return sub_14346d830(a1);
    }
    return a2->f0x40_8;
}

void sub_143473f40(struct s_143473f40_0 *a1, struct s_143473f40_1 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    struct s_144e40a00_0 *v2;
    uint128_t local_58;

    if (a2 == NULL) {
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            v1 = 0;
        } else {
            v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
            if (v2 != NULL) {
                sub_144e40a00(v2, &local_58);
                v8 = local_58;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v1);
            }
        }
    } else {
        v13 = a2->f0x2c_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rsqrtps(v14);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), *(uint128_u *)(((char *)((void *)a2)) + 32));
        } else {
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        }
    }
    *(uint128_t *)a3 = v1;
    return;
}

void sub_1434740f0(struct s_1434740f0_0 *a1)
{
    void *v1, *v9, *v17;
    uint128_t v2, v3, v4, v5, v6, v12, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v33, v34,
        v35;
    float v7, v8;
    struct s_1434740f0_33 *v10;
    struct s_1434740f0_34 *v11;
    struct s_1434740f0_32 *v13;
    struct s_1434740f0_35 *v14;
    struct s_1434740f0_36 *v15;
    uint8_t v18;
    struct s_1434740f0_37 *v28;
    uint64_t v30;
    struct s_14346fac0_0 *v31;
    struct s_1434740f0_38 *v32;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[36];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x674_8 & 0x40) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = *(uint128_t *)(((char *)((void *)a1)) + 1424);
    } else {
        local_e8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_e8, local_128);
        v1 = ((char *)((void *)a1)) + 1424;
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)local_128;
        if ((uint8_t)sub_143472c20(a1) != 0) {
            v4 = v_fsub32x4(v3, v2);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if ((uint8_t)sub_14130b590(a1->f0x648_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)) == 0) {
                if (sub_14346fcf0(((struct s_1400016d0_33 *)(a1->f0x250_64))) == 0) {
                    return;
                }
            }
        }
        v9 = ((char *)((void *)a1)) + 1456;
        *(uint128_t *)v9 = *(uint128_t *)v1;
        if (a1->f0x682_8 != 1) {
            return;
        }
        v10 = (struct s_1434740f0_33 *)a1->f0x230_64;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_1434740f0_34 *)v10->f0x1250_64;
            if (v11 != NULL) {
                if ((v11->f0x4a0_8 & 0x10) != 0) {
                    return;
                }
            }
        }
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v13 = (struct s_1434740f0_32 *)a1->f0x10_64;
        v14 = (struct s_1434740f0_35 *)sub_14346e8e0(v10);
        v15 = (struct s_1434740f0_36 *)sub_144d9f7c0(v13->f0x9c_32);
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            if ((uint8_t)sub_144eada70(v15->f0x14_32, v15->f0x40_8, 4) == 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v15, 4, 4)   == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14362b810)(v14, v13, a1->f0x640_32, -1.0f,   &v16);
                    v17 = ((char *)((void *)a1)) + 1536;
                    *(uint128_t *)v17 = *(uint128_t *)(((char *)((void *)v14)) + 0x3b00);
                    local_68 = v12;
                    sub_140e70640(v14, local_128, ((uint64_t)(&local_68)), v16, ((uint64_t)(v11)));
                    local_88 = *(uint128_t *)local_128;
                    sub_14362bb80(v14, &local_78, &local_88);
                    v18 = *(uint8_t *)&g_14a951b01;
                    v19 = v_shuffle32x4(*(uint128_t *)local_128, local_78, 0, 1, 6, 3);
                    *(uint128_t *)local_128 = v19;
                    if (__builtin_expect(!!(v18 != 1), 0)) {
                        *(uint128_t *)v9 = *(uint128_t *)local_128;
                        *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_fsub32x4(*(uint128_t *)v9, v12);
                        return;
                    }
                    *(uint128_t *)v9 = *(uint128_t *)v17;
                    if (v11 == NULL || *(uint8_t *)(v11->f0x478_64 + 28) == 0) {
                        v20 = *(uint128_t *)v17;
                    } else {
                        v20 = v12;
                    }
                    v21 = v_fsub32x4(v19, v20);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
                    if ((v_fcmp_uge32x4(0, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_fsub32x4(*(uint128_t *)v9, v12);
                        return;
                    }
                    v27 = rcpps(v26);
                    local_a8 = v26;
                    local_c8 = v20;
                    local_98 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    local_b8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v21);
                    sub_140e70280(((struct class_1466d3390 *)(v14->f0x10_64)), v9, &local_c8, &local_b8, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)));
                    *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_fsub32x4(*(uint128_t *)v9, v12);
                    return;
                }
            }
        }
        v28 = (struct s_1434740f0_37 *)a1->f0x248_64;
        sub_140e70210(local_128);
        *(ptr_u *)local_128 = v13;
        *(ptr_u *)&local_128[8] = v28;
        *(uint32_u *)&local_128[32] = a1->f0x640_32;
        v29 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_128)));
        sub_143473f40(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_148);
        v30 = sub_143473dd0(((struct s_14006a130_0 *)(a1->f0x18_64)));
        v31 = (struct s_14346fac0_0 *)a1->f0x258_64;
        if (((v31 != NULL) & (uint8_t)v30) == 1) {
            v32 = (struct s_1434740f0_38 *)sub_14346fac0(v31);
            if (v32 != NULL) {
                sub_141083180(v32->f0x8_64, ((struct s_140008a30_3 *)(local_138)), ((struct s_140341340_1 *)(((char *)((void *)v32)) + 5264)), v32->f0x1318_32);
                if (-1e-6f > *(float_u *)&local_138[4]) {
                    sub_143473f40(((struct s_1400016d0_33 *)(a1->f0x248_64)), ((struct s_14346fa70_1 *)(a1->f0x2b0_64)), &local_148);
                }
            }
        }
        if ((a1->f0x675_8 & 0x10) != 0) {
            local_d8 = v12;
            if ((uint8_t)sub_14362b920(v9, &local_d8, v29, v28->f0x30_8, v28->f0x9c_32) != 0) {
                v33 = (uint32_t)v29;
                v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_148);
                goto L_b22;
            }
        }
        v35 = (uint32_t)v29;
        v34 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), local_148);
        *(uint128_t *)v9 = v_fadd32x4(v34, v12);
    L_b22:
        local_f8 = *(uint128_t *)(((char *)((void *)v28)) + 112);
        sub_144dc3790(&local_f8, local_138);
        *(uint128_t *)(((char *)((void *)a1)) + 1536) = v_fadd32x4(v34, *(uint128_u *)local_138);
        *(uint128_t *)(((char *)((void *)a1)) + 1552) = v_fsub32x4(*(uint128_t *)v9, v12);
    }
    return;
}

void sub_1434745a0(struct s_1434745a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v15;
    struct s_1446ad850_1 *v2;
    struct s_1434745a0_32 *v3;
    struct s_1434745a0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v18;
    float v13;
    struct s_1434745a0_34 *v14;
    int32_t v16;
    int32_t v17;
    uint64_t v19;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_1446ad850_1 *)a1->f0x248_64;
    if (v2 == v1) {
        a1->f0x640_32 = 0;
        return;
    }
    v3 = (struct s_1434745a0_32 *)a1->f0x230_64;
    v4 = (struct s_1434745a0_33 *)sub_14346e8e0(v3);
    if ((a1->f0x675_8 & 4) != 0) {
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, local_a8);
        v5 = *(uint128_t *)local_a8;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v7 = v_fsub32x4(v6, v5);
        v8 = v_fsub32x4(v5, v6);
        v9 = v_fmul32x4(v8, v8);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rsqrtps(v11);
        v13 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11)));
        if ((v_fcmp_uge32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v7, v7, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = f32_max_x86(5.0f, v13);
        }
        a1->f0x640_32 = as_u32(v13);
        return;
    }
    if (((v3 == NULL) | (v4 == NULL)) == 0) {
        v14 = (struct s_1434745a0_34 *)v3->f0x1250_64;
        if ((v14 != NULL && *(uint8_t *)(v14->f0x478_64 + 28) != 0) || (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) <= 1) {
            if ((uint8_t)sub_140e70ba0(v4->f0xf50_32) != 0) {
                v15 = ((char *)((void *)v4)) + 720;
                if (a1->f0x62c_32 != 0) {
                    *(uint32_u *)local_a8 = 0xffffffff;
                    sub_14362bc90(v4, local_a8, a1->f0x6b0_32);
                    v16 = *(uint32_u *)local_a8;
                    if (v16 >= 0) {
                        v17 = a1->f0x624_32;
                        local_78 = *(uint128_t *)(((char *)(v1)) + 112);
                        v18 = sub_1446adbb0(&local_78, (uint32_t)v16, v17, v4, ((uint64_t)(v15)));
                        goto L_b14;
                    }
                }
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
                local_88 = *(uint128_t *)(((char *)(v1)) + 112);
                v18 = sub_1446ade60(&local_88, v2, &local_58, v4, ((uint64_t)(v15)));
                goto L_b14;
            }
        }
    }
    v19 = sub_143472d20(v3);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    ((uint128_t (*)(FD_ANYARGS))sub_1446ad850)(v1, v2, &local_98, (a4 & 0xffffffffffffff00) | 1, (uint8_t)v19,   &v18);
L_b14:
    a1->f0x640_32 = v18;
    if ((uint8_t)sub_143472d20(((struct s_14346cc40_38 *)(a1->f0x230_64))) == 0) {
        return;
    }
    if (!(0.5f > as_f32((uint32_t)(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    a1->f0x640_32 = 0;
    return;
}

void sub_143474820(struct s_143474820_0 *a1, uint128_t a2)
{
    struct s_143474820_32 *v1;
    struct s_143474820_33 *v2;
    struct s_143474820_34 *v3;
    uint64_t v4, v5, v6, v16, v17;
    struct s_143474820_35 *v7;
    uint128_t v8, v9, v10, v11, v12, v18, v19, v20;
    float v13, v21, v22;
    uint32_t v14;
    struct s_143474820_36 *v15;
    struct s_143474820_37 *v23;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_143474820_32 *)a1->f0x10_64;
    v2 = (struct s_143474820_33 *)a1->f0x230_64;
    if (v2 != NULL) {
        v3 = (struct s_143474820_34 *)v2->f0x1250_64;
        if (v3 != NULL) {
            if ((v3->f0x4a0_8 & 0x10) != 0) {
                v4 = sub_143474b80(v1);
                VCALL(v3, 5)(v3, local_c8, v4);
                if ((void *)local_c8 == &a1->f0x1f0_64) {
                    return;
                }
                a1->f0x1f0_64 = *(uint64_u *)local_c8;
                v5 = *(uint64_u *)&local_c8[8];
                a1->f0x1f8_64 = v5;
                return;
            }
            v6 = sub_14346d880(v1, v2);
            if ((int32_t)v6 >= 0) {
                v7 = (struct s_143474820_35 *)sub_1404856a0(v3, (uint32_t)v6);
                if ((v7->f0x2c_8 & 0x20) != 0) {
                    if ((void *)&v7->f0x10_64 == &a1->f0x1f0_64) {
                        return;
                    }
                    a1->f0x1f0_64 = v7->f0x10_64;
                    v5 = v7->f0x18_64;
                    a1->f0x1f8_64 = v5;
                    return;
                }
            }
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, local_c8);
    v8 = *(uint128_t *)local_c8;
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1424), v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    if ((uint8_t)sub_143474bc0(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32), a2) != 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 496)), 0.0);
        return;
    }
    v14 = v1->f0x9c_32;
    v15 = (struct s_143474820_36 *)a1->f0x258_64;
    v16 = sub_144ed25d0(v14);
    if (v15 == NULL) {
        if ((uint8_t)v16 != 0) {
            sub_143474da0(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
            v17 = (uint64_t)local_b8;
        } else {
            sub_143474f50(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
            v17 = (uint64_t)local_b8;
        }
    } else if ((uint8_t)v16 != 0) {
        sub_143474da0(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
        v17 = (uint64_t)local_b8;
    } else if ((uint8_t)sub_144ed25d0(v15->f0x9c_32) == 0) {
        sub_143474f50(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
        v17 = (uint64_t)local_b8;
    } else if ((uint8_t)sub_144e72530(v14) == 0) {
        sub_143474f50(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
        v17 = (uint64_t)local_b8;
    } else if ((uint8_t)sub_144fb8930(((struct s_140833560_38 *)(sub_144fab120(v14)))) != 0) {
        sub_143474f50(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
        v17 = (uint64_t)local_b8;
    } else {
        sub_143474da0(((struct s_143474da0_0 *)(a1)), ((struct s_140341340_1 *)(local_b8)), a2);
        v17 = (uint64_t)local_b8;
    }
    a1->f0x1e0_64 = *(uint64_u *)v17;
    a1->f0x1e8_64 = *(uint64_u *)(v17 + 8);
    *(uint64_u *)local_78 = a1->f0x1f0_64;
    *(uint64_u *)&local_78[8] = a1->f0x1f8_64;
    sub_143475380(a1, ((struct s_140341340_1 *)(local_b8)), ((struct s_140341340_1 *)(((char *)((void *)a1)) + 480)), ((struct s_140007b80_0 *)(local_78)), (uint32_t)a2);
    a1->f0x1f0_64 = *(uint64_u *)local_b8;
    a1->f0x1f8_64 = *(uint64_u *)&local_b8[8];
    local_a8 = *(uint128_t *)(a1->f0x248_64 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v18 = v_fsub32x4(v8, local_88);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))) > 6.0f)) {
        return;
    }
    v23 = (struct s_143474820_37 *)sub_144fa1860(v1->f0x9c_32);
    if (v23 == NULL || (uint64_t)a1 == 0x14a94fd88) {
        return;
    }
    if (((uint32_t)v23->f0xe40_64 & 0x20) == 0) {
        return;
    }
    a1->f0x1f0_64 = *(uint64_u *)&g_14a94ff78;
    v5 = *(uint64_u *)&g_14a94ff80;
    a1->f0x1f8_64 = v5;
    return;
}

uint64_t sub_143474b80(struct s_143474b80_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
        a1 = (struct s_143474b80_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
    }
    return (uint64_t)a1;
}

int8_t sub_143474bc0(struct s_143474bc0_0 *a1, uint128_t a2, float a3)
{
    struct s_143474bc0_32 *v1;
    struct s_143474bc0_33 *v2;
    uint64_t v3, v8, v13, v14;
    float v4, v9, v11, v12;
    uint8_t v5, v6, v10;
    struct s_143474bc0_34 *v7;
    uint8_t local_40[8];

    v1 = (struct s_143474bc0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14130b590(a1->f0x648_32, a2) != 0) {
        return 0;
    }
    if ((uint8_t)((struct class_146661d20 *)((struct class_146661d20 *)((uint64_t)a1 + 896)))->vf4() != 0) {
        return 0;
    }
    v2 = (struct s_143474bc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0) {
        return 0;
    }
    v3 = ((int8_t (*)(FD_ANYARGS))sub_144eada80)(v2, 4, 4);
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    if ((a1->f0x674_8 & 0x20) != 0) {
        v4 = a1->f0x1f0_f32;
        v5 = 1;
        if (v4 == 0.0f) {
            return v5;
        }
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143472c20)(a1, 4, 4)   == 0) {
        v6 = 0;
    } else if (a1->f0x648_f32 > as_f32((uint32_t)a2)) {
        v6 = 1;
    } else if (!(0.0f > a1->f0x640_f32)) {
        v6 = 0;
    } else {
        v7 = (struct s_143474bc0_34 *)a1->f0x20_64;
        if (((v7 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            v6 = (v7->f0xd0_32 & 0x7ff) == 46;
        } else {
            v6 = 0;
        }
    }
    ((void (*)(FD_ANYARGS))sub_141083180)(v2->f0x8_64, local_40, ((char *)((void *)v2)) + 5264, v2->f0x1318_32,   &v8);
    v9 = *(float_u *)&local_40[4];
    if (!(v6 == 0 || !(0.1f > v9))) {
        v12 = a1->f0x654_f32;
        if (!(0.0f >= v12)) {
            v11 = v12;
        } else {
            v13 = a1->f0x690_64;
            v8 = v13 >> 32;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + v8;
            a1->f0x690_64 = v14;
            v11 = *(float_u *)&g_14a951aa4 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v14 & 0x7fffff);
        }
    } else {
        v10 = !(0.1f > v9);
        v8 = (v8 & 0xffffffffffffff00) | v10;
        if ((~v6 & v10) != 0) {
            v11 = 0.0f;
        } else {
            v11 = a1->f0x654_f32 - a3;
        }
    }
    a1->f0x654_f32 = f32_max_x86(v11, 0.0f);
    return v11 > 0.0f;
}

void sub_143474da0(struct s_143474da0_0 *a1, struct s_143474da0_1 *a2, uint128_t a3)
{
    struct s_143474da0_32 *v1;
    uint64_t v2, v4, v7, v11;
    struct s_14346e8e0_0 *v3;
    uint32_t v5;
    uint128_t v6;
    struct s_145464da0_0 *v8;
    struct s_143474da0_34 *v9;
    uint8_t v10;
    uint32_t local_16c;
    uint8_t local_168[71];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[176];

    v1 = (struct s_143474da0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_143475c60(a1) != 0) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3682;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    local_16c = 0;
    v3 = (struct s_14346e8e0_0 *)a1->f0x230_64;
    sub_143475d00(local_f8, &local_16c, a1->f0x10_64, ((struct s_143475d00_3 *)(v3)), ((uint64_t)(((char *)((void *)a1)) + 576)));
    v4 = ((uint64_t)(sub_14346e8e0(v3)));
    v5 = local_16c;
    *(uint128_t *)local_168 = 0;
    *(uint32_u *)&local_168[56] = 0xbf800000;
    *(uint32_u *)&local_168[52] = a3;
    *(ptr_u *)&local_168[16] = v1;
    v6 = *(uint128_u *)(((char *)((void *)a1)) + 584);
    *(uint128_u *)&local_168[24] = v_shuffle32x4(v6, v6, 2, 3, 0, 1);
    *(uint32_u *)&local_168[48] = a1->f0x640_32;
    *(ptr_u *)&local_168[40] = local_f8;
    *(uint32_u *)&local_168[60] = v5;
    if (v4 == 0) {
        v7 = 0;
    } else {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = sub_143537560(((struct s_140e6fa40_0 *)(v4 + 3936)), v8);
        }
    }
    *(uint8_t *)&local_168[68] = v7;
    *(uint32_u *)&local_168[64] = a1->f0x66c_32;
    v9 = (struct s_143474da0_34 *)sub_144fa1860(v1->f0x9c_32);
    v10 = *(uint8_t *)&g_14a951b04;
    *(uint8_t *)&local_168[69] = v9->f0xe62_8 & 1;
    *(uint8_t *)&local_168[70] = v10;
    sub_1446ac330(((struct s_1446ac330_0 *)(local_168)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 952)));
    *(uint64_u *)local_108 = a1->f0x434_64;
    *(uint64_u *)&local_108[8] = a1->f0x43c_64;
    sub_143475a60(a1, a2, ((struct s_140341340_1 *)(local_108)));
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3682) & 1) != 0) {
        sub_143475e50(a1, ((struct s_140007b80_0 *)(local_118)), a2, a3);
        v11 = *(uint64_u *)&local_118[8];
        a2->f0x0_64 = *(uint64_u *)local_118;
        a2->f0x8_64 = v11;
    }
    return;
}

void sub_143474f50(struct s_143474f50_0 *a1, struct s_143474f50_1 *a2, uint128_t a3)
{
    struct s_143474f50_32 *v1;
    int32_t v2;
    struct s_143474f50_33 *v3;
    struct s_143474f50_34 *v4;
    struct s_1404856a0_0 *v5;
    uint64_t v6, v7, v27;
    uint128_t v8, v10, v11, v12, v13, v16, v19, v20, v21, v26;
    struct s_1404856e0_1 *v9;
    float v14, v15, v22, v23, v24;
    struct s_14501ee50_0 *v17;
    void *v18;
    struct s_143474f50_36 *v25;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[83];

    v1 = (struct s_143474f50_32 *)a1->f0x10_64;
    local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_138, &local_168);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143474f50_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_143474f50_34 *)a1->f0x230_64;
    if (v4 != NULL) {
        v5 = (struct s_1404856a0_0 *)v4->f0x1250_64;
        if (__builtin_expect(!!((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0), 0)) {
            if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v3, 4, 4)   & (v5 != NULL)) == 0) goto L_b6;
        } else if (v5 == NULL) goto L_b6;
        v6 = ((int32_t (*)(FD_ANYARGS))sub_14346d880)(v1, v4, 4);
        if (__builtin_expect(!!((int32_t)v6 < 0), 0)) {
            a2->f0x0_32 = 0x3f800000;
            v7 = 0x500000000;
            v8 = 0x3f800000;
            goto L_b16;
        }
        local_108 = *(uint128_t *)sub_1404856a0(v5, (uint32_t)v6);
        ((float (*)(FD_ANYARGS))sub_1404856e0)(v1, a1->f0x248_64, &local_108, local_e8,   &v8);
        a2->f0x0_32 = v8;
        v7 = 0x500000000;
        goto L_b16;
    }
L_b6:
    if (__builtin_expect(!!(*(uint8_t *)(sub_144fa1860(v2) + 4288) != 1), 0)) {
        if ((uint8_t)sub_143472d20(v4) != 0) {
            v9 = (struct s_1404856e0_1 *)a1->f0x248_64;
            local_148 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_148, &local_118);
            v10 = v_fsub32x4(local_168, local_118);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32(rsqrtss((uint32_t)v13));
            v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
            ((void (*)(FD_ANYARGS))sub_14346f5e0)(a1,   &v16);
            if (as_f32((uint32_t)v16) >= v15) {
                sub_14346fae0(v9, ((void *)(a1->f0x2b0_64)), ((struct s_140014c20_0 *)(&local_128)));
                v17 = (struct s_14501ee50_0 *)sub_144da10f0(v1->f0x9c_32);
                *(uint32_u *)&local_e8[16] = 4;
                *(uint32_u *)&local_e8[36] = 4;
                *(uint32_u *)&local_e8[56] = 4;
                *(uint32_u *)&local_e8[76] = 4;
                *(uint128_t *)local_e8 = 0;
                *(uint128_u *)&local_e8[20] = 0;
                *(uint128_u *)&local_e8[40] = 0;
                *(uint128_u *)&local_e8[60] = 0;
                *(uint16_u *)&local_e8[80] = 0;
                *(uint8_t *)&local_e8[82] = 1;
                v18 = (void *)sub_14501ee50(v17);
                VCALL(v18, 133)(v18, local_e8);
                v19 = local_128;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                ((void (*)(FD_ANYARGS))sub_14461be40)(local_e8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32),   &v8);
                a2->f0x0_32 = v8;
                v7 = 0x500000000;
                goto L_b16;
            }
        }
        if ((uint8_t)sub_144e725b0(v2) == 0) {
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)&local_e8[36] = a3;
            *(ptr_u *)&local_e8[16] = v1;
            *(uint64_u *)&local_e8[24] = a1->f0x248_64;
            *(uint32_u *)&local_e8[32] = a1->f0x640_32;
            sub_1457c8990(((struct s_1457c8990_0 *)(local_e8)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 952)));
            *(uint64_u *)local_f8 = a1->f0x434_64;
            *(uint64_u *)&local_f8[8] = a1->f0x43c_64;
            sub_143475a60(a1, a2, ((struct s_140341340_1 *)(local_f8)));
            return;
        }
        v24 = f32_max_x86(1.0f, a1->f0x640_f32 / *(float_u *)&g_14a951b18);
        v8 = insert128(0x3f800000, as_u32(v24), 0, 32);
        v25 = (struct s_143474f50_36 *)sub_14346fac0(((struct s_1400016d0_33 *)(a1->f0x258_64)));
        if (v25 != NULL) {
            v8 = insert128(0x3f800000, as_u32(f32_max_x86(v24, v25->f0x14a0_f32)), 0, 32);
        }
        a2->f0x0_32 = v8;
        v7 = 0x500000000;
    } else {
        sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_e8)), ((struct s_140341340_1 *)(((char *)((void *)v3)) + 5264)), v3->f0x1318_32);
        v26 = *(uint32_u *)&local_e8[4];
        v27 = sub_144eea730(v3, 1, 0);
        local_158 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v8 = sub_143475680(a1, v1, &local_158, v26, (uint8_t)v27, (uint32_t)a3);
        a2->f0x0_32 = v8;
        v7 = 0x500000000;
    }
L_b16:
    a2->f0x8_64 = v7;
    sub_1409c7a60(a2, v8);
    a2->f0x4_32 = 0x3f000000;
    return;
}

void sub_143475380(struct s_143475380_0 *a1, struct s_143475380_1 *a2, struct s_143475380_2 *a3, struct s_143475380_3 *a4, uint32_t a5)
{
    struct s_143475380_32 *v1;
    struct s_144150dc0_0 *v2;
    struct s_143475380_33 *v3;
    float v4, v5, v8, v9, v14, v16, v17, v18, v20, v22, v23, v24;
    uint128_t v6, v7, v10, v11, v15, v21;
    struct s_143475380_34 *v12;
    uint32_t v13, v19;
    uint32_t local_7c;

    v1 = (struct s_143475380_32 *)a1->f0x230_64;
    if (v1 != NULL) {
        v2 = (struct s_144150dc0_0 *)v1->f0x1250_64;
        if (v2 != NULL) {
            v3 = (struct s_143475380_33 *)a1->f0x10_64;
            if ((uint8_t)sub_144ed25d0(v3->f0x9c_32) != 0) {
                v4 = a1->f0x214_f32;
                v5 = as_f32(a5);
                if (!(0.0f > v4)) {
                    a1->f0x214_f32 = v4 - v5;
                } else {
                    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 512)), v3, &local_7c, 0, 0);
                    v7 = sub_144e2d5a0(a3, v3, &local_7c, 0, 0);
                    if (a1->f0x680_8 == 0) {
                        v8 = as_f32((uint32_t)v6) - as_f32((uint32_t)v7);
                        v9 = *(float_u *)&g_14a951ab4;
                        a1->f0x680_8 = v8 >= v9;
                        if (v8 >= v9) {
                            sub_144150dc0(v2, &local_7c, ((char *)((void *)a1)) + 1648);
                            v10 = a3->f0x8_32 == 0;
                            v11 = v_select32x4(v_shl32x4(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a951abc, (uint128_t)*(uint64_u *)&g_14a951ac4);
                            a1->f0x210_f32 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), as_f32(local_7c), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
                        }
                    }
                    a1->f0x214_32 = *(uint32_u *)&g_14a951ab8;
                    v12 = (struct s_143475380_34 *)sub_144d9f7c0(v3->f0x9c_32);
                    if ((void *)&v12->f0x1490_64 != &a1->f0x200_64) {
                        a1->f0x200_64 = v12->f0x1490_64;
                        a1->f0x208_64 = v12->f0x1498_64;
                    }
                }
                a2->f0x0_64 = a4->f0x0_64;
                a2->f0x8_64 = a4->f0x8_64;
                if (a1->f0x680_8 == 1) {
                    v13 = a3->f0x8_32;
                    if (!(v13 == 2)) {
                        if (v13 != 0) {
                            return;
                        }
                        v20 = a3->f0x0_f32;
                        v21 = sub_144e2d5a0(a2, v3, &local_7c, 0, 0);
                        v22 = a1->f0x210_f32;
                                if (__builtin_expect(!!(!(v14 > v17)), 0)) {
                            if (as_f32((uint32_t)v21) > v20) {
                                v23 = f32_fma(-v22, v5, as_f32((uint32_t)v21));
                                if (!(v20 > v23)) {
                                    v21 = insert128(v21, as_u32(v23), 0, 32);
                                } else {
                                    v21 = (uint128_t)as_u32(v20);
                                }
                            }
                        } else {
                            v24 = f32_fma(v22, v5, as_f32((uint32_t)v21));
                            v21 = insert128(v21, as_u32(v24), 0, 32);
                            if (v24 > v20) {
                                v21 = (uint128_t)as_u32(v20);
                            }
                        }
                        sub_1409c7a60(a2, v21);
                        if (!(v20 >= as_f32((uint32_t)v21))) {
                            return;
                        }
                    } else {
                        v14 = a3->f0x0_f32;
                        v15 = sub_144e2d5a0(a2, v3, &local_7c, 2, 0);
                        v16 = a1->f0x210_f32;
                        if (!(v14 > as_f32((uint32_t)v15))) {
                            if (as_f32((uint32_t)v15) > v14) {
                                v17 = f32_fma(-v16, v5, as_f32((uint32_t)v15));
                                if (!(v14 > v17)) {
                                    v15 = insert128(v15, as_u32(v17), 0, 32);
                                } else {
                                    v15 = (uint128_t)as_u32(v14);
                                }
                            }
                        } else {
                            v18 = f32_fma(v16, v5, as_f32((uint32_t)v15));
                            v15 = insert128(v15, as_u32(v18), 0, 32);
                            if (v18 > v14) {
                                v15 = (uint128_t)as_u32(v14);
                            }
                        }
                        v19 = a3->f0xc_32;
                        a2->f0x8_32 = 2;
                        a2->f0x0_32 = v15;
                        a2->f0xc_32 = v19;
                        if (!(v14 >= as_f32((uint32_t)v15))) {
                            return;
                        }
                    }
                    a1->f0x680_8 = 0;
                    sub_144151200(v2, a1->f0x670_32);
                    a1->f0x670_32 = 0xffffffff;
                    return;
                }
            }
        }
    }
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_64 = a3->f0x8_64;
    return;
}

uint128_t sub_143475680(struct s_143475680_0 *a1, struct s_143475680_1 *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint128_t v1, v6, v8, v9, v10, v12, v18, v22, v24, v26, v30, v31, v32, v33, v39, v41;
    struct s_143475680_32 *v2;
    float v3, v4, v11, v13, v14, v16, v27, v28, v29, v35, v36, v40;
    struct s_143475c00_0 *v5;
    struct s_143475680_33 *v7, *v15, *v23, *v25;
    uint32_t v17, v37;
    struct s_143475680_36 *v19;
    void *v20;
    uint8_t v21;
    struct s_143475680_34 *v34;
    struct s_143475680_35 *v38;
    uint8_t local_118[83];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_143475680_32 *)sub_144fa1860(a2->f0x9c_32);
    v3 = v2->f0x108c_f32;
    v4 = v2->f0x1090_f32;
    v5 = (struct s_143475c00_0 *)a1->f0x248_64;
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v6 = v_fsub32x4(v1, local_a8);
    v7 = (struct s_143475680_33 *)a1->f0x230_64;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * f32_fma(f32_fma(as_f32((uint32_t)v10) * (v11 * v11), -0.5f, 0.5f), v11, v11)), 0, 32);
    if (v7 == NULL) {
        v13 = 16.0f;
        v14 = 3.0f;
    } else {
        v15 = (struct s_143475680_33 *)v7->f0x1250_64;
        if (v15 == NULL) {
            v13 = 16.0f;
            v14 = 3.0f;
        } else {
            v13 = as_f32(v15->f0x490_32);
            v14 = v15->f0x48c_f32;
        }
    }
    if (v5 != NULL) {
        sub_143475c00(v5, ((struct s_140036d30_32 *)(a1->f0x2b0_64)), local_118);
        v16 = *(float_u *)local_118;
        if (v16 > 0.001f) {
            v17 = a2->f0x9c_32;
            v18 = (uint128_t)as_u32(f32_sqrt(v16));
            v19 = (struct s_143475680_36 *)sub_144fa1860(v17);
            v20 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v17))));
            *(uint32_u *)&local_118[16] = 4;
            *(uint32_u *)&local_118[36] = 4;
            *(uint32_u *)&local_118[56] = 4;
            *(uint32_u *)&local_118[76] = 4;
            *(uint128_t *)local_118 = 0;
            *(uint128_u *)&local_118[20] = 0;
            *(uint128_u *)&local_118[40] = 0;
            *(uint128_u *)&local_118[60] = 0;
            *(uint16_u *)&local_118[80] = 0;
            *(uint8_t *)&local_118[82] = 1;
            if (v20 != NULL) {
                VCALL(v20, 133)(v20, local_118);
            }
            v21 = a5;
            ((void (*)(FD_ANYARGS))sub_14461be40)(local_118, v18,   &v22);
            v23 = (struct s_143475680_33 *)a1->f0x230_64;
            if (v23 == NULL) {
                v24 = 0x3f800000;
            } else {
                v25 = (struct s_143475680_33 *)v23->f0x1250_64;
                if (v25 == NULL) {
                    v24 = 0x3f800000;
                } else {
                    v24 = VCALL(v25, 19)(v25, v12, v19->f0x10bd_8);
                }
            }
            v26 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v22))), 0, 32));
            if (v21 == 0) {
                return v26;
            }
            v27 = as_f32(a6);
            if (!(v14 > as_f32((uint32_t)v12))) {
                if (!(as_f32((uint32_t)v12) > v13)) {
                    v28 = as_f32((uint32_t)v26);
                } else {
                    v28 = 3.0f;
                }
            } else {
                v28 = v19->f0x1094_f32;
            }
            v29 = f32_fma(v28 - as_f32((uint32_t)a4), as_f32((uint32_t)v24) * v27, as_f32((uint32_t)a4));
            v30 = insert128(v24, as_u32(v29), 0, 32);
            if (!(v28 > as_f32((uint32_t)a4))) {
                if (as_f32((uint32_t)a4) > v28) {
                    v30 = insert128(v24, as_u32(f32_max_x86(v29, v28)), 0, 32);
                }
            } else {
                v30 = insert128(v24, as_u32(f32_min_x86(v29, v28)), 0, 32);
            }
            v31 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v30))), 0, 32);
            v32 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v33 = insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.5f), 0, 32);
            return v_select32x4(v33, v32, v31);
        }
    }
    v34 = (struct s_143475680_34 *)a1->f0x20_64;
    v35 = v3 * v3;
    v36 = v4 * v4;
    if (((v34 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v37 = v34->f0xd0_32;
        if ((v37 & 0x7ff) == 238) {
            if ((uint8_t)sub_1403e60b0(v37) != 0) {
                v38 = (struct s_143475680_35 *)v34->f0x2c0_64;
                if (v38 != NULL && (v38->f0x968_8 & 1) != 0) {
                    ((__regs_t (*)(FD_ANYARGS))sub_143472d80)(v34, a2,   &v39);
                    v40 = as_f32((uint32_t)v39) * as_f32((uint32_t)v39);
                    if (v40 > v36) {
                        return 0x40400000;
                    }
                    if (v35 > v40) {
                        return 0x3f800000;
                    }
                    v41 = insert128(v39, as_u32(as_f32((uint32_t)v39) - v3), 0, 32);
                    v31 = insert128(v41, as_u32(as_f32((uint32_t)v41) / (v4 - v3) + 1.0f), 0, 32);
                    v32 = u128(0x4000000040000000, 0x4000000040000000);
                    v33 = (uint32_t)-(int32_t)(v3 == v4);
                    return v_select32x4(v33, v32, v31);
                }
            }
        }
    }
    if (as_f32((uint32_t)v10) > v36) {
        return 0x40400000;
    }
    if (!(v35 > as_f32((uint32_t)v10))) {
        v41 = insert128(v12, as_u32(as_f32((uint32_t)v12) - v3), 0, 32);
        v31 = insert128(v41, as_u32(as_f32((uint32_t)v41) / (v4 - v3) + 1.0f), 0, 32);
        v32 = u128(0x4000000040000000, 0x4000000040000000);
        v33 = (uint32_t)-(int32_t)(v3 == v4);
        return v_select32x4(v33, v32, v31);
    }
    return 0x3f800000;
}

void sub_143475a60(struct s_143475a60_0 *a1, struct s_143475a60_1 *a2, struct s_143475a60_2 *a3)
{
    struct s_14346fac0_0 *v1;
    struct s_140079270_0 *v2;
    uint8_t local_24[4];

    if (__builtin_expect(!!(a1->f0x6b5_8 == 0), 1)) {
        v1 = (struct s_14346fac0_0 *)a1->f0x258_64;
        if (v1 != NULL) {
            v2 = (struct s_140079270_0 *)sub_14346fac0(v1);
            if (v2 != NULL) {
                if ((uint8_t)sub_144eea730(v2, 1, 0) == 0) {
                    sub_143475b10(((struct s_1400016d0_33 *)(a1->f0x10_64)), a3, ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_1400016d0_33 *)(a1->f0x258_64)));
                } else {
                    sub_1409c7a60(a3, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_24, 0, 0)))), 0, 32));
                }
            }
        }
    }
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_64 = a3->f0x8_64;
    return;
}

void sub_143475b10(struct s_144e2d5a0_1 *a1, struct s_143475b10_1 *a2, struct s_144e2d5a0_0 *a3, struct s_144e2d5a0_1 *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5;
    uint8_t local_58[16];

    v1 = a2->f0x8_32;
    if (v1 != 2) {
        v2 = sub_144e2d5a0(a2, a1, local_58, 0, 0);
        v3 = sub_144e2d5a0(a3, a4, local_58, 0, 0);
        sub_1409c7a60(a2, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2))), 0, 32));
        sub_1451280a0(a2, ((struct s_140341340_1 *)(local_58)), a1, v1, 0);
        a2->f0x0_64 = *(uint64_u *)local_58;
        a2->f0x8_64 = *(uint64_u *)&local_58[8];
    } else {
        v4 = sub_144e2d5a0(a3, a4, local_58, 2, 0);
        v5 = f32_min_x86(as_f32((uint32_t)v4), a2->f0x0_f32);
        a2->f0x8_64 = 0x500000002;
        a2->f0x0_f32 = v5;
    }
    return;
}

void sub_143475c00(struct s_143475c00_0 *a1, struct s_143475c00_1 *a2, void *a3)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_28;

    if (a2 == NULL) {
        if (a1 != NULL) {
            v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v1 != NULL) {
                sub_144e40a00(v1, &local_28);
                v2 = local_28;
                v3 = v_fmul32x4(v2, v2);
                v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                *(uint128_t *)a3 = v5;
                return;
            }
        }
        v5 = 0;
    } else {
        v6 = a2->f0x3c_32;
        v5 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    *(uint128_t *)a3 = v5;
    return;
}

int32_t sub_143475c60(struct s_143475c60_0 *a1)
{
    struct s_143475c60_32 *v1;
    struct s_143475c60_33 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_143475c60_32 *)a1->f0x250_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143475c60_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!((v2->f0x3c7_8 & 0x10) != 0), 0)) {
        v3 = v2->f0x3b8_32;
        if (v3 < 1) {
            v1 = (struct s_143475c60_32 *)a1->f0x258_64;
        } else {
            v4 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0xfc0000) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) {
                    v1 = (struct s_143475c60_32 *)a1->f0x258_64;
                    if (__builtin_expect(!!(v1 == NULL), 1)) {
                        return 0;
                    }
                    return sub_1446ae120(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 952)), ((void *)(a1->f0x10_64)), v1);
                }
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 252) == 0) {
                v1 = (struct s_143475c60_32 *)a1->f0x258_64;
            }
        }
    } else {
        v1 = (struct s_143475c60_32 *)a1->f0x258_64;
    }
    if (v1 != NULL) {
        return sub_1446ae120(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 952)), ((void *)(a1->f0x10_64)), v1);
    }
    return 0;
}

void sub_143475d00(void *a1, void *a2, uint64_t a3, struct s_143475d00_3 *a4, uint64_t a5)
{
    struct s_143475d00_34 *v1;
    uint32_t v2, v6, v8, v9, v12;
    void *v3, *v10;
    int32_t v4;
    uint64_t v5, v11;
    struct s_143475d00_32 *v7;
    struct s_14413ec70_0 *v13;
    struct s_143475d00_33 *v14;

    v1 = (struct s_143475d00_34 *)a5;
    *(uint32_u *)a2 = 0;
    if (*(uint8_t *)&g_14a951b04 != 1) {
        return;
    }
    if (a4 == NULL) {
        *(uint64_u *)a1 = v1->f0x8_64;
        v2 = 1;
    } else {
        v3 = ((char *)((void *)a4)) + 64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)v3;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32)), 0, 0)));
                            if (v11 != a3) {
                                *(uint64_u *)(((char *)(a1)) + ((int64_t)v4 << 3)) = v11;
                                v12 = v4 + 1;
                                *(uint32_u *)a2 = v12;
                                v4 = v12;
                            }
                        }
                    }
                }
            }
            if (v5 > 18) break;
            v3 = ((char *)(v3)) + 192;
            v5 = v5 + 1;
        } while (v4 < 21);
        v13 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v13 == NULL || v1->f0x10_64 == (uint64_t)v13) {
            return;
        }
        if ((uint8_t)sub_1410ad5e0(((char *)((void *)a4)) + 32, v13) == 0) {
            v14 = (struct s_143475d00_33 *)a4->f0x1250_64;
            if (v14 == NULL) {
                return;
            }
            v13 = (uint8_t)sub_14413ec70(v13, ((struct s_140e6e5a0_32 *)(v14->f0x478_64))) == 0 ? NULL : v13;
        }
        if (((v13 != NULL) & (v4 < 21)) != 1) {
            return;
        }
        *(ptr_u *)(((char *)(a1)) + ((int64_t)v4 << 3)) = v13;
        v2 = v4 + 1;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_143475e50(struct s_143475e50_0 *a1, struct s_143475e50_1 *a2, struct s_143475e50_2 *a3, uint128_t a4)
{
    uint128_t v1, v4, v5, v6, v7;
    float v2, v3;
    uint8_t local_2c[4];

    v1 = sub_144e2d5a0(a3, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_2c, 0, 0);
    v2 = a1->f0x458_f32;
    if (!(v2 > 0.0f)) {
        if (__builtin_expect(!!((int32_t)a1->f0x468_32 < (int32_t)a1->f0x464_32 || a1->f0x46c_8 != 1), 1)) {
            v3 = a1->f0x450_f32;
            if (__builtin_expect(!!(!(-1.0f > a1->f0x640_f32)), 1)) {
                v4 = (uint128_t)as_u32(v3);
                v5 = sub_1446ae0e0(v1, v4);
            } else {
                v5 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v3)), 0, 32);
            }
        } else {
            v6 = a1->f0x45c_32;
            v5 = sub_1446ae0e0(v1, v6);
        }
    } else {
        a1->f0x458_f32 = v2 - as_f32((uint32_t)a4);
        v7 = a1->f0x45c_32;
        v5 = sub_1446ae0e0(v1, v7);
    }
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_64 = a3->f0x8_64;
    sub_1446ae5e0(((struct s_140341340_1 *)(a2)), v5); return;
}

void sub_143475f20(struct class_14640d590 *a1)
{
    if (a1->f0x230_64 == 0) {
        if ((uint8_t)sub_1434731b0(((void *)(a1->f0x248_64))) != 0) {
            a1->f0x678_8 = a1->f0x678_8 | 0x10;
            a1->f0x308_8 = 0;
        }
    }
    return;
}

void sub_143475f60(struct class_14640d590 *a1)
{
    struct s_14346d220_0 *v1;
    struct s_143475f60_32 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_14346d220_0 *)a1->f0x250_64;
    if (__builtin_expect(!!((uint8_t)sub_14346d220(v1) == 0), 0)) {
        if (a1->f0x10_64 != (uint64_t)v1) {
            return;
        }
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)sub_1446aef50(((struct s_140438bd0_0 *)(((char *)(sub_144da6540(v2->f0x9c_32))) + 1568)), v1) == 0) {
            return;
        }
    }
    if (a1->f0x68a_8 != 0) {
        return;
    }
    sub_1456eb320(((struct s_140a8efa0_0 *)(((char *)((void *)a1)) + 1760)), ((struct s_140038110_0 *)(&g_14a951b08)));
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    local_38 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_143476040;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 1724)), 2, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x68a_8 = 1;
    return;
}
