#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/peds/peds_1420098f0.h"
#include "americas/src/sub_story/game/audio/audio_1420449d0.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_14282ec50.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142fd6250.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_1437c6c90.h"
#include "americas/src/sub_story/game/peds/peds_143a27d20.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144711eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

struct class_146523750 *class_146523750::ctor(struct s_143a27d20_1 *a2)
{
    struct class_146523750 *self = this;
    v256_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v11;
    struct s_143a49ca0_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_146523750_vtbl *)((void *)&g_146523750));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 584)));
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 608)));
    self->f0x264_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 624) = v256(0, 0, 0, 0);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x290_64))->ctor();
    self->f0x290_64 = (uint64_t)&g_14666da28;
    sub_1403e2000(((struct s_1400095e0_35 *)(((char *)((void *)self)) + 704)), ((struct s_1400095e0_35 *)(((char *)((void *)a2)) + 48)));
    *(v256_u *)(((char *)((void *)self)) + 752) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 800) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)(((char *)((void *)self)) + 816) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 832) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    *(v256_u *)(((char *)((void *)self)) + 848) = *(v256_u *)(((char *)((void *)a2)) + 192);
    v1 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)self)) + 912) = *(v256_u *)(((char *)((void *)a2)) + 256);
    *(v256_u *)(((char *)((void *)self)) + 880) = v1;
    *(v256_u *)(((char *)((void *)self)) + 928) = *(v256_u *)(((char *)((void *)a2)) + 272);
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 976) = *(uint128_t *)(((char *)((void *)a2)) + 320);
    *(uint128_t *)(((char *)((void *)self)) + 992) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1008) = *(uint128_t *)(((char *)((void *)a2)) + 352);
    *(v256_u *)(((char *)((void *)self)) + 1024) = *(v256_u *)(((char *)((void *)a2)) + 368);
    *(uint128_t *)(((char *)((void *)self)) + 1056) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1072) = *(uint128_t *)(((char *)((void *)a2)) + 416);
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x450_32 = 0;
    self->f0x454_32 = a2->f0x1c4_32;
    self->f0x458_32 = 0;
    self->f0x45c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1120) = 0;
    self->f0x470_32 = 0;
    self->f0x474_32 = a2->f0x1e4_32;
    self->f0x478_32 = 0;
    self->f0x47c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1152) = 0;
    self->f0x490_32 = 0;
    self->f0x494_32 = a2->f0x204_32;
    self->f0x498_32 = 0;
    self->f0x49c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1184) = 0;
    self->f0x4b0_32 = 0;
    self->f0x4b4_32 = a2->f0x224_32;
    self->f0x4b8_32 = 0;
    self->f0x4bc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_32 = 0;
    self->f0x4d4_32 = a2->f0x244_32;
    self->f0x4d8_32 = 0;
    self->f0x4dc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1248) = 0;
    self->f0x4f0_32 = 0;
    self->f0x4f4_32 = a2->f0x264_32;
    self->f0x4f8_32 = 0;
    self->f0x4fc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1280) = 0;
    self->f0x510_32 = 0;
    self->f0x514_32 = a2->f0x284_32;
    self->f0x518_32 = 0;
    self->f0x51c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x530_32 = 0;
    self->f0x534_32 = a2->f0x2a4_32;
    self->f0x538_32 = 0;
    self->f0x53c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1344) = 0;
    self->f0x550_32 = 0;
    self->f0x554_32 = a2->f0x2c4_32;
    self->f0x558_32 = 0;
    self->f0x55c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1376) = 0;
    self->f0x570_32 = 0;
    self->f0x574_32 = a2->f0x2e4_32;
    self->f0x578_32 = 0;
    self->f0x57c_8 = 0;
    memcpy(((char *)((void *)self)) + 1408, ((char *)((void *)a2)) + 752, 403);
    self->f0x714_32 = a2->f0x484_32;
    self->f0x730_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1824) = 0;
    self->f0x748_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1848) = 0;
    self->f0x750_32 = 0xffffffff;
    self->f0x754_64 = 32;
    self->f0x75c_8 = 0;
    self->f0x770_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1888) = 0;
    self->f0x778_64 = 0x20ffffffff;
    self->f0x780_32 = 0;
    self->f0x784_8 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 1928)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2024)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2048)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2072)));
    *(uint128_t *)(((char *)((void *)self)) + 2096) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2120) = 0x3f80000000000000;
    self->f0x850_64 = 0xffffffff3f000000;
    self->f0x858_16 = 512;
    self->f0x85a_8 = self->f0x85a_8 & 0xf8;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x42;
    if ((*(uint8_t *)&g_14a955018 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 4);
    }
    if ((*(uint8_t *)&g_14a955098 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 4);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v13))->ctor();
            self->f0x258_64 = (uint64_t)v13;
            return self;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_146523750 *class_146523750::deleting_dtor(uint32_t a2)
{
    struct s_143a4a170_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143a4e690(this);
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

struct class_146523750 *class_146523750::vf4()
{
    struct s_143a4a240_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146523750 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146523750 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146523750 *)(v10))->ctor(((struct s_143a27d20_1 *)(((char *)((void *)this)) + 656)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146523750::vf12(struct s_140088f00_0 *a2)
{
    uint64_t v1;

    a2->f0x4_8 = 1;
    v1 = sub_143a4ac30(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    sub_143a4aea0(this, 1);
    return ((uint64_t)(sub_143a4af90(*(uint32_u *)(this->f0x10_64 + 156), 1)));
}

int8_t class_146523750::vf21()
{
    uint64_t v1, v5;
    uint8_t v2, v6;
    float v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x7d8_64 == 0 || (this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        sub_144ecf9b0();
        return 1;
    }
    if ((this->f0x859_8 & 0x20) == 0) {
        v1 = sub_143a4ac30(this);
        v2 = this->f0x859_8;
        this->f0x859_8 = (v2 & 0xdf) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)((v2 >> 2) & 0x20) : 0);
    }
    v3 = this->f0x830_f32 - this->f0x83c_f32;
    v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    if (!((int8_t)this->f0x730_8 > 1)) {
        v5 = sub_143a4e5c0(this);
    } else {
        v5 = sub_143a4ac30(this);
    }
    v6 = (((0.05f > v4) & (uint8_t)v5) | this->f0x85a_8) & 1;
    this->f0x859_8 = (this->f0x859_8 & 0xef) | (v6 << 4);
    if (v6 != 0) {
        this->f0x854_32 = 2;
    }
    sub_144ecf9b0();
    return 1;
}

uint64_t class_146523750::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143a4cea0(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_143a4cc30(this);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143a4d350(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_143a4d130(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_143a4cf70(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143a4d3a0(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a4d380(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return 1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a4d550(((struct class_1462e6510 *)(this->f0x10_64)));
            return 0;
        case 4:
            if (a3 == 1) {
                return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
            }
            break;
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

int32_t class_146523750::vf28()
{
    struct s_143a4a530_32 *v1;
    uint32_t v2, v7;
    struct s_143a4a530_33 *v3;
    struct s_143a4a530_34 *v4;
    uint64_t v5, v8, v9;
    struct s_143a4a530_35 *v6;
    struct s_143a4a530_36 *v10;
    struct s_143a4a530_37 *v11;
    struct s_140264ac0_0 *v12;
    void *v13;
    uint8_t local_39;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143a4a530_32 *)this->f0x10_64;
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a4a530_33 *)sub_144fa1860(v2);
    v4 = (struct s_143a4a530_34 *)sub_144d9f7c0(v2);
    v5 = sub_144e6ea40(v2);
    v6 = (struct s_143a4a530_35 *)sub_144e63d10(v2);
    if ((this->f0x859_8 & 4) == 0) {
        v7 = v2;
    } else {
        v6->f0x600_8 = v6->f0x600_8 | 0x40;
        v6->f0x220_32 = v6->f0x220_32 | 0x400400;
        v7 = v1->f0x9c_32;
    }
    v8 = sub_144f3aef0(v7);
    if (v8 != 0) {
        sub_145478af0(((void *)(v8 + 16)), 39, *(uint32_u *)&g_14abbef40);
    }
    v3->f0xe58_64 = v3->f0xe58_64 | 0x108;
    v3->f0xe40_64 = v3->f0xe40_64 | 0x40000000004;
    v9 = v6->f0x220_64;
    v6->f0x220_64 = (uint128_t)v9 | 0x80000000100;
    if (((uint32_t)this->f0xd2_16 & 0x1f8) == 0) {
        v6->f0x220_32 = (uint32_t)v9 | 0x500;
        v10 = (struct s_143a4a530_36 *)this->f0x7d8_64;
        if (v10 != NULL && (v10->f0x22c_8 & 2) != 0) {
            if (this->f0xd4_f32 >= 0.125f) {
                v11 = (struct s_143a4a530_37 *)sub_144da6540(v1->f0x9c_32);
                if (v11 != NULL) {
                    v11->f0xb90_32 = 0;
                }
            }
        }
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
        if (v4 != NULL) {
            v4->f0x16d_8 = v4->f0x16d_8 | 2;
        }
    }
    if (v5 != 0) {
        v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
        local_39 = 1;
        sub_140264ac0(v12, 0xf2eca174, &local_39, 2);
    }
    if (v4 != NULL) {
        v13 = ((char *)((void *)v4)) + 8144;
        sub_140a00ca0(((struct s_140030170_0 *)(v13)));
        sub_140bd3520(((struct s_140030170_0 *)(v13)));
        sub_140a00d80(((struct s_140030170_0 *)(v13)), 0);
        ((void (*)(FD_ANYARGS))sub_140fc8c50)(v13, 0);
        ((void (*)(FD_ANYARGS))sub_140437dc0)(v13, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v13, 0);
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146523750::vf29()
{
    struct s_143a4a720_32 *v1;
    float v2, v3, v11, v12, v14, v15, v16;
    struct s_143a4a720_33 *v4;
    struct s_143a4a720_34 *v5;
    uint32_t v6, v9;
    uint128_t v7, v10, v13;
    struct s_143a4a720_35 *v8;
    struct s_14025cea0_0 *v17;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_143a4a720_32 *)this->f0x10_64;
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        sub_140821290(((struct s_14008e810_0 *)(this->f0x258_64)));
        if ((uint8_t)sub_143a4ac30(this) == 0) {
            sub_143a4ba90(this);
        } else {
            v2 = this->f0x850_f32;
            v3 = *(float_u *)&g_14abbef4c;
            this->f0x850_f32 = f32_fma(v3, 0.5f - v2, v2);
            v4 = (struct s_143a4a720_33 *)sub_144d9f7c0(v1->f0x9c_32);
            v5 = (struct s_143a4a720_34 *)sub_145033e90(v4);
            local_88 = *(uint128_t *)v5;
            v6 = v5->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
            v8 = (struct s_143a4a720_35 *)sub_144ecfea0(v4);
            local_98 = *(uint128_t *)v8;
            v9 = v8->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v9, 1,   &v10);
            v11 = as_f32((uint32_t)v7) - as_f32((uint32_t)v10);
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v13 = fmodf(v12 + v11, 6.2831855f);
            v14 = as_f32((uint32_t)v13) - v12;
            this->f0x848_f32 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) / v3;
            v15 = this->f0x830_f32;
            v16 = f32_fma(f32_min_x86(1.0f, v3 * 10.0f), this->f0x83c_f32 - v15, v15);
            this->f0x830_f32 = v16;
            if ((int32_t)(as_u32(v16) & 0x7fffffff) <= 2139095039) {
                v4->f0x1408_f32 = v16;
            }
            *(ptr_u *)local_68 = local_78;
            *(ptr_u *)&local_68[8] = (void *)sub_143a4c870;
            *(ptr_u *)local_78 = v1;
            *(ptr_u *)&local_78[8] = this;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x7d8_64)), 0x63f6a087, this->f0x850_32);
        v1 = (struct s_143a4a720_32 *)this->f0x10_64;
    }
    sub_143a4aee0(v1, this->f0x859_8);
    v17 = (struct s_14025cea0_0 *)this->f0x7d8_64;
    if (v17 != NULL) {
        sub_142fd6250(((struct class_1462f7170 *)(this->f0x10_64)), v17);
    }
    return 0;
}

uint64_t class_146523750::vf31()
{
    struct s_143a4a950_32 *v1;
    uint64_t v2, v3;
    struct s_143a4a950_35 *v4;

    v1 = (struct s_143a4a950_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3653;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
    v3 = sub_144fa1860(v1->f0x9c_32) + 3648;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
    sub_143a4aea0(this, 1);
    sub_143a4aee0(((struct class_1462f7170 *)(this->f0x10_64)), this->f0x859_8);
    v4 = (struct s_143a4a950_35 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x237_8 = v4->f0x237_8 & 0xef;
    }
    if ((uint8_t)sub_143a4af00(*(uint32_u *)(this->f0x10_64 + 156), this->f0x5b8_32) != 0) {
        sub_14031ebd0(v1, 0);
    }
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2024)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2048)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2072)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 584)));
    sub_143a4af90(*(uint32_u *)(this->f0x10_64 + 156), 1);
    *(uint32_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 5128) = 0;
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

int32_t class_146523750::vf32(uint32_t a2, struct s_141928fc0_1 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t v3, v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 455) {
        return v1;
    }
    v2 = a3->f0x10_32;
    if (v2 == 75 || v2 == 56) {
        return v1;
    }
    if (v2 == 32) {
        v3 = a3->f0xe8_8;
        v4 = a3->f0xb3_8;
        if (__builtin_expect(!!((((v3 & 4) >> 2) & v4) != 0 || (((v3 & 8) >> 3) & v4) == 1), 0)) {
            return v1;
        }
    }
    return 0;
}

void *class_146523750::sub_143a4aac0()
{
    return ((char *)((void *)this)) + 1928;
}

void class_146523750::vf117()
{
    this->f0x859_8 = this->f0x859_8 | 8;
    return;
}

uint64_t class_146523750::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void *class_146523750::vf136(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6;
    uint32_t v5;
    struct s_143a4aaf0_33 *v7;
    uint8_t local_58[12];

    v1 = this->f0x10_64 + 156;
    sub_145404590(*(uint32_u *)v1, local_58);
    v2 = *(uint32_u *)&local_58[4];
    v3 = *(uint32_u *)local_58;
    v4 = *(uint32_u *)&local_58[8];
    v5 = *(uint32_u *)v1;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16)));
    v7 = (struct s_143a4aaf0_33 *)sub_144e63d10(v5);
    if (((v7->f0x220_32 & 0x1000) | (v7->f0x234_32 & 0x10000000)) != 0) {
        v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v6);
    }
    *(uint128_t *)a2 = v_fadd32x4(v6, *(uint128_u *)(sub_144e63d10(v5) + 2096));
    return a2;
}

void *class_146523750::vf137(void *a2)
{
    uint128_t v1, v3;
    float v2;

    if ((uint8_t)sub_143a4ac30(this) != 0) {
        v1 = 0;
    } else {
        v2 = this->f0x848_f32;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -2.0f), 0xc0000000, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v2)), 0, 32));
        v1 = v_shuffle32x4(v3, v3, -1, -1, 4, -1);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

int8_t class_146523750::vf142(void *a2, void *a3)
{
    bool v1;
    uint32_t v2;

    v1 = (int8_t)this->f0x730_8 < 2;
    v2 = *(uint32_u *)(g_146176680 + ((uint64_t)v1 << 2));
    *(uint32_u *)a2 = v2 ^ 0x80000000;
    *(uint32_u *)a3 = v2;
    return v1;
}

int8_t sub_143a4ac30(struct class_146523750 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_18;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 624)));
    if ((~(uint8_t)v1 & 7) != 0) {
        if ((a1->f0x859_8 & 0x40) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = *(uint128_t *)(a1->f0x10_64 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_18 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            v2 = sub_143a4acc0(a1, &local_18, 0.25f, 0.0);
            a1->f0x859_8 = (a1->f0x859_8 & 0xbf) | ((uint8_t)v2 << 6);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_143a4acc0(struct class_146523750 *a1, void *a2, float a3, float a4)
{
    struct class_1463cbb20 *v1;
    struct s_144fde660_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint8_t v9;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct class_1463cbb20 *)a1->f0x258_64;
    v2 = (struct s_144fde660_0 *)v1->vt->vf22(v1);
    sub_144fde390(v2, local_88, 0);
    v3 = *(uint128_t *)&local_88[16];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a2), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (a3 * a3 > as_f32((uint32_t)v8)) {
        v9 = 1;
    } else {
        v10 = rsqrtps(v8);
        v11 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v_fmul32x4(v10, v10)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
        sub_143a4ae00(a1, ((struct s_140005a50_0 *)(&local_98)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, local_98), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f))) {
            v9 = as_f32((uint32_t)v8) > a4 * a4;
        } else {
            v9 = 0;
        }
    }
    return v9;
}

void sub_143a4ae00(struct class_146523750 *a1, struct s_141b40fc0_2 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143a4ae00_32 *v3;
    uint128_t local_18;

    v1 = a1->f0x5b8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 720);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        sub_141b40fc0(v1, a1->f0x5c0_64, a2, &local_18);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 720);
    return;
}

void sub_143a4aea0(struct class_146523750 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    if (a2 == 0) {
        v1 = sub_143a4aff0(a1);
        v2 = a1->f0x859_8;
        if ((uint8_t)v1 == 0) {
            v3 = v2 | 2;
        } else {
            v3 = v2 & 0xfd;
        }
        a1->f0x859_8 = v3;
    } else {
        a1->f0x859_8 = a1->f0x859_8 | 2;
    }
    return;
}

void sub_143a4aee0(struct class_1462f7170 *a1, uint8_t a2)
{
    if ((a2 & 2) != 0) {
        ((struct class_1462f7170 *)(a1))->vf40(0, 0, 0); return;
    }
    ((struct class_1462f7170 *)(a1))->vf41(0, 0, 0); return;
}

int8_t sub_143a4af00(uint32_t a1, uint32_t a2)
{
    struct s_143a4af00_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_143a4af00_33 *v4;

    v1 = (struct s_143a4af00_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            v7 = (((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 * v4->f0x8_32 + v4->f0x0_64 : 0;
            if (v7 == v2) {
                return 1;
            }
            return 0;
        }
    }
    v7 = 0;
    if (v7 == v2) {
        return 1;
    }
    return 0;
}

struct s_14143b0f0_0 *sub_143a4af90(uint32_t a1, uint8_t a2)
{
    struct s_14143b0f0_0 *v1;
    uint8_t v2;

    v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a2 ^ 1;
    sub_14143b0f0(v1, 6, v2, 0);
    sub_14143b0f0(v1, 29, v2, 0);
    return ((struct s_1400cb560_0 *)(sub_14143b0f0(v1, 7, v2, 0)));
}

int8_t sub_143a4aff0(struct class_146523750 *a1)
{
    uint32_t v1, v3;
    uint8_t v2, v9;
    void *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x859_8 & 1) == 0), 0)) {
        return 0;
    }
    v1 = a1->f0x758_32;
    if (v1 == 3) {
        v2 = a1->f0x85a_8;
    } else {
        v3 = a1->f0x780_32;
        if (v3 != 3) {
            if (((v3 ^ 4) | (v1 ^ 4)) == 0) {
                a1->f0x85a_8 = ((a1->f0x77e_16 == 0) << 2) | ((a1->f0x85a_8 & 0xf9) | ((a1->f0x756_16 == 0) << 1));
            }
            sub_143a4b0d0(a1);
            sub_143a4b9f0(a1, ((struct s_140005a50_0 *)(&local_28)));
            v4 = (void *)a1->f0x10_64;
            v5 = *(uint128_t *)(((char *)(v4)) + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_28);
            v8 = v_fmul32x4(v7, v7);
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 6.25f), 1)) {
                return 0;
            }
            v9 = a1->f0x85a_8;
            return (~v9 & 6) == 0;
        }
        v2 = a1->f0x85a_8;
    }
    return (~v2 & 6) == 0;
}

void sub_143a4b0d0(struct class_146523750 *a1)
{
    struct s_143a4b0d0_32 *v1, *v38, *v45, *v47;
    uint64_t v2, v3, v4, v6, v7, v8, v22, v30, v39, v40, v41, v42, v44, v50, v51, v52, v53, v55, v59,
        v61, v62, v63;
    struct s_143a4b0d0_33 *v5, *v49, *v56, *v58;
    struct class_1463cbb20 *v9;
    struct s_144fde660_0 *v10;
    struct s_143a4b0d0_34 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21, v29, v60;
    v256_t v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36;
    void *v37, *v46, *v48, *v57;
    uint16_t v43, v54;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint8_t local_1678[40];
    uint8_t local_1650[1133];
    uint8_t local_11d8[400];
    uint8_t local_1048[572];
    uint8_t local_e08[40];
    uint8_t local_de0[1240];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    __chkstk();
    sub_144e71130(a1->f0x750_32);
    a1->f0x756_16 = 0;
    a1->f0x758_32 = 0;
    v1 = (struct s_143a4b0d0_32 *)a1->f0x738_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x754_16 << 6);
        if (a1->f0x754_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x738_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x754_16);
        }
    }
    sub_144e71130(a1->f0x778_32);
    a1->f0x77e_16 = 0;
    a1->f0x780_32 = 0;
    v5 = (struct s_143a4b0d0_33 *)a1->f0x760_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x77c_16 << 6);
        if (a1->f0x77c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x760_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x77c_16);
        }
    }
    v9 = (struct class_1463cbb20 *)a1->f0x258_64;
    v10 = (struct s_144fde660_0 *)v9->vt->vf22(v9);
    sub_144fde390(v10, local_908, 0);
    v11 = (struct s_143a4b0d0_34 *)a1->f0x10_64;
    v12 = *(uint128_t *)&local_908[16];
    v13 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v12);
    sub_144f7ac60(&local_1688);
    v17 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v13), local_1688);
    sub_144f7ac60(&local_1698);
    v18 = v_fadd32x4(v16, local_1698);
    sub_144f7ac60(&local_16a8);
    v19 = v_fadd32x4(v16, local_16a8);
    v20 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)(((char *)((void *)a1)) + 640), v19);
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1678)));
    if (*(uint8_t *)(*(uint64_u *)local_1678 + 30) != 3) {
        memcpy(local_908, local_1678, 1280);
    } else {
        v21 = *(uint32_u *)&local_1678[36];
        *(v256_u *)local_908 = *(v256_u *)local_1678;
        *(uint64_u *)&local_908[32] = 256;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            if (v21 >= 257) {
                *(uint32_u *)&local_908[32] = v21;
            }
            memcpy(local_8e0, local_1650, v22);
            *(uint32_u *)&local_908[36] = v21;
        }
        v23 = *(v256_u *)&local_1650[1024];
        v24 = *(v256_u *)&local_1650[1101];
        v25 = *(v256_u *)&local_1650[1088];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_1650[1056];
        v26 = *(v256_u *)local_11d8;
        *(v256_u *)&local_8e0[1101] = v24;
        *(v256_u *)&local_8e0[1088] = v25;
        *(v256_u *)&local_8e0[1024] = v23;
        v27 = *(v256_u *)&local_11d8[32];
        *(v256_u *)local_468 = v26;
        v28 = *(v256_u *)&local_11d8[64];
        *(v256_u *)&local_468[32] = v27;
        *(v256_u *)&local_468[64] = v28;
    }
    *(ptr_u *)local_908 = local_468;
    *(uint32_u *)&local_11d8[368] = 0;
    *(uint128_u *)&local_11d8[376] = 0;
    *(ptr_u *)&local_11d8[392] = local_1048;
    *(uint32_u *)&local_11d8[384] = 6;
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_1048[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_1678, local_e08, 1280);
    } else {
        v29 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_1678 = *(v256_u *)local_e08;
        *(uint64_u *)&local_1678[32] = 256;
        if (v29 != 0) {
            v30 = (uint64_t)v29 << 2;
            if (v29 >= 257) {
                *(uint32_u *)&local_1678[32] = v29;
            }
            memcpy(local_1650, local_de0, v30);
            *(uint32_u *)&local_1678[36] = v29;
        }
        v31 = *(v256_u *)&local_de0[1024];
        v32 = *(v256_u *)&local_de0[1101];
        v33 = *(v256_u *)&local_de0[1088];
        *(v256_u *)&local_1650[1056] = *(v256_u *)&local_de0[1056];
        v34 = *(v256_u *)&local_de0[1144];
        *(v256_u *)&local_1650[1101] = v32;
        *(v256_u *)&local_1650[1088] = v33;
        *(v256_u *)&local_1650[1024] = v31;
        v35 = *(v256_u *)&local_de0[1176];
        *(v256_u *)local_11d8 = v34;
        v36 = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_11d8[32] = v35;
        *(v256_u *)&local_11d8[64] = v36;
    }
    *(ptr_u *)local_1678 = local_11d8;
    v37 = (void *)sub_144febb80(local_908);
    *(uint128_t *)local_e08 = v17;
    *(uint128_t *)&local_e08[16] = v18;
    local_16b8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    sub_1453159b0(v37, local_e08, &local_16b8);
    *(uint64_u *)&local_8e0[1104] = 0x800000;
    *(uint64_u *)&local_8e0[1096] = 12;
    *(ptr_u *)&local_468[376] = ((char *)((void *)a1)) + 1848;
    if (a1->f0x758_32 == 3) {
        sub_144e71130(a1->f0x750_32);
        a1->f0x756_16 = 0;
        a1->f0x758_32 = 0;
        v38 = (struct s_143a4b0d0_32 *)a1->f0x738_64;
        if (v38 == NULL) goto L_b41;
        memset(v38, 0, (uint32_t)a1->f0x754_16 << 6);
        if (a1->f0x754_16 != 0) {
            v39 = 0;
            v40 = 42;
            do {
                v39 = v39 + 1;
                v41 = a1->f0x738_64 + v40;
                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                *(uint8_t *)v41 = 0;
                *(uint16_u *)(v41 - 2) = 0xffff;
                v40 = v40 + 64;
            } while (v39 < a1->f0x754_16);
        }
    }
    v42 = a1->f0x738_64;
    if (v42 == 0) {
    L_b41:
        sub_144ec6720();
        v43 = a1->f0x754_16;
        v44 = (uint32_t)v43 << 6;
        v45 = (struct s_143a4b0d0_32 *)sub_144f97130(v44);
        if (v43 != 0 && v45 != NULL) {
            v46 = ((char *)((void *)v45)) + v44;
            v47 = v45;
            do {
                *(v256_u *)(((char *)((void *)v47)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v47 = v256(0, 0, 0, 0);
                v47->f0x20_64 = 0xffffffff00000000;
                v47->f0x28_16 = 0xffff;
                v47 = ((struct s_1400dd220_37 *)(((char *)((void *)v47)) + 64));
            } while (v47 != v46);
        }
        a1->f0x738_64 = (uint64_t)v45;
        sub_144ec6670();
        a1->f0x75c_8 = 1;
        v42 = a1->f0x738_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v42)), a1->f0x754_16, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = ((char *)((void *)a1)) + 1848;
    v48 = (void *)sub_144febb80(local_1678);
    *(uint128_t *)local_e08 = v19;
    local_16b8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    *(uint128_t *)&local_e08[16] = v20;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v48, local_e08, &local_16b8, 0);
    *(uint64_u *)&local_1650[1104] = 0x800000;
    *(uint64_u *)&local_1650[1096] = 12;
    *(ptr_u *)&local_11d8[376] = ((char *)((void *)a1)) + 1888;
    if (a1->f0x780_32 == 3) {
        sub_144e71130(a1->f0x778_32);
        a1->f0x77e_16 = 0;
        a1->f0x780_32 = 0;
        v49 = (struct s_143a4b0d0_33 *)a1->f0x760_64;
        if (v49 == NULL) goto L_b51;
        memset(v49, 0, (uint32_t)a1->f0x77c_16 << 6);
        if (a1->f0x77c_16 != 0) {
            v50 = 0;
            v51 = 42;
            do {
                v50 = v50 + 1;
                v52 = a1->f0x760_64 + v51;
                *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                *(uint8_t *)v52 = 0;
                *(uint16_u *)(v52 - 2) = 0xffff;
                v51 = v51 + 64;
            } while (v50 < a1->f0x77c_16);
        }
    }
    v53 = a1->f0x760_64;
    if (v53 == 0) {
    L_b51:
        sub_144ec6720();
        v54 = a1->f0x77c_16;
        v55 = (uint32_t)v54 << 6;
        v56 = (struct s_143a4b0d0_33 *)sub_144f97130(v55);
        if (v54 != 0 && v56 != NULL) {
            v57 = ((char *)((void *)v56)) + v55;
            v58 = v56;
            do {
                *(v256_u *)(((char *)((void *)v58)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v58 = v256(0, 0, 0, 0);
                v58->f0x20_64 = 0xffffffff00000000;
                v58->f0x28_16 = 0xffff;
                v58 = ((struct s_1400dd220_37 *)(((char *)((void *)v58)) + 64));
            } while (v58 != v57);
        }
        a1->f0x760_64 = (uint64_t)v56;
        sub_144ec6670();
        a1->f0x784_8 = 1;
        v53 = a1->f0x760_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1678)), ((void *)(v53)), a1->f0x77c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_1678 + 16) = ((char *)((void *)a1)) + 1888;
    *(ptr_u *)local_e08 = v11;
    v59 = sub_144eb3780(v11->f0x9c_32);
    if (v59 == 0) {
        v60 = 1;
    } else {
        v61 = ((uint64_t)(sub_144eb37f0(((void *)(v59 + 64)))));
        if (v61 == 0) {
            v60 = 1;
        } else {
            *(uint64_u *)&local_e08[8] = v61;
            v60 = 2;
        }
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_908)), local_e08, v60, 0);
    sub_1451ae770(((struct s_140095710_0 *)(local_1678)), local_e08, v60, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_908)), 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_1678)), 1);
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_11d8[388] = 0;
    v62 = *(uint64_u *)&local_11d8[392];
    if (__builtin_expect(!!((uint64_t)local_1048 != v62 && v62 != 0), 1)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_11d8[384] = 6;
    *(uint64_u *)&local_11d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1678)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v63 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v63 && v63 != 0), 1)) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return;
}

void sub_143a4b9f0(struct class_146523750 *a1, struct s_1417b1710_2 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143a4b9f0_32 *v3;
    uint128_t local_18;

    v1 = a1->f0x5b8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 704);
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 704);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        sub_1417b1710(v1, a1->f0x5c0_64, a2, &local_18);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 704);
    return;
}

void sub_143a4ba90(struct class_146523750 *a1)
{
    struct s_143a4ba90_32 *v1;
    float v2, v3, v15, v16, v32, v43, v69, v70, v72, v74, v75, v76, v78, v79, v80, v81, v85, v86, v100,
        v101, v102;
    struct s_143a4ba90_33 *v4;
    struct s_143a4ba90_34 *v5;
    uint32_t v6, v77, v89;
    uint128_t v7, v10, v11, v12, v13, v14, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v73, v82, v83,
        v84, v87, v88, v103, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v133;
    struct class_1463cbb20 *v8, *v109;
    struct s_144fde660_0 *v9;
    void *v17, *v22, *v59, *v97;
    uint8_t v33;
    uint64_t v90, v132, v134;
    v256_t v91, v92, v93, v94, v95, v96;
    struct s_144f65500_0 *v98;
    struct s_143a4ba90_37 *v99;
    uint8_t local_1048[16];
    uint128_t local_1038;
    uint128_t local_1028;
    uint128_t local_1018;
    uint128_t local_1008;
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint8_t local_f58[16];
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint8_t local_ec8[64];
    uint8_t local_e88[40];
    uint8_t local_e60[8];
    uint8_t local_e58[1216];
    uint8_t local_998[40];
    uint8_t local_970[1133];
    uint8_t local_4f8[400];
    uint8_t local_368[572];
    uint8_t local_128[79];

    __chkstk();
    v1 = (struct s_143a4ba90_32 *)a1->f0x10_64;
    sub_140c7d590(((struct s_14008e810_0 *)(a1->f0x258_64)), a1->f0x84c_32);
    v3 = a1->f0x84c_f32;
    v2 = *(float_u *)&g_14abbef4c;
    a1->f0x84c_f32 = f32_min_x86(1.0f, f32_fma(v2, 0.2f, v3));
    if ((a1->f0x859_8 & 4) != 0) {
        return;
    }
    v4 = (struct s_143a4ba90_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143a4ba90_34 *)sub_144ecfea0(v4);
    local_f78 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f78, v6, 1,   &v7);
    v8 = (struct class_1463cbb20 *)a1->f0x258_64;
    v9 = (struct s_144fde660_0 *)v8->vt->vf22(v8);
    sub_144fde390(v9, local_998, 0);
    v10 = *(uint128_t *)&local_998[16];
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_141083330(&local_1038, v1, 1);
    v12 = local_1038;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 == 0.0f) {
        return;
    }
    v16 = v3 * v2;
    v17 = ((char *)((void *)a1)) + 1072;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v10);
    local_ed8 = *(uint128_t *)v17;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v11);
    local_ee8 = local_1038;
    sub_142c97cd0(&local_1028, ((uint64_t)(&local_ee8)), &local_ed8, 0.5f);
    *(uint128_t *)local_1048 = v19;
    if ((int8_t)a1->f0x730_8 >= 2) {
        sub_143a4ae00(a1, ((struct s_140005a50_0 *)(&local_ef8)));
        v22 = ((char *)((void *)a1)) + 624;
        v23 = *(uint128_t *)v22;
        v24 = local_ef8;
        v25 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), local_1028, v21);
        local_f08 = v21;
        local_f98 = v23;
        local_f88 = v25;
        local_fa8 = v24;
        if ((uint8_t)sub_143a4c8c0(&local_f08, &local_f88, &local_f98, &local_fa8, ((uint64_t)(local_1048))) != 0) {
            *(uint32_u *)&local_1048[8] = (uint32_t)(v23 >> 64);
            v26 = *(uint128_t *)local_1048;
            v27 = v_shuffle32x4(v_fsub32x4(v26, v19), 0, 0, 1, 6, 3);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v30) > 0.0f) {
                sub_143a4ae00(a1, ((struct s_140005a50_0 *)(&local_f18)));
                v31 = local_f18;
                local_fc8 = v26;
                local_fb8 = v21;
                local_fd8 = v31;
                v32 = as_f32((uint32_t)sub_143a4c960(&local_fb8, &local_fc8, &local_fd8));
                if (v32 > 0.25f) {
                    v33 = 1;
                    v34 = rsqrtps(v30);
                    v35 = (uint128_t)as_u32(f32_min_x86(0.15f, v16 * f32_fma(f32_min_x86(1.0f, v32 * 0.5f), -2.9f, 3.0f)));
                    v36 = v_fmuladd32x4(v_fcmp_olt32x4(0, v30) & v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v19);
                    *(uint128_t *)local_1048 = v36;
                    v37 = *(uint128_t *)v22;
                    v38 = v_shuffle32x4(v_fsub32x4(v36, v37), 0, 0, 1, 6, 3);
                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = rsqrtps(v41);
                    v43 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41));
                    if (v43 > 0.33f) {
                        v44 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
                        v45 = rcpps(v44);
                        v36 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v_fmul32x4(v38, u128(0xbea8f5c3bea8f5c3, 0xbea8f5c3bea8f5c3)), v37);
                        *(uint128_t *)local_1048 = v36;
                    }
                    v46 = v_shuffle64x2(v36, v36, 1, 2);
                    goto L_b12;
                }
            }
        }
    }
    *(uint128_t *)local_1048 = v19;
    v36 = v19;
    v33 = 0;
    v46 = v_shuffle64x2(v19, v19, 1, 2);
L_b12:
    if ((a1->f0x859_8 & 0x20) != 0) {
        v47 = *(uint128_t *)v17;
        local_f38 = local_1038;
        local_f28 = v47;
        sub_142c97cd0(local_f58, ((uint64_t)(&local_f38)), &local_f28, 1.25f);
        sub_143a4ae00(a1, ((struct s_140005a50_0 *)(local_e88)));
        local_f48 = *(uint128_u *)local_e88 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_142c97cd0(local_998, ((uint64_t)(local_f58)), &local_f48, 1.25f);
        v48 = *(uint128_t *)local_998;
    } else {
        v49 = v_shuffle32x4(v_fsub32x4(v36, v19), 0, 0, 1, 6, 3);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v52) > 0.0f), 0)) {
            v53 = rsqrtps(v52);
            v49 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
        }
        v54 = v_shuffle32x4(v_fmuladd32x4(v49, u128(0x3e8000003e800000, 0x3e8000003e800000), v_fsub32x4(v36, v21)), 0, 0, 1, 6, 3);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v57) > 0.0f)) {
            v48 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        } else {
            v58 = rsqrtps(v57);
            v48 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
        }
    }
    v59 = ((char *)((void *)a1)) + 640;
    v60 = *(uint128_t *)v59;
    v61 = (uint128_t)as_u32(f32_min_x86(1.0f, v16 + v16));
    v62 = v_fmuladd32x4(v_fsub32x4(v48, v60), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
    v68 = atan2f(v67 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v67, v67, 1, 1, 7, 7));
    *(uint128_t *)local_998 = 0;
    *(uint64_u *)&local_998[16] = 0x3f00000000000000;
    *(uint8_t *)&local_998[24] = 2;
    sub_144e2d0f0(local_998, v68);
    sub_144e2c700(v4, ((struct s_144e2c710_1 *)(local_998)));
    v69 = as_f32((uint32_t)v68) - as_f32((uint32_t)v7);
    v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v71 = fmodf(v70 + v69, 6.2831855f);
    v72 = as_f32((uint32_t)v71) - v70;
    v73 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32));
    v74 = as_f32((uint32_t)v73) / v16;
    a1->f0x848_f32 = v74 * a1->f0x84c_f32;
    *(uint128_t *)v59 = v67;
    v75 = as_f32((uint32_t)v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 < -3.1415927f), 0, 32), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), insert128(0x40490fdb, as_u32(3.1415927f - f32_min_x86(3.1415927f, v74)), 0, 32)));
    if (v75 != 0.0f) {
        v76 = v75 * 0.15915494f;
        v77 = (uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76));
    } else {
        v77 = 0;
    }
    a1->f0x850_32 = v77;
    v78 = as_f32((uint32_t)sub_143a4c980(a1));
    if (a1->f0x844_f32 > v78) {
        a1->f0x844_f32 = v78;
        v79 = f32_min_x86(1.0f, 1.0f - v78 / a1->f0x840_f32);
        if (!(0.5f > v79)) {
            sub_143a4aea0(a1, 1);
            v80 = a1->f0x838_f32;
            v81 = a1->f0x83c_f32;
            v82 = (uint128_t)as_u32(f32_fma(f32_fma(v79, 2.0f, -1.0f), v81 - v80, v80));
            if ((int8_t)a1->f0x730_8 < 2) {
                v83 = (uint128_t)as_u32(v81);
            } else {
                v83 = v82;
            }
            v84 = v_select32x4(insert128(0x3f4ccccd, (uint32_t)-(int32_t)(0.8f < v79), 0, 32), v83, v82);
            a1->f0x830_32 = v84;
            if (v79 > 0.5f) {
                sub_143a4af90(*(uint32_u *)(a1->f0x10_64 + 156), 1);
                v84 = a1->f0x830_32;
            }
        } else {
            v85 = a1->f0x834_f32;
            v86 = f32_fma(v79 + v79, a1->f0x838_f32 - v85, v85);
            a1->f0x830_f32 = v86;
            v84 = (uint128_t)as_u32(v86);
        }
        if ((int32_t)((uint32_t)v84 & 0x7fffffff) <= 2139095039) {
            v4->f0x1408_32 = v84;
        }
    }
    *(ptr_u *)local_998 = local_e88;
    *(ptr_u *)&local_998[8] = (void *)sub_143a4c870;
    *(ptr_u *)local_e88 = v1;
    *(ptr_u *)&local_e88[8] = a1;
    *(ptr_u *)&local_998[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_998[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_998)));
    if (v33 == 0) {
        return;
    }
    sub_144f7ac60(local_998);
    v87 = v_fmuladd32x4(*(uint128_t *)local_998, u128(0x3f0000003f000000, 0x3f0000003f000000), v36);
    sub_144f7ac60(&local_f68);
    v88 = v_fsub32x4(v36, local_f68);
    *(uint32_u *)&local_4f8[368] = 0;
    *(uint128_u *)&local_4f8[376] = 0;
    *(ptr_u *)&local_4f8[392] = local_368;
    *(uint32_u *)&local_4f8[384] = 6;
    *(uint64_u *)&local_368[48] = 128;
    *(uint32_u *)&local_368[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e88)));
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        memcpy(local_998, local_e88, 1264);
    } else {
        v89 = *(uint32_u *)&local_e88[36];
        *(v256_u *)local_998 = *(v256_u *)local_e88;
        *(uint64_u *)&local_998[32] = 256;
        if (v89 != 0) {
            v90 = (uint64_t)v89 << 2;
            if (v89 >= 257) {
                *(uint32_u *)&local_998[32] = v89;
            }
            memcpy(local_970, local_e60, v90);
            *(uint32_u *)&local_998[36] = v89;
        }
        v91 = *(v256_u *)&local_e58[1016];
        v92 = *(v256_u *)&local_e58[1093];
        v93 = *(v256_u *)&local_e58[1080];
        *(v256_u *)&local_970[1056] = *(v256_u *)&local_e58[1048];
        v94 = *(v256_u *)&local_e58[1136];
        *(v256_u *)&local_970[1101] = v92;
        *(v256_u *)&local_970[1088] = v93;
        *(v256_u *)&local_970[1024] = v91;
        v95 = *(v256_u *)&local_e58[1168];
        *(v256_u *)local_4f8 = v94;
        v96 = *(v256_u *)&local_e58[1184];
        *(v256_u *)&local_4f8[32] = v95;
        *(v256_u *)&local_4f8[48] = v96;
    }
    *(ptr_u *)local_998 = local_4f8;
    v97 = (void *)sub_144febb80(local_998);
    local_ff8 = v88;
    local_fe8 = v87;
    sub_1451ae4b0(v97, &local_fe8, &local_ff8);
    *(uint64_u *)&local_970[1096] = 4;
    *(uint64_u *)&local_970[1112] = 0x88040000;
    *(ptr_u *)&local_4f8[376] = local_e88;
    *(ptr_u *)local_e88 = local_e58;
    *(uint128_u *)&local_e88[8] = 0;
    v98 = ((struct class_146208640 *)(*(ptr_u *)local_998));
    *(uint64_u *)&local_e88[24] = 0x1ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    *(v256_u *)&local_e58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e58[40] = 0xffff;
    sub_144f65500(v98, local_e58, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_998 + 16) = local_e88;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_998, 0, 1)   != 0) {
        v99 = ((struct s_14035e180_0 *)(*(ptr_u *)local_e88));
        v36 = *(uint128_t *)v99;
        v46 = v99->f0x8_32;
        *(uint128_t *)local_1048 = v36;
    }
    v100 = a1->f0x278_f32;
    v101 = as_f32((uint32_t)v46) - v100;
    v102 = f32_max_x86(as_f32((uint32_t)(insert128(v46, as_u32(v101), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v101);
    if (!(v102 > 0.3f)) {
        if (v102 > 0.15f) {
            *(float_u *)&local_1048[8] = v100;
            v36 = *(uint128_t *)local_1048;
        }
        local_1018 = *(uint128_t *)v17;
        local_1008 = v36;
        sub_143a4ca90(a1, local_ec8, &local_1008, &local_1018, 0);
        v103 = *(uint128_t *)local_ec8;
        v104 = *(uint128_t *)&local_ec8[16];
        v105 = *(uint128_t *)&local_ec8[32];
        v106 = *(uint32_u *)&local_ec8[20];
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = *(uint128_t *)&local_ec8[48];
        v109 = (struct class_1463cbb20 *)a1->f0x258_64;
        v110 = v_shuffle32x4(v105, v_shuffle32x4(v103, v104, 0, 5, 2, 3), 4, 5, 2, 3);
        v111 = v_shuffle32x4(v_shuffle32x4(v103, v104, 4, 5, 2, 3), v105, 0, 5, 2, 3);
        v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 4);
        v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
        v114 = v_fadd32x4(v113, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
        v115 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v110, v113), v114, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = rsqrtps(v115);
        v117 = v_shuffle32x4(v_shuffle32x4(v104, v105, 4, 5, 2, 3), v103, 2, 0, 5, 4);
        v118 = v_fadd32x4(v117, v112);
        v119 = v_fsub32x4(v117, v112);
        v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v121 = v_shuffle32x4(v118, v119, 4, 1, 2, 3);
        v122 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
        v123 = (uint32_t)v120;
        v124 = *(uint32_u *)&local_ec8[40];
        v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        v126 = v_fmuladd32x4(v105, v105, v_fmuladd32x4(v104, v104, v_fmul32x4(v103, v103)));
        v127 = *(uint32_u *)local_ec8;
        v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
        v129 = (uint32_t)v_fcmp_olt32x4(0, v114);
        *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v_shuffle32x4(v119, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v107, v125) & v_fcmp_olt32x4(v128, v125), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v118, v119, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v128, v107), v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v122, v122, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 4), v115, 4, 1, 2, 3)))));
        v130 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v131 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v130, v130), v108));
        v132 = v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
        v133 = rsqrtps(v126);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), ((uint128_t)v132 << 64) | v132, 0, 1, 2, 4);
        *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v126);
        *(uint128_t *)&local_128[48] = 0;
        *(uint32_u *)&local_128[64] = 0x1ffff;
        *(uint64_u *)&local_128[68] = 0;
        *(uint16_u *)&local_128[76] = 255;
        *(uint8_t *)&local_128[78] = 0;
        sub_1453b2ce0(local_128);
        sub_1403813a0(((struct s_14008e810_0 *)(v109)), ((struct s_1403823f0_1 *)(local_128)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e88)));
    *(uint64_u *)&local_368[48] = 128;
    *(uint32_u *)&local_4f8[388] = 0;
    v134 = *(uint64_u *)&local_4f8[392];
    if (__builtin_expect(!!((uint64_t)local_368 != v134 && v134 != 0), 0)) {
        sub_144d9c130(v134);
    }
    *(uint32_u *)&local_4f8[384] = 6;
    *(uint64_u *)&local_4f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_998)));
    return;
}

uint64_t sub_143a4c870(struct s_143a4c870_0 *a1)
{
    struct s_143a4c870_32 *v1;
    struct s_143a4c870_33 *v2;
    struct s_143a4c870_34 *v3;
    uint64_t v4;

    v1 = (struct s_143a4c870_32 *)a1->f0x0_64;
    v2 = (struct s_143a4c870_33 *)a1->f0x8_64;
    v3 = (struct s_143a4c870_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64)));
        if ((uint8_t)v4 != 0) {
            return v4;
        }
    }
    return sub_14282ec50(v1, v2->f0x830_32);
}

int8_t sub_143a4c8c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_fmul32x4(v2, *(uint128_u *)a3);
    local_48 = v3;
    local_38 = v1;
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    local_58 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0, 1, 2, 4);
    v7 = sub_1450e7a40(&local_38, &local_48, ((struct s_140004550_0 *)(&local_58)), &local_5c, 0);
    if ((uint8_t)v7 != 0) {
        v8 = local_5c;
        *(uint128_t *)a5 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3, v1);
    }
    return v7;
}

uint128_t sub_143a4c960(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

uint128_t sub_143a4c980(struct class_146523750 *a1)
{
    uint128_t v1, v7, v8;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143a4c980_32 *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)(a1->f0x10_64 + 112);
    v2 = a1->f0x5b8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 768);
                    sub_141b40fc0(v2, a1->f0x5c0_64, ((struct s_140005a50_0 *)(&local_68)), &local_28);
                    goto L_b7;
                }
            }
        }
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 720);
L_b7:
    v7 = local_68;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    local_58 = v7;
    local_38 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v1);
    return sub_143a4c960(&local_38, &local_48, &local_58);
}

void sub_143a4ca90(struct class_146523750 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_143a4ca90_33 *v4;
    uint32_t v5;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    if (a5 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v2;
        v4 = (struct s_143a4ca90_33 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
        local_78 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v5, 1,   &v6);
        v7 = cosf(v6);
        v8 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
    }
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
    *(uint128_t *)a2 = v_shuffle32x4(v16, v16, 0, 1, 6, 4);
    v17 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v17, v17, 0, 1, 6, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v3, v3, 0, 1, 6, 4);
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v2, v2, 0, 1, 6, 4);
    return;
}

int32_t sub_143a4cc30(struct class_146523750 *a1)
{
    uint64_t v1, v12, v13, v14, v15, v18;
    struct s_143a4cc30_33 *v2;
    uint8_t v3;
    int32_t v4, v6, v7, v9, v17, v25;
    struct s_143a4cc30_34 *v5;
    void *v8, *v19, *v20, *v22, *v26;
    struct s_143a4cc30_35 *v10;
    struct s_143a4cc30_36 *v11;
    bool v16;
    struct s_143a4cc30_37 *v21;
    struct s_143a4cc30_38 *v23;
    struct s_144e2d5a0_0 *v24;
    uint32_t local_5c;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_143a4cc30_33 *)sub_144e63d10(*(uint32_u *)v1);
    a1->f0x859_8 = (a1->f0x859_8 & 0xfb) | ((v2->f0x234_8 >> 4) & 4);
    local_5c = 0x284a050d;
    sub_1408e2260(((char *)((void *)a1)) + 1928, &local_5c);
    v3 = (uint8_t)sub_143a4dff0(a1);
    if (v3 != a1->f0x730_8) {
        a1->f0x730_8 = v3;
    }
    v4 = *(uint32_u *)v1;
    v5 = (struct s_143a4cc30_34 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (uint32_t)sub_144db6280(v5->f0x8_64);
        if (v7 == 0) {
            v6 = v4;
        } else {
            v8 = ((char *)((void *)v5)) + 64;
            v9 = 0;
            do {
                v10 = (struct s_143a4cc30_35 *)sub_144db6390(v8, v9);
                if (v10 == NULL) goto continue_b15;
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 != 0x1fffe) goto continue_143a4cd29;
                    __trap("bp");
                continue_143a4cd29:
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                    v16 = v12 == v15;
                    if (v12 != v15) {
                        v12 = v16 ? v12 : v15;
                    } else {
                        break;
                    }
                }
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) {
                    __trap("bp");
                }
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_146667f80 *)((struct class_146667f80 *)v20))->ctor();
                v21 = (struct s_143a4cc30_37 *)sub_144da10f0(v10->f0x9c_32);
                v22 = (void *)v21->f0x650_64;
                VCALL(v22, 8)(v22, v20, 1);
                VCALL(&v21->f0x640_64, 5)(((char *)((void *)v21)) + 1600);
                v23 = (struct s_143a4cc30_38 *)sub_144d9f7c0(*(uint32_u *)v1);
                v24 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v23);
                *(float_u *)(((char *)(v20)) + 372) = as_f32((uint32_t)sub_144e2d5a0(v24, ((struct s_1400016d0_33 *)(v23->f0x8_64 & 0xfffffffffffffff0)), &local_5c, 0, 0)) * 0.33333334f;
            continue_b15:
                v25 = v9 + 1;
                v9 = v25;
            } while (v9 != v7);
            v6 = *(uint32_u *)v1;
        }
    }
    sub_1431fd110(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(v6))) + 8144)), ((struct s_1401bd0b0_0 *)(&local_5c)), 0x1add214b);
    v26 = ((char *)((void *)a1)) + 608;
    sub_140426f90(((struct s_1401bd0b0_0 *)(v26)), &local_5c);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_5c)));
    sub_145297970(((struct s_1401bd0b0_0 *)(v26)), 7);
    sub_143a4e0d0(a1, &local_5c);
    return 0;
}

uint64_t sub_143a4cea0(struct class_146523750 *a1)
{
    struct s_143a4cea0_32 *v1;
    void *v2;
    uint8_t v3;
    uint32_t local_1c;

    sub_143a4af90(*(uint32_u *)(a1->f0x10_64 + 156), 0);
    if (a1->f0x7d8_64 == 0) {
        v1 = (struct s_143a4cea0_32 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 1928;
        if ((uint8_t)sub_1402130b0(v2) != 0) {
            if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x248_64))) != 0) {
                local_1c = 0x284a050d;
                sub_1402104d0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(v1)), &local_1c, 0);
                sub_140210500(((struct class_146657060 *)(v2)));
            }
        }
        if (a1->f0x7d8_64 == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x248_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143a4d7d0(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    v3 = a1->f0x858_8 + 1;
    a1->f0x858_8 = v3;
    if (v3 < 6) {
        return 0;
    }
    return sub_14347d380(((struct class_1462e6510 *)(a1->f0x10_64)));
}

int32_t sub_143a4cf70(struct class_146523750 *a1)
{
    uint32_t v1;
    uint128_t v2, v4, v6;
    uint64_t v3, v5, v7;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        v1 = 2;
    } else {
        sub_143a4aea0(a1, 0);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x7d8_64)), 0x2d274174);
        local_c0 = (uint64_t)sub_143a4d770;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
        v2 = *(uint128_u *)local_b8;
        v3 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
        *(uint64_u *)&local_58[24] = v3;
        *(uint128_u *)local_58 = v2;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x7d8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2024)), 0xb52881fc, local_58, 1);
        local_c0 = (uint64_t)sub_143a4d790;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
        v4 = *(uint128_u *)local_b8;
        v5 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
        *(uint64_u *)&local_78[24] = v5;
        *(uint128_u *)local_78 = v4;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x7d8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2048)), 0xd45bbba8, local_78, 1);
        local_c0 = (uint64_t)sub_143a4d7b0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
        *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_b8;
        v7 = *(uint64_u *)&local_b8[24];
        *(uint64_u *)&local_98[24] = v7;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
        *(uint128_u *)local_98 = v6;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x7d8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2072)), 0x7d375c8d, local_98, 1);
        v1 = 0;
    }
    return v1;
}

uint64_t sub_143a4d130(struct class_146523750 *a1)
{
    struct s_143a4d130_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v14, v16;
    uint64_t v3;
    struct s_143a4d130_33 *v4;
    struct s_143a4d130_34 *v7;
    struct s_143a4d130_35 *v9;
    struct s_143a4d130_36 *v11;
    struct s_143a4d130_37 *v12;
    struct s_143a4d130_38 *v13;
    struct s_143a4d130_39 *v15;
    uint128_t local_d8;
    uint8_t local_c8[92];

    sub_143a4aea0(a1, 0);
    v1 = (struct s_143a4d130_32 *)a1->f0x7c8_64;
    if (v1 == NULL) {
        if (a1->f0x7d8_64 == 0) {
            return 0;
        }
    } else if (v1->f0x24_8 == 0) {
        return 0;
    }
    v2 = a1->f0x5b8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 704);
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 704);
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 704);
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                } else if (v4->f0x0_64 == 0) {
                    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                } else {
                    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 752);
                    sub_1417b1710(v2, a1->f0x5c0_64, ((struct s_140005a50_0 *)(&local_d8)), local_c8);
                }
            }
        }
    }
    v7 = (struct s_143a4d130_34 *)a1->f0x10_64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) == 0), 0)) {
        return sub_14347d380(v7);
    }
    v8 = v7->f0x9c_32;
    v9 = (struct s_143a4d130_35 *)sub_144e63d10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x237_8 = v9->f0x237_8 | 0x10;
        v10 = v7->f0x9c_32;
    }
    v11 = (struct s_143a4d130_36 *)sub_144dd79f0(v10);
    if (v11 != NULL) {
        v12 = (struct s_143a4d130_37 *)v11->f0x11e8_64;
        if (v12 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) goto L_b19;
        }
    }
    v13 = (struct s_143a4d130_38 *)sub_144d9f7c0(v10);
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v13)) + 5296)), 0.0);
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_c8)), 0.0);
    v13->f0x1490_32 = *(uint32_u *)local_c8;
    v13->f0x1494_32 = 0x3f000000;
    v13->f0x1498_64 = *(uint64_u *)&local_c8[8];
    v13->f0x14a0_32 = 0;
L_b19:
    v14 = a1->f0x854_32;
    if (v14 == -1) {
        return 0;
    }
    v15 = (struct s_143a4d130_39 *)sub_144e63d10(v7->f0x9c_32);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        v15->f0x237_8 = v15->f0x237_8 | 0x10;
        v16 = a1->f0x854_32;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
    a1->f0x854_32 = 0xffffffff;
    return 0;
}

void sub_143a4d350(struct class_146523750 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2024)));
    sub_144ecf9b0(); return;
}

void sub_143a4d380(uint32_t a1)
{
    struct s_143a4d380_32 *v1;

    v1 = (struct s_143a4d380_32 *)sub_1403fe0d0(a1);
    if (v1 != NULL) {
        v1->f0xe0_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_143a4d3a0(struct class_146523750 *a1)
{
    uint32_t v1;
    struct s_140e23c50_0 *v2;
    uint64_t v3, v5, v6, v7, v11;
    int8_t v4;
    uint128_t v8;
    struct s_14017c310_0 *v9;
    struct s_143a4d3a0_33 *v10;
    struct s_14017c310_0 *v12;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_28[4];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v2 != NULL) {
        v4 = a1->f0x730_8;
        if (v4 > 1) {
            if (v4 != 2) {
                local_40 = 0;
                local_48 = 0;
                v5 = (uint64_t)local_28;
                v6 = 0x3f000000bf800000;
                v7 = 0xfff7e7a4;
                v8 = 0;
            } else {
                local_40 = 0;
                local_48 = 0;
                v5 = (uint64_t)local_28;
                v6 = 0x3f000000bf800000;
                v7 = 0xaba49932;
                v8 = 0;
            }
        } else {
            local_40 = 0;
            local_48 = 0;
            v5 = (uint64_t)local_28;
            v6 = 0x3f000000bf800000;
            v7 = 0xd827c3db;
            v8 = 0;
        }
        *(uint64_u *)(v5 + 8) = 2;
        *(uint64_u *)v5 = v6;
        sub_140e232d0(v2, v7, 0, v8, local_48, local_40, v5);
    }
    if (v3 != 0) {
        v9 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
        *(uint8_t *)local_28 = 1;
        sub_140264ac0(v9, 0xf2eca174, local_28, 10);
        *(uint32_u *)local_28 = a1->f0x454_32;
        sub_14017c310(v9, 0x435c1146, local_28, 10);
        v10 = (struct s_143a4d3a0_33 *)sub_143a4d740(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v10 != NULL) {
            v11 = sub_144e6ea40(v10->f0x9c_32);
            if (v11 != 0) {
                v12 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v11)));
                *(uint8_t *)local_28 = 1;
                sub_140264ac0(v12, 0xf2eca174, local_28, 30);
                *(uint32_u *)local_28 = a1->f0x454_32;
                sub_14017c310(v12, 0x435c1146, local_28, 30);
            }
        }
    }
    return sub_14347d380(((struct class_1462e6510 *)(a1->f0x10_64)));
}

void sub_143a4d550(struct s_143a4d550_0 *a1)
{
    uint32_t v1, v8;
    struct s_143a4d550_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    struct class_146216120 *v12;
    uint128_t v13;
    uint8_t local_70[60];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    sub_1446313e0(v1, 250);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v11))->ctor(3, 0);
            v12 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                VCALL(v11, 0)(v11, 1); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v13 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v13;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v12))->ctor(1, ((struct s_1400016d0_33 *)(v11)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 445, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v12);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_143a4d740(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
}

uint64_t sub_143a4d770(struct s_143a4d770_0 *a1)
{
    a1->f0x854_32 = 2;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2024)))));
}

uint64_t sub_143a4d790(struct s_143a4d790_0 *a1)
{
    a1->f0x859_8 = a1->f0x859_8 | 0x80;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2048)))));
}

uint64_t sub_143a4d7b0(struct s_143a4d7b0_0 *a1)
{
    a1->f0x85a_8 = a1->f0x85a_8 | 1;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2072)))));
}

int32_t sub_143a4d7d0(struct class_146523750 *a1)
{
    struct s_140c7cc90_1 *v1, *v32;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v34, v36, v37, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73;
    uint32_t v31, v33, v47;
    float v35, v38, v41, v42, v43, v44, v45, v46;
    uint8_t v39, v40;
    struct class_1463cbb20 *v48;
    uint64_t v71;
    uint8_t local_214[12];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[20];
    uint8_t local_188[64];
    uint8_t local_148[32];
    uint8_t local_128[79];

    v1 = (struct s_140c7cc90_1 *)a1->f0x10_64;
    sub_143a4b9f0(a1, ((struct s_140005a50_0 *)(&local_1b8)));
    v2 = local_1b8;
    local_1d8 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
    local_1c8 = v2;
    sub_143a4ca90(a1, local_188, &local_1c8, &local_1d8, 1);
    v3 = *(uint128_t *)&local_188[16];
    v4 = *(uint128_t *)&local_188[32];
    v5 = *(uint128_t *)local_188;
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fmul32x4(v3, v3);
    v8 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fmul32x4(v5, v5);
    v15 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = rsqrtps(v13);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v5);
    v21 = rsqrtps(v12);
    v22 = v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v23 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v22), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = ~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
    v31 = ((uint64_t)local_188 & 0xffffffffffffff00) | (uint8_t)(v30 == 0);
    if (v30 != 0) {
        return v31;
    }
    a1->f0x859_8 = a1->f0x859_8 | 1;
    v32 = (struct s_140c7cc90_1 *)a1->f0x10_64;
    local_1e8 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v33 = (uint32_t)sub_143a4dec0(v32, &local_1e8);
    a1->f0x834_32 = v33;
    a1->f0x830_32 = v33;
    local_1f8 = *(uint128_t *)(((char *)((void *)a1)) + 1008);
    v34 = sub_143a4dec0(v32, &local_1f8);
    a1->f0x838_32 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < -0.2f), 0, 32), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), insert128(0x3e4ccccd, as_u32(f32_min_x86(0.2f, as_f32((uint32_t)v34))), 0, 32));
    v35 = *(float_u *)(g_146176680 + ((uint64_t)((int8_t)a1->f0x730_8 < 2) << 2));
    v36 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_208 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    v37 = sub_143a4dec0(v32, &local_208);
    a1->f0x83c_32 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v36)), 0, 32), v36, (uint128_t)as_u32(f32_min_x86(v35, as_f32((uint32_t)v37))));
    v38 = f32_max_x86(0.1f, as_f32((uint32_t)sub_143a4c980(a1)));
    a1->f0x840_f32 = v38;
    a1->f0x844_f32 = v38;
    v39 = a1->f0x730_8;
    v40 = 2.0f > v38;
    if (__builtin_expect(!!((v40 & (v39 == 1)) == 0), 1)) {
        if ((v40 & (v39 == 2)) == 0) {
            if (__builtin_expect(!!((!(3.0f > v38) | (v39 != 3)) == 0), 0)) {
                v41 = 0.116666675f;
                v42 = 0.45f;
                a1->f0x84c_f32 = f32_fma(v38, v41, v42);
            }
        } else {
            v43 = 0.19999999f;
            v44 = 0.5f;
            a1->f0x84c_f32 = f32_fma(v38, v43, v44);
        }
    } else {
        v45 = 0.17500001f;
        v46 = 0.45f;
        a1->f0x84c_f32 = f32_fma(v38, v45, v46);
    }
    if (as_f32((uint32_t)sub_140de03c0(v1)) > 0.3f) {
        a1->f0x84c_f32 = a1->f0x84c_f32 * 0.8f;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = a1->f0x264_32;
    *(uint32_u *)&local_1a0[8] = 0;
    *(ptr_u *)local_1a0 = (void *)&g_1466e1730;
    *(uint32_u *)&local_1a0[16] = v47;
    v48 = (struct class_1463cbb20 *)a1->f0x258_64;
    *(uint64_u *)local_214 = 0x310000002;
    *(uint32_u *)&local_214[8] = 0;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_148)), ((uint64_t)(local_1a0)), ((struct s_14001b020_1 *)(local_214)));
    v49 = *(uint128_t *)&local_188[48];
    v50 = v_shuffle32x4(v4, v_shuffle32x4(v5, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v51 = v_shuffle32x4(v_shuffle32x4(v5, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
    v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
    v54 = v_fadd32x4(v53, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
    v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v50, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v60 = v_fadd32x4(v52, v59);
    v61 = v_fsub32x4(v59, v52);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
    v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
    v65 = (uint32_t)v62;
    v66 = (uint32_t)v5;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = (uint32_t)v_fcmp_olt32x4(0, v54);
    *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v58) & v_fcmp_olt32x4(v67, v58), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v67, v57), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v55, 4, 1, 2, 3), v_shuffle32x4(v65, v65, 0, 0, 0, 0)))));
    v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v70 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v49));
    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    v72 = v_fadd32x4(v14, v_fadd32x4(v7, v6));
    v73 = rsqrtps(v72);
    *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
    *(uint128_t *)&local_128[48] = 0;
    *(uint32_u *)&local_128[64] = 0x1ffff;
    *(uint64_u *)&local_128[68] = 0;
    *(uint16_u *)&local_128[76] = 255;
    *(uint8_t *)&local_128[78] = 0;
    sub_1453b2ce0(local_128);
    sub_140c7cc80(((struct s_14008e810_0 *)(v48)), v1, ((struct s_1403823f0_1 *)(local_128)), ((struct s_140c7cc90_3 *)(local_148)), 1);
    sub_140c7d290(((struct s_14008e810_0 *)(a1->f0x258_64)), ((struct class_146657060 *)(((char *)((void *)a1)) + 1928)));
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x258_64 + 1944))), 3, 4.0f);
    sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x258_64 + 1944))), 5, 1.0f);
    sub_140c7d320(((struct s_14008e810_0 *)(a1->f0x258_64)), -1.0f);
    return v31;
}

float sub_143a4dec0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, 0x3f800000);
    v3 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v6)) {
        return 0.0f;
    }
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > -1.0f)) {
        v11 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v10))) {
        v11 = 0.0f;
    } else {
        v11 = as_f32((uint32_t)as_u128(acosf(v10)));
    }
    v12 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000), *(uint128_u *)(((char *)(a1)) + 64)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) == 0.0f), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)v15) * v11;
}

int32_t sub_143a4dff0(struct class_146523750 *a1)
{
    struct s_143a4dff0_32 *v1;
    struct s_143a4dff0_33 *v2;
    struct s_144e2d5a0_0 *v3;
    uint64_t v4;
    uint128_t v5, v7, v8, v9;
    uint32_t v6, v11, v12;
    float v10;
    uint128_t local_38;

    v1 = (struct s_143a4dff0_32 *)a1->f0x10_64;
    v2 = (struct s_143a4dff0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    v4 = sub_140a422f0(sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), &local_38, 0, 0));
    sub_143a4b9f0(a1, ((struct s_140005a50_0 *)(&local_38)));
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v6 = (uint8_t)v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_38);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = (uint8_t)v4 != 2 ? v6 : (!(4.0f >= v10) ? v6 : 1);
    v12 = (uint8_t)v4 != 3 ? v11 : (!(6.25f >= v10) ? v11 : 2);
    return (uint8_t)v12 != 3 ? v12 : (uint32_t)(((a1->f0x859_8 & 4) == 0) | 2);
}

void sub_143a4e0d0(struct class_146523750 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    v1 = a1->f0x264_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_143a4e130(a1, &local_1c);
        v3 = local_1c;
        a1->f0x264_32 = v3;
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 584)), v3, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        v2 = a1->f0x264_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_143a4e130(struct class_146523750 *a1, void *a2)
{
    int8_t v1;
    void *v2, *v7, *v8;
    int64_t v3, v4, v5, v6;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    *(uint64_u *)&local_38[24] = 15;
    *(uint8_t *)local_38 = 0;
    sub_1420098f0(((struct s_1420098f0_0 *)(local_38)), ((void *)("HORSE_CLIMB_")));
    sub_143a4e270(((struct s_143a4e270_0 *)(local_38)), ((void *)(!(1.0f >= a1->f0x454_f32) ? (uint64_t)"150_" : (uint64_t)"100_")), 4);
    v1 = a1->f0x730_8;
    if (v1 > 1) {
        if (v1 != 2) {
            v2 = (void *)"CANTER";
            v3 = 6;
        } else if ((uint8_t)sub_143a4e410(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
            v2 = (void *)"TROT_RF";
            v3 = 7;
        } else {
            v2 = (void *)"TROT_LF";
            v3 = 7;
        }
    } else if ((uint8_t)sub_143a4e410(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
        v2 = (void *)"WALK_RF";
        v3 = 7;
    } else {
        v2 = (void *)"WALK_LF";
        v3 = 7;
    }
    sub_143a4e270(((struct s_143a4e270_0 *)(local_38)), v2, v3);
    if (!(*(uint64_u *)&local_38[24] < 16)) {
        v4 = *(uint64_u *)local_38;
    } else {
        v4 = (uint64_t)local_38;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v4,   &v5);
    *(uint32_u *)a2 = v5;
    v6 = *(uint64_u *)&local_38[24];
    if (v6 < 16) {
        return;
    }
    v7 = *(ptr_u *)local_38;
    if (v6 + 1 >= 4096) {
        v8 = ((char *)(v7)) - 8;
        v7 = *(ptr_u *)v8;
        if ((uint64_t)v8 - (uint64_t)v7 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(((uint64_t)(v7)));
    return;
}

struct s_143a4e270_0 *sub_143a4e270(struct s_143a4e270_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v16;
    uint64_t v3;
    struct s_143a4e270_0 *v6, *v13, *v17;
    void *v12, *v14, *v15;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(v2 - v1 < a3), 0)) {
        if (0x7fffffffffffffff - v1 >= a3) {
            v3 = v1 + a3;
            if (__builtin_expect(!!(v3 < 0), 0)) {
                v4 = 0x8000000000000000;
                v5 = 0x7fffffffffffffff;
                v6 = (struct s_143a4e270_0 *)sub_1456e18f0(v4);
            } else {
                v7 = v2 >> 1;
                if (__builtin_expect(!!((v7 ^ 0x7fffffffffffffff) < v2), 0)) {
                    v8 = 0x8000000000000000;
                    v5 = 0x7fffffffffffffff;
                    v6 = (struct s_143a4e270_0 *)sub_1456e18f0(v8);
                } else {
                    v10 = (uint64_t)v3 | 0xf;
                    v9 = v7 + v2;
                    v5 = v10 > v9 ? v10 : v9;
                    v11 = v5 + 1;
                    if (__builtin_expect(!!(v11 > 4095), 0)) {
                        v6 = (struct s_143a4e270_0 *)sub_1456e18f0(v11);
                    } else if (v5 == -1) {
                        v6 = NULL;
                    } else {
                        v6 = (struct s_143a4e270_0 *)sub_144f97130(v11);
                    }
                }
            }
            a1->f0x10_64 = v3;
            a1->f0x18_64 = v5;
            if (v2 < 16) {
                memcpy(v6, a1, v1);
                v12 = ((char *)((void *)v6)) + v1;
                memcpy(v12, a2, a3);
                *(uint8_t *)(((char *)(v12)) + a3) = 0;
            } else {
                v13 = (struct s_143a4e270_0 *)a1->f0x0_64;
                memcpy(v6, v13, v1);
                v14 = ((char *)((void *)v6)) + v1;
                memcpy(v14, a2, a3);
                *(uint8_t *)(((char *)(v14)) + a3) = 0;
                if (v2 + 1 >= 4096) {
                    v15 = ((char *)((void *)v13)) - 8;
                    v13 = ((struct s_143a4e270_0 *)(*(ptr_u *)v15));
                    if (__builtin_expect(!!((uint64_t)v15 - (uint64_t)v13 > 31), 1)) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(((uint64_t)(v13)));
            }
            a1->f0x0_64 = (uint64_t)v6;
            return a1;
        }
        sub_14220b8a0();
        _invalid_parameter_noinfo_noreturn();
    }
    v16 = v1 + a3;
    a1->f0x10_64 = v16;
    if (v2 < 16) {
        v17 = a1;
    } else {
        v17 = (struct s_143a4e270_0 *)a1->f0x0_64;
    }
    memmove(((char *)((void *)v17)) + v1, a2, a3);
    *(uint8_t *)(((char *)((void *)v17)) + v16) = 0;
    return a1;
}

uint64_t sub_143a4e410(struct s_143a4e410_0 *a1)
{
    struct s_141515590_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t local_78[12];
    uint8_t local_68[12];

    v1 = (struct s_141515590_0 *)sub_145007090(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        sub_141515590(v1, local_68, 2);
        sub_141515590(v1, local_78, 3);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3);
        v13 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v7, v13));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v9, v14));
        v17 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fmul32x4(v10, v8));
        v18 = *(uint32_u *)local_78;
        v19 = v_shuffle32x4(v_fmul32x4(v15, v6), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
        v24 = *(uint32_u *)&local_68[8];
        v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v26 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v27 = (uint32_t)v12;
        v28 = v_fmul32x4(v25, v_shuffle32x4(v23, v26, 0, 4, 1, 5));
        v29 = v_fmul32x4(v25, v_shuffle32x4(v23, v26, 2, 6, 3, 7));
        v30 = v_fmul32x4(v25, v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v31 = *(uint32_u *)&local_78[8];
        v32 = *(uint32_u *)&local_68[4];
        v33 = v_fmuladd32x4(v30, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v28)));
        v34 = *(uint32_u *)local_68;
        v35 = v_fneg32x4(v28);
        v36 = v_fneg32x4(v29);
        v37 = *(uint32_u *)&local_78[4];
        v2 = (uint8_t)(v_fcmp_ole32x4(v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v33)))), v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v36, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33))))) >> 32);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143a4e5c0(struct class_146523750 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_141515590_0 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 624))) & 7) == 0 || (a1->f0x859_8 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141515590_0 *)sub_145007090(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL) {
            v1 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            sub_141515590(v2, local_38, 0);
            sub_141515590(v2, &local_58, 1);
            if ((uint8_t)sub_143a4acc0(a1, local_38, 0.0, 0.3f) == 0) {
                v1 = 0;
            } else {
                local_48 = local_58;
                v1 = (uint32_t)sub_143a4acc0(a1, &local_48, 0.0, 0.3f);
            }
        }
    }
    return v1;
}

void sub_143a4e690(struct class_146523750 *a1)
{
    struct class_1463cbb20 *v1;

    v1 = (struct class_1463cbb20 *)a1->f0x258_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x258_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2072)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2048)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2024)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 1928)))->dtor();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1888)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1848)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 584)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
