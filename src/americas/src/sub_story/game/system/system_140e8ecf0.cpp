#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/network/network_1406d1940.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b6ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7000.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a047f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/physics/physics_140c06ac0.h"
#include "americas/src/sub_story/game/physics/physics_140c06c60.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/system/system_140c217f0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/system/system_140e8e830.h"
#include "americas/src/sub_story/game/system/system_140e9caf0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bb70.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/audio/audio_1412bd5e0.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156aef0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_141a602d0.h"
#include "americas/src/sub_story/game/task/ai_141ac2060.h"
#include "americas/src/sub_story/game/task/ai_141faf3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141faf3f0.h"
#include "americas/src/sub_story/game/physics/physics_141faf400.h"
#include "americas/src/sub_story/game/task/ai_141faf650.h"
#include "americas/src/sub_story/game/task/ai_141fb0ca0.h"
#include "americas/src/sub_story/game/task/ai_141fb0cd0.h"
#include "americas/src/sub_story/game/task/ai_141fb0d50.h"
#include "americas/src/sub_story/game/task/ai_141fb0da0.h"
#include "americas/src/sub_story/game/scene/scene_142138ee0.h"
#include "americas/src/sub_story/game/scene/scene_142138f50.h"
#include "americas/src/sub_story/game/audio/audio_142138fd0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/peds/peds_1424da8d0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/stats/stats_142950970.h"
#include "americas/src/sub_story/game/script/script_142f6e1f0.h"
#include "americas/src/sub_story/game/script/script_142f6e360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/camera/camera_144a5ca70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000690.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145098090.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/scene/scene_14544abd0.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/physics/physics_1454943d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14571d7f0.h"
#include "americas/src/sub_story/game/network/network_14571d830.h"
#include "americas/src/sub_story/game/network/network_14571d860.h"
#include "americas/src/sub_story/game/network/network_14571d960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9a00.h"
#include "americas/src/sub_story/game/audio/audio_1458f6430.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05e40.h"
#include "americas/src/sub_story/game/system/system_145cd09c0.h"
#include "americas/src/sub_story/game/system/system_145cd1240.h"
#include "americas/src/sub_story/game/physics/physics_145ebd4f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd520.h"
#include "americas/src/sub_story/game/physics/physics_145ebd540.h"
#include "americas/src/sub_story/game/physics/physics_145ebd580.h"

int32_t class_1465f6400::class_1462f8b00__vf3_off1(int32_t a2, uint32_t a3)
{
    int32_t v1, v2;

    if (a2 == 0) {
        v1 = 3;
    } else {
        if (__builtin_expect(!!(a2 < 0), 1)) {
            return 0;
        }
        v2 = a2 - 1;
        if (__builtin_expect(!!(v2 > 5), 0)) {
            v1 = 1;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                if (a3 == 1) {
                    this->sub_140e92a50();
                    v1 = 0;
                } else if (a3 != 0) {
                    v1 = 0;
                } else {
                    this->sub_140e92e00();
                    v1 = 0;
                }
                break;
            case 1:
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    return this->sub_140e8ee30();
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        this->sub_140e92bf0();
                        v1 = 0;
                    }
                } else {
                    this->sub_140e92b80();
                    v1 = 0;
                }
                break;
            case 2:
                if (a3 != 1) {
                    v1 = 0;
                } else {
                    this->sub_140e950c0();
                    v1 = 0;
                }
                break;
            case 3:
                if (__builtin_expect(!!(a3 != 1), 0)) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        sub_140e92b30(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8);
                        v1 = 0;
                    }
                } else {
                    this->sub_140e93180();
                    v1 = 0;
                }
                break;
            case 4:
                if (__builtin_expect(!!(a3 != 1), 0)) {
                    if (a3 != 0) {
                        if (a3 != 2) {
                            v1 = 0;
                        } else {
                            this->sub_140e934c0();
                            v1 = 0;
                        }
                    } else {
                        this->sub_140e935b0();
                        v1 = 0;
                    }
                } else {
                    this->sub_140e8f030();
                    v1 = 0;
                }
                break;
            case 5:
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    return this->sub_140e92e50();
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    if (a3 != 2) {
                        v1 = 0;
                    } else {
                        this->sub_140e961d0();
                        v1 = 0;
                    }
                } else {
                    this->sub_140e97760();
                    v1 = 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    return v1;
}

int32_t class_1465f6400::sub_140e8ee30()
{
    uint32_t v1, v2, v3, v4;
    struct s_140e8ee30_33 *v5;
    uint128_t v6, v9;
    uint64_t v7, v8;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;

    if ((this->f0x190_8 & 0x10) == 0) {
        if ((uint8_t)sub_144db7790() != 0) {
            if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
                v1 = (uint32_t)this->sub_141fb0da0();
                if (v1 == 2) {
                    sub_1415984d0(((struct s_14012eab0_0 *)(this)), 0);
                    return 0;
                }
                if (v1 != 0) goto L_b18;
                if ((uint8_t)this->sub_1416b49f0() == 0) goto L_b18;
                return 0;
            }
        }
        if ((uint8_t)this->sub_1416b4bd0() != 0) {
            v2 = (uint32_t)this->sub_141fb0da0();
            if (__builtin_expect(!!(v2 == 2), 1)) {
                sub_1415984d0(((struct s_14012eab0_0 *)(this)), 0);
                return 0;
            }
            if (v2 == 0) {
                if ((uint8_t)this->sub_1416b5540() != 0) {
                    this->sub_1416b4ce0();
                    return 0;
                }
            }
        }
    L_b18:
        v3 = this->f0x140_32;
        if (v3 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f982f0(v3) != 0), 0)) {
                return 0;
            }
            this->f0x140_32 = 0;
        }
        if ((uint8_t)this->sub_140e8f370() != 0) {
            return 0;
        }
        this->sub_140e96820();
        return 0;
    }
    if (this->f0x19b_8 != 0) {
        return 0;
    }
    v4 = (uint32_t)this->sub_141fb0da0();
    if (v4 == 1) {
        return 0;
    }
    if (v4 == 2) {
        sub_1415984d0(((struct s_14012eab0_0 *)(this)), 0);
        return 0;
    }
    if ((uint8_t)this->sub_1416b5540() == 0) {
        return 3;
    }
    v5 = (struct s_140e8ee30_33 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    this->sub_140e933c0(v5);
    local_28 = 0;
    sub_140e95250(v5, this->f0x194_16, &local_28);
    v5->f0x104_8 = v5->f0x104_8 | 0x20;
    v5->f0x108_32 = 0;
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0), 0)) {
        v6 = *(uint128_t *)(((char *)((void *)this)) + 240);
        v7 = (uint64_t)local_38;
        v8 = 0;
        v9 = this->f0x168_32;
    } else if ((uint8_t)sub_140e8fdc0(((struct s_1406d1780_3 *)(this))) == 0) {
        v6 = *(uint128_t *)(((char *)((void *)this)) + 240);
        v7 = (uint64_t)local_38;
        v8 = 0;
        v9 = this->f0x168_32;
    } else {
        this->sub_14285ef70();
        v6 = *(uint128_t *)(((char *)((void *)this)) + 240);
        v7 = (uint64_t)local_48;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v9 = this->f0x168_32;
    }
    *(uint128_t *)v7 = v6;
    sub_140e8fe30(v5, ((void *)(v7)), v9, v8);
    v5->f0x104_8 = v5->f0x104_8 | 0x40;
    sub_1415984d0(((struct s_14012eab0_0 *)(this)), 5);
    this->f0x130_32 = 0;
    return 0;
}

__regs_t class_1465f6400::sub_140e8f030()
{
    struct s_140e8f030_33 *v1;
    struct s_140e8f030_32 *v2;
    uint128_t v3;
    uint8_t v4, v5, v6;
    uint32_t v7, v8, v10;
    uint64_t v9;
    uint128_t local_38;

    if ((this->f0x192_8 & 0x40) != 0) {
        sub_140e93420(((struct s_1406d1780_3 *)(this)));
        return __tailcall(this->sub_1457b6490(0x4e20));
    }
    v1 = (struct s_140e8f030_33 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    v2 = (struct s_140e8f030_32 *)this->sub_140e8f2f0(v1, (uint64_t)(&v3));
    if ((uint8_t)(uint64_t)v2 != 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    if ((uint8_t)sub_144db7790() == 0) {
        v4 = 0;
    } else {
        v2 = (struct s_140e8f030_32 *)this->f0x88_64;
        v5 = v2->f0x28_8;
        v4 = v5;
        if ((v5 & 1) != 0) {
            v6 = 1;
            goto L_b4;
        }
    }
    v2 = (struct s_140e8f030_32 *)sub_140e8f260(v1->f0xf0_16, ((void *)(v1->f0xf8_64)));
    if ((uint8_t)(uint64_t)v2 != 0 || v1->f0x8_32 == 5) {
        return __regs(  (uint64_t)v2,   v3);
    }
    v6 = 0;
L_b4:
    if ((this->f0x190_8 & 0x10) != 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    if (__builtin_expect(!!((uint32_t)sub_1405dcbb0(this->f0x14_32) >= 5001 && this->f0x1af_8 != 1), 0)) {
        return __tailcall(sub_140e93420(((struct s_1406d1780_3 *)(this))));
    }
    v7 = this->f0x134_32;
    if (v7 != 0) {
        v2 = (struct s_140e8f030_32 *)sub_144f982f0(v7);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return __regs(  (uint64_t)v2,   v3);
        }
        this->f0x134_32 = 0;
    }
    v2 = (struct s_140e8f030_32 *)this->sub_140e90310(((struct s_140e90310_1 *)(v1)), (uint64_t)(&v3));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    if (v6 == 0) {
        v8 = v1->f0x8_32 - 3;
        if (v8 <= 2) {
            return __regs(  v8,   v3);
        }
    }
    if ((v4 & 1) == 0) {
        if ((uint8_t)this->sub_140e8f370() == 0) {
            sub_1415984d0(((struct s_14012eab0_0 *)(this)), 3);
        }
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
            v9 = (uint32_t)sub_140e8fdc0(((struct s_1406d1780_3 *)(this)));
        } else {
            v9 = 0;
        }
        v10 = this->f0x168_32;
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 240);
        ((void (*)(FD_ANYARGS))sub_140e8fe30)(v1, &local_38, v10, v9,   &v3,   &v2);
        return __regs(  (uint64_t)v2,   v3);
    }
    if (this->f0x19c_8 != 1) {
        if ((uint8_t)this->sub_140e8f370() == 0) {
            sub_1415984d0(((struct s_14012eab0_0 *)(this)), 3);
            this->f0x193_8 = this->f0x193_8 | 8;
        }
    }
    v2 = (struct s_140e8f030_32 *)this->sub_140e8f990((uint64_t)(&v3));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return __tailcall(sub_140e93420(((struct s_1406d1780_3 *)(this))));
    }
    if (__builtin_expect(!!((this->f0x192_8 & 2) != 0 && this->f0x19c_8 != 3), 0)) {
        return __regs(  (uint64_t)v2,   v3);
    }
    this->sub_140e94a20(((struct s_140e94a20_1 *)(v1)), (uint64_t)(&v3));
    v2 = (struct s_140e8f030_32 *)this->f0x88_64;
    if ((v2->f0x28_8 & 8) == 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    return __tailcall(sub_140e95620(((struct s_1406d1780_3 *)(this))));
}

int8_t sub_140e8f260(uint16_t a1, void *a2)
{
    return sub_1453df180(a1, a2);
}

void *sub_140e8f270(struct s_140e8f270_0 *a1, uint8_t a2, void *a3)
{
    struct s_140e8f270_32 *v1;
    uint32_t v2;
    struct s_140e8f270_33 *v3;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_140e8f270_32 *)sub_140e8f2e0(a1->f0x4_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if (a2 != 1) {
        v2 = (uint32_t)a2 - 2;
        if (v2 >= v1->f0x138_16) {
            return NULL;
        }
        v1 = ((struct s_140e8f270_32 *)(*(ptr_u *)(v1->f0x130_64 + ((uint64_t)v2 << 3))));
        if (v1 == NULL) {
            return NULL;
        }
    }
    v3 = (struct s_140e8f270_33 *)v1->f0x180_64;
    if (v3 != NULL) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = *(uint32_u *)(v3->f0x28_64 + 16);
        }
        return (void *)v3->f0x40_64;
    }
    return NULL;
}

uint64_t sub_140e8f2e0(uint32_t a1)
{
    return ((uint64_t)(sub_144fcd1c0(a1)));
}

int8_t class_1465f6400::sub_140e8f2f0(struct class_1462f8a10 *a2, uint64_t x1)
{
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140e93420(((struct s_1406d1780_3 *)(this)));
        return 1;
    }
    if (__builtin_expect(!!(a2->f0xb0_64 != 0), 0)) {
        if ((int32_t)a2->f0x108_32 > 0) {
            a2->f0x108_32 = 0;
        }
        sub_140e924e0(((struct class_1461f6560 *)(a2->f0x28_64)));
        sub_1415984d0(((struct s_14012eab0_0 *)(this)), 6);
        return 1;
    }
    if (__builtin_expect(!!(a2->f0x8_32 != 0 || a2->f0x108_32 != 1), 1)) {
        return 0;
    }
    if ((a2->f0x104_32 & 0x4000) != 0) {
        return 0;
    }
    sub_140e93420(((struct s_1406d1780_3 *)(this)));
    return 1;
}

int32_t class_1465f6400::sub_140e8f370()
{
    struct s_140e8f370_32 *rdi;
    uint32_t v1, v3;
    uint64_t v2, v13, v17;
    uint8_t v4, v16;
    float v5, v7, v8, v9, v10, v11;
    uint128_t v6, v12;
    struct s_140e8f370_32 *v14;
    struct s_140e8f370_35 *v15;

    v1 = this->f0x128_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_144db7770(v1);
        v3 = ((uint64_t)rdi & 0xffffffffffffff00) | 2;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return v3;
        }
        this->f0x128_32 = 0;
        v4 = this->f0x1ae_8;
        if (__builtin_expect(!!(v4 != 1), 0)) {
            if (v4 == 2) {
                this->f0x1ae_8 = 0;
                v3 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            }
            this->f0x124_32 = *(uint32_u *)&g_14abbef40;
            return v3;
        }
        this->sub_140e92a80();
        this->f0x1ae_8 = 0;
    } else {
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0 || (this->f0x192_8 & 2) == 0) {
            this->sub_140e90f50();
        }
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x124_32) * 0.001f;
        v6 = sub_140e8f680(((struct s_1406d1780_3 *)(this)), 1);
        v7 = f32_fma(v5 * as_f32((uint32_t)v6), this->f0x170_f32, this->f0x158_f32);
        this->f0x158_f32 = v7;
        this->f0x124_32 = *(uint32_u *)&g_14abbef40;
        v8 = this->f0x15c_f32;
        v9 = this->f0x160_f32;
        v10 = v8 + v7;
        if (__builtin_expect(!!(!(v10 > v9)), 1)) {
            v3 = ((uint64_t)rdi & 0xffffffffffffff00) | 4;
            if ((int32_t)this->f0x8_32 > 2) {
                return v3;
            }
            this->sub_140e8f6e0(v7 / f32_max_x86(0.01f, v9 - v8));
            return v3;
        }
        v11 = v10 - v9;
        v12 = sub_140e8f680(((struct s_1406d1780_3 *)(this)), 1);
        v13 = this->sub_140e924f0(1);
        this->sub_140e8f6e0(-1.0f);
        v14 = (struct s_140e8f370_32 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            if ((int32_t)this->f0x8_32 >= 3) {
                v15 = (struct s_140e8f370_35 *)sub_1406d1940(((struct s_1406d1780_3 *)(this)));
                if (v15 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_140e92cf0(this->f0x196_16, ((void *)(v15->f0x68_64)), v15->f0x88_32) != 0), 0)) {
                        v14->f0x108_32 = 5;
                        rdi = v14;
                        goto L_b9;
                    }
                }
            }
            if (v14->f0x108_32 != 5) {
                rdi = v14;
            } else {
                this->sub_140e933c0(v14);
                rdi = v14;
            }
        }
    L_b9:
        this->f0x124_32 = this->f0x124_32 - f32_to_i32_trunc(v11 * 1000.0f / as_f32((uint32_t)v12));
        if ((uint8_t)v13 == 0) {
            v16 = this->f0x198_8;
            v3 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            if (this->f0xb4_32 <= v16) {
                return v3;
            }
            v17 = this->f0xb8_64 + ((uint64_t)v16 << 3);
            if (!(this->f0x15c_f32 > *(float_u *)(v17 + 4) + -0.1f)) {
                return v3;
            }
            this->f0x198_8 = v16 + 1;
            this->f0x128_32 = (uint32_t)f32_to_i64_trunc(*(float_u *)v17 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            this->f0x1ae_8 = 2;
            return ((uint64_t)rdi & 0xffffffffffffff00) | 4;
        }
        if (*(uint8_t *)(*(uint64_u *)(this->f0x80_64 + 80) + (uint64_t)this->f0x194_16 * 240 + 104) == 1) {
            v3 = ((uint64_t)rdi & 0xffffffffffffff00) | 4;
            this->f0x128_32 = *(uint32_u *)&g_14abbef40 + 7500;
            this->f0x1ae_8 = 1;
            if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
                return v3;
            }
            this->sub_140e92c40();
            return v3;
        }
        this->f0x193_8 = this->f0x193_8 | 4;
        this->sub_140e92a80();
    }
    if ((this->f0x190_8 & 4) != 0) {
        this->f0x15c_32 = 0;
    }
    return 0;
}

float sub_140e8f680(struct s_140e8f680_0 *a1, uint8_t a2)
{
    void *v1;
    float v2, v3, v4;

    v1 = ((char *)((void *)a1)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x164_f32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = 0.0f;
    } else {
        v3 = *(float_u *)(a1->f0x88_64 + 12);
    }
    v4 = v3 + v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

void class_1465f6400::sub_140e8f6e0(float a2)
{
    uint16_t v1;
    uint32_t v2;
    bool v3, v8;
    uint128_t v4, v5, v7, v10, v11, v12, v13, v14, v15;
    float v6;
    uint64_t v9;
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_1406d17d0(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_c0)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_c0))) == 0) {
        return;
    }
    v1 = this->f0x196_16;
    if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_c0))) <= v1) {
        return;
    }
    this->f0x192_8 = this->f0x192_8 & 0xfe;
    v2 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_c0))) - 1;
    v3 = v2 != v1;
    if (!(v3)) {
        this->sub_14113bb70(((struct s_1406d1880_0 *)(&local_d8)));
        if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(&local_d8))) == 0) {
            v5 = 0;
            v4 = 0;
        } else if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(&local_d8))) < 2) {
            v5 = 0;
            v4 = 0;
        } else {
            sub_140e92800(((struct s_140e92800_0 *)(&local_d8)), &local_a8, 0);
            v4 = local_a8;
            sub_140e92800(((struct s_140e92800_0 *)(&local_d8)), &local_a8, 1);
            v5 = local_a8;
        }
        v6 = -1.0f;
    } else {
        sub_140e92800(((struct s_140e92800_0 *)(local_c0)), &local_d8, v1);
        v4 = local_d8;
        sub_140e92800(((struct s_140e92800_0 *)(local_c0)), &local_d8, (uint32_t)this->f0x196_16 + 1);
        v5 = local_d8;
        v6 = a2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v7 = 0;
    } else {
        v7 = v_fsub32x4(v5, v4);
    }
    if (!(0.0f > v6)) {
        local_98 = v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v4);
        this->sub_140e930e0(&local_98);
    } else {
        v8 = v2 == v1;
        sub_140e92800(((struct s_140e92800_0 *)(local_c0)), &local_d8, this->f0x196_16);
        v9 = this->sub_140e92980(&local_d8, v8);
        if (v3 || (*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0) {
            local_88 = local_d8;
            this->sub_140e930e0(&local_88);
        }
        if (__builtin_expect(!!((uint8_t)sub_144db7790() == 0), 0)) {
            if ((uint8_t)v9 == 1) {
                if ((uint8_t)sub_140e8fdc0(((struct s_1406d1780_3 *)(this))) != 0) {
                    this->sub_14285ef70();
                    this->f0x192_8 = this->f0x192_8 | 1;
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
        v15 = v_fmul32x4(v14, v7);
        this->f0x168_32 = (uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v7), v14, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
    }
    return;
}

int32_t class_1465f6400::sub_140e8f990(uint64_t x1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1;
    uint64_t v2, v3, v4, v8, v13, v14;
    uint32_t v5, v19;
    struct s_140e8fe30_0 *v6;
    struct s_140e8f990_33 *v7, *v9;
    uint128_t v10, v11, v16, v17, v18;
    void *v12, *v15;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[16];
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
    local_58 = xmm7;
    local_68 = xmm6;
    if ((uint8_t)sub_144db7790() == 0) {
        return 0;
    }
    if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0 || (this->f0x190_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (uint8_t)sub_140e8fd60(((struct s_1406d1780_3 *)(this)));
    if (v1 < 2) {
        return 0;
    }
    *(uint32_u *)&local_78[4] = 0;
    v2 = (uint32_t)v1 << 5;
    __chkstk();
    v3 = (uint64_t)&local_d8 - v2;
    *(uint32_u *)&local_88[4] = 0;
    *(uint64_u *)&local_78[8] = v3;
    *(uint32_u *)local_78 = v1;
    v4 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    *(uint64_u *)&local_88[8] = v3 - v4;
    *(uint32_u *)local_88 = v1;
    v5 = (uint32_t)sub_140e91fc0(((struct s_1406d1780_3 *)(this)), ((struct s_140003fc0_0 *)(local_78)));
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if ((uint8_t)sub_140e8ff00(this->f0x94_32, ((void *)(this->f0x98_64)), ((struct s_140003fc0_0 *)(local_88))) == 0) {
            return 0;
        }
        v6 = (struct s_140e8fe30_0 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_78[8]));
        } else {
            v8 = sub_140e8fdc0(((struct s_1406d1780_3 *)(this)));
            if ((uint8_t)v8 != 0) {
                v7 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_78[8]));
                v9 = ((struct s_1401b6170_1 *)(((char *)((void *)v7)) + ((uint64_t)(*(uint32_u *)&local_78[4] - 1) << 5)));
            } else {
                v7 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_78[8]));
                v9 = v7;
            }
            v10 = *(uint128_t *)v9;
            v11 = atan2f((uint128_t)v7->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), v7->f0x14_32);
            local_d8 = v10;
            sub_140e8fe30(v6, &local_d8, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) + 3.1415927f), v11, insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32)), insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32)), (uint8_t)v8);
        }
        v12 = *(ptr_u *)&local_88[8];
        v13 = 4;
        v14 = v1;
        do {
            v15 = ((char *)((void *)v7)) + (v13 << 2);
            v16 = *(uint128_t *)v15;
            v17 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
            *(uint128_t *)local_c8 = v17;
            *(uint128_t *)&local_c8[16] = *(uint128_t *)v15;
            v18 = *(uint128_t *)v15;
            *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
            *(uint128_t *)&local_c8[48] = *(uint128_t *)(((char *)(v15)) - 16);
            sub_140e8fc70(((struct s_14006eb50_1 *)(*(uint64_u *)(((char *)(v12)) + v13 - 4))), ((struct s_144f14830_1 *)(local_c8)));
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
        sub_140e8ff90(((struct s_1406d1780_3 *)(this)), *(uint32_u *)&local_78[4], ((struct s_1400044d0_16 *)(v7)));
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    if (v5 == 2 && this->f0x8_32 == 4) {
        v19 = this->f0x148_32;
        if (v19 != 0) {
            if ((uint8_t)sub_144f982f0(v19) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_140e8fc70(struct s_140e8fc70_0 *a1, struct s_144f14830_1 *a2)
{
    uint16_t v1, v2;
    struct s_140e8fc70_32 *v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v1 = a1->f0x0_16;
    if (v1 == 0xffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v2 = a1->f0x2_16;
    if (v2 != 0xffff) {
        sub_140e8fcf0(v1, v2, a2);
        v3 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)(uint32_t)(int16_t)a1->f0x0_16 << 6))));
        if (v3 != NULL) {
            v4 = v3->f0x38_64;
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144fcba90)(v4, (uint8_t)a1->f0x2_16);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

void sub_140e8fcf0(int16_t a1, int16_t a2, struct s_144f14830_1 *a3)
{
    sub_145000690(((struct s_145000690_0 *)(sub_140e8fd20((uint16_t)a1))), (uint32_t)a2, a3); return;
}

void *sub_140e8fd20(int16_t a1)
{
    return *(ptr_u *)sub_140e8fd40((uint16_t)a1);
}

void *sub_140e8fd40(int16_t a1)
{
    return (void *)(((uint64_t)(uint32_t)a1 << 6) + *(uint64_u *)&g_148d7a9f8);
}

int8_t sub_140e8fd60(struct s_140e8fd60_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_140e8fd60_33 *v2;
    struct s_140e8fd60_34 *v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x199_8;
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_140e8fd60_33 *)sub_140e8f2e0(*(uint32_u *)(a1->f0x88_64 + 4));
    if (v2 != NULL) {
        v3 = (struct s_140e8fd60_34 *)v2->f0x180_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x40_64;
            if (v4 != NULL) {
                v5 = sub_14156aec0(*(uint8_t *)(((char *)(v4)) + 56), *(uint8_t *)(((char *)(v4)) + 57));
                a1->f0x199_8 = v5;
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_140e8fdc0(struct s_140e8fdc0_0 *a1)
{
    struct s_140e8fdc0_32 *v1;
    uint32_t v2;
    struct s_140e8fdc0_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_140e8fdc0_32 *)sub_140e90860(*(uint32_u *)a1->f0x88_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140e8fdc0_33 *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 4;
    do {
        if (v3->f0xb_8 != 1) goto continue_b6;
        v5 = sub_140e90a80(a1, ((struct s_140e90a80_1 *)(v3)), 0.0, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
            return 1;
        }
    continue_b6:
        v3 = ((struct s_1400560b0_39 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    } while (v4 != 0);
    return 0;
}

void sub_140e8fe30(struct s_140e8fe30_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint128_t local_38;

    if (__builtin_expect(!!((int32_t)a1->f0x8_32 > 4), 0)) {
        if ((uint8_t)sub_144db7790() == 0) {
            return;
        }
        if (a1->f0x30_32 != 1) {
            return;
        }
    }
    local_38 = *(uint128_t *)a2;
    sub_140e8fec0(((struct s_14012eab0_0 *)(a1)), &local_38, a3, 4, 0);
    a1->f0x104_32 = ((uint32_t)a4 << 15) | (a1->f0x104_32 & 0xffff7fff);
    return;
}

void sub_140e8fec0(struct s_140e8fec0_0 *a1, void *a2, float a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((int32_t)a1->f0xc8_32 <= a4) {
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)a2;
        a1->f0xc8_32 = a4;
        a1->f0xe0_32 = as_u32(a3);
        a1->f0xe4_32 = v1;
    }
    return;
}

int8_t sub_140e8ff00(uint32_t a1, void *a2, struct s_140e8ff00_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v6;
    uint8_t v7;
    void *v8;

    v1 = a1;
    if ((uint8_t)sub_144db7790() == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a4b9c50;
    if (v2 == 0 || a3->f0x0_32 != a1) {
        return 0;
    }
    if (a1 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a3->f0x4_32 == a1), 0)) {
            return a3->f0x4_32 == (uint32_t)v1;
        }
        v3 = v2 + 316;
        v4 = v1;
        v5 = 0;
        do {
            v6 = a3->f0x4_32;
            if (v6 == v4) goto continue_b9;
            v7 = *(uint8_t *)(((char *)(a2)) + v5);
            if (v7 <= 63) {
                v8 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v6 + 1;
                *(uint64_u *)(((char *)(v8)) + ((uint64_t)v6 << 3)) = v3 + ((uint64_t)v7 << 2);
                v4 = a3->f0x0_32;
            }
        continue_b9:
            v5 = v5 + 1;
        } while (v1 != v5);
        v1 = v4;
    }
    return a3->f0x4_32 == (uint32_t)v1;
}

void sub_140e8ff90(struct s_140e8ff90_0 *a1, uint32_t a2, struct s_140e8ff90_2 *a3)
{
    uint32_t v1;
    float v2, v8, v9;
    uint64_t v3, v4;
    uint128_t v5, v6, v10;
    void *v7;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 == 0) {
        return;
    }
    if (a1->f0xc4_32 == 0) {
        v1 = 0x41a00000;
    } else {
        v1 = *(uint32_u *)a1->f0xc8_64;
    }
    v2 = a3->f0x8_f32;
    v3 = (uint64_t)a2 << 5;
    v4 = 0;
    v5 = v_shuffle32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), (uint128_t)as_u32(v2 + -10.0f), 0, 1, 4, 3);
    v6 = v_shuffle32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), (uint128_t)as_u32(v2 + 10.0f), 0, 1, 4, 3);
    do {
        v7 = ((char *)((void *)a3)) + v4;
        v8 = *(float_u *)v7;
        if (__builtin_expect(!!(as_f32((uint32_t)v5) > v8), 0)) {
            v5 = v_shuffle32x4(v5, (uint128_t)as_u32(v8), 4, 1, 2, 3);
        }
        v9 = *(float_u *)(((char *)(v7)) + 4);
        if (as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) > v9) {
            v5 = v_shuffle32x4(v5, (uint128_t)as_u32(v9), 0, 4, 2, 3);
        }
        if (v8 > as_f32((uint32_t)v6)) {
            v6 = v_shuffle32x4(v6, (uint128_t)as_u32(v8), 4, 1, 2, 3);
        }
        if (v9 > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) {
            v6 = v_shuffle32x4(v6, (uint128_t)as_u32(v9), 0, 4, 2, 3);
        }
        v4 = v4 + 32;
    } while (v3 != v4);
    v10 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    local_18 = v_shuffle32x4(v6, v_fadd32x4(v6, v10), 4, 5, 2, 3);
    local_28 = v_shuffle32x4(v5, v_fsub32x4(v5, v10), 4, 5, 2, 3);
    sub_140e900a0(((void *)(a1->f0x88_64)), a1->f0x19b_8, &local_28, &local_18);
    return;
}

void sub_140e900a0(void *a1, uint8_t a2, void *a3, void *a4)
{
    struct s_140e900a0_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint64_t v3, v4, v5, v25, v26, v36, v38;
    uint8_t v8;
    void *v11, *v14, *v17;
    uint128_t v15, v37;

    v1 = ((struct s_140e900a0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = a2 | ((uint64_t)v2 << 8);
    v4 = ((v2 >> 25) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v7 = v6 >> 7;
    for (;;) {
        v9 = v1->f0x300_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = 0;
        } else {
            v11 = (void *)v1->f0x308_64;
            v12 = v9 - 1;
            v13 = v7 & v12;
            for (;;) {
                v14 = ((char *)(v11)) + (uint64_t)v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v17)) + v19 * 48) != v3) goto continue_140e9018b;
                        v21 = v19 | (v13 << 4);
                        v20 = v9 << 4;
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v23 >> 4) * 784 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b20;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b20:
                        v26 = v22 & 0xf;
                        v25 = v22 >> 4;
                        goto break_b21;
                    continue_140e9018b:
                        v27 = (v18 - 1) & v18;
                        v18 = v27;
                    } while (v18 != 0);
                }
                v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v28 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v29 = v1->f0x304_32;
            if (__builtin_expect(!!(v29 != v9 * 1392 / 100), 1)) {
                v30 = ctz32(v28);
                *(uint8_t *)(((char *)(v14)) + v30) = v8;
                v1->f0x304_32 = v1->f0x304_32 + 1;
                v31 = (v13 << 4) | v30;
                v11 = (void *)v1->f0x308_64;
                v32 = v1->f0x300_32 << 4;
                if (__builtin_expect(!!(v31 == v32), 0)) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v33 >> 4) * 784 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v25 = v33 >> 4;
                v35 = v33 & 0xf;
                v36 = v35 * 48 + (v25 * 784 + (uint64_t)v11);
                *(uint64_u *)(v36 + 16) = v3;
                *(uint64_u *)(v36 + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v36 + 32))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v36 + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v36 + 48))) + 8) = 0xff7fffffff7fffff;
                v26 = v35;
                break;
            }
            v10 = v29;
        }
        sub_145cd09c0(((struct s_1400262f0_0 *)(((char *)((void *)v1)) + 768)), v10 << 1);
    }
break_b21:
    v37 = *(uint128_t *)a4;
    v38 = ((uint32_t)(v26 * 3) << 4) + (v25 * 784 + (uint64_t)v11);
    *(uint128_t *)(v38 + 32) = *(uint128_t *)a3;
    *(uint128_t *)(v38 + 48) = v37;
    return;
}

int32_t class_1465f6400::sub_140e90310(struct s_140e90310_1 *a2, uint64_t x1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v3, v7, v16;
    struct class_1465b2330 *v2, *v8;
    uint32_t v4, v5, v9, v10, v13, v19;
    uint8_t v6, v11, v18;
    struct s_140e90730_0 *v12;
    uint16_t v14, v15, v17;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_144db7790() != 0), 0)) {
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
            if (__builtin_expect(!!(this->f0x1b0_16 == 12), 1)) {
                v1 = this->sub_140e97e60();
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v1 == 4), 1)) {
                    return rbx;
                }
                v2 = (struct class_1465b2330 *)this->f0xe8_64;
                if (v2 != NULL) {
                    v2->vt->vf0_deleting_dtor(v2, 1);
                    this->f0xe8_64 = 0;
                }
                if ((uint8_t)v1 != 2) {
                    this->sub_14285f1f0();
                    this->f0x192_8 = this->f0x192_8 | 0x10;
                    return rbx;
                }
                this->f0x192_8 = this->f0x192_8 | 8;
                this->f0x1b0_16 = 11;
                rbp = (uint32_t)v1;
            }
            v3 = this->sub_140e907e0(0.0);
            v4 = this->f0x190_32;
            if (__builtin_expect(!!((v4 >> 20) & 1), 0)) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                    return rbx;
                }
                v5 = v4 & 0xffefffff;
                this->f0x190_32 = v5;
            } else if ((uint8_t)v3 != 0) {
                v6 = 1;
                if ((v4 >> 19) & 1) goto L_b28;
                if (__builtin_expect(!!((uint8_t)this->sub_140e97c70() != 2), 0)) {
                    this->sub_14285f1f0();
                    this->f0x192_8 = this->f0x192_8 | 0x10;
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    return rbx;
                }
                v7 = this->sub_140e97e60();
                if ((uint8_t)v7 == 4) {
                    this->f0x1b0_16 = 12;
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    return rbx;
                }
                v8 = (struct class_1465b2330 *)this->f0xe8_64;
                if (v8 != NULL) {
                    v8->vt->vf0_deleting_dtor(v8, 1);
                    this->f0xe8_64 = 0;
                }
                if ((uint8_t)v7 == 2) {
                    this->f0x192_8 = this->f0x192_8 | 8;
                    goto L_b28;
                }
                this->sub_14285f1f0();
                v9 = this->f0x190_32 | 0x100000;
                rbx = (uint32_t)v7;
                this->f0x190_32 = v9;
            } else if ((v4 >> 19) & 1) {
                v10 = v4 & 0xffe7ffff;
                this->f0x190_32 = v10;
            }
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 240);
            if ((uint8_t)sub_140e90760(&local_38, __noarg, __noarg, __noarg) == 0) {
                this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 7);
                sub_140e90730(((struct s_14012eab0_32 *)(a2->f0x20_64)));
                goto L_b8;
            }
            v6 = 0;
        L_b28:
            v11 = (uint8_t)this->sub_140e96010();
            this->sub_140e90950(((struct s_140e90950_1 *)(a2)), (uint64_t)v11 + 6);
            v12 = (struct s_140e90730_0 *)a2->f0x20_64;
            if (v11 != 0) {
                sub_140e90730(v12);
            } else {
                sub_140e93490(v12);
            }
            if (v6 != 0) {
                this->f0x192_8 = this->f0x192_8 | 4;
                rbx = v11;
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
            rbx = v11;
        L_b8:
            v13 = this->f0x190_32;
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((v13 >> 18) & 1) {
                this->f0x190_32 = v13 & 0xfff3ffff;
            }
            return rbx;
        }
    }
    v14 = this->f0x1b0_16;
    if (v14 != 0) {
        v15 = v14;
    } else {
        v16 = this->sub_140e90ee0(((struct s_140e90ee0_1 *)(a2)));
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v16 == 0) {
            return rbx;
        }
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 1);
        v15 = this->f0x1b0_16;
    }
    if (v15 == 1) {
        if (__builtin_expect(!!((uint8_t)this->sub_140e96090() != 0), 0)) {
            this->f0x134_32 = *(uint32_u *)&g_14abbef40 + 5000;
            this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 7);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), (uint16_t)(((*(uint8_t *)(this->f0x88_64 + 40) & 8) == 0) + 2));
        v15 = this->f0x1b0_16;
    }
    if (__builtin_expect(!!(v15 == 2), 0)) {
        if ((uint8_t)sub_1416b5260(((struct s_1406d1780_3 *)(this))) != 0) {
            this->f0x138_32 = *(uint32_u *)&g_14abbef40 + 0x2710;
            this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 7);
            rbx = 0;
            return rbx;
        }
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 3);
        v15 = this->f0x1b0_16;
    }
    if (v15 == 3) {
        v17 = (uint32_t)((uint8_t)this->sub_140e97c70() == 2) ^ 5;
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), v17);
        v15 = this->f0x1b0_16;
    }
    if (v15 == 4) {
        v18 = (uint8_t)this->sub_140e97e60();
        if (__builtin_expect(!!(v18 == 4), 0)) {
            rbx = 0;
            return rbx;
        }
        if (v18 == 2) {
            sub_140e93420(((struct s_1406d1780_3 *)(this)));
            this->sub_140e99cb0();
            rbx = 0;
            return rbx;
        }
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 5);
        v15 = this->f0x1b0_16;
    }
    if (v15 == 5) {
        if (__builtin_expect(!!((uint8_t)this->sub_140e93540() != 0), 0)) {
            this->f0x134_32 = *(uint32_u *)&g_14abbef40 + 7500;
            this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 7);
            rbx = 0;
            return rbx;
        }
        this->sub_140e90950(((struct s_140e90950_1 *)(a2)), 6);
        v15 = this->f0x1b0_16;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (v15 < 6) {
        return rbx;
    }
    v19 = this->f0x13c_32;
    if ((uint8_t)sub_144db7770(v19) == 0) {
        return rbx;
    }
    if ((uint32_t)sub_144dc06c0(v19) < 1001) {
        return rbx;
    }
    this->sub_140e933c0(((struct class_1462f8a10 *)(a2)));
    return rbx;
}

void sub_140e90730(struct s_140e90730_0 *a1)
{
    void *v1;

    if (a1->f0xcc_32 != 0) {
        a1->f0xcc_32 = 0;
        v1 = (void *)a1->f0x38_64;
        if (v1 != NULL) {
            sub_145308840(v1); return;
        }
    }
    return;
}

uint64_t sub_140e90760(void *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v6;
    struct s_140e907c0_16 *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_38 = v1;
    sub_140e90b90(&local_28, ((struct s_1400044d0_16 *)(&local_38)), a3, a4);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (struct s_140e907c0_16 *)((struct s_140e907c0_16 * (*)(FD_ANYARGS))sub_140e907c0)(  &v6);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
}

struct s_140e907c0_16 *sub_140e907c0(void)
{
    struct s_140e907c0_16 *v1;

    v1 = ((struct s_14007cb40_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

int8_t class_1465f6400::sub_140e907e0(uint128_t a2)
{
    struct s_140e907e0_32 *v1;
    uint32_t v2;
    struct s_140e907e0_33 *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_144db7790() == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140e907e0_32 *)sub_140e90860(*(uint32_u *)this->f0x88_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140e907e0_33 *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 4;
    do {
        if (v3->f0xc_8 != 1) goto continue_b8;
        v5 = sub_140e90a80(((struct s_1406d1780_3 *)(this)), ((struct s_140e90a80_1 *)(v3)), a2, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b8:
        v3 = ((struct s_140088aa0_34 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    } while (v4 != 0);
    return 0;
}

void *sub_140e90860(uint32_t a1)
{
    struct s_140e90860_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = ((struct s_140e90860_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xa8_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0xb0_64;
        } else {
            v5 = (void *)v1->f0xb0_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    }
    return (void *)v2;
}

void class_1465f6400::sub_140e90950(struct s_140e90950_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(this->f0x1b0_16 == (uint16_t)a3), 1)) {
        return;
    }
    if ((uint16_t)a3 == 6) {
        a2->f0x108_32 = 0;
        v1 = this->f0x128_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = sub_144f982f0(v1);
            a3 = (uint32_t)a3;
            if ((uint8_t)v2 != 0) {
                v3 = 1;
            } else {
                v3 = (this->f0x190_32 >> 16) & 1;
            }
        } else {
            v3 = (this->f0x190_32 >> 16) & 1;
        }
        a2->f0x104_32 = ((uint32_t)((this->f0x19c_8 == 1) | v3) << 6) | (a2->f0x104_32 & 0xffffffbf);
        this->f0x13c_32 = *(uint32_u *)&g_14abbef40;
        this->f0x190_32 = ((uint32_t)v3 << 23) | (this->f0x190_32 & 0xff7fffff);
    } else if ((uint16_t)a3 == 7) {
        a2->f0x108_32 = 7;
        a2->f0x104_8 = a2->f0x104_8 & 0xbf;
        this->f0x13c_32 = *(uint32_u *)&g_14abbef40;
        if ((this->f0x191_8 & 8) != 0) {
            sub_141598650(*(uint32_u *)this->f0x88_64, this->f0x19b_8);
            this->f0x191_8 = this->f0x191_8 & 0xf7;
            a3 = (uint32_t)a3;
        }
    }
    this->f0x1b0_16 = a3;
    return;
}

uint64_t sub_140e90a80(struct s_140e90a80_0 *a1, struct s_140e90a80_1 *a2, uint128_t a3, uint32_t a4)
{
    bool v1, v12;
    uint64_t v2, v9;
    float v3, v4;
    uint8_t v5, v6, v7, v8;
    uint128_t v10, v11, v13;

    v1 = (int16_t)a4 > -1;
    if (v1) {
        v2 = a4;
    } else {
        v2 = a1->f0x194_16;
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v6 = a2->f0x9_8;
    v5 = a2->f0x8_8;
    if (__builtin_expect(!!(v6 < v5), 0)) {
        v7 = ((uint8_t)v2 < v5) & ((uint8_t)v2 > v6);
    } else {
        v7 = ((uint8_t)v2 < v5) | ((uint8_t)v2 > v6);
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = ((uint8_t)v2 ^ v5) | (v5 ^ v6);
        v9 = (v2 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            if (v1) {
                v10 = 0;
            } else {
                v10 = sub_140a047f0(a1);
            }
            v9 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v3 - as_f32((uint32_t)a3)), v10) & v_fcmp_ole32x4(v10, insert128(a3, as_u32(as_f32((uint32_t)a3) + v4), 0, 32)));
        } else {
            if (__builtin_expect(!!((uint8_t)v2 == v5), 0)) {
                if (v1) {
                    v11 = 0;
                } else {
                    v11 = ((float (*)(FD_ANYARGS))sub_140a047f0)(a1,   &v9);
                }
                v12 = !(as_f32((uint32_t)v11) >= v3 - as_f32((uint32_t)a3));
            } else {
                v9 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v2 != v6) {
                    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
                }
                if (v1) {
                    v13 = 0;
                } else {
                    v13 = ((float (*)(FD_ANYARGS))sub_140a047f0)(a1,   &v9);
                }
                v12 = !(v4 + as_f32((uint32_t)a3) >= as_f32((uint32_t)v13));
            }
            v9 = (v9 & 0xffffffffffffff00) | (uint8_t)!v12;
        }
    } else {
        v9 = 0;
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

int8_t sub_140e90b90(void *a1, struct s_140e90b90_1 *a2, uint8_t a3, uint128_t a4)
{
    struct s_140e90b90_32 *v1;
    uint128_t v2, v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v29;
    void *v5;
    float v7, v8, v21;
    uint8_t v9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140e90b90_32 *)sub_144f4a070(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v2 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            local_88 = *(uint128_t *)(((char *)(v5)) + 112);
            sub_144dc3790(&local_88, local_a8);
            v2 = *(uint128_t *)local_a8;
        }
        v6 = *(uint128_t *)(*(uint64_u *)&g_14a4b9c50 + 944);
    }
    local_98 = *(uint128_t *)a2;
    sub_140e90df0(((struct s_140014c20_0 *)(local_a8)), &local_98, a3, a4);
    v7 = *(float_u *)&local_a8[8] + -200.0f;
    *(float_u *)&local_a8[8] = v7;
    v8 = a2->f0x8_f32;
    if (v8 > v7) {
        *(float_u *)&local_a8[8] = v8;
    }
    v9 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0));
    if ((v9 & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)local_a8;
    } else {
        v10 = *(uint128_t *)a2;
        v11 = v_fsub32x4(*(uint128_t *)local_a8, v2);
        v12 = v_fsub32x4(v10, v2);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_fmuladd32x4(v11, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17), v2);
        v20 = v_shuffle64x2(v19, v19, 1, 2);
        v21 = as_f32((uint32_t)v20) + -200.0f;
        v22 = insert128(v20, as_u32(v21), 0, 32);
        if (v8 > v21) {
            v23 = v_shuffle32x4(v19, (uint128_t)as_u32(v8), 0, 1, 4, 3);
        } else {
            v23 = v_shuffle32x4(v19, v22, 0, 1, 4, 3);
        }
        v24 = v_fsub32x4(v10, v23);
        v25 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        *(uint128_t *)a1 = v_fadd32x4(v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v2, v23), v6);
    }
    return v9;
}

void sub_140e90df0(struct s_140e90df0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a210ca8 != 0), 0)) {
        v1 = *(uint128_t *)&g_14a210c80;
        v2 = *(uint128_t *)&g_14a210c90;
        v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v1), v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            v5 = (uint128_t)as_u32(as_f32((uint32_t)sub_140e90eb0(*(uint32_u *)&g_14a210ca4)) * 1647.0f);
            v6 = v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
            *(uint128_t *)a1 = v6;
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), __noarg, a4,   &v7);
            a1->f0x8_32 = v7;
            return;
        }
        v8 = *(uint128_t *)&g_14a210c80;
    } else {
        v8 = *(uint128_t *)&g_14a15dff0;
    }
    *(uint128_t *)a1 = v8;
    return;
}

uint128_t sub_140e90eb0(uint128_t a1)
{
    return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - 1.0f / f32_min_x86(*(float_u *)&g_147f563c0, as_f32((uint32_t)a1))), 0, 32);
}

uint64_t class_1465f6400::sub_140e90ee0(struct s_140e90ee0_1 *a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((this->f0x190_8 & 0x10) != 0), 0)) {
        return 0;
    }
    v1 = this->f0x138_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return 0;
        }
    }
    if (a2->f0x108_32 != 7 || this->f0x1b0_16 != 0) {
        return 0;
    }
    v2 = a2->f0x104_32 & 8;
    return ((uint64_t)(v2 >> 3) & 0xffffffffffffff00) | ((uint8_t)(v2 >> 3) & (a2->f0x8_32 == 2));
}

void class_1465f6400::sub_140e90f50()
{
    struct s_140e90f50_33 *v1, *v13, *v24;
    struct s_140e90f50_37 *v2;
    struct s_140e90f50_38 *v3;
    struct s_140e91ab0_0 *v4;
    uint128_t v5, v6, v8, v21, v27, v36;
    uint32_t v7, v18, v29, v39;
    struct s_140e90f50_32 *v9;
    int8_t v10, v20, v25;
    uint64_t v11, v16, v31;
    struct s_140e90f50_34 *v12, *v14;
    int32_t v15, v19;
    float v17, v22, v23, v26, v28, v32, v33, v34, v35;
    bool v30;
    struct s_140e90f50_35 *v37;
    struct s_140e90f50_36 *v38;
    uint8_t local_80;
    uint8_t local_78;

    if (__builtin_expect(!!((this->f0x191_8 & 0x10) != 0), 0)) {
        this->f0x170_32 = 0;
        v1 = (struct s_140e90f50_33 *)this->f0x88_64;
        if ((v1->f0x28_8 & 1) == 0) {
            return;
        }
        if (this->f0x8_32 != 6) {
            return;
        }
        v2 = (struct s_140e90f50_37 *)sub_140e93e80(v1, this->f0x19a_8);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140e90f50_38 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_140e91ab0_0 *)sub_1408835d0(v3->f0x8_64, ((struct class_146628a10 *)(v3->f0x78_64)));
        if (v4 == NULL) {
            return;
        }
        v5 = this->f0x174_32;
        v6 = this->f0x170_32;
        v7 = *(uint32_u *)this->f0x88_64;
        local_80 = this->f0x19b_8;
        local_78 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_140e90f50_32 *)this->f0x80_64;
        v10 = 1;
        v11 = sub_140e91550(((struct s_1406d1780_3 *)(this)), 1, 0);
        if ((uint8_t)v11 == this->f0x19b_8) {
            this->f0x170_32 = 0x3f800000;
            return;
        }
        v12 = (struct s_140e90f50_34 *)sub_140e91690(*(uint32_u *)this->f0x88_64, (uint32_t)v11);
        v13 = (struct s_140e90f50_33 *)this->f0x88_64;
        if (__builtin_expect(!!((v13->f0x28_8 & 1) != 0 && this->f0x8_32 == 6), 0)) {
            if (sub_140e93e80(v13, this->f0x19a_8) != 0 && (*(uint8_t *)(this->f0x88_64 + 40) & 8) != 0) {
                v14 = (struct s_140e90f50_34 *)sub_140e96320(((struct s_1406d1780_3 *)(this)));
                v12 = v14 != NULL ? v14 : v12;
                v10 = v14 == NULL;
            }
        }
        v15 = v12->f0x8_32;
        if (v15 < 2) {
            this->f0x170_32 = 0x3f800000;
            return;
        }
        if (v15 != 2) {
            if ((uint32_t)(v15 - 5) >= 2) {
                return;
            }
        }
        v16 = sub_140e91450(((struct s_140e69ee0_32 *)(this->f0x88_64)), 0);
        v17 = v9->f0x4_f32;
        v18 = this->f0x8_32;
        v19 = (uint8_t)v16 > 1 ? (uint32_t)(uint8_t)v16 : 1;
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
            v20 = (uint8_t)this->sub_140e91860(v12);
        } else {
            v20 = 0;
        }
        this->sub_140e91af0(v9, v12, v10 ^ 1, (uint64_t)(&v21));
        if (v10 != 0) {
            v22 = v17 / (float)v19;
        } else {
            v22 = as_f32((uint32_t)v21) + 150.0f;
        }
        if (v22 * 0.75f > as_f32((uint32_t)v21)) {
            v23 = -0.5f + v12->f0x170_f32;
            v22 = as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), insert128(0x3f800000, as_u32(f32_fma(-0.5f, f32_min_x86(1.0f, v23), 1.25f)), 0, 32))) * v22;
        }
        v24 = (struct s_140e90f50_33 *)this->f0x88_64;
        v25 = v24->f0x28_8 & 1;
        if (v25 != 0) {
            if ((uint8_t)sub_140e91510(v24) != 0) {
                v22 = v22 * 1.1f;
            }
            if (__builtin_expect(!!((uint8_t)sub_140e91430(((void *)(v24->f0x10_64)), (uint8_t)v11) != 0), 1)) {
                v22 = v22 * 1.15f;
            }
            v22 = v22 + 40.0f;
        }
        v26 = v22 * 0.6f;
        if ((v20 | !(v26 > as_f32((uint32_t)v21))) == 0) {
            v27 = insert128(v21, as_u32(as_f32((uint32_t)v21) / v26), 0, 32);
        } else {
            v28 = v22 * 1.4f;
            if (as_f32((uint32_t)v21) > v28) {
                v27 = insert128(v21, as_u32(as_f32((uint32_t)v21) / v28), 0, 32);
            } else {
                v27 = 0x3f800000;
            }
        }
        v29 = this->f0x190_32;
        if (__builtin_expect(!!((int8_t)v29 < 0), 1)) {
            if (v18 != 6 && !(as_f32((uint32_t)v21) > 300.0f)) goto L_b44;
            this->f0x190_32 = v29 & 0xffffff7f;
        } else if (v18 != 6 && 200.0f > as_f32((uint32_t)v21)) {
            this->f0x190_32 = v29 | 0x80;
            goto L_b44;
        }
        this->f0x174_32 = v27;
        this->f0x178_f32 = v22;
        if (v18 != 6) {
            this->f0x170_32 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v27))), 0, 32);
            return;
        }
        v30 = v25 == 0;
        v31 = (uint32_t)v30 << 2;
        v32 = *(float_u *)(g_146162980 + v31);
        this->f0x170_32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v32), 0, 32), (uint128_t)as_u32(v32), (uint128_t)as_u32(f32_min_x86(*(float_u *)(g_146162988 + v31), as_f32((uint32_t)v27))));
        if (v30) {
            return;
        }
        v33 = v24->f0xc_f32;
        if (__builtin_expect(!!(v33 > 0.0f), 0)) {
            v34 = as_f32((uint32_t)this->sub_14285dc30());
            if (!(150.0f > v34)) {
                v8 = (uint128_t)as_u32(v33);
            } else {
                v35 = f32_fma(v34, 0.01f, -0.5f);
                v36 = ~insert128(0x3c23d70a, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
                v8 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v33), 0, 32);
            }
        } else {
            v8 = (uint128_t)as_u32(v33);
        }
        v37 = (struct s_140e90f50_35 *)sub_140e93e80(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8);
        if (v37 == NULL) {
            return;
        }
        v38 = (struct s_140e90f50_36 *)sub_144fe39f0(v37->f0x9c_32);
        if (v38 == NULL) {
            return;
        }
        v4 = (struct s_140e91ab0_0 *)sub_1408835d0(v38->f0x8_64, ((struct class_146628a10 *)(v38->f0x78_64)));
        if (v4 == NULL) {
            return;
        }
        v5 = this->f0x174_32;
        v6 = this->f0x170_32;
        v39 = v12->f0x8_32;
        v7 = *(uint32_u *)this->f0x88_64;
        local_80 = this->f0x19b_8;
        local_78 = v39 == 6;
    }
    sub_140e91ab0(v4, v8, v6, v5, v7, local_80, local_78);
    return;
L_b44:
    this->f0x174_32 = 0;
    this->f0x178_f32 = v22;
    v27 = 0;
    this->f0x170_32 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v27))), 0, 32);
    return;
}

int8_t sub_140e91430(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a2;
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1;
}

uint64_t sub_140e91450(struct s_140e91450_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_140e91450_33 *v1;
    uint32_t v2, v8, v12;
    void *v3, *v13;
    uint64_t v4, v5, v6, v14, v15, v16;
    uint8_t v7, v9, v10;
    struct s_140e91450_32 *v11;

    if (a2 == 0) {
        if ((a1->f0x28_8 & 4) == 0) {
            return (rax & 0xffffffffffffff00) | a1->f0x2a_8;
        }
        v1 = (struct s_140e91450_33 *)sub_1407b7000(a1->f0x0_32);
        v2 = v1->f0x4_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 * 448;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v3)) + v5 + 400);
            v5 = v5 + 448;
            v9 = (uint8_t)v6 + ((uint8_t)v8 & 1);
            v6 = (v6 & 0xffffffffffffff00) | v9;
            v10 = v7 | (uint8_t)((v8 & 2) >> 1);
            v7 = v10;
        } while (v4 != v5);
        if ((v10 & 1) != 0) {
            return v6;
        }
        a1->f0x28_8 = a1->f0x28_8 & 0xfb;
        a1->f0x2a_8 = v9;
        return v6;
    }
    v11 = (struct s_140e91450_32 *)sub_1407b7000(a1->f0x0_32);
    v12 = v11->f0x4_32;
    if (v12 != 0) {
        v13 = (void *)v11->f0x8_64;
        v14 = (uint64_t)v12 * 448;
        v15 = 0;
        v6 = 0;
        do {
            v16 = v15 + 448;
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + (*(uint8_t *)(((char *)(v13)) + v15 + 400) & 1));
            v15 = v16;
        } while (v14 != v15);
        return v6;
    }
    return 0;
}

int8_t sub_140e91510(struct s_140e91510_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(*(uint32_u *)v3 != 0), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v1 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == v5) {
                    v6 = v1;
                    break;
                }
                v6 = v5 + 1;
                if (*(uint32_u *)(((char *)(v3)) + (v5 << 2) + 4) != 0) break;
                v5 = v6;
            }
            v2 = v6 < v1;
        }
    }
    return v2;
}

int32_t sub_140e91550(struct s_140e91550_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint8_t v2, v5, v6, v12, v15;
    struct s_140e91550_32 *v4;
    uint32_t v7, v8, v13, v16;
    struct s_140e91550_33 *v9;
    void *v10, *v11, *v14;
    uint8_t local_31;

    v1 = sub_140e91450(((struct s_140e69ee0_32 *)(a1->f0x88_64)), 0);
    v2 = a1->f0x19b_8;
    v3 = (rsi & 0xffffffffffffff00) | v2;
    if ((uint8_t)v1 < 2) {
        return v3;
    }
    v4 = (struct s_140e91550_32 *)a1->f0x88_64;
    v5 = v4->f0x29_8;
    v6 = v3 + 1;
    v7 = v6 < v5 ? (uint32_t)v6 : 0;
    if (((a2 ^ 1) | ((v4->f0x28_8 & 1) == 0)) == 0) {
        local_31 = 0;
        if ((uint8_t)sub_140e9a630(a1, &local_31, 0) != 0) {
            return (rsi & 0xffffffffffffff00) | local_31;
        }
        v1 = (uint32_t)v1;
    }
    if (((v5 == (uint8_t)v1) & (a3 ^ 1)) != 0) {
        v8 = v7;
        return (uint64_t)v8;
    }
    v9 = (struct s_140e91550_33 *)sub_1407b6ff0(*(uint32_u *)a1->f0x88_64);
    if ((((uint8_t)v7 == v2) | (v2 >= v5) | (v9->f0x4_32 == 0)) != 0) {
        return v3;
    }
    v10 = (void *)v9->f0x8_64;
    if (a3 == 0) {
        v11 = ((char *)(v10)) + 400;
        v8 = v7;
        do {
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v11)) + (uint64_t)(uint8_t)v8 * 448) & 1) != 0), 0)) {
                return (uint64_t)v8;
            }
            v12 = (uint8_t)v8 + 1;
            v13 = v12 >= v5 ? 0 : (uint32_t)v12;
            v8 = v13;
        } while ((uint8_t)v8 != v2);
        return v3;
    }
    v8 = v7;
    do {
        v14 = ((char *)(v10)) + (uint64_t)(uint8_t)v8 * 448;
        if (*(int32_u *)(((char *)(v14)) + 8) >= 2 && (*(uint32_u *)(((char *)(v14)) + 400) & 1) != 0) {
            return (uint64_t)v8;
        }
        v15 = (uint8_t)v8 + 1;
        v16 = v15 >= v5 ? 0 : (uint32_t)v15;
        v8 = v16;
    } while ((uint8_t)v8 != v2);
    return v3;
}

void *sub_140e91690(uint32_t a1, uint32_t a2)
{
    struct s_140e91690_33 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = (struct s_140e91690_33 *)sub_1407b6ff0(a1);
    if (v1->f0x4_32 <= (uint8_t)a2) {
        if (*(int32_u *)&g_1478b1260 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1478b1260);
            if (*(uint32_u *)&g_1478b1260 == -1) {
                *(uint32_u *)&g_1478b1200 = 0;
                *(uint64_u *)&g_1478b1210 = 0;
                *(uint128_u *)&g_1478b1248 = 0;
                atexit(sub_14285ddf0);
                sub_1455db934(&g_1478b1260);
            }
        }
        if (*(int32_u *)&g_1478b1298 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1478b1298);
            if (*(uint32_u *)&g_1478b1298 == -1) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v3);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
                sub_14285de00(((struct s_14285de00_0 *)(&g_1478b1268)), 0, (uint32_t)v4, (uint32_t)v3, (uint32_t)v2);
                atexit(sub_14285de90);
                sub_1455db934(&g_1478b1298);
            }
        }
        if (*(int32_u *)&g_1478b1460 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1478b1460);
            if (*(uint32_u *)&g_1478b1460 != -1) {
                v5 = (void *)&g_1478b12a0;
            } else {
                ((struct class_1462f8b00 *)((struct class_1462f8b00 *)&g_1478b12a0))->ctor(((uint64_t)(&g_1478b1200)), ((uint64_t)(&g_1478b1268)), 0);
                atexit(sub_14285dec0);
                sub_1455db934(&g_1478b1460);
                v5 = (void *)&g_1478b12a0;
            }
        } else {
            v5 = (void *)&g_1478b12a0;
        }
    } else {
        v5 = (void *)((uint64_t)(uint8_t)a2 * 448 + v1->f0x8_64);
    }
    return v5;
}

int8_t class_1465f6400::sub_140e91860(struct s_1406d1780_3 *a2)
{
    uint16_t v1, v3, v5;
    struct s_140e91860_32 *v2;
    struct s_1406ca280_0 *v4;
    struct s_140e91860_33 *v6;
    uint32_t v7, v9;
    uint8_t v8;
    uint128_t v10, v11;

    v1 = this->f0x194_16;
    v2 = (struct s_140e91860_32 *)this->f0x80_64;
    v3 = a2->f0x194_16;
    if (__builtin_expect(!!((this->f0x191_8 & 1) != 0), 0)) {
        v4 = (struct s_1406ca280_0 *)sub_140e93e80(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8);
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v6 = (struct s_140e91860_33 *)sub_1406ca280(v4);
            if (v6 == NULL) {
                v5 = v1;
            } else if ((uint8_t)sub_140dfff90(v6->f0x240_32, 0) != 0) {
                v7 = (uint32_t)v1 + 1;
                v5 = v7 < v2->f0x4c_32 ? v7 : 0;
            } else {
                v5 = v1;
            }
        }
    } else {
        v5 = v1;
    }
    if (__builtin_expect(!!(v3 == v5), 0)) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v5 + 1;
        if ((v9 < v2->f0x4c_32 ? (uint32_t)(uint16_t)v9 : 0) != v3) {
            v8 = 1;
        } else {
            v10 = sub_140a047f0(a2);
            v11 = sub_140e91940(a2, 0);
            v8 = as_f32((uint32_t)v10) > as_f32((uint32_t)v11) * 1.25f;
        }
    }
    return v8;
}

float sub_140e91940(struct s_140e91940_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3;
    float v4;

    if ((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0) {
        return 0.0f;
    }
    v1 = (uint8_t)sub_140e8fd60(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v3);
        v4 = (float)(int32_t)(uint32_t)v1;
        if (a2 != 0) {
            v4 = v4 + -0.5f;
        }
        v2 = as_u32(as_f32((uint32_t)v3) * v4);
    }
    return as_f32(v2);
}

uint64_t sub_140e919a0(struct s_140e919a0_0 *a1, struct s_140e919a0_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint128_t v4;

    v1 = a1->f0x10_64;
    v2 = a2->f0x28_8;
    if (v1 == 0) {
        return (v2 & 1) == 0;
    }
    if ((v2 & 1) == 0) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140e9a9c0)(v1,   &v4);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140e919f0)(v1,   &v4);
    }
    if (as_f32((uint32_t)v4) > 0.0f) {
        return v3;
    }
    return (v2 & 1) == 0;
}

uint64_t sub_140e919f0(uint64_t a1)
{
    struct s_140e919f0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140e919f0_32 *)v1->f0x10_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_140e91a68;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                return (uint64_t)v1 + (uint64_t)(v13 >> 4) * 272;
            continue_140e91a68:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

void sub_140e91ab0(struct s_140e91ab0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x568_32 = as_u32(a2);
    a1->f0x570_32 = as_u32(a3);
    a1->f0x56c_32 = as_u32(a4);
    a1->f0x574_32 = v1;
    a1->f0x578_8 = v2;
    a1->f0x579_8 = v3;
    return;
}

__regs_t class_1465f6400::sub_140e91af0(struct s_1406d1780_2 *a2, struct s_1406d1780_3 *a3, uint8_t a4, uint64_t x1)
{
    struct s_140e91af0_33 *rax;
    struct s_140e91af0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v32, v33, v35, v36, v40, v41, v43, v44, v45, v47;
    uint64_t v13, v15, v18;
    uint8_t v14, v17;
    void *v19;
    float v22, v30, v31, v37, v38, v39, v42;
    uint16_t v34;
    uint32_t v46, v48;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_88[24];

    if (__builtin_expect(!!(this->f0x8_32 == 6 && a3->f0x8_32 == 6), 1)) {
        v1 = (struct s_140e91af0_32 *)sub_140e93e80(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8);
        rax = (struct s_140e91af0_33 *)sub_140e93e80(((struct s_140e69ee0_32 *)(a3->f0x88_64)), a3->f0x19a_8);
        if (__builtin_expect(!!(v1 != NULL && rax != NULL), 1)) {
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v3 = *(uint128_t *)(((char *)((void *)rax)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
            v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            VCALL(v1, 138)(v1, local_a8, 0, v7);
            v13 = VCALL(rax, 138)(rax, local_88, 1);
            v14 = v1->f0xfa_8 - 12;
            if (__builtin_expect(!!(v14 > 2), 0)) {
                v15 = (v13 & 0xffffffffffffff00) | v14;
            } else {
                v15 = sub_140e94240(v1);
                if (__builtin_expect(!!((uint8_t)v15 != 0), 1)) {
                    v15 = ((uint64_t)(sub_14105dc80(v1)));
                    if (v15 == 0) {
                        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        VCALL(v15, 138)(v15, local_b8, 1);
                        *(uint128_t *)local_a8 = *(uint128_t *)local_b8;
                        v15 = VCALL(v15, 142)(v15, local_b8, 1);
                        v8 = *(uint128_t *)local_b8;
                    }
                }
            }
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
            v17 = rax->f0xfa_8 - 12;
            if (v17 > 2) {
                v18 = (v15 & 0xffffffffffffff00) | v17;
            } else {
                v19 = (void *)sub_14105dc80(rax);
                v18 = sub_140e94240(rax);
                if ((uint8_t)v18 == 0) {
                    if (v19 != NULL) {
                        v18 = VCALL(v19, 138)(v19, local_b8, 1);
                        *(uint128_t *)local_88 = *(uint128_t *)local_b8;
                    }
                } else {
                    v18 = VCALL(rax, 138)(rax, local_b8, 0);
                    *(uint128_t *)local_88 = *(uint128_t *)local_b8;
                    if (__builtin_expect(!!(v19 == NULL), 0)) {
                        v16 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v18 = VCALL(v19, 142)(v19, local_b8, 1);
                        v16 = *(uint128_t *)local_b8;
                    }
                }
            }
            v20 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (a4 != 0) {
                v22 = 0.0f;
            } else {
                v22 = 0.70710677f;
            }
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v22)) {
                rax = (struct s_140e91af0_33 *)v18;
            } else {
                v23 = *(uint128_t *)local_a8;
                v24 = *(uint128_t *)local_88;
                v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v24, v23), v8), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f), 1)) {
                    v27 = v_fsub32x4(v23, v24);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    rax = (struct s_140e91af0_33 *)v18;
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    v31 = as_f32(rsqrtss(as_u32(v30)));
                    return __regs(  (uint64_t)rax,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32));
                }
                rax = (struct s_140e91af0_33 *)v18;
            }
        }
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 240), *(uint128_u *)(((char *)((void *)a3)) + 240));
        v28 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        return __regs(  (uint64_t)rax,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32));
    }
    ((float (*)(FD_ANYARGS))sub_140e91940)(this, 1,   &v33);
    v34 = this->f0x194_16;
    if (__builtin_expect(!!(v34 == a3->f0x194_16), 1)) {
        v35 = sub_140a047f0(((struct s_1406d1780_3 *)(this)));
        v36 = ((float (*)(FD_ANYARGS))sub_140a047f0)(a3,   &rax);
        v37 = as_f32((uint32_t)v36) - as_f32((uint32_t)v35);
        if (__builtin_expect(!!(0.0f >= v37), 0)) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(a2->f0x4_f32 - as_f32(as_u32(v37) & 0x7fffffff)));
        }
        return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v37 - as_f32((uint32_t)v33))));
    }
    *(uint16_u *)local_b8 = v34;
    rax = (struct s_140e91af0_33 *)((struct s_1400016d0_33 * (*)(FD_ANYARGS))sub_1406d17d0)(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_a8)));
    if (__builtin_expect(!!(a2->f0x4c_32 == 0), 1)) {
        v38 = 0.0f;
        return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
    }
    if (v34 == a3->f0x194_16) {
        v39 = 0.0f;
        ((float (*)(FD_ANYARGS))sub_140a047f0)(a3,   &rax,   &v40);
        v38 = v39 + as_f32((uint32_t)v40);
        return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
    }
    ((float (*)(FD_ANYARGS))sub_140a047f0)(this,   &v41);
    v42 = *(float_u *)&local_a8[16];
    v43 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v44 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v41)) <= 1e-6f), 0, 32), (uint128_t)as_u32(v42 - as_f32((uint32_t)v41)), (uint128_t)as_u32(v42));
    sub_1406d1780(((struct s_1406d1880_0 *)(local_88)), local_b8, a2, a3);
    v45 = *(uint128_u *)local_88;
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_88[16];
    *(uint128_t *)local_a8 = v45;
    rax = (struct s_140e91af0_33 *)sub_140e927d0(((struct s_140070be0_0 *)(local_a8)));
    if ((uint8_t)(uint64_t)rax == 0 || a2->f0x4c_32 < 2) {
        v38 = as_f32((uint32_t)v44);
        return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
    }
    v46 = 1;
    do {
        if (*(uint16_u *)local_b8 == a3->f0x194_16) {
            v39 = as_f32((uint32_t)v44);
            ((float (*)(FD_ANYARGS))sub_140a047f0)(a3,   &rax,   &v40);
            v38 = v39 + as_f32((uint32_t)v40);
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
        }
        v38 = as_f32((uint32_t)v44) + *(float_u *)&local_a8[16];
        v44 = insert128(v44, as_u32(v38), 0, 32);
        sub_1406d1780(((struct s_1406d1880_0 *)(local_88)), local_b8, a2, a3);
        v47 = *(uint128_u *)local_88;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_88[16];
        *(uint128_t *)local_a8 = v47;
        rax = (struct s_140e91af0_33 *)sub_140e927d0(((struct s_140070be0_0 *)(local_a8)));
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
        }
        v48 = v46 + 1;
        v46 = v48;
    } while (v46 < a2->f0x4c_32);
    return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(0.0f, v38 - as_f32((uint32_t)v33))));
}

int32_t sub_140e91fc0(struct s_140e91fc0_0 *a1, struct s_140e91fc0_1 *a2)
{
    uint64_t v1, v8, v9, v10, v11, v12, v20, v21, v22, v23, v25, v26, v32, v33, v34, v35, v36;
    uint32_t v2, v4, v14, v15, v16, v24, v29;
    struct s_14284d810_1 *v3;
    v256_t v5, v6, v7, v17, v18, v19;
    uint8_t v13;
    uint128_t v27, v28;
    void *v30, *v31;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[128];
    uint8_t local_158[16];
    uint8_t local_148[31];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[128];
    uint8_t local_88[16];
    uint8_t local_78[31];

    if (a1->f0xc4_32 != a2->f0x0_32) {
        v1 = sub_140e8fd60(a1);
        if ((uint8_t)sub_1416b5000(a1, (uint8_t)v1) == 0) {
            return 5;
        }
    }
    local_210 = 0xffffffff;
    *(uint128_t *)local_1f8 = 0;
    *(uint128_t *)local_208 = 0;
    v2 = a1->f0x190_32;
    v3 = (struct s_14284d810_1 *)sub_1406d1940(a1);
    sub_140c06c60(((struct s_140c06c60_0 *)(local_1d8)), __noarg);
    if (v3 != NULL && a1->f0x8_32 != 4) {
        if ((a1->f0x190_32 & 0x2000000) == 0) {
            if ((uint8_t)sub_14284d810(a1, v3, &local_210, ((struct s_140003fc0_0 *)(local_1f8)), ((uint64_t)(local_208)), ((uint64_t)(&local_1e8)), ((uint64_t)(&local_20c))) != 0) {
                v4 = local_210;
                local_118 = local_1e8;
                sub_140c06ac0(((struct s_140c06ac0_0 *)(local_108)), v4, ((struct s_1400095e0_32 *)(local_1f8)), ((struct s_1400095e0_32 *)(local_208)), ((uint64_t)(&local_118)));
                v5 = *(v256_u *)&local_108[32];
                v6 = *(v256_u *)&local_108[64];
                v7 = *(v256_u *)&local_108[96];
                *(v256_u *)local_1d8 = *(v256_u *)local_108;
                *(v256_u *)&local_1d8[32] = v5;
                *(v256_u *)&local_1d8[64] = v6;
                *(v256_u *)&local_1d8[96] = v7;
                sub_1406411f0(((struct s_140058f30_0 *)(local_158)), ((struct s_140058f30_0 *)(local_88)));
                sub_1406411f0(((struct s_140058f30_0 *)(local_148)), ((struct s_140058f30_0 *)(local_78)));
                v8 = *(uint64_u *)&local_78[16];
                v9 = *(uint64_u *)&local_78[8];
                v10 = *(uint64_u *)&local_78[23];
                *(uint32_u *)&local_78[4] = 0;
                *(uint64_u *)&local_148[16] = v8;
                *(uint64_u *)&local_148[23] = v10;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0;
                *(uint32_u *)&local_88[4] = 0;
                v11 = *(uint64_u *)&local_88[8];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v12 = sub_1402fad60(*(uint16_u *)&local_1d8[112]);
                if ((a1->f0x193_8 & 8) != 0) {
                    a1->f0x100_32 = v4;
                }
                if ((uint8_t)v12 != 0) {
                    sub_141faf3f0(((struct s_140e93e70_0 *)(local_1d8)), local_20c);
                    if ((v2 & 0xa000000) != 0) {
                        v13 = 1;
                        v14 = v4;
                        goto L_b22;
                    }
                    a1->f0x100_32 = *(uint32_u *)&local_1d8[124];
                    *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)&local_1d8[64];
                    a1->f0x120_32 = *(uint32_u *)&local_1d8[104];
                    v13 = 0;
                    v14 = v4;
                    goto L_b22;
                }
            }
        }
    }
    if ((uint8_t)sub_141faf650(a1, &local_210, &local_1e8, &local_20c) == 0) {
        v15 = 1;
    } else {
        v16 = local_210;
        local_128 = local_1e8;
        sub_140c06ac0(((struct s_140c06ac0_0 *)(local_108)), v16, ((struct s_1400095e0_32 *)(local_1f8)), ((struct s_1400095e0_32 *)(local_208)), ((uint64_t)(&local_128)));
        v17 = *(v256_u *)&local_108[32];
        v18 = *(v256_u *)&local_108[64];
        v19 = *(v256_u *)&local_108[96];
        *(v256_u *)local_1d8 = *(v256_u *)local_108;
        *(v256_u *)&local_1d8[32] = v17;
        *(v256_u *)&local_1d8[64] = v18;
        *(v256_u *)&local_1d8[96] = v19;
        sub_1406411f0(((struct s_140058f30_0 *)(local_158)), ((struct s_140058f30_0 *)(local_88)));
        sub_1406411f0(((struct s_140058f30_0 *)(local_148)), ((struct s_140058f30_0 *)(local_78)));
        v20 = *(uint64_u *)&local_78[16];
        v21 = *(uint64_u *)&local_78[8];
        v22 = *(uint64_u *)&local_78[23];
        *(uint32_u *)&local_78[4] = 0;
        *(uint64_u *)&local_148[16] = v20;
        *(uint64_u *)&local_148[23] = v22;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)&local_88[4] = 0;
        v23 = *(uint64_u *)&local_88[8];
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        if ((uint8_t)sub_1402fad60(*(uint16_u *)&local_1d8[112]) == 0) {
            v15 = 2;
            goto L_b36;
        }
        sub_141faf3f0(((struct s_140e93e70_0 *)(local_1d8)), local_20c);
        v13 = 1;
        v14 = v16;
    L_b22:
        v24 = a2->f0x0_32;
        if (v24 != 0) {
            v25 = v24;
            v26 = 0;
            for (;;) {
                v27 = *(uint128_t *)&local_1d8[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) == 0) break;
                v29 = a2->f0x4_32;
                v28 = *(uint128_t *)&local_1d8[64];
                a2->f0x4_32 = v29 + 1;
                v30 = (void *)a2->f0x8_64;
                if (v30 != NULL) {
                    v31 = ((char *)(v30)) + ((uint64_t)v29 << 5);
                    *(uint128_t *)v31 = v27;
                    *(uint128_t *)(((char *)(v31)) + 16) = v28;
                    v25 = a2->f0x0_32;
                }
                if (v26 < (uint32_t)(v25 - 1)) {
                    v32 = a1->f0xc8_64 + (v26 << 2);
                    sub_140e93e70(((struct s_140e93e70_0 *)(local_1d8)), (*(float_u *)(v32 + 4) + *(float_u *)v32) * 0.5f);
                    v25 = a2->f0x0_32;
                }
                v26 = v26 + 1;
                if (v26 >= (uint32_t)v25) goto L_b32;
            }
            v15 = 3;
            goto L_b36;
        }
        v25 = 0;
    L_b32:
        if (v13 == 0) {
            a1->f0x1a4_32 = v14;
            a1->f0x1a8_32 = *(uint32_u *)&local_1d8[124];
            v25 = a2->f0x0_32;
        }
        v15 = (uint32_t)(a2->f0x4_32 != (uint32_t)v25) << 2;
    }
L_b36:
    *(uint32_u *)&local_148[4] = 0;
    v33 = *(uint64_u *)&local_148[8];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint32_u *)&local_158[4] = 0;
    v34 = *(uint64_u *)&local_158[8];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_208[4] = 0;
    v35 = *(uint64_u *)&local_208[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_1f8[4] = 0;
    v36 = *(uint64_u *)&local_1f8[8];
    if (v36 == 0) {
        return v15;
    }
    sub_144d9c130(v36);
    return v15;
}

void sub_140e924e0(struct s_140e92c30_0 *a1)
{
    sub_140e92c30(a1); return;
}

int8_t class_1465f6400::sub_140e924f0(uint8_t a2)
{
    bool v1, v14;
    uint16_t v2, v4;
    struct s_140e924f0_32 *v3;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27;
    float v11, v12, v13, v15, v19, v20;
    uint8_t local_d0[20];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_1406d17d0(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_d0)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_d0))) == 0) {
        return 0;
    }
    v1 = a2 == 0;
    if (__builtin_expect(!!(!v1), 0)) {
        v2 = this->f0x196_16 + 1;
        this->f0x196_16 = v2;
        if (this->f0x8_32 - 3 < 3) {
            if (__builtin_expect(!!((uint8_t)sub_140688e20(*(uint32_u *)local_d0) != 0), 1)) {
                v3 = (struct s_140e924f0_32 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
                if (__builtin_expect(!!(v3 != NULL), 1)) {
                    sub_140e929f0(v3->f0xe8_32, v2);
                }
            }
        }
    }
    this->f0x158_32 = 0;
    this->f0x124_32 = *(uint32_u *)&g_14abbef40;
    v4 = this->f0x196_16;
    v5 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_d0))) - 1;
    if (v5 <= v4) {
        this->f0x15c_32 = *(uint32_u *)&local_d0[16];
        this->f0x160_32 = 0;
        return 1;
    }
    sub_140e92800(((struct s_140e92800_0 *)(local_d0)), &local_98, v4);
    sub_140e92800(((struct s_140e92800_0 *)(local_d0)), &local_a8, (uint32_t)this->f0x196_16 + 1);
    this->sub_140e92980(&local_a8, 0);
    v6 = local_a8;
    v7 = local_98;
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11;
    v14 = 1.1754944e-38f <= v11;
    if (v1) {
        v15 = this->f0x15c_f32;
    } else {
        sub_140e92800(((struct s_140e92800_0 *)(local_d0)), &local_b8, (uint32_t)this->f0x196_16 - 1);
        v16 = v_fsub32x4(local_b8, v7);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)) + this->f0x15c_f32;
        this->f0x15c_f32 = v15;
    }
    v21 = v_fsub32x4(v6, v7);
    this->f0x160_f32 = as_f32((uint32_t)-(int32_t)v14 & as_u32(v13)) + v15;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
    v27 = v_fmul32x4(v26, v21);
    this->f0x168_32 = (uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v21), v26, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v27, v27, 1, 1, 3, 3)));
    this->sub_140e92910();
    return 0;
}

int8_t sub_140e927d0(struct s_140e927d0_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            return 0;
        }
        v2 = a1->f0x4_32 == 0x1ffff;
    } else {
        v2 = a1->f0x8_64 == 0;
    }
    return !v2;
}

uint64_t sub_140e92800(struct s_140e92800_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8, v9;
    void *v2, *v3, *v10, *v11;
    uint128_t v4, v13;
    struct s_140e92800_33 *v6;
    uint64_t v12;

    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = *(ptr_u *)(a1->f0x8_64 + 8);
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)a3 << 4));
        return (uint64_t)v2;
    }
    if (v1 != 0) {
        v3 = (void *)(uint64_t)v1;
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return (uint64_t)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 == 0x1ffff) {
        v3 = (void *)(uint64_t)v1;
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return (uint64_t)v3;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
        v3 = (void *)(uint64_t)v7;
    } else {
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            v3 = *(ptr_u *)(((char *)(v10)) + v7 * v6->f0x8_32 + 120);
            v11 = ((char *)(v3)) + (int64_t)(int32_t)a3 * 12;
            v12 = *(uint64_u *)(((char *)(v11)) + 4);
            v13 = *(uint32_u *)v11;
            v4 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
            *(uint128_t *)a2 = v4;
            return (uint64_t)v3;
        }
        v3 = (void *)(uint64_t)v7;
    }
    v4 = 0;
    *(uint128_t *)a2 = v4;
    return (uint64_t)v3;
}

int32_t sub_140e928a0(struct s_140e928a0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    struct s_140e928a0_33 *v3;
    void *v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            return 0;
        }
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v7 = 0;
        } else {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                return *(uint32_u *)(((char *)(v8)) + v4 * v3->f0x8_32 + 136);
            }
            v7 = 0;
        }
    } else {
        v7 = *(uint32_u *)(a1->f0x8_64 + 4);
    }
    return v7;
}

int32_t class_1465f6400::sub_140e92910()
{
    uint32_t v1;
    void *v2, *v4, *v6;
    float v3, v7;
    uint64_t v5;

    v1 = this->f0xa4_32;
    if (v1 == 0) {
        v2 = ((char *)((void *)this)) + 356;
    } else {
        v3 = this->f0x15c_f32;
        v4 = (void *)this->f0xa8_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + (v5 << 3);
            if (!(*(float_u *)(((char *)(v6)) + 4) > v3)) {
                v7 = this->f0x164_f32;
                break;
            }
            v7 = *(float_u *)v6;
            v5 = v5 + 1;
            this->f0x164_f32 = v7;
        } while (v1 != v5);
        if (!(0.0f >= v7)) {
            return v1;
        }
        v2 = ((char *)((void *)this)) + 356;
    }
    *(uint32_u *)v2 = 0x41700000;
    return v1;
}

int8_t class_1465f6400::sub_140e92980(void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0 && ((a3 ^ 1) | (this->f0x8_32 - 6 > 0xfffffffc)) == 0) {
        v1 = *(uint64_u *)(this->f0x80_64 + 80) + (uint64_t)this->f0x194_16 * 240;
        if (*(uint8_t *)(v1 + 104) == 1) {
            v2 = *(uint32_u *)(v1 + 204);
            if (v2 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(v1 + 208) + ((uint64_t)(v2 - 1) << 4));
                return 1;
            }
        }
    }
    return 0;
}

void sub_140e929f0(uint32_t a1, int32_t a2)
{
    struct s_140e929f0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if (*(int32_u *)(((char *)(v6)) + 136) > a2) {
                *(uint32_u *)(((char *)(v6)) + 156) = a2;
            }
        }
    }
    return;
}

void class_1465f6400::sub_140e92a50()
{
    this->sub_140e97fc0(((struct s_1406d1780_2 *)(this->f0x80_64)));
    sub_1415984d0(((struct s_14012eab0_0 *)(this)), 2); return;
}

void class_1465f6400::sub_140e92a80()
{
    uint16_t v1;
    struct s_140e92a80_33 *v2;
    uint64_t v3, v4;
    struct s_141a602d0_0 *v5;

    v1 = this->f0x194_16;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 + 1) >= *(uint16_u *)(this->f0x80_64 + 76)), 0)) {
        this->f0x194_16 = 0;
        v2 = (struct s_140e92a80_33 *)this->f0x88_64;
        if ((uint8_t)sub_140e92b20(v2->f0x4_32) != 0) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            this->f0x154_32 = (uint32_t)v4 & 0x7fff;
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = (struct s_141a602d0_0 *)sub_140e8f270(v2, this->f0x19a_8, 0);
            if (v5 != NULL) {
                sub_141a602d0(v5, 0); return;
            }
        }
    } else {
        this->f0x194_16 = (uint32_t)v1 + 1;
    }
    return;
}

int8_t sub_140e92b20(uint32_t a1)
{
    return sub_140e92df0(a1);
}

void sub_140e92b30(struct s_140e8f270_0 *a1, uint8_t a2)
{
    struct s_140e92b60_0 *v1;

    v1 = (struct s_140e92b60_0 *)sub_140e8f270(a1, a2, 0);
    if (v1 == NULL) {
        return;
    }
    sub_140e92b60(v1); return;
}

void sub_140e92b60(struct s_140e92b60_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    sub_14012e4a0(((void *)(a1->f0x28_64))); return;
}

void class_1465f6400::sub_140e92b80()
{
    sub_1415984e0(((struct s_1406d1780_3 *)(this)));
    this->sub_140e92bd0();
    this->sub_140e96820();
    this->f0x193_8 = this->f0x193_8 & 0xf1;
    if ((uint8_t)sub_144db7790() != 0) {
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
            this->f0x1b0_16 = 8;
        }
    }
    return;
}

void class_1465f6400::sub_140e92bd0()
{
    this->f0x198_8 = 0;
    this->f0x128_32 = 0;
    this->f0x1ae_8 = 0;
    return;
}

void class_1465f6400::sub_140e92bf0()
{
    struct class_1465b2330 *v1;

    v1 = (struct class_1465b2330 *)this->f0xe8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0xe8_64 = 0;
    }
    return;
}

void sub_140e92c30(struct s_140e92c30_0 *a1)
{
    a1->f0x28_32 = 0xffffffff;
    return;
}

void class_1465f6400::sub_140e92c40()
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint32_t v4;
    struct s_140e8fe30_0 *v5;
    uint128_t local_28;

    v1 = *(uint64_u *)(this->f0x80_64 + 80) + (uint64_t)this->f0x194_16 * 240;
    v2 = *(uint128_t *)(v1 + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = ((char *)((void *)this)) + 240;
        *(uint128_t *)v3 = v2;
        v4 = *(uint32_u *)(v1 + 48);
        this->f0x168_32 = v4;
        v5 = (struct s_140e8fe30_0 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            local_28 = *(uint128_t *)v3;
            sub_140e8fe30(v5, &local_28, v4, 0);
        }
    }
    return;
}

int8_t sub_140e92cf0(uint64_t a1, void *a2, int32_t a3)
{
    uint32_t v1, v5, v11, v15;
    uint64_t v2, v9, v12;
    struct s_140e92cf0_32 *v3;
    uint16_t v4, v10, v14;
    bool v6, v7, v16, v17;
    void *v8, *v18;
    struct s_140e92cf0_33 *v13;

    if ((uint16_t)a1 < a3) {
        v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint16_t)a1 << 2));
        v2 = (uint64_t)v1 & 0xffff;
        if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
            v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
            if (v3 != NULL) {
                v4 = v3->f0x8_16;
                v5 = v1 >> 16;
                v6 = v4 != 0;
                v7 = v3->f0x48_16 != 0;
                if (v5 < v4 && (v6 | v7) != 0) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (uint64_t)v5 * 52;
                        if ((*(uint32_u *)(((char *)(v8)) + v9 + 12) & 0x80000010) == 16) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v10 = (uint32_t)a1 + 1;
    if (v10 >= a3) {
        return 0;
    }
    v11 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)v10 << 2));
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120)));
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        return 0;
    }
    v18 = (void *)v13->f0x0_64;
    if (v18 != NULL) {
        return (*(uint32_u *)(((char *)(v18)) + (uint64_t)v15 * 52 + 12) & 0x80000010) == 16;
    }
    return 0;
}

int8_t sub_140e92df0(uint32_t a1)
{
    return a1 == 0xb6f36547;
}

void class_1465f6400::sub_140e92e00()
{
    uint64_t v1, v2;

    this->f0x190_8 = this->f0x190_8 & 0xb3;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x1ac_16 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.30517578f);
    return;
}

int32_t class_1465f6400::sub_140e92e50()
{
    uint32_t v1, v5, v6, v8, v9, v10, v11;
    struct s_140e92e50_32 *v2;
    struct s_140e92e50_33 *v3;
    struct s_140e92e50_34 *v4;
    struct s_140e92e50_35 *v7;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = this->f0x188_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_144db7770(v1) != 0) {
            this->sub_14571d860();
        }
    }
    local_5c = 0;
    v2 = (struct s_140e92e50_32 *)this->f0x88_64;
    v3 = (struct s_140e92e50_33 *)sub_140e8f270(v2, this->f0x19a_8, &local_5c);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = (struct s_140e92e50_34 *)v3->f0xb0_64;
        v5 = this->f0x190_32;
        if (__builtin_expect(!!(v4 != NULL && (int32_t)v3->f0x108_32 <= 0), 1)) {
            if ((v5 >> 21) & 1) {
                v6 = v5;
            } else {
                v7 = (struct s_140e92e50_35 *)sub_144eb3750(v4->f0x9c_32);
                if (v7 == NULL) {
                    v6 = v5;
                } else if ((uint8_t)sub_140d6c630(v7->f0x9c_32) == 0) {
                    v8 = v5 | 0x200000;
                    this->f0x190_32 = v8;
                    v6 = v8;
                } else {
                    v6 = v5;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144db7790() != 0 && (v2->f0x28_8 & 1) != 0), 0)) {
                if (__builtin_expect(!!((v6 >> 18) & 1), 1)) {
                    if (__builtin_expect(!!((uint32_t)sub_1405dcbb0(this->f0x14_32) >= 5001), 0)) {
                        if ((uint8_t)this->sub_140e907e0(25.0f) == 0) {
                            sub_140e90730(((struct s_14012eab0_32 *)(v3->f0x20_64)));
                            v9 = this->f0x190_32 & 0xfff3ffff;
                            this->f0x190_32 = v9;
                        }
                    }
                } else if ((uint8_t)this->sub_140e907e0(0.0) != 0) {
                    sub_140e93490(((struct s_14012eab0_32 *)(v3->f0x20_64)));
                    v10 = this->f0x190_32 | 0x40000;
                    this->f0x190_32 = v10;
                }
            }
            if ((*(uint8_t *)(this->f0x88_64 + 40) & 8) != 0) {
                sub_140e95620(((struct s_1406d1780_3 *)(this)));
            }
            local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_58, local_48);
            this->sub_140e930e0(local_48);
            v11 = local_5c;
            if (v11 != this->f0x194_16) {
                this->sub_140e97820((uint16_t)v11);
            }
            this->sub_140e93650(0);
            this->sub_140e90f50();
            this->sub_140e93120(v4);
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v5 & 2) != 0), 0)) {
            sub_141fb0cd0(((struct s_1406d1780_3 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            return 3;
        }
        local_38 = 0;
        sub_140e95250(((struct class_1462f8a10 *)(v3)), this->f0x194_16, &local_38);
        if (__builtin_expect(!!(this->f0x1af_8 != 1 || (this->f0x192_8 & 0x20) != 0), 0)) {
            sub_14285dbe0(((struct s_1406d1780_3 *)(this)));
            return 3;
        }
        sub_1415984d0(((struct s_14012eab0_0 *)(this)), 4);
        v3->f0x108_32 = 3;
        this->f0x190_8 = this->f0x190_8 | 8;
        return 3;
    }
    if (__builtin_expect(!!((this->f0x190_8 & 2) == 0), 1)) {
        this->sub_140e99cb0();
        sub_14285dbe0(((struct s_1406d1780_3 *)(this)));
        return 0;
    }
    sub_141fb0cd0(((struct s_1406d1780_3 *)(this)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return 3;
}

void class_1465f6400::sub_140e930e0(void *a2)
{
    struct class_1465f6400 *self = this;
    uint128_t v1;

    *(uint128_t *)&self->f0xf0_64 = *(uint128_t *)a2;
    v1 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4((uint128_t)self->f0xf0_64, u128(0x3d0000003d000000, 0x3d0000003d000000))));
    self->f0x18c_32 = v_shuffle16x8(v1, v1, 0, 2, 2, 3, 4, 5, 6, 7);
    return;
}

void class_1465f6400::sub_140e93120(struct s_1400016d0_33 *a2)
{
    struct s_140e93120_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e93120_32 *)sub_1406ca280(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1406ca240(v1->f0x240_32, (uint8_t)v1->f0x29c_32);
    if (__builtin_expect(!!((this->f0x191_8 & 1) != 0), 1)) {
        if ((uint8_t)v2 == 0) {
            this->sub_14571d830(); return;
        }
    } else if ((uint8_t)v2 != 0) {
        this->sub_14571d7f0(); return;
    }
    return;
}

void class_1465f6400::sub_140e93180()
{
    struct s_140e93180_33 *v1;
    uint32_t v2, v4, v5, v6, v11, v12;
    struct s_140e93180_34 *v3;
    void *v7, *v8, *v9;
    uint64_t v10;
    uint128_t local_38;

    v1 = (struct s_140e93180_33 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    if (__builtin_expect(!!((uint8_t)this->sub_140e8f2f0(v1) != 0), 0)) {
        return;
    }
    v2 = v1->f0xe8_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        if ((uint32_t)sub_1405dcbb0(this->f0x14_32) > 2500) {
            sub_140e93420(((struct s_1406d1780_3 *)(this)));
            this->sub_140e99cb0(); return;
        }
        sub_140e94420(v1);
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v5 ^ v2) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (__builtin_expect(!!(v7 != NULL), 1)) {
                    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
                    if (*(int32_u *)(((char *)(v8)) + 100) >= 2) {
                        v9 = ((char *)(v8)) + 136;
                        if (*(int32_u *)v9 >= 1) {
                            if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
                                this->f0x193_8 = this->f0x193_8 & 0xfd;
                                if (this->f0x19c_8 == 0) {
                                    if ((uint8_t)this->sub_140e9acb0(((struct s_140e8f370_35 *)(v8))) != 0) {
                                        sub_140e93420(((struct s_1406d1780_3 *)(this)));
                                        this->sub_140e99cb0(); return;
                                    }
                                }
                            }
                            this->f0x193_8 = this->f0x193_8 & 0xf3;
                            this->f0x180_32 = v2;
                            this->sub_140e96820();
                            sub_140e929f0(v1->f0xe8_32, this->f0x196_16);
                            if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0), 0)) {
                                v10 = (uint32_t)sub_140e8fdc0(((struct s_1406d1780_3 *)(this)));
                            } else {
                                v10 = 0;
                            }
                            v11 = this->f0x168_32;
                            local_38 = *(uint128_t *)(((char *)((void *)this)) + 240);
                            sub_140e8fe30(v1, &local_38, v11, v10);
                            this->sub_140e97910(((struct s_140e94a20_32 *)(v8)));
                            this->sub_140e933c0(v1);
                            if ((this->f0x190_8 & 0x10) != 0) {
                                v12 = 0;
                            } else {
                                if ((uint8_t)sub_140e92cf0(this->f0x196_16, ((void *)(*(uint64_u *)(((char *)(v8)) + 104))), *(uint32_u *)v9) == 0) {
                                    sub_1415984d0(((struct s_14012eab0_0 *)(this)), 5); return;
                                }
                                v12 = 5;
                            }
                            v1->f0x108_32 = v12;
                            sub_1415984d0(((struct s_14012eab0_0 *)(this)), 5); return;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0 && this->f0x94_32 != 0 && (this->f0x193_8 & 1) != 0), 0)) {
        if ((uint8_t)this->sub_140e8f990() == 0) {
            sub_140e93420(((struct s_1406d1780_3 *)(this))); return;
        }
    }
    return;
}

void class_1465f6400::sub_140e933c0(struct class_1462f8a10 *a2)
{
    uint16_t v1;

    if ((uint8_t)sub_144db7790() == 0) {
        v1 = 0;
    } else {
        v1 = (*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0 ? (uint32_t)0 : 11;
    }
    this->f0x1b0_16 = v1;
    this->f0x138_64 = 0;
    a2->f0x108_32 = 7;
    a2->f0x104_8 = a2->f0x104_8 & 0xbf;
    return;
}

void sub_140e93420(struct s_140e93420_0 *a1)
{
    struct s_140e93420_32 *v1;

    sub_1415984e0(a1);
    sub_141598580(a1);
    sub_141598800(a1);
    sub_1415986c0(a1, 1);
    sub_1415984d0(((struct s_14012eab0_0 *)(a1)), 2);
    a1->f0x190_8 = a1->f0x190_8 | 8;
    v1 = (struct s_140e93420_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((v1->f0x28_8 & 8) != 0), 0)) {
        sub_141598650(v1->f0x0_32, a1->f0x19b_8);
        a1->f0x191_8 = a1->f0x191_8 & 0xe7;
    }
    return;
}

__regs_t sub_140e93490(struct s_140e93490_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint32_t v1;
    void *v2;

    if (a1->f0xcc_32 == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0xcc_32 = v1;
        v2 = (void *)a1->f0x38_64;
        if (v2 != NULL) {
            return __tailcall(sub_145308840(v2));
        }
        rax = v1;
    }
    return __regs(  rax,   xmm0);
}

void class_1465f6400::sub_140e934c0()
{
    struct class_1465b2330 *v1;
    struct s_140e934c0_32 *v2;

    v1 = (struct class_1465b2330 *)this->f0xe8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        this->f0xe8_64 = 0;
    }
    this->f0x1b0_16 = 0;
    this->f0x13c_32 = 0;
    if (this->f0x8_32 != 6) {
        v2 = (struct s_140e934c0_32 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
        if (v2 != NULL) {
            v2->f0x108_32 = 7;
            v2->f0x104_8 = v2->f0x104_8 & 0xbf;
        }
    }
    this->f0x180_32 = 0x1ffff;
    return;
}

int8_t class_1465f6400::sub_140e93540()
{
    struct s_140e93540_32 *v1;
    uint32_t v2;
    struct s_140e93540_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_140e93540_32 *)sub_140e90860(*(uint32_u *)this->f0x88_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (struct s_140e93540_33 *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 4;
    do {
        if (v3->f0xa_8 != 1) goto continue_b7;
        v5 = sub_140e90a80(((struct s_1406d1780_3 *)(this)), ((struct s_140e90a80_1 *)(v3)), 0.0, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b7:
        v3 = ((struct s_1400715f0_33 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    } while (v4 != 0);
    return 0;
}

void class_1465f6400::sub_140e935b0()
{
    uint32_t v1, v4, v5;
    struct s_140e935b0_32 *v2;
    struct s_140e935b0_33 *v3;

    v1 = this->f0x190_32;
    this->f0x190_32 = v1 & 0xffbfffff;
    v2 = (struct s_140e935b0_32 *)this->f0x88_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        v3 = (struct s_140e935b0_33 *)sub_140e8f270(v2, this->f0x19a_8, 0);
        if (v3 != NULL) {
            sub_140e93490(((struct s_14012eab0_32 *)(v3->f0x20_64)));
        }
    } else {
        if ((v2->f0x28_8 & 1) == 0) {
            this->f0x134_32 = 0;
            return;
        }
        this->sub_140e99a60();
        if ((uint8_t)this->sub_140e98e30() != 0) {
            v4 = this->f0x190_32 | 0x400000;
        } else {
            if ((uint8_t)sub_140e9b340(((struct s_1406d1780_3 *)(this))) != 0) {
                v5 = this->f0x190_32 & 0xffbfffff;
                this->f0x190_32 = v5;
                this->f0x134_32 = 0;
                return;
            }
            v4 = this->f0x190_32 | 0x400000;
        }
        this->f0x190_32 = v4;
    }
    this->f0x134_32 = 0;
    return;
}

uint64_t class_1465f6400::sub_140e93650(uint8_t a2)
{
    uint64_t v1, v2, v31, v39, v42, v50, v72, v73;
    float v3, v4, v19, v24, v47, v62, v63, v78, v79, v94, v95;
    uint32_t v5, v25, v30, v34, v48, v53, v74, v81;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v40, v41,
        v43, v44, v45, v46, v49, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v76, v77,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_140e93650_32 *v26;
    struct s_140e93650_33 *v27;
    struct s_140e93650_34 *v28;
    struct s_140e93650_35 *v29;
    struct s_140e93650_36 *v32;
    uint16_t v33, v52, v80;
    uint8_t v35, v36, v54, v55, v75;
    void *v37, *v38, *v56, *v57;
    struct s_140e93650_37 *v51;
    uint128_t local_208;
    uint8_t local_1f0[24];
    uint8_t local_1d8[160];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    sub_1406d1850(((struct s_1406d1780_2 *)(this->f0x80_64)), this->f0x194_16, ((struct s_1406d1880_0 *)(local_1f0)));
    v1 = sub_140e927d0(((struct s_140070be0_0 *)(local_1f0)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        this->f0x15c_64 = 0;
        v1 = sub_140e928a0(((struct s_140e92800_0 *)(local_1f0)));
        if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
            return v1;
        }
        v2 = 0;
        v3 = 3.4028235e38f;
        v4 = 0.0f;
        do {
            sub_140e92800(((struct s_140e92800_0 *)(local_1f0)), local_1d8, (uint32_t)v2);
            v5 = v2 + 1;
            sub_140e92800(((struct s_140e92800_0 *)(local_1f0)), &local_208, v5);
            v6 = local_208;
            v7 = *(uint128_t *)local_1d8;
            v8 = *(uint128_t *)(((char *)((void *)this)) + 240);
            v9 = v_fsub32x4(v6, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v7), v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = rcpps(v14);
            v16 = v_fsub32x4(v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v14) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7), v8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (v3 > v19) {
                this->f0x15c_f32 = v4;
                this->f0x196_16 = v2;
                v3 = v19;
            }
            v20 = v_fsub32x4(v7, v6);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32(rsqrtss((uint32_t)v23));
            v4 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32))) + v4;
            v25 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_1f0))) - 1;
            v2 = v5;
        } while (v5 < v25);
        v1 = v25;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144db7790() != 0), 1)) {
            v26 = (struct s_140e93650_32 *)this->f0x88_64;
            if ((v26->f0x28_8 & 1) != 0) {
                v27 = (struct s_140e93650_33 *)sub_140e93e80(v26, this->f0x19a_8);
                if (v27 != NULL) {
                    v28 = (struct s_140e93650_34 *)sub_144e24670(v27->f0x9c_32);
                    if (v28 != NULL) {
                        v29 = (struct s_140e93650_35 *)v28->f0x700_64;
                        v30 = *(uint32_u *)(((char *)((void *)v29)) + (int64_t)(int32_t)v29->f0x15f4_32 * 160 + 104);
                        v31 = (uint64_t)v30 & 0xffff;
                        if (v31 != 0xffff) {
                            if ((uint32_t)v31 <= 4799) {
                                v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v31 << 3) + 3120)));
                                if (v32 != NULL) {
                                    v34 = v30 >> 16;
                                    v33 = v32->f0x8_16;
                                    v35 = v33 != 0;
                                    v36 = v32->f0x48_16 != 0;
                                    if (v34 < v33) {
                                        if ((v35 | v36) != 0) {
                                            v37 = (void *)v32->f0x0_64;
                                            if (v37 != NULL) {
                                                v38 = ((char *)((void *)v27)) + 112;
                                                v39 = (uint64_t)v34 * 52;
                                                local_108 = *(uint128_t *)v38;
                                                sub_144dc3790(&local_108, local_1d8);
                                                v40 = *(uint128_u *)(((char *)(v37)) + v39);
                                                v41 = *(uint128_t *)local_1d8;
                                                v42 = sub_140e94240(v27);
                                                VCALL(v27, 142)(v27, local_e8, (uint32_t)v42);
                                                sub_140e94200(((struct s_140c06c60_0 *)(local_1d8)), v30, local_e8);
                                                if ((uint8_t)sub_1402fad60(*(uint16_u *)&local_1d8[112]) != 0) {
                                                    v43 = v_fsub32x4(v41, v40);
                                                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                                    v47 = as_f32(rsqrtss((uint32_t)v46));
                                                    sub_140e93e70(((struct s_140e93e70_0 *)(local_1d8)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v46), 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32));
                                                    v48 = *(uint32_u *)&local_1d8[124];
                                                    this->f0x100_32 = v48;
                                                    v49 = *(uint128_t *)&local_1d8[64];
                                                    v50 = (uint64_t)v48 & 0xffff;
                                                    *(uint128_t *)(((char *)((void *)this)) + 272) = v49;
                                                    if (v50 != 0xffff && (uint32_t)v50 <= 4799) {
                                                        v51 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v50 << 3) + 3120)));
                                                        if (v51 != NULL) {
                                                            v52 = v51->f0x8_16;
                                                            v53 = v48 >> 16;
                                                            v54 = v52 != 0;
                                                            v55 = v51->f0x48_16 != 0;
                                                            if (v53 < v52) {
                                                                if ((v54 | v55) != 0) {
                                                                    v56 = (void *)v51->f0x0_64;
                                                                    if (v56 != NULL) {
                                                                        this->f0x124_32 = *(uint32_u *)&g_14abbef40;
                                                                        v57 = ((char *)(v56)) + (uint64_t)v53 * 52;
                                                                        local_118 = *(uint128_t *)v38;
                                                                        v58 = *(uint128_u *)v57;
                                                                        sub_144dc3790(&local_118, &local_f8);
                                                                        v59 = v_fsub32x4(v58, local_f8);
                                                                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                                                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                                                        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                                                        v63 = as_f32(rsqrtss(as_u32(v62)));
                                                                        v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v62), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62), 0, 32);
                                                                        this->f0x120_32 = v64;
                                                                        local_128 = *(uint128_t *)v38;
                                                                        sub_144dc3790(&local_128, &local_208);
                                                                        v65 = v_fsub32x4(local_208, *(uint128_u *)v57);
                                                                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                                                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                                                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                                                        v69 = rsqrtps(v68);
                                                                        v70 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v49, v65), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), 0, 0, 1, 2, 7);
                                                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                                                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                                                                            this->f0x120_32 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                *(uint32_u *)&local_1d8[148] = 0;
                                                v72 = *(uint64_u *)&local_1d8[152];
                                                if (__builtin_expect(!!(v72 != 0), 0)) {
                                                    sub_144d9c130(v72);
                                                }
                                                *(uint32_u *)&local_1d8[144] = 0;
                                                *(uint64_u *)&local_1d8[152] = 0;
                                                *(uint32_u *)&local_1d8[132] = 0;
                                                v73 = *(uint64_u *)&local_1d8[136];
                                                if (__builtin_expect(!!(v73 != 0), 0)) {
                                                    sub_144d9c130(v73);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v74 = v27->f0x9c_32;
                if ((uint8_t)sub_144e67180(v74) != 0) {
                    v75 = v27->f0x30_8;
                    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v75, v74, local_1d8) == 0), 0)) {
                        v76 = 0;
                    } else {
                        v76 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v75 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1d8 << 4));
                    }
                    v77 = v_fmul32x4(v76, v76);
                    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                    v79 = as_f32(rsqrtss(as_u32(v78)));
                    this->f0x17c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v78), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78), 0, 32);
                }
            }
        }
        v80 = this->f0x196_16;
        v81 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_1f0))) - 1;
        if (v81 <= v80) {
            v1 = v81;
        } else {
            sub_140e92800(((struct s_140e92800_0 *)(local_1f0)), local_1d8, v80);
            v1 = sub_140e92800(((struct s_140e92800_0 *)(local_1f0)), &local_208, (uint32_t)this->f0x196_16 + 1);
            v82 = local_208;
            v83 = *(uint128_t *)local_1d8;
            v84 = v_fsub32x4(v82, v83);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 240), v83), v84), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = rcpps(v89);
            if (as_f32((uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v89)) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))), 0.0f), 1.0f))) >= 1.0f) {
                v91 = v_fsub32x4(v83, v82);
                this->f0x196_16 = this->f0x196_16 + 1;
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                v95 = as_f32(rsqrtss(as_u32(v94)));
                this->f0x15c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v94) & as_u32(f32_fma(f32_fma(v95 * v95 * v94, -0.5f, 0.5f), v95, v95) * v94)) + this->f0x15c_f32;
                v1 = this->sub_140e92910();
            }
        }
    }
    return v1;
}

void sub_140e93e70(struct s_140e93e70_0 *a1, float a2)
{
    sub_140e93eb0(a1, a1->f0x68_f32 - a2); return;
}

void *sub_140e93e80(struct s_140e8f270_0 *a1, uint8_t a2)
{
    struct s_140e93e80_32 *v1;
    void *v2;

    v1 = (struct s_140e93e80_32 *)sub_140e8f270(a1, a2, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0xb0_64;
    }
    return v2;
}

void sub_140e93eb0(struct s_140e93eb0_0 *a1, uint128_t a2)
{
    float v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18;
    uint128_t v2, v3, v16;
    uint8_t v4, v11, v25, v26;
    uint32_t v19, v24;
    uint64_t v20;
    struct s_1454943d0_0 *v21;
    struct s_140e93eb0_32 *v22;
    uint16_t v23;

    if (0.0f > as_f32((uint32_t)a2) && a1->f0x64_f32 > 0.0f) {
        sub_141faf400(a1);
    }
    if ((uint8_t)sub_1402fad60(a1->f0x70_16) == 0) {
        return;
    }
    v1 = as_f32((uint32_t)a2) - a1->f0x68_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (!f32_lessgreater(v1, 0.0f)) {
        return;
    }
    v3 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v1 > 0.0f) {
        v4 = 0;
        for (;;) {
            v5 = a1->f0x68_f32;
            v6 = a1->f0x60_f32;
            v7 = v5 + as_f32((uint32_t)v3);
            if (!(v7 > v6)) break;
            if ((uint8_t)sub_14284c190(a1) == 0) {
                return;
            }
            v8 = v5 - v6;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
                if (v4 > 9) {
                    return;
                }
                v4 = v4 + 1;
            } else {
                v4 = 0;
            }
            if (a1->f0xa8_16 != 0xffff) {
                return;
            }
            v9 = v8 + as_f32((uint32_t)v3);
            if (!(v9 > 0.0f)) {
                return;
            }
            v3 = (uint128_t)as_u32(v9);
        }
        v10 = v7 - v6;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) {
            sub_14284c190(a1); return;
        }
        sub_14284c6f0(a1, v3); return;
    }
    v11 = 0;
    for (;;) {
        v12 = a1->f0x68_f32;
        v13 = a1->f0x64_f32;
        v14 = v12 - as_f32((uint32_t)v3);
        if (!(v13 > v14)) break;
        if ((uint8_t)sub_14284c760(a1) == 0) {
            return;
        }
        v15 = v12 - v13;
        v16 = (uint128_t)as_u32(v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (1e-6f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)f32_lessgreater(0.0f, v15), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)))) {
            if (v11 > 9) {
                return;
            }
            v11 = v11 + 1;
        } else {
            v11 = 0;
        }
        if (a1->f0xa8_16 != 0xffff) {
            return;
        }
        v17 = as_f32((uint32_t)v3) - as_f32((uint32_t)v16);
        if (!(v17 > 0.0f)) {
            return;
        }
        v3 = insert128(v3, as_u32(v17), 0, 32);
    }
    v18 = v14 - v13;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) {
        sub_14284cc80(a1, v3); return;
    }
    v19 = a1->f0x7c_32;
    v20 = (uint64_t)v19 & 0xffff;
    if (v20 == 0xffff) {
        v21 = NULL;
    } else if ((uint32_t)v20 > 4799) {
        v21 = NULL;
    } else {
        v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v20 << 3) + 3120)));
        if (v22 == NULL) {
            v21 = NULL;
        } else {
            v23 = v22->f0x8_16;
            v24 = v19 >> 16;
            v25 = v23 != 0;
            v26 = v22->f0x48_16 != 0;
            if (v24 >= v23) {
                v21 = NULL;
            } else if ((v25 | v26) == 0) {
                v21 = NULL;
            } else {
                v21 = (struct s_1454943d0_0 *)((uint64_t)v24 * 52 + v22->f0x0_64);
            }
        }
    }
    if ((uint8_t)sub_1454943d0(v21) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_u *)v21;
    }
    a1->f0x68_f32 = v13;
    a1->f0x6c_32 = 0;
    return;
}

struct s_140c06c60_0 *sub_140e94200(struct s_140c06c60_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm1;
    uint128_t local_28;

    sub_140c06c60(a1, xmm1);
    local_28 = *(uint128_t *)a3;
    sub_140c06cd0(((struct s_140c06ac0_0 *)(a1)), a2, &local_28);
    return a1;
}

int8_t sub_140e94240(struct s_140830a10_0 *a1)
{
    struct s_140e94240_32 *v1;
    struct s_140e94240_33 *v2;
    struct s_140e94240_34 *v3;
    struct s_140e94240_35 *v4;
    struct s_140e8fdc0_0 *v5;

    v1 = (struct s_140e94240_32 *)sub_140830a10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e94240_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e94240_34 *)sub_145403690(v2->f0x8_64, ((struct class_146628a10 *)(v2->f0x78_64)));
    if (v3 != NULL) {
        v4 = (struct s_140e94240_35 *)sub_140e00190(v3->f0x140_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            return 1;
        }
    }
    v4 = (struct s_140e94240_35 *)sub_140c45dd0(a1);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x2b4_8 & 1) != 0), 0)) {
        return 1;
    }
    v5 = (struct s_140e8fdc0_0 *)sub_140e942c0(a1);
    if (v5 != NULL) {
        v4 = (struct s_140e94240_35 *)sub_140e8fdc0(v5);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140e942c0(struct s_140e9aa80_0 *a1)
{
    return ((uint64_t)(sub_140e942d0(a1)));
}

struct s_140e942d0_16 *sub_140e942d0(struct s_140e9aa80_0 *a1)
{
    struct s_140e942d0_32 *v1;
    uint32_t v2, v4, v5, v6, v12;
    void *v3;
    uint64_t v7, v8, v9, v10;
    struct s_140e942d0_16 *v11;

    v1 = ((struct s_140e942d0_32 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x2f0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x2f8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        return ((struct s_140e942d0_16 *)(sub_140e9aa80(a1)));
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = ((struct s_140e942d0_16 *)(*(ptr_u *)(((char *)(v3)) + v10 + 8)));
        if (((uint64_t)(sub_140e94400(((struct s_140e69ee0_32 *)(v11->f0x88_64)), v11->f0x19a_8))) == (uint64_t)a1) break;
        if (v5 == v4) {
            v12 = v4;
            goto continue_b14;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (__builtin_expect(!!(v12 == v4), 1)) {
                    v12 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b14:
        v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        if (v10 == v9) {
            return ((struct s_140e942d0_16 *)(sub_140e9aa80(a1)));
        }
        v5 = v12;
    }
    return v11;
}

void *sub_140e94400(struct s_140e9ac40_0 *a1, uint8_t a2)
{
    struct s_140e94400_32 *v1;
    void *v2;

    v1 = (struct s_140e94400_32 *)sub_140e9ac40(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0xb0_64;
    }
    return v2;
}

void sub_140e94420(struct s_140e94420_0 *a1)
{
    struct s_140e94420_34 *v1;
    struct s_140e94420_36 *v2;
    struct s_140e94420_33 *v3, *v23;
    struct s_140e94420_38 *v4;
    struct s_140e94420_40 *v5;
    uint32_t v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26;
    uint128_t v8, v10, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    bool v11;
    void *v22;
    struct s_140e94420_37 *v24;
    struct s_140e94420_43 *v25;
    struct s_140e94420_44 *v28;
    struct s_140e94420_45 *v29;
    float v30;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[84];

    v1 = ((struct s_1405139a0_34 *)(*(ptr_u *)(a1->f0x28_64 + 104)));
    if (v1 == NULL || a1->f0xb0_64 != 0) {
        return;
    }
    if (sub_144fdec90(((struct s_14012eab0_0 *)(*(uint64_u *)(a1->f0x20_64 + 56)))) != 0) {
        return;
    }
    if (v1->f0x5e_8 == 1 && (int32_t)a1->f0xc8_32 < 5) {
        return;
    }
    v2 = (struct s_140e94420_36 *)sub_141faf3c0(a1);
    if (v2 != NULL && v2->f0x1dc_32 == 1) {
        return;
    }
    if ((uint8_t)sub_1407e1770(((struct s_14012eab0_0 *)(a1))) == 0) {
        return;
    }
    if (a1->f0xe8_32 != 0x1ffff) {
        return;
    }
    if ((a1->f0x104_8 & 2) == 0) {
        v3 = (struct s_140e94420_33 *)a1->f0x28_64;
        v4 = (struct s_140e94420_38 *)sub_145309310(v3->f0x10_32, ((struct s_14012d550_32 *)(v3->f0x48_64)));
        if (v4 == NULL) {
            return;
        }
        v5 = ((struct s_1405139a0_37 *)(*(ptr_u *)(v4->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v5->f0xc_32, ((void *)(v5->f0x10_64))) == 0) {
            return;
        }
        if ((uint8_t)sub_1418f63f0(v5, v1) == 0) {
            return;
        }
    }
    v6 = v1->f0x54_32;
    sub_144da8040(1, v6);
    local_cc = v6;
    v7 = a1->f0x104_32;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v9 = v7 & 2;
    v10 = *(uint128_t *)(v9 == 0 ? (uint64_t)a1 + 208 : (uint64_t)v1 + 16);
    if (v6 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 272))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                return;
            }
        }
    }
    v11 = a1->f0x30_32 != 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v12 = v9;
        v13 = v7;
    } else {
        sub_1455db994();
        v14 = a1->f0x104_32;
        v12 = v14 & 2;
        v13 = v14;
    }
    if (v1->f0x58_8 == 0) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)&g_14a15e2c0;
    }
    if (v1->f0x59_8 == 0) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)&g_14a03165c;
    }
    v17 = v16 | v15;
    v18 = (uint32_t)v11 << 17;
    v19 = v1->f0x5a_8 == 0 ? v17 : v17 | 0x800;
    if (v12 == 0) {
        v20 = v18;
        v21 = v19;
    } else {
        v20 = ((uint32_t)v1->f0x5b_8 << 27) | v18 | 0x42;
        v21 = v19 | (uint32_t)(((v13 >> 2) & 0x100) + ((uint64_t)(v13 & 0x300) << 1));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_c8[80] = 0;
    *(uint128_t *)&local_c8[64] = 0;
    *(uint128_t *)local_c8 = v10;
    *(uint128_t *)&local_c8[16] = v8;
    *(uint32_u *)&local_c8[40] = v21;
    *(uint64_u *)&local_c8[32] = v20;
    *(ptr_u *)&local_c8[48] = &local_cc;
    v22 = ((char *)((void *)a1)) + 272;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) != 0) {
        *(uint128_t *)&local_c8[16] = *(uint128_t *)v22;
    }
    if ((int32_t)a1->f0xc8_32 < 5 || (a1->f0x104_8 & 2) != 0) {
        v23 = (struct s_140e94420_33 *)a1->f0x28_64;
        v24 = (struct s_140e94420_37 *)v23->f0x48_64;
        if (v24 == NULL) {
            v25 = NULL;
        } else {
            v25 = (struct s_140e94420_43 *)v24->f0x18_64;
        }
        v26 = (uint32_t)sub_1424da8d0(v23);
        if (v25->f0x74_32 <= v26) {
            v27 = 0;
        } else {
            v28 = ((struct s_140e94420_44 *)(*(ptr_u *)(v25->f0x78_64 + ((uint64_t)v26 << 3))));
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v29 = (struct s_140e94420_45 *)v28->f0x58_64;
                if ((uint8_t)sub_145309330(v29->f0xc_32, ((void *)(v29->f0x10_64))) == 0) {
                    v27 = 0;
                } else {
                    v30 = as_f32((uint32_t)sub_1413b1aa0(v1->f0x20_32));
                    v31 = (uint128_t)as_u32(v30 * 0.63661975f);
                    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                    v33 = (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v34 = v_ftosi_rtz32x4(v_fadd32x4(v32, v33));
                    v35 = v_sitof32x4(v34);
                    v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)));
                    v37 = v_fmul32x4(v36, v36);
                    v38 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
                    v39 = v34 & u128(0x100000001, 0x100000001);
                    v40 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v41 = v_select32x4(v_eq32x4(v39, 0), v38, v40);
                    v42 = v_select32x4(v_sub32x4(0, v39), v38, v40);
                    v43 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v44 = v_fmul32x4(v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
                    v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
                    v46 = v_fadd32x4(v44, v45);
                    v27 = v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 6, 5), v_fsub32x4(v45, v44), 5, 1, -1, 3);
                }
            }
        }
        *(uint128_t *)&local_c8[64] = v27;
    } else {
        v47 = a1->f0xe0_32;
        v48 = (uint128_t)as_u32(a1->f0xe0_f32 * 0.63661975f);
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v47, v47, 0, 0, 0, 0)));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v56 = v51 & u128(0x100000001, 0x100000001);
        v57 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v58 = v_select32x4(v_eq32x4(v56, 0), v55, v57);
        v59 = v_select32x4(v_sub32x4(0, v56), v55, v57);
        v60 = v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        v61 = v_fmul32x4(v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
        v62 = v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v63 = v_fadd32x4(v61, v62);
        *(uint128_t *)&local_c8[64] = v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 6, 5), v_fsub32x4(v62, v61), 5, 1, -1, 3);
    }
    sub_1419a1e20(&local_d0, ((struct s_1419a1f00_1 *)(local_c8)));
    a1->f0xe8_32 = local_d0;
    return;
}

void class_1465f6400::sub_140e94a20(struct s_140e94a20_1 *a2, uint64_t x1)
{
    uint64_t rdi;
    struct s_140e94a20_32 *v1;
    void *v2, *v4, *v9, *v30, *v31, *v47, *v60;
    uint32_t v3, v5, v6, v7, v13, v14, v15, v16, v17, v18, v23, v27, v32, v33, v37, v38, v42, v44, v45,
        v51, v57;
    uint64_t v8, v10, v11, v19, v24, v39, v43, v46, v48, v54, v63;
    struct s_140e94a20_36 *v12;
    uint8_t v20, v29, v40, v58, v59;
    int32_t v21, v22;
    struct s_140e94a20_33 *v25;
    uint16_t v26, v50, v56;
    bool v28, v34, v52, v53;
    struct s_140e94a20_35 *v35;
    struct s_14285ecc0_1 *v36;
    struct s_14285ecc0_1 *v41;
    struct s_140e94a20_34 *v49;
    struct s_140e94a20_37 *v55;
    uint128_t v61, v62;
    uint8_t local_a4[44];
    uint8_t local_78[4];
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144db7790() == 0), 1)) {
        return;
    }
    v1 = (struct s_140e94a20_32 *)sub_1406d1940(((struct s_1406d1780_3 *)(this)));
    if (__builtin_expect(!!(v1 != NULL && (this->f0x192_8 & 2) == 0), 1)) {
        v2 = ((char *)((void *)this)) + 96;
        *(ptr_u *)&local_a4[20] = v2;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0xd0_32;
        v4 = (void *)this->f0xd8_64;
        *(ptr_u *)&local_a4[28] = a2;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v8 != (uint64_t)v5 * 9) {
            v9 = (void *)this->f0x88_64;
            v10 = this->f0x19b_8;
            *(ptr_u *)&local_a4[36] = v1;
            v11 = v10 | ((uint64_t)*(uint32_u *)v9 << 8);
            *(ptr_u *)&local_a4[12] = ((char *)((void *)this)) + 208;
            *(uint64_u *)&local_a4[4] = v11;
            v12 = ((struct s_140005030_32 *)(((char *)(v4)) + (v8 + 16)));
            rdi = v5;
            do {
                v13 = v12->f0x0_32;
                v14 = v12->f0x4_32;
                *(uint32_u *)local_a4 = 0xffffffff;
                if (__builtin_expect(!!((uint8_t)sub_142950970(((void *)(v1->f0x68_64)), v1->f0x88_32, v13, v1->f0x9c_32, ((uint64_t)(local_a4))) == 0), 1)) {
                    if ((uint8_t)sub_14285e9f0(this->f0x1a4_32, this->f0x1a8_32, v13) != 0) {
                        sub_141598b40(((struct s_140558c40_1 *)(local_78)), *(uint64_u *)&local_a4[4], 0xffffffff);
                        ((void (*)(FD_ANYARGS))sub_1415992e0)(v14, local_78, 255);
                        if (v6 != (uint32_t)rdi) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                                v15 = v6 + 1;
                                if ((uint32_t)rdi == v15) {
                                    v6 = rdi;
                                    break;
                                }
                                v6 = v15;
                            }
                        }
                        sub_1457d9a00(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a4[12])), v6);
                        v4 = (void *)this->f0xd8_64;
                        v16 = this->f0xd0_32 << 4;
                        if (__builtin_expect(!!(v6 == v16), 0)) {
                            rdi = v6;
                            goto continue_b56;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) {
                                rdi = v16;
                                goto continue_b56;
                            }
                            v17 = v6 + 1;
                            if (v16 == v17) {
                                rdi = v16;
                                v6 = rdi;
                                goto continue_b56;
                            }
                            v6 = v17;
                        }
                    }
                } else if (*(int32_u *)local_a4 < (int32_t)(v1->f0x9c_32 + 25)) {
                    sub_141598b40(((struct s_140558c40_1 *)(local_78)), *(uint64_u *)&local_a4[4], v13);
                    v1 = ((struct s_140e94a20_32 *)(*(ptr_u *)&local_a4[36]));
                    sub_143128ac0(v14, ((struct s_140057970_32 *)(local_78)));
                }
                if (v6 != (uint32_t)rdi) {
                    for (;;) {
                        v18 = v6 + 1;
                        if (v18 >= (uint32_t)rdi) {
                            if (v18 == (uint32_t)rdi) break;
                            v6 = v18;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v6 = v18;
                                goto continue_b56;
                            }
                            v6 = v18;
                        }
                    }
                    v6 = rdi;
                } else {
                    rdi = v6;
                }
            continue_b56:
                v19 = (uint64_t)(v6 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v6 & 0xf) << 3);
                v12 = (struct s_140e94a20_36 *)(v19 + 16);
            } while (v19 != (uint64_t)(this->f0xd0_32 & 0xfffffff) * 144 + this->f0xd8_64);
        } else {
            rdi = v5;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_a4[20])));
        a2 = ((struct s_140e94a20_1 *)(*(ptr_u *)&local_a4[28]));
    }
    v20 = this->f0x19c_8;
    if (v20 > 3) {
        return;
    }
    switch ((uint64_t)v20) {
    case 0:
        if (v1 == NULL) {
            return;
        }
        v21 = v1->f0x88_32;
        v22 = v1->f0x9c_32;
        if (((v21 <= v22) | (v21 < 1)) != 0) {
            return;
        }
        v23 = *(uint32_u *)(v1->f0x68_64 + ((int64_t)v22 << 2));
        v24 = (uint64_t)v23 & 0xffff;
        if (v24 == 0xffff || (uint32_t)v24 > 4799) {
            return;
        }
        v25 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v24 << 3) + 3120)));
        if (v25 == NULL) {
            return;
        }
        v26 = v25->f0x8_16;
        v27 = v23 >> 16;
        v28 = v26 != 0;
        v29 = v25->f0x48_16 != 0;
        if (v27 >= v26 || (v28 | v29) == 0) {
            return;
        }
        v30 = (void *)v25->f0x0_64;
        if (v30 == NULL) {
            return;
        }
        v31 = ((char *)(v30)) + (uint64_t)v27 * 52;
        v32 = *(uint32_u *)(((char *)(v31)) + 48) & 0x200000;
        if (((*(uint32_u *)(((char *)(v31)) + 16) & 0x20) | v32) == 0) {
            return;
        }
        local_58 = *(uint128_u *)v31;
        sub_142f6e1f0(local_78, &local_58, 14400.0f);
        v33 = *(uint32_u *)local_78;
        if (v33 != 0) {
            if (sub_142f6e360(v33) != 0) {
                v34 = v32 == 0;
                *(uint8_t *)local_a4 = v34 + 1;
                sub_14285ec60(((struct s_1406d1780_3 *)(this)), local_78, 0, local_a4);
                this->sub_14285ecc0(v1);
                this->f0x144_32 = 0;
                if (!v34) {
                    a2->f0x104_8 = a2->f0x104_8 | 0x40;
                }
            }
        }
        break;
    case 1:
        if (__builtin_expect(!!(this->f0x150_32 == 0), 0)) {
            this->sub_145c05e40();
        } else {
            v35 = (struct s_140e94a20_35 *)sub_142f6e360(this->f0x14c_32);
            if (v35 == NULL) {
                sub_141598580(((struct s_1406d1780_3 *)(this)));
                a2->f0x104_8 = a2->f0x104_8 & 0xbf;
            } else {
                if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v35->f0x70_64)), 0xc50c6348) == 0) {
                    return;
                }
                *(uint8_t *)local_78 = 3;
                sub_14285ec60(((struct s_1406d1780_3 *)(this)), 0, 0, local_78);
                if (this->f0x1a0_16 == 0xffff) {
                    v36 = (struct s_14285ecc0_1 *)sub_142857ad0(a2->f0xe8_32);
                    if (v36 != NULL) {
                        this->sub_14285ecc0(v36);
                    }
                }
                a2->f0x104_8 = a2->f0x104_8 & 0xbf;
                v37 = *(uint32_u *)&g_14abbef40;
                this->f0x124_32 = v37;
                if (this->f0x1a0_16 == 0xffff) {
                    this->f0x144_32 = v37;
                }
            }
        }
        break;
    case 2:
        if (__builtin_expect(!!(this->f0x150_32 == 0), 0)) {
            this->sub_145c05e40();
        }
        *(uint8_t *)local_78 = 3;
        sub_14285ec60(((struct s_1406d1780_3 *)(this)), 0, 0, local_78);
        break;
    case 3:
        if (this->f0x1a0_16 == 0xffff) {
            v38 = this->f0x144_32;
            if (v38 != 0) {
                v39 = v38;
                v40 = (uint32_t)sub_144dc06c0(v39) > 0x4e20;
            } else {
                v41 = (struct s_14285ecc0_1 *)sub_1406d1940(((struct s_1406d1780_3 *)(this)));
                if (v41 != NULL) {
                    this->sub_14285ecc0(v41);
                    if (this->f0x1a0_16 != 0xffff) break;
                }
                v42 = *(uint32_u *)&g_14abbef40;
                this->f0x144_32 = v42;
                v43 = v42;
                v40 = (uint32_t)sub_144dc06c0(v43) > 0x4e20;
            }
        } else {
            v44 = this->f0x1a0_32;
            v45 = this->f0x1a8_32;
            if (v45 == v44) {
                sub_141598580(((struct s_1406d1780_3 *)(this)));
                return;
            }
            v46 = (uint64_t)v45 & 0xffff;
            if (v46 == 0xffff) {
                v40 = 0;
            } else {
                v47 = *(ptr_u *)&g_14a9e88c0;
                if ((uint32_t)v46 > 4799) {
                    v48 = 0;
                } else {
                    v49 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v47)) + (v46 << 3) + 3120)));
                    if (v49 == NULL) {
                        v48 = 0;
                    } else {
                        v50 = v49->f0x8_16;
                        v51 = v45 >> 16;
                        v52 = v50 != 0;
                        v53 = v49->f0x48_16 != 0;
                        if (v51 >= v50 || (v52 | v53) == 0) {
                            v48 = 0;
                        } else {
                            v48 = (uint64_t)v51 * 52 + v49->f0x0_64;
                        }
                    }
                }
                v54 = (uint64_t)v44 & 0xffff;
                if (v54 == 0xffff) {
                    v40 = 0;
                } else if ((uint32_t)v54 > 4799) {
                    v40 = 0;
                } else {
                    v55 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v47)) + (v54 << 3) + 3120)));
                    if (v55 == NULL) {
                        v40 = 0;
                    } else {
                        v56 = v55->f0x8_16;
                        v57 = v44 >> 16;
                        v58 = v56 != 0;
                        v59 = v55->f0x48_16 != 0;
                        if (v57 >= v56) {
                            v40 = 0;
                        } else if ((v58 | v59) == 0 || v48 == 0) {
                            v40 = 0;
                        } else {
                            v60 = (void *)v55->f0x0_64;
                            if (v60 == NULL) {
                                v40 = 0;
                            } else {
                                v61 = v_fsub32x4(*(uint128_u *)v48, *(uint128_u *)(((char *)(v60)) + (uint64_t)v57 * 52));
                                v62 = v_fmul32x4(v61, v61);
                                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 90000.0f;
                            }
                        }
                    }
                }
            }
        }
        v63 = sub_142f6e360(this->f0x14c_32);
        if (v40 != 0 || v63 == 0) {
            sub_141598580(((struct s_1406d1780_3 *)(this)));
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void class_1465f6400::sub_140e950c0()
{
    struct s_140e950c0_33 *v1;
    uint64_t v2, v3;
    uint8_t local_50[24];
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_140e950c0_33 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, 0);
    if ((uint8_t)this->sub_140e8f2f0(v1) != 0) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0), 0)) {
        sub_1406d1850(((struct s_1406d1780_2 *)(this->f0x80_64)), this->f0x194_16, ((struct s_1406d1880_0 *)(local_50)));
        if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_50))) == 0) {
            return;
        }
        sub_140e95210(((struct s_140e92800_0 *)(local_50)), local_28);
        v3 = (uint64_t)local_28;
        v2 = this->f0x194_16;
    } else {
        v2 = this->f0x194_16;
        local_38 = 0;
        v3 = (uint64_t)&local_38;
    }
    if ((uint8_t)sub_140e95250(v1, v2, ((void *)(v3))) != 0) {
        if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0) {
            sub_140e95b60(v1);
        }
        v1->f0x108_32 = 3;
        sub_1415984d0(((struct s_14012eab0_0 *)(this)), 4);
        sub_140e951c0(((struct s_1406d1780_2 *)(this->f0x80_64)), this->f0x194_16, v1);
        this->f0x190_8 = this->f0x190_8 | 8;
    }
    return;
}

void sub_140e951c0(struct s_140e951c0_0 *a1, uint16_t a2, struct s_140e951c0_2 *a3)
{
    uint64_t v1;

    if (a1->f0x4c_32 > a2) {
        v1 = a1->f0x50_64 + (uint64_t)a2 * 240;
        a3->f0x104_32 = ((uint32_t)*(uint8_t *)(v1 + 107) << 10) | (((uint32_t)*(uint8_t *)(v1 + 106) << 9) | (((uint32_t)*(uint8_t *)(v1 + 105) << 8) | (a3->f0x104_32 & 0xfffff8ff)));
    }
    return;
}

void sub_140e95210(struct s_140e92800_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140e928a0(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_140e92800(a1, a2, v1 - 1); return;
}

int32_t sub_140e95250(struct s_140e95250_0 *a1, uint32_t a2, void *a3)
{
    struct s_140e95250_32 *v1;
    struct s_140e95250_33 *v2;
    struct s_140e95250_34 *v3;
    uint32_t v4, v7;
    void *v5, *v6;
    struct s_140e95250_35 *v8;
    uint64_t v9;

    v1 = (struct s_140e95250_32 *)a1->f0x28_64;
    v2 = (struct s_140e95250_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e95250_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_140e95370(v1);
    v4 = v3->f0x64_32;
    if ((int32_t)v4 <= (int32_t)a2) {
        return 0;
    }
    if (v4 <= a2) {
        return 0;
    }
    v5 = (void *)v3->f0x68_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + ((uint64_t)a2 << 5);
    v7 = *(uint32_u *)(((char *)(v6)) + 12);
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_140e95250_35 *)sub_140578db0(v7, ((void *)(*(uint64_u *)(((char *)(v6)) + 16))), 0);
    if (v8 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xbcfa40bf, 0)   == 0) {
        return 0;
    }
    v9 = v8->f0x48_64;
    if (v9 != 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)a3;
        }
        sub_14012e7f0(((struct class_1461f6560 *)(a1->f0x28_64)), a2);
        ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)a1->f0x28_64))->vf10(a2);
        sub_140e95480(((struct class_1461f6560 *)(a1->f0x28_64)), ((void *)(v9)), 0, 0, 0);
        return 1;
    }
    return 0;
}

void class_1463cf2e0::vf10(uint32_t a2)
{
    this->f0x28_32 = a2;
    return;
}

void sub_140e95370(struct s_140e95370_0 *a1)
{
    struct s_140e95370_32 *v1;
    struct s_1452dfd90_0 *v2;

    v1 = (struct s_140e95370_32 *)sub_14012d970(a1->f0xc8_32);
    if (v1 != NULL) {
        sub_140e95410(((struct s_14012eab0_0 *)(v1->f0x40_64)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 120)), 0);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    if (__builtin_expect(!!(a1->f0xa0_64 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1452dfd90_0 *)a1->f0xa0_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, ((char *)((void *)a1)) + 160);
    }
    a1->f0xa0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_140e95410(struct s_140e95420_0 *a1)
{
    if (a1 != NULL) {
        sub_140e95420(a1); return;
    }
    return;
}

void sub_140e95420(struct s_140e95420_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        sub_140e95450(v1);
        a1->f0xe8_32 = 0x1ffff;
    }
    return;
}

void sub_140e95450(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = *(uint32_u *)&g_149df76b0;
    v2 = *(uint32_u *)&g_149df76b4;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&g_149df76b4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(uint32_u *)(*(uint64_u *)&g_149df76b8 + ((uint64_t)(uint32_t)v5 << 2)) = a1;
            break;
        }
        v2 = v5;
    }
    return;
}

void sub_140e95480(struct s_140e95480_0 *a1, void *a2, void *a3, struct s_140e95480_3 *a4, uint64_t a5)
{
    struct s_14546b690_1 *v1;
    void *v2, *v5, *v11;
    struct s_140e95480_32 *v3;
    bool v4;
    struct s_140e95480_33 *v6;
    int32_t v7;
    uint32_t v8;
    uint128_t v9, v10, v15, v16, v17, v18;
    uint64_t v12, v13;
    float v14, v19;
    uint128_t local_48;

    v1 = (struct s_14546b690_1 *)a5;
    if (a1->f0x68_64 == (uint64_t)a2 && a1->f0x70_64 == (uint64_t)a3 && a1->f0x80_64 == (uint64_t)a4 && a1->f0xa0_64 == (uint64_t)v1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 160;
    v3 = (struct s_140e95480_32 *)sub_14012d970(a1->f0xc8_32);
    v4 = v3 == NULL;
    if (!v4) {
        sub_140e95410(((struct s_14012eab0_0 *)(v3->f0x40_64)));
    }
    a1->f0x68_64 = (uint64_t)a2;
    a1->f0x70_64 = (uint64_t)a3;
    sub_14012fa30(((struct s_140019720_0 *)(((char *)((void *)a1)) + 120)), ((struct s_1400016d0_33 *)(a4)));
    sub_14546b690(v2, v1);
    v5 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v5 = 0;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        if (__builtin_expect(!!(v4), 1)) {
            return;
        }
        sub_140e95610(((struct class_1462f8a10 *)(v3->f0x40_64))); return;
    }
    v6 = (struct s_140e95480_33 *)sub_144f93d60(a4->f0x24_32, ((void *)(a4->f0x28_64)), 138);
    if (v6 == NULL) {
        if (v4) {
            return;
        }
        sub_140e95610(((struct class_1462f8a10 *)(v3->f0x40_64))); return;
    }
    v7 = v6->f0x3c_32;
    if (v7 < 1) {
        if (v4) {
            return;
        }
        sub_140e95610(((struct class_1462f8a10 *)(v3->f0x40_64))); return;
    }
    if (v7 != 1) {
        sub_144fde9e0(((void *)(a1->f0xc0_64)), a1->f0xc8_32, &local_48);
        v8 = v6->f0x3c_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = local_48;
            v12 = (uint64_t)v8 << 4;
            v11 = (void *)v6->f0x40_64;
            v13 = 0;
            v14 = 3.4028235e38f;
            v9 = 0;
            do {
                v15 = *(uint128_t *)(((char *)(v11)) + v13);
                v16 = v_fsub32x4(v15, v10);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                if (v14 > v19) {
                    v9 = v15;
                }
                v13 = v13 + 16;
                v14 = f32_min_x86(v19, v14);
            } while (v12 != v13);
        }
        *(uint128_t *)v5 = v9;
    } else {
        *(uint128_t *)v5 = *(uint128_t *)v6->f0x40_64;
    }
    if (!v4) {
        sub_140e95610(((struct class_1462f8a10 *)(v3->f0x40_64))); return;
    }
    return;
}

void sub_140e95610(struct s_140e94420_0 *a1)
{
    if (a1 != NULL) {
        sub_140e94420(a1); return;
    }
    return;
}

void sub_140e95620(struct s_140e95620_0 *a1)
{
    struct s_140e95620_32 *v1, *v8, *v45;
    struct s_140e95620_33 *v2;
    uint32_t v3, v4, v13, v15, v19, v22, v23, v25, v28, v31, v49, v50, v51, v53, v54, v55;
    uint64_t v5, v7, v9, v11, v12, v16, v18, v26, v27, v30, v39, v42, v43, v44, v47, v48;
    uint128_t v6, v32, v33, v34, v35, v36, v37, v38, v40, v41;
    struct s_140e95620_34 *v10;
    uint8_t v14, v24, v46;
    void *v17, *v21, *v29;
    uint16_t v20;
    struct s_140e95620_36 *v52;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[60];
    uint32_t local_bc;
    uint128_t local_b8;

    v1 = (struct s_140e95620_32 *)a1->f0x88_64;
    v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    v3 = a1->f0x190_32;
    v4 = v1->f0x0_32;
    *(uint32_u *)&local_f8[56] = v3;
    if (__builtin_expect(!!((v3 >> 11) & 1 && (v1->f0x28_8 & 1) != 0), 1)) {
        if (a1->f0x8_32 != 6) {
            sub_141fb0d50(v1, a1->f0x19a_8, local_f8);
            v5 = (uint64_t)local_f8;
            v6 = *(uint128_t *)v5;
        } else {
            v7 = ((uint64_t)(sub_140e93e80(v1, a1->f0x19a_8)));
            v8 = (struct s_140e95620_32 *)a1->f0x88_64;
            if (v7 == 0) {
                sub_141fb0d50(v8, a1->f0x19a_8, local_f8);
                v9 = (uint64_t)local_f8;
                v6 = *(uint128_t *)v9;
            } else {
                v10 = (struct s_140e95620_34 *)sub_140e93e80(v8, a1->f0x19a_8);
                if (v10 == NULL || (uint8_t)(v10->f0xfa_8 - 12) > 2) {
                    v6 = 0;
                } else {
                    v11 = ((uint64_t)(sub_14105dc80(v10)));
                    if (v11 == 0) {
                        v6 = 0;
                    } else {
                        local_b8 = *(uint128_t *)(v11 + 112);
                        sub_144dc3790(&local_b8, local_f8);
                        v12 = (uint64_t)local_f8;
                        v6 = *(uint128_t *)v12;
                    }
                }
            }
        }
    } else {
        v6 = 0;
    }
    if (v2->f0x6c_32 == 0) {
        v13 = 0;
        v14 = 0;
    } else {
        local_104 = 0;
        *(uint64_u *)&local_f8[40] = 0;
        local_100 = (uint64_t)a1;
        *(ptr_u *)&local_f8[24] = v2;
        v15 = movemask32x4(v_fcmp_oeq32x4(v6, 0));
        *(uint32_u *)&local_f8[52] = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 7);
        v16 = 0;
        do {
            *(uint64_u *)&local_f8[32] = v16;
            v17 = (void *)(v16 * 48 + v2->f0x70_64);
            if ((*(uint32_u *)&local_f8[56] >> 11) & 1) {
                v18 = sub_14285e6d0((uint32_t)v16, ((void *)(a1->f0x88_64)), a1->f0x19b_8);
            } else {
                v18 = 0;
            }
            v19 = *(uint32_u *)(((char *)(v17)) + 4);
            if (v19 != 0) {
                v20 = *(uint16_u *)(local_100 + 404);
                v21 = *(ptr_u *)(((char *)(v17)) + 8);
                v22 = v19 + 1;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                for (;;) {
                continue_b17:
                    v26 = (uint64_t)v23 << 5;
                    v27 = (uint64_t)v21 + v26;
                    if (*(uint32_u *)v27 == v4) {
                        v28 = *(uint32_u *)(v27 + 12);
                        if (v28 == 0) {
                            v26 = v27;
                        } else {
                            v29 = *(ptr_u *)(v27 + 16);
                            v30 = 0;
                            do {
                                if (v20 != (uint16_t)*(uint8_t *)(((char *)(v29)) + v30)) goto continue_140e957f7;
                                v25 = *(uint32_u *)(v27 + 24);
                                if (__builtin_expect(!!(v19 == -1), 0)) {
                                    v23 = v22;
                                    v24 = 1;
                                    goto continue_b17;
                                }
                                v26 = v27;
                                goto break_b26;
                            continue_140e957f7:
                                v30 = v30 + 1;
                            } while (v28 != v30);
                            v26 = v27;
                        }
                    }
                    v31 = v23 + 1;
                    if (v31 >= v19) {
                        if ((v24 & 1) == 0) goto L_b31;
                        break;
                    }
                    v23 = v31;
                }
            break_b26:
                v32 = *(uint128_t *)(((char *)(v17)) + 16);
                v33 = *(uint128_t *)(((char *)(v17)) + 32);
                a1 = (struct s_140e95620_0 *)local_100;
                v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, v33));
                v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v33, v32));
                v36 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 240), v34) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v35));
                v37 = v_fmul32x4(v36, v36);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if ((uint8_t)v18 != 0) {
                    v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                    v39 = *(uint64_u *)&local_f8[32];
                    if (__builtin_expect(!!(as_f32((uint32_t)v38) > 100.0f), 1)) {
                        if (*(uint8_t *)&local_f8[52] != 7) {
                            v40 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v6, v34) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v35));
                            v41 = v_fmul32x4(v40, v40);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 100.0f)) goto L_b45;
                        }
                        sub_14285e700((uint32_t)v39, ((void *)(a1->f0x88_64)), a1->f0x19b_8);
                        goto continue_b51;
                    }
                L_b45:
                    v42 = sub_14285e740((uint32_t)v39);
                    local_104 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v42 == 0) goto continue_b51;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    if ((uint8_t)sub_14285e770(a1, v17, local_f8) == 0) goto continue_b51;
                    sub_1415997f0((uint32_t)v39, *(uint32_u *)local_f8);
                    goto continue_b51;
                }
                v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                v39 = *(uint64_u *)&local_f8[32];
                if (as_f32((uint32_t)v38) > 225.0f) goto continue_b51;
                if (__builtin_expect(!!(v25 == 0), 1)) {
                    if ((uint8_t)sub_145ebd4f0((uint32_t)v39) != 0) {
                        v43 = sub_145ebd520((uint32_t)v39);
                        if (v43 != 0) {
                            if ((uint32_t)(v43 >> 8) != 0) {
                                v44 = ((uint64_t)(sub_14285e880((uint32_t)(v43 >> 8))));
                                if (v44 != 0 && *(uint32_u *)v44 == 0) goto continue_b51;
                            }
                        }
                    }
                }
                v45 = (struct s_140e95620_32 *)a1->f0x88_64;
                v46 = a1->f0x19b_8;
                if (__builtin_expect(!!((uint8_t)sub_145ebd540((uint32_t)v39, v45, v46) != 0), 0)) {
                    sub_145ebd580((uint32_t)v39, v45, v46);
                    *(uint32_u *)local_f8 = 0xffffffff;
                    v47 = sub_14285e740((uint32_t)v39);
                    if ((uint8_t)v47 != 0) {
                        v47 = sub_14285e770(a1, v17, local_f8);
                        if ((uint8_t)v47 != 0) {
                            v47 = sub_1415997f0((uint32_t)v39, *(uint32_u *)local_f8);
                        }
                    }
                    a1->f0x191_8 = a1->f0x191_8 | 8;
                    local_104 = (v47 & 0xffffffffffffff00) | 1;
                    goto continue_b51;
                }
                *(uint32_u *)local_f8 = 0xffffffff;
                v48 = sub_14285e770(a1, v17, local_f8);
                v49 = (v26 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v48 == 0) {
                    a1 = (struct s_140e95620_0 *)local_100;
                    v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                    *(uint64_u *)&local_f8[40] = v49;
                    goto continue_b51;
                }
                if ((uint8_t)sub_14285e740((uint32_t)v39) == 0) {
                    sub_14285e960(&local_bc, (uint32_t)v39);
                    v50 = local_bc;
                    if (v50 != *(uint32_u *)local_f8) {
                        a1 = (struct s_140e95620_0 *)local_100;
                        v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                        *(uint64_u *)&local_f8[40] = v49;
                        goto continue_b51;
                    }
                    v51 = v50;
                } else {
                    v51 = *(uint32_u *)local_f8;
                }
                v52 = (struct s_140e95620_36 *)local_100;
                sub_14285e990((uint32_t)v39, ((void *)(v52->f0x88_64)), v52->f0x19b_8);
                v53 = (sub_1415997f0((uint32_t)v39, v51) & 0xffffffffffffff00) | 1;
                v52->f0x191_8 = v52->f0x191_8 | 8;
                local_104 = v53;
                v54 = *(uint64_u *)&local_f8[40];
                a1 = (struct s_140e95620_0 *)local_100;
                v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                *(uint64_u *)&local_f8[40] = v54;
                goto continue_b51;
            }
        L_b31:
            if ((uint8_t)v18 == 0) {
                v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
                v39 = *(uint64_u *)&local_f8[32];
                a1 = (struct s_140e95620_0 *)local_100;
            } else {
                a1 = (struct s_140e95620_0 *)local_100;
                v39 = *(uint64_u *)&local_f8[32];
                sub_14285e700((uint32_t)v39, ((void *)(a1->f0x88_64)), a1->f0x19b_8);
                v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&local_f8[24]));
            }
        continue_b51:
            v16 = v39 + 1;
        } while (v16 < v2->f0x6c_32);
        v13 = ((uint32_t)*(uint8_t *)&local_f8[40] & 1) << 12;
        v14 = local_104;
    }
    v55 = a1->f0x190_32;
    a1->f0x190_32 = (v55 & 0xffffefff) | v13;
    if (((!((v55 >> 11) & 1) | v14) & 1) == 0) {
        sub_141598650(*(uint32_u *)a1->f0x88_64, a1->f0x19b_8);
        a1->f0x191_8 = a1->f0x191_8 & 0xf7;
    }
    return;
}

void sub_140e95b60(struct s_140e95b60_0 *a1)
{
    struct s_140e95b60_32 *v1, *v4;
    void *v2, *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140e95b60_32 *)a1->f0x28_64;
    v2 = (void *)v1->f0x68_64;
    if (v2 != NULL) {
        v3 = (void *)v1->f0x48_64;
        if (v3 != NULL) {
            sub_140e96130(&local_38, *(uint64_u *)v3, *(uint32_u *)v2);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
                v4 = (struct s_140e95b60_32 *)a1->f0x28_64;
                local_28 = local_38;
                sub_1409b7450(v4, &local_28);
            }
        }
    }
    return;
}

void sub_140e95bd0(struct class_1466ccae0 *a1)
{
    int64_t v1, v5, v18;
    float v2, v3;
    uint32_t v4, v8, v13, v15, v17;
    struct s_140e95bd0_32 *v6;
    uint16_t v7;
    uint8_t v9, v10;
    void *v11, *v12, *v14, *v16;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x50_32 == 0) {
        v1 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if ((int32_t)a1->f0x58_32 < 1) {
        v1 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    v2 = a1->f0x54_f32;
    v3 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (v3 > v2) {
        v1 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    if (1e-6f > f32_max_x86(v3, v2)) {
        v1 = 6;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
    }
    a1->f0xc0_32 = a1->f0xc0_32 | a1->f0xbc_32;
    a1->f0x104_32 = 0;
    if (__builtin_expect(!!(a1->f0x30_16 != 0xffff), 0)) {
        v4 = a1->f0x30_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v7 != 0;
                v10 = v6->f0x48_16 != 0;
                if (v8 < v7) {
                    if ((v9 | v10) != 0) {
                        v11 = (void *)v6->f0x0_64;
                        if (v11 != NULL) {
                            *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_u *)(((char *)(v11)) + (uint64_t)v8 * 52);
                        }
                    }
                }
            }
        }
    } else {
        if (__builtin_expect(!!(a1->f0xbb_8 == 1), 0)) {
            v12 = ((char *)((void *)a1)) + 64;
            local_38 = *(uint128_t *)v12;
            sub_144a5cb30(&local_38, v2);
            v13 = a1->f0x54_32;
            v14 = *(ptr_u *)&g_14a9e88c0;
            local_28 = *(uint128_t *)v12;
            if ((uint8_t)sub_14545bd70(v14, ((struct s_140008a30_3 *)(&local_28)), v13) == 0) {
                return;
            }
        }
        sub_140e95ed0(a1);
    }
    v15 = a1->f0x58_32;
    if (a1->f0x128_32 < v15) {
        v16 = (void *)sub_144d9c140(16, ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6));
        v17 = a1->f0x12c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x130_64)), ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6));
        }
        v18 = a1->f0x130_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x130_64 = (uint64_t)v16;
        a1->f0x128_32 = v15;
    }
    a1->f0x108_32 = 0xffffffff;
    sub_140e95dd0(a1);
    sub_140e95e40(a1);
    v1 = 1;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v1); return;
}

void sub_140e95dd0(struct class_1466ccae0 *a1)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3;
    int64_t v4, v7;
    struct s_140e95dd0_32 *v6;

    v1 = a1->f0x94_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 144;
    v3 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 4);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = (void *)(a1->f0x98_64 + v3);
        v6 = ((struct s_14002dec0_2 *)(*(ptr_u *)(((char *)(v5)) + 8)));
        if (v6 == NULL || v6->f0x20_8 == 0) {
            sub_144a5d160(((struct s_1400095e0_32 *)(v2)), v5);
        }
        v3 = v3 - 24;
        v7 = v4 - 1;
        if (v4 < 2) break;
        v4 = v7;
    }
    return;
}

void sub_140e95e40(struct class_1466ccae0 *a1)
{
    uint32_t v1, v3, v8;
    int32_t v2;
    struct s_140e98fa0_0 *v4;
    uint64_t v5, v7;
    void *v6, *v10;
    int64_t v9;
    struct s_140e95e40_32 *v11;

    v1 = a1->f0xa4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        v3 = v1;
        v5 = v3;
        v4 = (struct s_140e98fa0_0 *)a1->f0xa8_64;
        sub_140e98fa0(v4, ((struct s_140e988c0_35 *)(((char *)((void *)v4)) + (v5 << 5))), v5); return;
    }
    v6 = ((char *)((void *)a1)) + 160;
    v7 = (uint64_t)(uint32_t)v2 << 5;
    v8 = 0;
    v9 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v10 = (void *)(a1->f0xa8_64 + v7);
        v11 = ((struct s_14002dec0_2 *)(*(ptr_u *)(((char *)(v10)) + 8)));
        if (v11 == NULL || v11->f0x20_8 == 0) {
            sub_144a5cc90(((struct s_1400095e0_32 *)(v6)), ((struct s_144a5cc90_1 *)(v10)));
        } else {
            *(uint32_u *)(((char *)(v10)) + 28) = v8;
            v8 = v8 + 1;
        }
        if (v9 > 1) {
            v7 = v7 - 32;
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    v3 = a1->f0xa4_32;
    v4 = (struct s_140e98fa0_0 *)a1->f0xa8_64;
    v5 = v3;
    sub_140e98fa0(v4, ((struct s_140e988c0_35 *)(((char *)((void *)v4)) + (v5 << 5))), v5); return;
}

void sub_140e95ed0(struct class_1466ccae0 *a1)
{
    uint128_t v1, v11, v12, v13;
    void *v2, *v10;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_140e95ed0_32 *v5;
    uint16_t v6;
    bool v8, v9;
    float v14, v15;
    uint128_t local_a8;
    uint8_t local_98[116];

    v1 = a1->f0x54_32;
    v2 = ((char *)((void *)a1)) + 64;
    local_a8 = *(uint128_t *)v2;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), &local_a8, v1);
    *(uint32_u *)&local_98[88] = a1->f0xc0_32;
    *(uint128_u *)&local_98[56] = *(uint128_u *)(((char *)((void *)a1)) + 196);
    *(uint128_u *)&local_98[72] = *(uint128_u *)(((char *)((void *)a1)) + 212);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_98))) == 0) {
        return;
    }
    v3 = *(uint32_u *)&local_98[112];
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return;
    }
    v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
    if (v5 == NULL) {
        return;
    }
    v7 = v3 >> 16;
    v6 = v5->f0x8_16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 < v6 && (v8 | v9) != 0) {
        v10 = (void *)v5->f0x0_64;
        if (v10 != NULL) {
            a1->f0x30_32 = v3;
            v11 = v_fsub32x4(*(uint128_u *)(((char *)(v10)) + (uint64_t)v7 * 52), *(uint128_u *)v2);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            a1->f0x104_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
        }
    }
    return;
}

int8_t class_1465f6400::sub_140e96010()
{
    uint64_t v1, v2;
    uint8_t local_12;
    uint8_t local_11;

    if (__builtin_expect(!!((this->f0x190_8 & 1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x8_32 == 6), 0)) {
        if (sub_140e93e80(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8) != 0) {
            return 0;
        }
    }
    local_11 = 255;
    local_12 = 255;
    if (__builtin_expect(!!((uint8_t)sub_140e9a630(((struct s_1406d1780_3 *)(this)), &local_11, &local_12) != 0), 0)) {
        v1 = sub_140e91550(((struct s_1406d1780_3 *)(this)), 0, 0);
        v2 = sub_14285f310(((struct s_1406d1780_3 *)(this)), 0);
        return (((uint8_t)v1 ^ local_11) | ((uint8_t)v2 ^ local_12)) != 0;
    }
    return 0;
}

int32_t class_1465f6400::sub_140e96090()
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_140e96090_33 *v3;

    v1 = *(uint8_t *)(this->f0x88_64 + 40) & 1;
    if (*(float_u *)(g_146162998 + ((uint64_t)(v1 == 0) << 2)) > this->f0x174_f32 * this->f0x178_f32) {
        return 1;
    }
    if (v1 != 0) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_14285f310)(this, 0, 152);
        if ((uint8_t)v2 != this->f0x19b_8) {
            v3 = (struct s_140e96090_33 *)sub_140e91690(*(uint32_u *)this->f0x88_64, (uint32_t)v2);
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (250.0f > v3->f0x174_f32 * v3->f0x178_f32) {
                return v4;
            }
        }
    }
    v4 = this->sub_140e9a080();
    return v4;
}

void sub_140e96130(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140e96130_32 *v1;
    struct s_140e96130_33 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t v7;

    v1 = (struct s_140e96130_32 *)sub_140e96250(a2);
    v2 = (struct s_140e96130_33 *)sub_14012f060(a2);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = v1->f0x4c_32;
    if ((uint32_t)v3 != v2->f0x44_32 || v3 < 1) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = (void *)v2->f0x48_64;
    v5 = 0;
    while (*(uint32_u *)v4 != a3) {
        v5 = v5 + 1;
        if ((uint32_t)v3 == v5) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v4 = ((char *)(v4)) + 704;
    }
    v6 = v1->f0x50_64 + v5 * 240;
    v7 = *(uint32_u *)(v6 + 204);
    if (v7 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(v6 + 208) + ((uint64_t)(v7 - 1) << 4));
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}

void class_1465f6400::sub_140e961d0()
{
    uint32_t v1;

    if (__builtin_expect(!!((this->f0x191_8 & 1) != 0), 0)) {
        this->sub_14571d830();
    }
    if ((uint8_t)this->sub_141fb0ca0() == 0) {
        sub_141598800(((struct s_1406d1780_3 *)(this)));
    }
    sub_141598fc0(((struct s_1406d1780_3 *)(this)));
    sub_14285d910(((void *)(this->f0x88_64)), this->f0x19b_8);
    v1 = this->f0x190_32;
    if ((v1 >> 21) & 1) {
        this->f0x130_32 = *(uint32_u *)&g_14abbef40 + 0x1d4c0;
        this->f0x190_32 = v1 & 0xffdfffff;
    }
    return;
}

void *sub_140e96250(uint32_t a1)
{
    struct s_140e96250_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_14019a870_32 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x58_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x60_64;
    } else {
        v4 = (void *)v1->f0x60_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 112) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 112 + ((uint64_t)(v3 >> 4) * 1808 + (uint64_t)v4) + 16) + 16);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 112 + ((uint64_t)(v3 >> 4) * 1808 + (uint64_t)v4) + 16) + 16);
}

void *sub_140e96320(struct s_140e96320_0 *a1)
{
    uint64_t v1, v4, v7, v16, v23, v25, v27, v29, v31, v32, v33, v35, v39, v43, v44;
    struct s_140e96320_33 *v2;
    uint32_t v3, v5, v6, v8, v10, v13, v17, v24, v28, v34, v37, v40;
    void *v9, *v12, *v15, *v18, *v26, *v30, *v42, *v45, *v54;
    uint8_t v11;
    uint16_t v14, v41;
    uint128_t v19, v20, v21, v22, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56;
    struct s_140e96320_38 *v36;
    struct s_140e96320_39 *v38;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((uint64_t)(sub_140e93e80(((struct s_140e69ee0_32 *)(a1->f0x88_64)), a1->f0x19a_8)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = ((struct s_1402570f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    v3 = v2->f0x6c_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return NULL;
    }
    v4 = 0;
    v5 = *(uint32_u *)a1->f0x88_64;
    v6 = v3;
    for (;;) {
        v7 = v2->f0x70_64 + v4 * 48;
        v8 = *(uint32_u *)(v7 + 4);
        if (v8 == 0) goto continue_b14;
        local_120 = (uint64_t)v2;
        v9 = *(ptr_u *)(v7 + 8);
        local_130 = v7;
        v10 = 0;
        v11 = 0;
        for (;;) {
        continue_b5:
            v12 = ((char *)(v9)) + ((uint64_t)v10 << 5);
            if (*(uint32_u *)v12 == v5) {
                if (*(uint8_t *)(((char *)(v12)) + 28) == 1) {
                    v13 = *(uint32_u *)(((char *)(v12)) + 12);
                    if (v13 != 0) {
                        v14 = a1->f0x194_16;
                        v15 = *(ptr_u *)(((char *)(v12)) + 16);
                        v16 = 0;
                        do {
                            if (v14 == (uint16_t)*(uint8_t *)(((char *)(v15)) + v16)) {
                                v5 = v5;
                                if (v8 != -1) goto break_b17;
                                v10 = v8 + 1;
                                v11 = 1;
                                goto continue_b5;
                            }
                            v16 = v16 + 1;
                            v5 = v5;
                        } while (v13 != v16);
                    }
                }
            }
            v17 = v10 + 1;
            if (v17 < v8) {
                v10 = v17;
                continue;
            }
            if ((v11 & 1) != 0) break;
            v2 = (struct s_140e96320_33 *)local_120;
            goto continue_b14;
        }
    break_b17:
        v18 = (void *)local_130;
        v19 = *(uint128_t *)(((char *)(v18)) + 16);
        v20 = *(uint128_t *)(((char *)(v18)) + 32);
        v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v19, v20), *(uint128_u *)(((char *)((void *)a1)) + 240)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v22 = v_fmul32x4(v21, v21);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 225.0f) {
            v2 = (struct s_140e96320_33 *)local_120;
            goto continue_b14;
        }
        local_110 = (uint64_t)a1;
        local_13c = v5;
        local_128 = v1;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = NULL;
        v27 = 0;
        v28 = v8;
        do {
            v29 = *(uint64_u *)(local_130 + 8) + v23;
            if (*(uint32_u *)v29 != local_13c) goto continue_b27;
            local_114 = *(uint32_u *)(v29 + 24);
            local_138 = v24;
            if (v24 != (uint32_t)v25) {
                v30 = v26;
            } else {
                v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                v30 = (void *)sub_144d9c140(4, v25 << 2);
                if (v24 != 0) {
                    memcpy(v30, v26, local_138 << 2);
                }
                if (v26 != NULL) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
            }
            *(uint32_u *)(((char *)(v30)) + (local_138 << 2)) = local_114;
            v28 = *(uint32_u *)(local_130 + 4);
            v24 = v24 + 1;
            v26 = v30;
        continue_b27:
            v27 = v27 + 1;
            v23 = v23 + 32;
        } while (v27 < v28);
        if (v28 != 0) {
            v31 = (uint64_t)v24 << 2;
            v32 = 0;
            do {
                v33 = *(uint64_u *)(local_130 + 8) + (v32 << 5);
                v34 = *(uint32_u *)v33;
                if (v34 == local_13c) goto continue_b31;
                if (v24 != 0) {
                    v35 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v26)) + v35) == v34) goto continue_b31;
                        v35 = v35 + 4;
                    } while (v31 != v35);
                }
                if ((uint8_t)sub_1418f6570(v34) == 0) goto continue_b31;
                v36 = (struct s_140e96320_38 *)sub_1407b7000(v34);
                v37 = v36->f0x4_32;
                if (v37 == 0) goto continue_b31;
                v38 = (struct s_140e96320_39 *)v36->f0x8_64;
                v39 = (uint64_t)v37 * 448 + (uint64_t)v38;
                do {
                    if (v38->f0x8_32 != 6) goto continue_b46;
                    if (sub_140e93e80(((struct s_140e69ee0_32 *)(v38->f0x88_64)), v38->f0x19a_8) == 0) goto continue_b46;
                    v40 = *(uint32_u *)(v33 + 12);
                    if (v40 == 0) goto continue_b46;
                    v41 = v38->f0x194_16;
                    v42 = *(ptr_u *)(v33 + 16);
                    v43 = 0;
                    do {
                        if (v41 != (uint16_t)*(uint8_t *)(((char *)(v42)) + v43)) goto continue_140e966a1;
                        v44 = ((uint64_t)(sub_140e93e80(((struct s_140e69ee0_32 *)(v38->f0x88_64)), v38->f0x19a_8)));
                        local_138 = v44;
                        if (v44 == 0) break;
                        v45 = (void *)local_128;
                        VCALL(v45, 142)(v45, &local_108, 0);
                        local_e8 = *(uint128_t *)(local_138 + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        local_f8 = *(uint128_t *)(local_128 + 112);
                        sub_144dc3790(&local_f8, &local_c8);
                        v46 = v_fsub32x4(local_b8, local_c8);
                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = rsqrtps(v49);
                        v51 = v_fmul32x4(v50, v50);
                        v52 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v46, local_108), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v51, v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) break;
                        v54 = (void *)local_138;
                        VCALL(v54, 142)(v54, &local_d8, 0, v51);
                        v55 = v_shuffle32x4(v_fmul32x4(local_108, local_d8), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) break;
                        if (v26 != NULL) {
                            sub_144d9c130(((uint64_t)(v26)));
                        }
                        return (void *)v38;
                    continue_140e966a1:
                        v43 = v43 + 1;
                    } while (v40 != v43);
                continue_b46:
                    v38 = ((struct s_140e96320_39 *)(((char *)((void *)v38)) + 448));
                } while ((uint64_t)v38 != v39);
            continue_b31:
                v32 = v32 + 1;
            } while (v32 < *(uint32_u *)(local_130 + 4));
        }
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        v2 = (struct s_140e96320_33 *)local_120;
        v6 = v2->f0x6c_32;
        v5 = local_13c;
        a1 = (struct s_140e96320_0 *)local_110;
        v1 = local_128;
    continue_b14:
        v4 = v4 + 1;
        if (v4 >= v6) {
            return NULL;
        }
    }
}

void class_1465f6400::sub_140e96820()
{
    struct class_1465f6400 *self = this;
    int32_t v1, v3, v4, v10, v12, v25, v55, v56, v64, v71, v84, v89;
    int32_t v2, v11, v16;
    uint8_t v5, v6, v7;
    uint128_t v8, v17, v18, v19, v20, v21, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39,
        v40, v41, v42, v43, v47, v48, v49, v57, v58, v59, v60, v65, v66, v67, v73, v74, v75, v94;
    float v9, v13, v14, v22, v23, v24, v37, v44, v45, v46, v50, v51, v53, v54, v61, v62, v63, v68, v70,
        v72, v76, v77, v78, v79, v80;
    uint64_t v15, v26, v52, v69, v83, v86, v87, v88, v91, v92, v93;
    struct s_140e96820_32 *v81;
    uint16_t v82;
    void *v85, *v90;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[20];
    uint128_t local_e8;

    if ((self->f0x190_8 & 0x10) != 0) {
        return;
    }
    sub_1406d17d0(((struct s_1406d1780_3 *)(self)), ((struct s_1406d1880_0 *)(local_100)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_100))) == 0) {
        return;
    }
    v1 = self->f0x190_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 1)) {
        self->f0x190_32 = v1 & 0xffffdfff;
    } else {
        if (((uint8_t)v1 & 8) != 0) {
            v2 = self->f0x8_32;
            v3 = (v1 & 0xffffdff3) | 4;
            self->f0x190_32 = v3;
            v4 = v3;
            v5 = v2 > 2;
            v6 = v2 < 3;
        } else {
            v4 = v1;
            v5 = 0;
            v6 = 0;
        }
        if (!(((uint8_t)v4 & 4) != 0)) {
            self->f0x190_32 = v4 | 4;
            v7 = self->f0x15c_f32 > 0.0f;
        } else {
            self->f0x15c_32 = 0;
            v7 = 0;
        }
        self->f0x196_16 = 0;
        self->sub_140e924f0(0);
        if (((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) & 0xfffe) == 0) {
            v8 = 0xbf800000;
            v9 = 0.0f;
        } else if (v7 == 0) {
            if (v5 == 0) {
                if (v6 == 0) {
                    v10 = 0;
                    for (;;) {
                        sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_128, v10);
                        v11 = v10 + 1;
                        sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_118, (uint32_t)v11);
                        if ((int32_t)((uint32_t)(uint16_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) - 1) > v11) {
                            v10 = v11;
                        } else {
                            break;
                        }
                    }
                    v8 = 0xbf800000;
                    v9 = 0.0f;
                } else {
                    local_12c = 0;
                    v12 = 0;
                    v13 = 0.0f;
                    v14 = 3.4028235e38f;
                    v15 = 0xffffffff;
                    for (;;) {
                        sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_128, v12);
                        v16 = v12 + 1;
                        sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_118, (uint32_t)v16);
                        v17 = local_118;
                        v18 = local_128;
                        v19 = v_fsub32x4(v18, v17);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                        v23 = as_f32(rsqrtss(as_u32(v22)));
                        v24 = v13 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22));
                        v25 = as_u32(v24);
                        v26 = sub_140e928a0(((struct s_140e92800_0 *)(local_100)));
                        v27 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
                        v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)self)) + 240), 4, 5, 2, 7);
                        v29 = v_fsub32x4(v_shuffle32x4(v17, 0, 0, 1, 6, 3), v27);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v28, v27), v29), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v35 = rcpps(v33);
                        v36 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v33) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        if (v12 != (uint32_t)v26 - 2 && (v37 = as_f32((uint32_t)v36) + -1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37))) goto continue_b34;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)v36 ^ 0x80000000), as_f32((uint32_t)v36)) && (v38 = v_fsub32x4(v27, v28), v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 1.0f)) goto continue_b34;
                        v41 = v_fsub32x4(v_fmuladd32x4(v29, v36, v27), v28);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                        if (v14 > v44) {
                            self->f0x15c_f32 = v13;
                            self->f0x160_f32 = v24;
                            local_12c = v36;
                            v14 = v44;
                            v15 = v12;
                        }
                    continue_b34:
                        if (__builtin_expect(!!((int32_t)((uint32_t)(uint16_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) - 1) > v16), 0)) {
                            v12 = v16;
                            v13 = as_f32(v25);
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v15 == -1) {
                        v8 = 0xbf800000;
                        v9 = 0.0f;
                    } else {
                        v45 = as_f32(local_12c);
                        v46 = v45 + -1.0f;
                        if (1e-6f >= f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46)) {
                            self->sub_140e92a80();
                            self->f0x196_16 = 0;
                            self->f0x15c_32 = 0;
                            self->sub_140e924f0(0);
                            v8 = 0xbf800000;
                            v9 = 0.0f;
                        } else {
                            sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_128, (uint32_t)v15);
                            sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_e8, (uint32_t)(v15 + 1));
                            v47 = v_fsub32x4(local_128, local_e8);
                            self->f0x196_16 = v15;
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                            v51 = as_f32(rsqrtss(as_u32(v50)));
                            v8 = (uint128_t)as_u32(v45);
                            v9 = v45 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50));
                        }
                    }
                }
            } else {
                v52 = 0;
                v53 = 0.0f;
                v54 = 3.4028235e38f;
                v55 = 0xffffffff;
                for (;;) {
                    sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_128, (uint32_t)v52);
                    v56 = v52 + 1;
                    sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_118, v56);
                    v57 = local_128;
                    v58 = v_fsub32x4(v57, local_118);
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v62 = as_f32(rsqrtss(as_u32(v61)));
                    v63 = v53 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * v61, 0.5f), v62, v62) * v61));
                    v64 = as_u32(v63);
                    v65 = v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 240), v57);
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                    if (v54 > v68) {
                        self->f0x15c_f32 = v53;
                        self->f0x160_f32 = v63;
                        v54 = v68;
                        v55 = v52;
                    }
                    if ((int32_t)((uint32_t)(uint16_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) - 1) > (int32_t)v56) {
                        v52 = v56;
                        v53 = as_f32(v64);
                    } else {
                        break;
                    }
                }
                if (v55 == -1) {
                    v8 = 0xbf800000;
                    v9 = 0.0f;
                } else {
                    self->f0x196_16 = v55;
                    v8 = 0xbf800000;
                    v9 = 0.0f;
                }
            }
        } else {
            v69 = 0;
            v70 = 0.0f;
            for (;;) {
                sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_128, (uint32_t)v69);
                v71 = v69 + 1;
                sub_140e92800(((struct s_140e92800_0 *)(local_100)), &local_118, v71);
                v72 = self->f0x15c_f32;
                v73 = v_fsub32x4(local_128, local_118);
                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
                v77 = as_f32(rsqrtss(as_u32(v76)));
                v78 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(-0.5f, v77 * v77 * v76, 0.5f), v77, v77) * v76));
                v79 = v78 + v70;
                if (v79 > v72) break;
                if ((uint32_t)v69 == (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) - 2 && *(float_u *)&local_100[16] >= v72) break;
                if ((int32_t)((uint32_t)(uint16_t)sub_140e928a0(((struct s_140e92800_0 *)(local_100))) - 1) <= (int32_t)v71) {
                    v8 = 0xbf800000;
                    v9 = 0.0f;
                    goto L_b42;
                }
                v69 = v71;
                v70 = v79;
            }
            v80 = v72 - v70;
            self->f0x15c_f32 = v70;
            self->f0x160_f32 = v79;
            self->f0x196_16 = v69;
            v8 = (uint128_t)as_u32(v80 / v78);
            v9 = v80;
        }
    L_b42:
        self->sub_140e8f6e0(v8);
        v81 = (struct s_140e96820_32 *)self->f0x80_64;
        v82 = self->f0x194_16;
        if (v81->f0x4c_32 <= v82) {
            self->f0xa4_32 = 0;
            self->f0xb4_32 = 0;
        } else {
            v83 = v81->f0x50_64 + (uint64_t)v82 * 240;
            if (__builtin_expect(!!(v83 + 168 != (uint64_t)&self->f0xa0_32), 0)) {
                self->f0xa4_32 = 0;
                v84 = *(uint32_u *)(v83 + 172);
                if (v84 != 0) {
                    v85 = *(ptr_u *)(v83 + 176);
                    v86 = (uint64_t)v84 << 3;
                    if (self->f0xa0_32 < v84) {
                        v87 = self->f0xa8_64;
                        if (v87 != 0) {
                            sub_144d9c130(v87);
                        }
                        self->f0xa8_64 = 0;
                        self->f0xa0_32 = 0;
                        v88 = sub_144d9c140(4, v86);
                        self->f0xa8_64 = v88;
                        if (v88 == 0) {
                            __trap("bp");
                        }
                        self->f0xa0_32 = v84;
                    }
                    memcpy(((void *)(self->f0xa8_64)), v85, v86);
                    self->f0xa4_32 = v84;
                }
            }
            if (v83 + 184 != (uint64_t)&self->f0xb0_32) {
                self->f0xb4_32 = 0;
                v89 = *(uint32_u *)(v83 + 188);
                if (v89 != 0) {
                    v90 = *(ptr_u *)(v83 + 192);
                    v91 = (uint64_t)v89 << 3;
                    if (self->f0xb0_32 < v89) {
                        v92 = self->f0xb8_64;
                        if (v92 != 0) {
                            sub_144d9c130(v92);
                        }
                        self->f0xb8_64 = 0;
                        self->f0xb0_32 = 0;
                        v93 = sub_144d9c140(4, v91);
                        self->f0xb8_64 = v93;
                        if (v93 == 0) {
                            __trap("bp");
                        }
                        self->f0xb0_32 = v89;
                    }
                    memcpy(((void *)(self->f0xb8_64)), v90, v91);
                    self->f0xb4_32 = v89;
                }
            }
        }
        self->sub_140e92910();
        if (v9 > 0.0f) {
            if (as_f32((uint32_t)sub_140e8f680(((struct s_1406d1780_3 *)(self)), 1)) > 0.0f) {
                v94 = sub_140e8f680(((struct s_1406d1780_3 *)(self)), 1);
                self->f0x124_32 = self->f0x124_32 - f32_to_i32_trunc(v9 * 1000.0f / as_f32((uint32_t)v94));
            }
        }
    }
    return;
}

void sub_140e97130(struct class_1466ccae0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v14, v20, v24, v26, v27, v35;
    void *v7, *v8, *v9, *v11, *v13, *v15, *v28, *v29, *v30, *v31, *v36, *v39;
    v256_t v10, v12, v16, v17, v18, v19, v32, v33, v37, v38;
    int32_t v21, v25;
    uint64_t v22, v40;
    uint32_t v23, v34, v41, v42, v43;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[48];
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0xa4_32 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 << 5;
            if (*(uint8_t *)(a1->f0xa8_64 + v3 + 17) == 1) {
                if ((uint32_t)v2 < a1->f0x12c_32) {
                    v4 = (uint32_t)v2;
                    v5 = v4 << 4;
                    local_c0 = v5;
                    v6 = v5 + (v4 << 6);
                    for (;;) {
                        v7 = *(ptr_u *)(a1->f0xa8_64 + v3 + 8);
                        local_58 = *(uint128_t *)(a1->f0x130_64 + v6);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_58)   != 0) break;
                        v4 = v4 + 1;
                        if (v4 >= a1->f0x12c_32) goto L_b11;
                        v6 = v6 + 80;
                    }
                    v8 = (void *)a1->f0x130_64;
                    v9 = ((char *)(v8)) + v4 * 80;
                    v10 = *(v256_u *)v9;
                    v11 = ((char *)(v9)) + 32;
                    v12 = *(v256_u *)v11;
                    v13 = ((char *)(v9)) + 48;
                    v14 = local_c0 * 5;
                    *(v256_u *)&local_98[16] = *(v256_u *)v13;
                    *(v256_u *)local_98 = v12;
                    *(v256_u *)local_b8 = v10;
                    v15 = ((char *)(v8)) + v14;
                    v16 = *(v256_u *)v15;
                    v17 = *(v256_u *)(((char *)(v15)) + 48);
                    *(v256_u *)v11 = *(v256_u *)(((char *)(v15)) + 32);
                    *(v256_u *)v9 = v16;
                    *(v256_u *)v13 = v17;
                    v18 = *(v256_u *)local_b8;
                    v19 = *(v256_u *)local_98;
                    v20 = a1->f0x130_64 + v14;
                    *(v256_u *)(v20 + 48) = *(v256_u *)&local_98[16];
                    *(v256_u *)(v20 + 32) = v19;
                    *(v256_u *)v20 = v18;
                    v2 = (uint32_t)v2 + 1;
                }
            }
        L_b11:
            v1 = v1 + 1;
            if (v1 >= a1->f0xa4_32) break;
        }
    } else {
        v2 = 0;
    }
    sub_140e97480(a1->f0x12c_32, ((void *)(a1->f0x130_64)), 0, (uint32_t)(v2 - 1));
    v21 = a1->f0xa4_32 - 1;
    if (__builtin_expect(!!(v21 > -1), 0)) {
        local_c0 = (uint64_t)&a1->f0x128_32;
        v22 = (uint32_t)v21;
        v23 = 0;
        for (;;) {
            v24 = v22 << 5;
            if (*(uint8_t *)(a1->f0xa8_64 + v24 + 17) == 0) {
                v25 = a1->f0x12c_32 - v23;
                if (v25 >= 1) {
                    v26 = 0;
                    v27 = 0;
                    for (;;) {
                        v28 = *(ptr_u *)(a1->f0xa8_64 + v24 + 8);
                        local_68 = *(uint128_t *)(a1->f0x130_64 + v26);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 22))(v28, &local_68)   != 0) break;
                        v27 = v27 + 1;
                        if ((uint32_t)v25 == v27) goto L_b15;
                        v26 = v26 + 80;
                    }
                    v29 = (void *)a1->f0x130_64;
                    v30 = ((char *)(v29)) + v27 * 80;
                    v31 = ((char *)(v30)) + 80;
                    v32 = *(v256_u *)v30;
                    v33 = *(v256_u *)(((char *)(v30)) + 32);
                    *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v30)) + 48);
                    *(v256_u *)local_98 = v33;
                    *(v256_u *)local_b8 = v32;
                    memmove(v30, v31, ((uint64_t)(((char *)(v29)) + (uint64_t)a1->f0x12c_32 * 80 - (uint64_t)v31)));
                    v34 = a1->f0x12c_32 - 1;
                    a1->f0x12c_32 = v34;
                    if (v34 != a1->f0x128_32) {
                        v35 = v34;
                    } else {
                        sub_142138ee0(((struct s_140003fc0_0 *)(local_c0)), (v34 < 2 ? 1 : v34 >> 1) + v34);
                        v35 = a1->f0x12c_32;
                    }
                    v36 = (void *)a1->f0x130_64;
                    a1->f0x12c_32 = v35 + 1;
                    v37 = *(v256_u *)local_b8;
                    v38 = *(v256_u *)local_98;
                    v39 = ((char *)(v36)) + (uint64_t)(uint32_t)v35 * 80;
                    *(v256_u *)(((char *)(v39)) + 48) = *(v256_u *)&local_98[16];
                    *(v256_u *)(((char *)(v39)) + 32) = v38;
                    *(v256_u *)v39 = v37;
                    v2 = (uint32_t)v2 - ((int32_t)v2 > (int32_t)v27);
                    v23 = v23 + 1;
                }
            }
        L_b15:
            v40 = v22 - 1;
            if (v22 < 1) break;
            v22 = v40;
        }
    } else {
        v23 = 0;
    }
    v41 = a1->f0x12c_32;
    v42 = v41 - v23;
    sub_140e97480(v41, ((void *)(a1->f0x130_64)), (uint32_t)v2, v42 - 1);
    v43 = a1->f0x12c_32;
    sub_140e97480(v43, ((void *)(a1->f0x130_64)), v42, v43 - 1);
    return;
}

void sub_140e97480(uint32_t a1, void *a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2, v3;

    v1 = a1 - 1;
    v2 = a4 < v1 ? a4 : v1;
    v3 = v2 - a3;
    if (__builtin_expect(!!(v2 > a3), 0)) {
        qsort(((char *)(a2)) + (int64_t)a3 * 80, v3 > -2 ? (uint32_t)(v3 + 1) : a1 - a3, 80, sub_144a5caa0); return;
    }
    return;
}

void sub_140e974d0(struct class_1466ccae0 *a1)
{
    uint32_t v1, v3, v5, v8, v9, v15, v25, v26;
    void *v2, *v10, *v11, *v14, *v17, *v24, *v27, *v28, *v31;
    int32_t v4, v21;
    uint64_t v6, v7, v18, v19, v22, v23;
    v256_t v12, v13, v29, v30;
    float v16;
    bool v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[49];

    if (a1->f0x12c_32 == 0) {
        return;
    }
    v1 = a1->f0x5c_32;
    v2 = ((char *)((void *)a1)) + 48;
    if ((v1 >> 9) & 1) {
        v3 = v1;
    } else {
        *(uint8_t *)&local_98[48] = 0;
        *(uint128_t *)local_98 = 0;
        sub_140e9cd20(((struct s_140e9cd20_0 *)(local_98)), ((struct s_1404f8ea0_35 *)(v2)), 5.0f);
        v4 = a1->f0x12c_32;
        if (v4 < 1) {
            v5 = v4;
        } else {
            v6 = (int64_t)v4 * 80 - 80;
            v7 = v4;
            for (;;) {
                local_a8 = *(uint128_t *)(a1->f0x130_64 + v6);
                if ((uint8_t)sub_140e9caf0(&local_a8, ((struct s_140e9caf0_1 *)(local_98))) == 0) goto continue_b8;
                v8 = a1->f0x12c_32;
                if (v7 == v8) {
                    v9 = v8;
                } else {
                    v10 = (void *)a1->f0x130_64;
                    v11 = ((char *)(v10)) + (uint64_t)(v8 - 1) * 80;
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)(((char *)(v11)) + 32);
                    v14 = ((char *)(v10)) + v6;
                    *(v256_u *)(((char *)(v14)) + 48) = *(v256_u *)(((char *)(v11)) + 48);
                    *(v256_u *)(((char *)(v14)) + 32) = v13;
                    *(v256_u *)v14 = v12;
                    v9 = a1->f0x12c_32;
                }
                a1->f0x12c_32 = v9 - 1;
            continue_b8:
                if (v7 > 1) {
                    v6 = v6 - 80;
                    v7 = v7 - 1;
                } else {
                    break;
                }
            }
            v5 = a1->f0x12c_32;
        }
        if (v5 == 0) {
            return;
        }
        v3 = a1->f0x5c_32;
    }
    v15 = v3 & 0x180;
    if (v15 == 384) {
        return;
    }
    v16 = a1->f0x54_f32;
    v17 = ((char *)((void *)a1)) + 280;
    a1->f0x54_f32 = f32_min_x86(v16, 3.4028235e38f);
    sub_1412bd5e0(((struct s_1412bd5e0_0 *)(v2)), ((struct s_140003fc0_0 *)(v17)), 2);
    a1->f0x54_f32 = v16;
    if (a1->f0x11c_32 == 0) {
        return;
    }
    if (v15 == 0) {
        v18 = (uint64_t)sub_145098090;
        v19 = (uint64_t)sub_144fc3d20;
    } else {
        v20 = (int8_t)a1->f0x5c_8 > -1;
        v18 = v20 ? (uint64_t)sub_144a5cb70 : (uint64_t)sub_144a5cc00;
        v19 = v20 ? (uint64_t)sub_144a5cac0 : (uint64_t)sub_142138f50;
    }
    v21 = a1->f0x12c_32;
    if (v21 < 1) {
        return;
    }
    v22 = (int64_t)v21 * 80 - 80;
    v23 = v21;
    for (;;) {
        v24 = (void *)(a1->f0x130_64 + v22);
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v24)) + 32) == 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v18))(v24, v17)   != 0) goto L_b22;
        }
        local_b8 = *(uint128_t *)v24;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v19))(&local_b8, v17)   == 0) goto continue_b25;
    L_b22:
        v25 = a1->f0x12c_32;
        if (v23 == v25) {
            v26 = v25;
        } else {
            v27 = (void *)a1->f0x130_64;
            v28 = ((char *)(v27)) + (uint64_t)(v25 - 1) * 80;
            v29 = *(v256_u *)v28;
            v30 = *(v256_u *)(((char *)(v28)) + 32);
            v31 = ((char *)(v27)) + v22;
            *(v256_u *)(((char *)(v31)) + 48) = *(v256_u *)(((char *)(v28)) + 48);
            *(v256_u *)(((char *)(v31)) + 32) = v30;
            *(v256_u *)v31 = v29;
            v26 = a1->f0x12c_32;
        }
        a1->f0x12c_32 = v26 - 1;
    continue_b25:
        if (v23 > 1) {
            v22 = v22 - 80;
            v23 = v23 - 1;
        } else {
            break;
        }
    }
    return;
}

void class_1465f6400::sub_140e97760()
{
    void *v1, *v3;
    struct s_140e97760_32 *v2;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[24];

    this->sub_140e92bd0();
    v1 = ((char *)((void *)this)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0xe0_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    this->f0x196_16 = 0;
    local_3c = 0;
    v2 = (struct s_140e97760_32 *)sub_140e8f270(((struct s_140e69ee0_32 *)(this->f0x88_64)), this->f0x19a_8, &local_3c);
    if (v2 != NULL) {
        sub_140e90730(((struct s_14012eab0_32 *)(v2->f0x20_64)));
        v3 = (void *)v2->f0xb0_64;
        if (v3 != NULL) {
            local_38 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_38, local_28);
            this->sub_140e930e0(local_28);
            this->sub_140e97820((uint16_t)local_3c);
            this->sub_140e93650(1);
        }
    }
    this->sub_140e99e70();
    return;
}

void class_1465f6400::sub_140e97820(uint16_t a2)
{
    struct class_1465f6400 *self = this;
    struct s_140e97820_32 *v1;
    uint64_t v2, v5, v6, v7;
    uint32_t v3;
    void *v4;

    self->f0x194_16 = a2;
    self->f0x15c_32 = 0;
    self->f0x196_16 = 0;
    v1 = (struct s_140e97820_32 *)self->f0x80_64;
    if (__builtin_expect(!!(v1->f0x4c_32 <= a2), 1)) {
        return;
    }
    v2 = v1->f0x50_64 + (uint64_t)a2 * 240;
    if (v2 + 168 == (uint64_t)&self->f0xa0_32) {
        return;
    }
    self->f0xa4_32 = 0;
    v3 = *(uint32_u *)(v2 + 172);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 176);
    v5 = (uint64_t)v3 << 3;
    if (self->f0xa0_32 < v3) {
        v6 = self->f0xa8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0xa8_64 = 0;
        self->f0xa0_32 = 0;
        v7 = sub_144d9c140(4, v5);
        self->f0xa8_64 = v7;
        if (v7 == 0) {
            __trap("bp");
        }
        self->f0xa0_32 = v3;
    }
    memcpy(((void *)(self->f0xa8_64)), v4, v5);
    self->f0xa4_32 = v3;
    return;
}

void class_1465f6400::sub_140e97910(struct s_140e94a20_32 *a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4;
    int64_t v5;
    struct s_141ac2060_0 *v6;
    uint32_t v7, v8, v11, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v31, v32, v36, v41, v42, v43;
    struct s_140e97910_32 *v9;
    uint16_t v10, v35;
    uint8_t v12, v13, v37, v38;
    void *v14, *v15, *v21, *v25, *v39, *v40, *v44;
    uint128_t v22, v26;
    uint64_t v30, v33, v45, v46, v47;
    struct s_140e97910_33 *v34;
    uint8_t local_114[20];
    uint8_t local_100[17];
    uint8_t local_e8[116];

    if (__builtin_expect(!!((uint8_t)sub_144db7790() == 0), 1)) {
        return;
    }
    v1 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 96));
    sub_140004b40(v1);
    v2 = a2->f0x9c_32;
    v3 = a2->f0x88_32;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        sub_144d9dab0(v1);
        return;
    }
    v4 = v3;
    v5 = v2;
    v6 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208));
    do {
        if (v4 < 1) goto continue_b12;
        v7 = *(uint32_u *)(a2->f0x68_64 + (v5 << 2));
        v8 = v7 & 0xffff;
        if (v8 == 0xffff) goto continue_b12;
        if (v8 > 4799) goto continue_b12;
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v8 << 3) + 3120)));
        if (v9 == NULL) goto continue_b12;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_b12;
        if ((v12 | v13) == 0) goto continue_b12;
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) goto continue_b12;
        v15 = ((char *)(v14)) + (uint64_t)v11 * 52;
        if (*(uint8_t *)(((char *)(v15)) + 43) != 11) goto continue_b12;
        if ((*(uint32_u *)(((char *)(v15)) + 16) & 0x400) == 0) goto continue_b12;
        v16 = this->f0xd0_32;
        if (__builtin_expect(!!(v16 != 0), 1)) {
            v17 = v16 - 1;
            v18 = (v11 ^ v7) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)this->f0xd8_64;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = v20 >> 7;
            for (;;) {
                v24 = v23 & v17;
                v25 = ((char *)(v21)) + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = (uint16_t)v27;
                    for (;;) {
                        *(ptr_u *)&local_114[4] = v6;
                        v29 = ctz32(v28);
                        v30 = (uint64_t)v25 + ((uint64_t)v29 << 3) + 16;
                        if (*(uint16_u *)v30 != 0xffff && *(uint32_u *)v30 == v7) {
                            v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_114[4]));
                            if (((v24 << 4) | v29) != -1) goto continue_b12;
                            goto break_b18;
                        }
                        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_114[4]));
                        v31 = (v28 - 1) & v28;
                        if (v31 == 0) break;
                        v28 = v31;
                    }
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                v23 = v24 + 1;
            }
        }
    break_b18:
        *(ptr_u *)&local_114[12] = v1;
        sub_140bbed00(((struct s_140bbed00_0 *)(local_e8)));
        *(uint128_t *)local_e8 = *(uint128_u *)v15;
        *(uint32_u *)&local_e8[16] = 0x42be0000;
        *(uint8_t *)&local_e8[60] = *(uint8_t *)&local_e8[60] | 4;
        *(uint32_u *)&local_e8[88] = 0x3fff;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_e8))) != 0) {
            v32 = *(uint32_u *)&local_e8[112];
            v33 = (uint64_t)v32 & 0xffff;
            if (v33 != 0xffff && (uint32_t)v33 <= 4799) {
                v34 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v33 << 3) + 3120)));
                if (v34 != NULL) {
                    v35 = v34->f0x8_16;
                    v36 = v32 >> 16;
                    v37 = v35 != 0;
                    v38 = v34->f0x48_16 != 0;
                    if (v36 < v35) {
                        if ((v37 | v38) != 0) {
                            v39 = (void *)v34->f0x0_64;
                            if (v39 != NULL) {
                                v40 = ((char *)(v39)) + (uint64_t)v36 * 52;
                                if (5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(((char *)(v15)) + 8) - *(float_u *)(((char *)(v40)) + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v41 = *(uint32_u *)(((char *)(v15)) + 20);
                                    *(uint32_u *)local_114 = v41;
                                    v42 = *(uint32_u *)(((char *)(v40)) + 20);
                                    sub_141ac2060(v6, ((struct s_1400155c0_1 *)(local_100)), local_114);
                                    v43 = *(uint32_u *)&local_100[12];
                                    v45 = v43 & 0xf;
                                    v44 = *(ptr_u *)local_100;
                                    v46 = v43 >> 4;
                                    if (*(uint8_t *)&local_100[16] == 1) {
                                        v47 = v46 * 144 + (uint64_t)v44 + (v45 << 3);
                                        *(uint32_u *)(v47 + 16) = v41;
                                        *(uint32_u *)(v47 + 20) = 0xffffffff;
                                    }
                                    *(uint32_u *)(((char *)(v44)) + v46 * 144 + (v45 << 3) + 20) = v42;
                                }
                            }
                        }
                    }
                }
            }
        }
        v4 = a2->f0x88_32;
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_114[12]));
    continue_b12:
        v5 = v5 + 1;
    } while (v5 < v4);
    sub_144d9dab0(v1);
    return;
}

int8_t class_1465f6400::sub_140e97c70()
{
    bool v1;
    uint64_t v2, v10, v12;
    uint128_t v3, v4, v5, v13, v16, v17, v18;
    float v6, v7, v8;
    void *v9;
    uint8_t v11, v15, v19;
    uint32_t v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = sub_140e97e40();
    } else {
        v2 = sub_140e97e20();
    }
    v3 = *(uint128_t *)(*(uint64_u *)&g_14a4b9c50 + 944);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) + (float)(int32_t)((uint32_t)(uint8_t)v2 << 5);
    v9 = ((char *)((void *)this)) + 240;
    local_68 = *(uint128_t *)v9;
    v10 = sub_140b724d0(&local_68, v8, 4.0f);
    v11 = (uint8_t)v10 ^ 3;
    if (__builtin_expect(!!((uint8_t)v10 != 0 || !v1), 1)) {
        return v11;
    }
    v12 = sub_140e8fd60(((struct s_1406d1780_3 *)(this)));
    if ((uint8_t)v12 < 2) {
        return 3;
    }
    sub_140e9b1e0(((struct s_1406d1780_3 *)(this)), &local_78);
    v13 = local_78;
    v14 = movemask32x4(v_fcmp_oeq32x4(v13, 0));
    v15 = ~(uint8_t)v14;
    if (__builtin_expect(!!((v15 & 7) == 0), 0)) {
        v12 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
        return 3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(this->f0x80_64, this->f0x88_64,   &v16);
    v17 = (uint32_t)v16;
    v18 = *(uint128_t *)v9;
    v19 = (uint8_t)v12 - 1;
    for (;;) {
        v18 = v_fsub32x4(v18, v_fmul32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        local_88 = v18;
        v12 = sub_140b724d0(&local_88, v8, 4.0f);
        if ((uint8_t)v12 != 0) break;
        if (v19 == 1) {
            return 3;
        }
        v19 = v19 - 1;
    }
    return 2;
}

int8_t sub_140e97e20(void)
{
    struct s_140e97e20_32 *v1;

    v1 = ((struct s_140674770_0 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x12c_8;
}

int8_t sub_140e97e40(void)
{
    struct s_140e97e40_32 *v1;

    v1 = ((struct s_140e97e40_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x12d_8;
}

int8_t class_1465f6400::sub_140e97e60()
{
    uint64_t rbx;
    struct class_1465b2330 *v1, *v2, *v5;
    struct s_140e97e60_32 *v3;
    uint128_t v4;
    uint8_t v6, v7;
    uint64_t v8;
    uint128_t local_78;
    uint8_t local_68[72];

    v1 = (struct class_1465b2330 *)this->f0xe8_64;
    if (v1 == NULL) {
        v2 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v2 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v2))->ctor();
            v2->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v2->f0x14_8 = 0;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v2)) + 48)));
            sub_140d25170(v2);
        }
        this->f0xe8_64 = (uint64_t)v2;
        local_78 = *(uint128_t *)(((char *)((void *)this)) + 240);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
        v3 = (struct s_140e97e60_32 *)this->f0x88_64;
        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(this->f0x80_64, v3,   &v4);
        sub_140d24f50(v2, ((struct s_1401013c0_1 *)(local_68)), insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)(g_146162990 + ((uint64_t)((v3->f0x28_8 & 1) == 0) << 2))), 0, 32), 0);
        this->f0x144_32 = *(uint32_u *)&g_14abbef40 + 5000;
        v1 = (struct class_1465b2330 *)this->f0xe8_64;
        rbx = (uint64_t)local_68;
    }
    sub_140c84670(v1);
    v5 = (struct class_1465b2330 *)this->f0xe8_64;
    if (v5->f0x13_8 != 0) {
        v6 = v5->f0x11_8;
        v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0xe8_64 = 0;
        this->f0x144_32 = 0;
        v7 = v6 | 2;
    } else {
        v8 = sub_144db7770(this->f0x144_32);
        if ((uint8_t)v8 != 0) {
            v5->vt->vf0_deleting_dtor(v5, 1);
            this->f0xe8_64 = 0;
            this->f0x144_32 = 0;
            v7 = 2;
        } else {
            v7 = 4;
        }
    }
    return v7;
}

void class_1465f6400::sub_140e97fc0(struct s_1406d1780_2 *a2)
{
    uint64_t v1, v8, v14, v19, v31, v32, v36, v37, v44, v56, v59, v60, v67;
    float v2, v3, v6, v7, v9, v10, v12, v15;
    int32_t v4;
    uint32_t v5, v16, v18, v23, v35, v40, v43, v47, v58, v63, v66, v70;
    uint16_t v11, v22, v39, v46, v62, v69;
    void *v13, *v20, *v26, *v27, *v30, *v33, *v50, *v73;
    uint128_t v17, v29, v51, v52, v53, v54, v55, v57, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88;
    struct s_140e97fc0_34 *v21;
    uint8_t v24, v25, v28, v34, v41, v42, v48, v49, v64, v65, v71, v72;
    struct s_140e97fc0_39 *v38;
    struct s_140e97fc0_36 *v45;
    struct s_140e97fc0_37 *v61;
    struct s_140e97fc0_38 *v68;
    uint8_t local_140[24];
    uint8_t local_128[24];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[40];
    uint8_t local_98[36];

    if (__builtin_expect(!!((this->f0x190_8 & 0x10) == 0), 1)) {
        v1 = sub_140e91450(((struct s_140e69ee0_32 *)(this->f0x88_64)), 0);
        v2 = this->f0x16c_f32;
        v3 = a2->f0x4_f32;
        v4 = (uint8_t)v1 > 1 ? (uint32_t)(uint8_t)v1 : 1;
        v5 = this->f0x190_32;
        if (__builtin_expect(!!(!(v2 > 0.0f)), 1)) {
            if (__builtin_expect(!!((v5 >> 10) & 1), 1)) {
                this->f0x16c_32 = 0;
                this->f0x190_32 = v5 & 0xfffffbff;
            } else {
                v6 = a2->f0x8_f32;
                if (!(v6 > 0.0f)) {
                    v7 = 0.0f;
                    v2 = v3 * (float)(int32_t)(uint32_t)this->f0x19b_8 / (float)v4 + v7;
                } else {
                    v8 = sub_1403639b0();
                    v9 = f32_round_trunc((float)(int32_t)((uint32_t)sub_140787a30(*(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4) * (uint32_t)v8) * 0.001f) / (v6 * 60.0f);
                    v10 = (v9 - f32_round_floor(v9)) * v3;
                    v2 = v3 * (float)(int32_t)(uint32_t)this->f0x19b_8 / (float)v4 + v10;
                }
            }
        } else {
            this->f0x16c_32 = 0;
            if ((v5 >> 10) & 1) {
                this->f0x190_32 = v5 & 0xfffffbff;
            } else {
                v2 = v3 * (float)(int32_t)(uint32_t)this->f0x19b_8 / (float)v4 + v2;
            }
        }
        if (__builtin_expect(!!(v2 > v3), 0)) {
            v2 = v2 - v3;
            if (v2 > v3) {
                v2 = v2 - v3;
            }
        }
        v11 = a2->f0x4c_16;
        if (v11 == 0) {
            this->sub_140e986d0(); return;
        }
        v12 = 0.0f;
        v13 = (void *)(a2->f0x50_64 + 100);
        v14 = 0;
        for (;;) {
            v15 = v12 + *(float_u *)v13;
            v16 = as_u32(v15);
            if (!(v2 > v15)) break;
            v14 = v14 + 1;
            if (v11 == v14) {
                this->sub_140e986d0(); return;
            }
            v12 = as_f32(v16);
            v13 = ((char *)(v13)) + 240;
        }
        this->f0x15c_f32 = v2 - v12;
        this->f0x194_16 = v14;
        this->sub_140e986d0(); return;
    }
    sub_1406d17d0(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_140)));
    if (__builtin_expect(!!((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_140))) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0), 0)) {
        sub_1458f6430(((void *)(*(uint64_u *)(this->f0x80_64 + 80))), this->f0x194_16, local_98);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_98[16])) & 7) != 0) {
            local_d8 = *(uint128_t *)&local_98[16];
            this->sub_140e930e0(&local_d8);
            v17 = *(uint32_u *)&local_98[32];
            goto L_b22;
        }
        *(uint64_u *)&local_128[16] = 0xffffffff7f7fffff;
        sub_140e95210(((struct s_140e92800_0 *)(local_140)), local_c8);
        *(uint128_t *)local_128 = *(uint128_t *)local_c8;
        sub_14014cfb0(((struct s_14014cfb0_0 *)(local_c8)));
        *(uint128_t *)&local_c8[16] = *(uint128_t *)local_128;
        *(uint32_u *)&local_c8[8] = 0x41c80000;
        *(ptr_u *)local_c8 = (void *)sub_14285f410;
        *(ptr_u *)&local_c8[32] = local_128;
        sub_14038d060(((struct s_14038d090_0 *)(local_c8)));
        if (*(uint16_u *)&local_128[20] != 0xffff) {
            v18 = *(uint32_u *)&local_128[20];
            v19 = (uint64_t)v18 & 0xffff;
            if (__builtin_expect(!!(v19 != 0xffff), 0)) {
                if ((uint32_t)v19 <= 4799) {
                    v20 = *(ptr_u *)&g_14a9e88c0;
                    v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 3) + 3120)));
                    if (v21 != NULL) {
                        v22 = v21->f0x8_16;
                        v23 = v18 >> 16;
                        v24 = v22 != 0;
                        v25 = v21->f0x48_16 != 0;
                        if (v23 < v22) {
                            if ((v24 | v25) != 0) {
                                v26 = (void *)v21->f0x0_64;
                                if (v26 != NULL) {
                                    v27 = ((char *)(v26)) + (uint64_t)v23 * 52;
                                    v28 = *(uint8_t *)(((char *)(v27)) + 44);
                                    if (v28 != 0) {
                                        v29 = *(uint128_t *)local_128;
                                        v30 = *(ptr_u *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint16_u *)(((char *)(v27)) + 20) << 3) + 3120) + 16);
                                        v31 = *(int16_u *)(((char *)(v27)) + 38);
                                        v32 = v28;
                                        do {
                                            v33 = ((char *)(v30)) + ((uint64_t)(uint32_t)v31 << 5);
                                            v34 = *(uint8_t *)(((char *)(v33)) + 27);
                                            if (((v34 != 0) & (*(uint8_t *)(((char *)(v33)) + 26) != 0)) == 0) {
                                                if (v34 == 0) goto continue_140e983d2;
                                                v35 = *(uint32_u *)v33;
                                                v36 = (uint64_t)v35 & 0xffff;
                                                if (v36 != 0xffff) {
                                                    if ((uint32_t)v36 > 4799) {
                                                        v37 = 0;
                                                    } else {
                                                        v38 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v36 << 3) + 3120)));
                                                        if (v38 == NULL) {
                                                            v37 = 0;
                                                        } else {
                                                            v39 = v38->f0x8_16;
                                                            v40 = v35 >> 16;
                                                            v41 = v39 != 0;
                                                            v42 = v38->f0x48_16 != 0;
                                                            if (v40 >= v39) {
                                                                v37 = 0;
                                                            } else if ((v41 | v42) == 0) {
                                                                v37 = 0;
                                                            } else {
                                                                v37 = (uint64_t)v40 * 52 + v38->f0x0_64;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v37 = 0;
                                                }
                                                v43 = *(uint32_u *)(((char *)(v33)) + 4);
                                                v44 = (uint64_t)v43 & 0xffff;
                                                if (v44 == 0xffff || (uint32_t)v44 > 4799) goto continue_140e983d2;
                                                v45 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v44 << 3) + 3120)));
                                                if (v45 == NULL) goto continue_140e983d2;
                                                v46 = v45->f0x8_16;
                                                v47 = v43 >> 16;
                                                v48 = v46 != 0;
                                                v49 = v45->f0x48_16 != 0;
                                                if (v47 >= v46 || (v48 | v49) == 0 || v37 == 0) goto continue_140e983d2;
                                                v50 = (void *)v45->f0x0_64;
                                                if (v50 == NULL) goto continue_140e983d2;
                                                v51 = v_fsub32x4(*(uint128_u *)(((char *)(v50)) + (uint64_t)v47 * 52), *(uint128_u *)v37);
                                                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                                v55 = rsqrtps(v54);
                                                v56 = (uint64_t)local_e8;
                                                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                                            } else {
                                                v58 = *(uint32_u *)v33;
                                                v59 = (uint64_t)v58 & 0xffff;
                                                if (v59 != 0xffff) {
                                                    if ((uint32_t)v59 > 4799) {
                                                        v60 = 0;
                                                    } else {
                                                        v61 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v59 << 3) + 3120)));
                                                        if (v61 == NULL) {
                                                            v60 = 0;
                                                        } else {
                                                            v62 = v61->f0x8_16;
                                                            v63 = v58 >> 16;
                                                            v64 = v62 != 0;
                                                            v65 = v61->f0x48_16 != 0;
                                                            if (v63 >= v62) {
                                                                v60 = 0;
                                                            } else if ((v64 | v65) == 0) {
                                                                v60 = 0;
                                                            } else {
                                                                v60 = (uint64_t)v63 * 52 + v61->f0x0_64;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v60 = 0;
                                                }
                                                v66 = *(uint32_u *)(((char *)(v33)) + 4);
                                                v67 = (uint64_t)v66 & 0xffff;
                                                if (v67 == 0xffff || (uint32_t)v67 > 4799) goto continue_140e983d2;
                                                v68 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v67 << 3) + 3120)));
                                                if (v68 == NULL) goto continue_140e983d2;
                                                v69 = v68->f0x8_16;
                                                v70 = v66 >> 16;
                                                v71 = v69 != 0;
                                                v72 = v68->f0x48_16 != 0;
                                                if (v70 >= v69 || (v71 | v72) == 0 || v60 == 0) goto continue_140e983d2;
                                                v73 = (void *)v68->f0x0_64;
                                                if (v73 == NULL) goto continue_140e983d2;
                                                v74 = *(uint128_u *)v60;
                                                v75 = v_fsub32x4(*(uint128_u *)(((char *)(v73)) + (uint64_t)v70 * 52), v74);
                                                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                                v79 = rsqrtps(v78);
                                                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
                                                v80 = v_fsub32x4(v29, v74);
                                                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                                v84 = rsqrtps(v83);
                                                v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
                                                v86 = (uint64_t)v57;
                                                v87 = v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 6, 4), v_shuffle64x2(v86, v86, 0, 0));
                                                if (!(0.0f > as_f32((uint32_t)v87) - as_f32((uint32_t)v_shuffle32x4(v87, v87, 3, 3, 7, 7)))) goto continue_140e983d2;
                                                v56 = (uint64_t)local_f8;
                                            }
                                            *(uint128_t *)v56 = *(uint128_t *)local_128;
                                            this->sub_140e930e0(((void *)(v56)));
                                            v88 = atan2f(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v57, v57, 1, 1, 3, 3));
                                            v17 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v88) + 3.1415927f), v88, insert128(v88, as_u32(as_f32((uint32_t)v88) + 6.2831855f), 0, 32)), insert128(v88, as_u32(as_f32((uint32_t)v88) + -6.2831855f), 0, 32));
                                            goto L_b22;
                                        continue_140e983d2:
                                            v31 = v31 + 1;
                                            v32 = v32 - 1;
                                        } while (v32 != 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140e95210(((struct s_140e92800_0 *)(local_140)), local_108);
    this->sub_140e930e0(local_108);
    ((__regs_t (*)(FD_ANYARGS))sub_14285f450)(local_140,   &v17);
L_b22:
    this->f0x168_32 = v17;
    this->f0x196_16 = (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_140))) - 1;
    return;
}

void class_1465f6400::sub_140e986d0()
{
    uint64_t v1;
    float v2, v5, v6, v8;
    uint32_t v3, v7;
    uint128_t v4, v9;
    uint8_t local_70[24];

    sub_1406d17d0(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_70)));
    if (__builtin_expect(!!((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_70))) == 0), 0)) {
        return;
    }
    if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_70))) == 0) {
        return;
    }
    v1 = 0;
    v2 = 0.0f;
    v3 = 0;
    for (;;) {
        v4 = sub_140e98810(((struct s_140e92800_0 *)(local_70)), v1);
        v5 = this->f0x15c_f32;
        v6 = as_f32((uint32_t)v4) + v2;
        if (v6 > v5) break;
        v7 = v3 + 1;
        if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_70))) <= (uint16_t)v7) {
            return;
        }
        v1 = (uint16_t)v7;
        v2 = v6;
        v3 = v7;
    }
    this->f0x158_f32 = v5 - v2;
    this->f0x15c_f32 = v2;
    this->f0x160_f32 = v6;
    this->f0x196_16 = v3;
    this->f0x124_32 = *(uint32_u *)&g_14abbef40;
    this->sub_140e92910();
    v8 = this->f0x158_f32;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) || 1e-6f >= f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))), 1)) {
        v9 = 0xbf800000;
    } else {
        v9 = (uint128_t)as_u32(v8 / as_f32((uint32_t)v4));
    }
    this->sub_140e8f6e0(v9);
    this->f0x190_32 = this->f0x190_32 | 0x2004;
    return;
}

uint128_t sub_140e98810(struct s_140e92800_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint32_t)sub_140e928a0(a1) - 1 <= a2), 0)) {
        v1 = 0;
    } else {
        sub_140e92800(a1, &local_38, a2);
        sub_140e92800(a1, &local_48, a2 + 1);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    }
    return v1;
}

void sub_140e988c0(struct class_1466ccae0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v9, v10, v13, v15, v16, v17, v20, v21, v24, v26, v27, v28, v29, v32, v35,
        v36, v38, v39;
    v256_t v5;
    int32_t v7, v11, v18, v22, v31, v34;
    void *v8, *v19, *v33;
    struct s_140e988c0_34 *v12;
    struct class_1466cdba0 *v14;
    struct s_140e988c0_35 *v23;
    struct class_1466cdbb0 *v25;
    struct s_140e988c0_32 *v30;
    float v37;
    struct s_140e988c0_33 *v40;
    uint8_t local_88[41];

    if (a1->f0x110_8 != 0) {
        return;
    }
    if (a1->f0x30_16 == 0xffff) {
        return;
    }
    v1 = (uint32_t)sub_142138fd0();
    a1->f0x10c_32 = v1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 * 320;
    v3 = v2 + (uint64_t)g_14a030b90;
    v4 = v2 + (uint64_t)g_14a030c50;
    *(uint32_u *)v3 = a1->f0x20_32;
    *(uint32_u *)(g_14a030b94 + v2) = 0;
    *(v256_u *)(g_14a030bf0 + v2) = *(v256_u *)&a1->f0x30_16;
    *(uint32_u *)(g_14a030c10 + v2) = a1->f0x50_32;
    *(uint64_u *)(g_14a030c14 + v2) = a1->f0x54_64;
    *(uint32_u *)(g_14a030c1c + v2) = a1->f0x5c_32;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 112);
    *(v256_u *)(g_14a030c20 + v2) = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)(g_14a030c30 + v2) = v5;
    if (__builtin_expect(!!((uint64_t)a1 + 144 != v4), 0)) {
        v6 = v2 + (uint64_t)g_14a030c54;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = *(ptr_u *)(g_14a030c58 + v2);
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            for (;;) {
                VCALL(v8, 0)(v8, 0);
                v8 = ((char *)(v8)) + 24;
                v10 = v9 - 24;
                if (v9 == 24) break;
                v9 = v10;
            }
        }
        *(uint32_u *)v6 = 0;
        v11 = a1->f0x94_32;
        if (v11 != 0) {
            v12 = (struct s_140e988c0_34 *)a1->f0x98_64;
            v13 = v2 + (uint64_t)g_14a030c58;
            v14 = ((struct class_1466cdba0 *)(*(ptr_u *)v13));
            if (__builtin_expect(!!(*(uint32_u *)v4 < v11), 0)) {
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v4 = 0;
                v14 = (struct class_1466cdba0 *)sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                *(ptr_u *)v13 = v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v4 = v11;
            }
            v15 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            do {
                if (v14 == NULL) goto continue_b37;
                v14->vt = ((struct class_1466cdba0_vtbl *)((void *)&g_1466cdba0));
                v14->f0x8_64 = 0;
                if ((void *)v14 != v12) {
                    sub_140872980(((char *)((void *)v14)) + 8, ((struct s_1400016d0_33 *)(v12->f0x8_64)));
                }
                v14->f0x10_8 = v12->f0x10_8;
                v14->f0x11_8 = v12->f0x11_8;
                v14->vt = ((struct class_1466cdba0_vtbl *)((void *)&g_1466cdba0));
            continue_b37:
                v14 = ((struct class_1466cdba0 *)(((char *)((void *)v14)) + 24));
                v12 = ((struct s_140e988c0_34 *)(((char *)((void *)v12)) + 24));
                v15 = v15 - 24;
            } while (v15 != 0);
            *(uint32_u *)v6 = v11;
        }
    }
    v16 = v2 + (uint64_t)g_14a030c60;
    if (__builtin_expect(!!((uint64_t)a1 + 160 != v16), 0)) {
        v17 = v2 + (uint64_t)g_14a030c64;
        v18 = *(uint32_u *)v17;
        if (v18 != 0) {
            v19 = *(ptr_u *)(g_14a030c68 + v2);
            v20 = (uint64_t)v18 << 5;
            for (;;) {
                VCALL(v19, 0)(v19, 0);
                v19 = ((char *)(v19)) + 32;
                v21 = v20 - 32;
                if (v20 == 32) break;
                v20 = v21;
            }
        }
        *(uint32_u *)v17 = 0;
        v22 = a1->f0xa4_32;
        if (v22 != 0) {
            v23 = (struct s_140e988c0_35 *)a1->f0xa8_64;
            v24 = v2 + (uint64_t)g_14a030c68;
            v25 = ((struct class_1466cdbb0 *)(*(ptr_u *)v24));
            if (*(uint32_u *)v16 < v22) {
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                *(uint32_u *)v16 = 0;
                *(uint64_u *)v24 = 0;
                v25 = (struct class_1466cdbb0 *)sub_144d9c140(8, (uint64_t)v22 << 5);
                *(ptr_u *)v24 = v25;
                if (v25 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v16 = v22;
            }
            v26 = (uint64_t)v22 << 5;
            do {
                if (v25 == NULL) goto continue_b52;
                v25->vt = ((struct class_1466cdbb0_vtbl *)((void *)&g_1466cdba0));
                v25->f0x8_64 = 0;
                if ((void *)v25 != v23) {
                    sub_140872980(((char *)((void *)v25)) + 8, ((struct s_1400016d0_33 *)(v23->f0x8_64)));
                }
                v25->f0x10_8 = v23->f0x10_8;
                v25->f0x11_8 = v23->f0x11_8;
                v25->vt = ((struct class_1466cdbb0_vtbl *)((void *)&g_1466cdbb0));
                v25->f0x18_32 = v23->f0x18_32;
                v25->f0x1c_32 = v23->f0x1c_32;
            continue_b52:
                v25 = ((struct class_1466cdbb0 *)(((char *)((void *)v25)) + 32));
                v23 = ((struct s_140e988c0_35 *)(((char *)((void *)v23)) + 32));
                v26 = v26 - 32;
            } while (v26 != 0);
            *(uint32_u *)v17 = v22;
        }
    }
    *(uint32_u *)(g_14a030c78 + v2) = a1->f0xb8_32;
    *(uint64_u *)(g_14a030c70 + v2) = a1->f0xb0_64;
    *(uint32_u *)(g_14a030c7c + v2) = a1->f0xbc_32;
    *(uint32_u *)(g_14a030c80 + v2) = a1->f0xc0_32;
    *(uint64_u *)(g_14a030c84 + v2) = a1->f0xc4_64;
    *(uint64_u *)(g_14a030c8c + v2) = a1->f0xcc_64;
    *(uint32_u *)(g_14a030c94 + v2) = a1->f0xd4_32;
    *(uint32_u *)(g_14a030c98 + v2) = a1->f0xd8_32;
    *(uint32_u *)(g_14a030c9c + v2) = a1->f0xdc_32;
    *(uint32_u *)(g_14a030ca0 + v2) = a1->f0xe0_32;
    v27 = a1->f0xef_64;
    *(uint64_u *)(g_14a030ca8 + v2) = a1->f0xe8_64;
    *(uint64_u *)(g_14a030caf + v2) = v27;
    v28 = v2 + (uint64_t)g_14a030cc4;
    *(uint32_u *)v28 = 0;
    *(float_u *)(g_14a030ba0 + v2) = f32_min_x86(a1->f0x54_f32, 3.4028235e38f);
    *(uint32_u *)(g_14a030ba4 + v2) = a1->f0x104_32;
    v29 = a1->f0xe8_64;
    if (v29 != 0) {
        v30 = (struct s_140e988c0_32 *)sub_1400bf810(v29, 0, 0);
        if (v30 != NULL) {
            *(float_u *)(g_14a030b9c + v2) = v30->f0x44_f32 - v30->f0x34_f32;
        }
    }
    v31 = a1->f0x58_32;
    v32 = v2 + (uint64_t)g_14a030cc0;
    if (*(uint32_u *)v32 < v31) {
        v33 = (void *)sub_144d9c140(16, ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6));
        v34 = *(uint32_u *)v28;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            memcpy(v33, ((void *)(*(uint64_u *)(g_14a030cc8 + v2))), ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6));
        }
        v35 = v2 + (uint64_t)g_14a030cc8;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(ptr_u *)v35 = v33;
        *(uint32_u *)v32 = v31;
    }
    v37 = a1->f0xf0_f32;
    v38 = v2 + (uint64_t)g_14a030b98;
    *(float_u *)v38 = v37;
    v39 = a1->f0xe8_64;
    if (v39 != 0) {
        v40 = (struct s_140e988c0_33 *)sub_1400bf810(v39, 0, 0);
        if (v40 != NULL && (v40->f0x99_8 & 7) == 5) {
            *(float_u *)v38 = f32_fma(v40->f0x40_f32 - v40->f0x30_f32, 0.5f, v37);
        }
    }
    sub_140cf2300(((struct s_140cf2300_0 *)(local_88)));
    *(ptr_u *)&local_88[8] = (void *)sub_140c213d0;
    *(ptr_u *)&local_88[16] = (void *)sub_140c217f0;
    *(uint64_u *)&local_88[32] = v3;
    *(uint32_u *)local_88 = a1->f0x30_32;
    *(uint8_t *)&local_88[40] = a1->f0xba_8;
    sub_14116e280(((struct s_140cf2580_0 *)(((char *)((void *)&g_14a030ba8)) + v2)), local_88, 2);
    return;
}

int8_t class_1465f6400::sub_140e98e30()
{
    struct s_140e98e30_32 *v1;
    uint8_t v2, v14, v15, v25, v26;
    int32_t v3, v5, v8, v19;
    int32_t v4, v6, v9, v13, v18, v20, v24, v29;
    void *v7, *v16, *v17, *v27, *v28;
    uint64_t v10, v21;
    struct s_140e98e30_34 *v11;
    uint16_t v12, v23;
    struct s_140e98e30_33 *v22;

    v1 = (struct s_140e98e30_32 *)sub_1406d1940(((struct s_1406d1780_3 *)(this)));
    v2 = 1;
    if (v1 == NULL || (int32_t)v1->f0x64_32 < 2) {
        return v2;
    }
    v3 = v1->f0x88_32;
    if (v3 < 1) {
        return v2;
    }
    v4 = v1->f0x9c_32;
    v5 = v4 + 5;
    v6 = v5 >= v3 ? v3 : v5;
    if (v4 >= v6) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    if (this->f0x19c_8 == 0) {
        v8 = v4;
        for (;;) {
            if (v3 <= v8) goto continue_140e98f91;
            v9 = *(uint32_u *)(v1->f0x68_64 + ((int64_t)v8 << 2));
            v10 = (uint64_t)v9 & 0xffff;
            if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_140e98f91;
            v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v10 << 3) + 3120)));
            if (v11 == NULL) goto continue_140e98f91;
            v12 = v11->f0x8_16;
            v13 = v9 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) goto continue_140e98f91;
            v16 = (void *)v11->f0x0_64;
            if (v16 == NULL) goto continue_140e98f91;
            v17 = ((char *)(v16)) + (uint64_t)v13 * 52;
            if ((*(uint32_u *)(((char *)(v17)) + 48) & 0x2000c0) != 0 || *(int8_t *)(((char *)(v17)) + 17) < 0) {
                return v2;
            }
        continue_140e98f91:
            v18 = v8 + 1;
            if (__builtin_expect(!!(v6 == v18), 0)) {
                return 0;
            }
            v8 = v18;
        }
    }
    v19 = v4;
    do {
        if (v3 <= v19) goto continue_140e98f08;
        v20 = *(uint32_u *)(v1->f0x68_64 + ((int64_t)v19 << 2));
        v21 = (uint64_t)v20 & 0xffff;
        if (v21 == 0xffff || (uint32_t)v21 > 4799) goto continue_140e98f08;
        v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v21 << 3) + 3120)));
        if (v22 == NULL) goto continue_140e98f08;
        v23 = v22->f0x8_16;
        v24 = v20 >> 16;
        v25 = v23 != 0;
        v26 = v22->f0x48_16 != 0;
        if (v24 >= v23 || (v25 | v26) == 0) goto continue_140e98f08;
        v27 = (void *)v22->f0x0_64;
        if (v27 == NULL) goto continue_140e98f08;
        v28 = ((char *)(v27)) + (uint64_t)v24 * 52;
        if ((*(uint8_t *)(((char *)(v28)) + 48) & 0xc0) != 0 || *(int8_t *)(((char *)(v28)) + 17) < 0) {
            return v2;
        }
    continue_140e98f08:
        v29 = v19 + 1;
        v19 = v29;
    } while (v6 != (uint32_t)v19);
    return 0;
}

void sub_140e98fa0(struct s_140e98fa0_0 *a1, struct s_140e98fa0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v26, v27, v36, v127, v131, v148;
    struct s_140e98fa0_37 *v4;
    uint64_t v6, v11, v128;
    struct s_140e98fa0_38 *v7;
    uint8_t v8, v142, v146, v151, v152;
    void *v9, *v28, *v37, *v46, *v47, *v48, *v53, *v59, *v60, *v61, *v63, *v65, *v66, *v141, *v150;
    struct s_140e98fa0_1 *v10, *v20, *v107, *v116, *v125, *v126;
    int32_t v12, v17, v21, v22, v30, v34, v44, v52, v62, v70, v77, v82, v91, v92, v100, v101, v110, v111,
        v118, v120, v134;
    float v13, v14, v16, v18, v23, v24, v29, v31, v33, v38, v41, v42, v45, v49, v51, v54, v56, v57, v64,
        v67, v69, v71, v73, v74, v78, v79, v81, v83, v86, v87, v89, v90, v98, v99, v108, v109, v117, v119,
        v133, v135, v137, v143, v144;
    uint32_t v15, v19, v25, v32, v39, v43, v50, v55, v58, v68, v72, v75, v80, v84, v88, v94, v96, v103,
        v105, v113, v115, v122, v124, v136, v138, v145;
    struct s_140e98fa0_32 *v35;
    struct s_140e98fa0_33 *v40;
    struct s_140e98fa0_34 *v76;
    struct s_140e98fa0_35 *v85;
    bool v93, v95, v102, v104, v112, v114, v121, v123;
    struct s_140e98fa0_0 *v97, *v106, *v129, *v130, *v139, *v140, *v153;
    struct s_140e98fa0_36 *v132, *v147, *v149;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        *(uint64_u *)&local_70[32] = a3;
        *(ptr_u *)&local_70[40] = a2;
        for (;;) {
            if (*(int64_u *)&local_70[32] < 1) {
                v2 = v1 >> 6;
                v3 = v1 >> 5;
                v4 = ((struct s_140e98fa0_37 *)(((char *)((void *)a1)) + (v2 << 5) - 32));
                v5 = v2 + 1;
                do {
                    local_78 = (uint64_t)&g_1466cdba0;
                    *(uint64_u *)local_70 = 0;
                    if ((void *)v4 != &local_78) {
                        sub_140872980(local_70, ((struct s_1400016d0_33 *)(v4->f0x8_64)));
                    }
                    *(uint8_t *)&local_70[8] = v4->f0x10_8;
                    *(uint8_t *)&local_70[9] = v4->f0x11_8;
                    local_78 = (uint64_t)&g_1466cdbb0;
                    *(uint32_u *)&local_70[16] = v4->f0x18_32;
                    *(uint32_u *)&local_70[20] = v4->f0x1c_32;
                    sub_144a5cdb0(a1, v5 - 2, v3, ((struct class_1466cdbb0 *)(&local_78)));
                    ((struct class_1466cdba0 *)((struct class_1466cdba0 *)&local_78))->ctor();
                    v5 = v5 - 1;
                    v4 = ((struct s_140e98fa0_37 *)(((char *)((void *)v4)) - 32));
                } while (v5 > 1);
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 33) {
                    return;
                }
                v7 = ((struct s_140e98fa0_37 *)(((char *)((void *)a2)) - 32));
                do {
                    local_78 = (uint64_t)&g_1466cdba0;
                    *(uint64_u *)local_70 = 0;
                    if ((void *)v7 != &local_78) {
                        sub_140872980(local_70, ((struct s_1400016d0_33 *)(v7->f0x8_64)));
                    }
                    *(uint8_t *)&local_70[8] = v7->f0x10_8;
                    *(uint8_t *)&local_70[9] = v7->f0x11_8;
                    local_78 = (uint64_t)&g_1466cdbb0;
                    *(uint32_u *)&local_70[16] = v7->f0x18_32;
                    *(uint32_u *)&local_70[20] = v7->f0x1c_32;
                    if ((void *)v7 != a1) {
                        sub_140872980(((char *)((void *)v7)) + 8, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
                    }
                    v8 = a1->f0x10_8;
                    v7->f0x10_8 = v8;
                    if (v8 == 1) {
                        a1->f0x10_8 = 0;
                    }
                    v6 = v6 - 32;
                    v7->f0x11_8 = a1->f0x11_8;
                    v7->f0x18_32 = a1->f0x18_32;
                    v7->f0x1c_32 = a1->f0x1c_32;
                    sub_144a5cdb0(a1, 0, v6 >> 5, ((struct class_1466cdbb0 *)(&local_78)));
                    ((struct class_1466cdba0 *)((struct class_1466cdba0 *)&local_78))->ctor();
                    v7 = ((struct s_140e98fa0_37 *)(((char *)((void *)v7)) - 32));
                } while (v6 > 32);
                return;
            }
            v9 = ((char *)((void *)a2)) - 32;
            v10 = ((struct s_140e988c0_35 *)(((char *)((void *)a1)) + (v1 >> 6 << 5)));
            v11 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 5;
            if (v11 < 41) {
                v12 = v10->f0x1c_32;
                v13 = v10->f0x18_f32;
                v14 = a1->f0x18_f32;
                v15 = v13 > v14;
                if (__builtin_expect(!!((uint8_t)(f32_unordered(v13, v14) ? v15 : (f32_lessgreater(v13, v14) ? v15 : (uint32_t)(v12 < (int32_t)a1->f0x1c_32))) != 1), 1)) {
                    v16 = v13;
                    v17 = v12;
                } else {
                    sub_144a5cff0(v10, a1);
                    v16 = v10->f0x18_f32;
                    v17 = v10->f0x1c_32;
                }
                v18 = *(float_u *)(((char *)((void *)a2)) - 8);
                v19 = v18 > v16;
                if ((uint8_t)(f32_unordered(v16, v18) ? v19 : (f32_lessgreater(v16, v18) ? v19 : (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 4) < v17))) != 1) {
                    v20 = v10;
                } else {
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v9)), v10);
                    v21 = v10->f0x1c_32;
                    v22 = a1->f0x1c_32;
                    v23 = v10->f0x18_f32;
                    *(ptr_u *)&local_70[24] = a1;
                    v24 = a1->f0x18_f32;
                    v25 = v23 > v24;
                    if ((uint8_t)(f32_unordered(v23, v24) ? v25 : (f32_lessgreater(v23, v24) ? v25 : (uint32_t)(v21 < v22))) != 1) {
                        v20 = v10;
                    } else {
                        sub_144a5cff0(v10, ((struct s_140e988c0_35 *)(*(uint64_u *)&local_70[24])));
                        v20 = v10;
                    }
                }
            } else {
                v26 = (uint64_t)(v11 + 1) >> 3;
                v27 = v26 << 5;
                v28 = ((char *)((void *)a1)) + v27;
                v29 = *(float_u *)(((char *)(v28)) + 24);
                *(ptr_u *)&local_70[24] = v28;
                v30 = *(uint32_u *)(((char *)(v28)) + 28);
                v31 = a1->f0x18_f32;
                v32 = v29 > v31;
                if (__builtin_expect(!!((uint8_t)(f32_unordered(v29, v31) ? v32 : (f32_lessgreater(v29, v31) ? v32 : (uint32_t)(v30 < (int32_t)a1->f0x1c_32))) != 1), 1)) {
                    v33 = v29;
                    v34 = v30;
                } else {
                    v35 = ((struct s_140e988c0_35 *)(*(ptr_u *)&local_70[24]));
                    sub_144a5cff0(v35, a1);
                    v33 = as_f32(v35->f0x18_32);
                    v34 = v35->f0x1c_32;
                }
                v36 = v26 << 6;
                v37 = ((char *)((void *)a1)) + v36;
                v38 = *(float_u *)(((char *)(v37)) + 24);
                v39 = v38 > v33;
                if ((uint8_t)(f32_unordered(v33, v38) ? v39 : (f32_lessgreater(v33, v38) ? v39 : (uint32_t)(*(int32_u *)(((char *)(v37)) + 28) < v34))) == 1) {
                    v40 = ((struct s_140e988c0_35 *)(*(ptr_u *)&local_70[24]));
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v37)), v40);
                    v41 = v40->f0x18_f32;
                    v42 = a1->f0x18_f32;
                    v43 = v41 > v42;
                    if (__builtin_expect(!!((uint8_t)(f32_unordered(v41, v42) ? v43 : (f32_lessgreater(v41, v42) ? v43 : (uint32_t)((int32_t)v40->f0x1c_32 < (int32_t)a1->f0x1c_32))) == 1), 0)) {
                        sub_144a5cff0(((struct s_140e988c0_35 *)(*(uint64_u *)&local_70[24])), a1);
                    }
                }
                v44 = v10->f0x1c_32;
                v45 = v10->f0x18_f32;
                v46 = ((char *)((void *)v10)) - v27;
                v47 = ((char *)(v46)) + 28;
                v48 = ((char *)(v46)) + 24;
                v49 = *(float_u *)v48;
                v50 = v45 > v49;
                if ((uint8_t)(f32_unordered(v45, v49) ? v50 : (f32_lessgreater(v45, v49) ? v50 : (uint32_t)(v44 < *(int32_u *)v47))) != 1) {
                    v51 = v45;
                    v52 = v44;
                } else {
                    sub_144a5cff0(v10, ((struct s_140e988c0_35 *)(v46)));
                    v51 = v10->f0x18_f32;
                    v52 = v10->f0x1c_32;
                }
                v53 = ((char *)((void *)v10)) + v27;
                v54 = *(float_u *)(((char *)(v53)) + 24);
                v55 = v54 > v51;
                if (__builtin_expect(!!((uint8_t)(f32_unordered(v51, v54) ? v55 : (f32_lessgreater(v51, v54) ? v55 : (uint32_t)(*(int32_u *)(((char *)(v53)) + 28) < v52))) == 1), 0)) {
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v53)), v10);
                    v56 = v10->f0x18_f32;
                    v57 = *(float_u *)v48;
                    v58 = v56 > v57;
                    if ((uint8_t)(f32_unordered(v56, v57) ? v58 : (f32_lessgreater(v56, v57) ? v58 : (uint32_t)((int32_t)v10->f0x1c_32 < *(int32_u *)v47))) == 1) {
                        sub_144a5cff0(v10, ((struct s_140e988c0_35 *)(v46)));
                    }
                }
                v59 = ((char *)(v9)) - v36;
                v60 = ((char *)(v9)) + (-v26 << 5);
                v61 = ((char *)(v60)) + 28;
                v62 = *(uint32_u *)v61;
                v63 = ((char *)(v60)) + 24;
                v64 = *(float_u *)v63;
                v65 = ((char *)(v59)) + 28;
                v66 = ((char *)(v59)) + 24;
                v67 = *(float_u *)v66;
                v68 = v64 > v67;
                if ((uint8_t)(f32_unordered(v64, v67) ? v68 : (f32_lessgreater(v64, v67) ? v68 : (uint32_t)(v62 < *(int32_u *)v65))) != 1) {
                    v69 = v64;
                    v70 = v62;
                } else {
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v60)), ((struct s_140e988c0_35 *)(v59)));
                    v69 = *(float_u *)v63;
                    v70 = *(uint32_u *)v61;
                }
                v71 = *(float_u *)(((char *)((void *)a2)) - 8);
                v72 = v71 > v69;
                if ((uint8_t)(f32_unordered(v69, v71) ? v72 : (f32_lessgreater(v69, v71) ? v72 : (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 4) < v70))) == 1) {
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v9)), ((struct s_140e988c0_35 *)(v60)));
                    v73 = *(float_u *)v63;
                    v74 = *(float_u *)v66;
                    v75 = v73 > v74;
                    if ((uint8_t)(f32_unordered(v73, v74) ? v75 : (f32_lessgreater(v73, v74) ? v75 : (uint32_t)(*(int32_u *)v61 < *(int32_u *)v65))) == 1) {
                        sub_144a5cff0(((struct s_140e988c0_35 *)(v60)), ((struct s_140e988c0_35 *)(v59)));
                    }
                }
                v76 = ((struct s_140e98fa0_34 *)(*(ptr_u *)&local_70[24]));
                v77 = v10->f0x1c_32;
                v78 = v10->f0x18_f32;
                v79 = v76->f0x18_f32;
                v80 = v78 > v79;
                if ((uint8_t)(f32_unordered(v78, v79) ? v80 : (f32_lessgreater(v78, v79) ? v80 : (uint32_t)(v77 < (int32_t)v76->f0x1c_32))) != 1) {
                    v81 = v78;
                    v82 = v77;
                } else {
                    sub_144a5cff0(v10, ((struct s_140e988c0_35 *)(*(uint64_u *)&local_70[24])));
                    v81 = v10->f0x18_f32;
                    v82 = v10->f0x1c_32;
                }
                v83 = *(float_u *)v63;
                v84 = v83 > v81;
                if ((uint8_t)(f32_unordered(v81, v83) ? v84 : (f32_lessgreater(v81, v83) ? v84 : (uint32_t)(*(int32_u *)v61 < v82))) != 1) {
                    v20 = v10;
                } else {
                    sub_144a5cff0(((struct s_140e988c0_35 *)(v60)), v10);
                    v85 = ((struct s_140e98fa0_34 *)(*(ptr_u *)&local_70[24]));
                    v86 = v10->f0x18_f32;
                    v87 = v85->f0x18_f32;
                    v88 = v86 > v87;
                    if ((uint8_t)(f32_unordered(v86, v87) ? v88 : (f32_lessgreater(v86, v87) ? v88 : (uint32_t)((int32_t)v10->f0x1c_32 < (int32_t)v85->f0x1c_32))) == 0) {
                        v20 = v10;
                    } else {
                        sub_144a5cff0(v10, ((struct s_140e988c0_35 *)(*(uint64_u *)&local_70[24])));
                        v20 = v10;
                    }
                }
            }
            while ((uint64_t)v20 > (uint64_t)a1) {
                v89 = *(float_u *)(((char *)((void *)v20)) - 8);
                v90 = v20->f0x18_f32;
                v91 = *(uint32_u *)(((char *)((void *)v20)) - 4);
                v92 = v20->f0x1c_32;
                v93 = f32_lessgreater(v89, v90);
                v94 = v89 > v90;
                v95 = f32_unordered(v89, v90);
                if ((uint8_t)(v95 ? v94 : (v93 ? v94 : (uint32_t)(v91 < v92))) != 0) break;
                v96 = v90 > v89;
                if ((uint8_t)(v95 ? v96 : (v93 ? v96 : (uint32_t)(v92 < v91))) == 1) break;
                v20 = ((struct s_140e988c0_35 *)(((char *)((void *)v20)) - 32));
            }
            v97 = ((struct s_140e988c0_35 *)(((char *)((void *)v10)) + 32));
            while ((uint64_t)v97 < (uint64_t)a2) {
                v98 = v97->f0x18_f32;
                v99 = v20->f0x18_f32;
                v100 = v97->f0x1c_32;
                v101 = v20->f0x1c_32;
                v102 = f32_lessgreater(v98, v99);
                v103 = v98 > v99;
                v104 = f32_unordered(v98, v99);
                if ((uint8_t)(v104 ? v103 : (v102 ? v103 : (uint32_t)(v100 < v101))) != 0) break;
                v105 = v99 > v98;
                if ((uint8_t)(v104 ? v105 : (v102 ? v105 : (uint32_t)(v101 < v100))) == 1) break;
                v97 = ((struct s_140e988c0_35 *)(((char *)((void *)v97)) + 32));
            }
            v106 = v97;
            v107 = v20;
            for (;;) {
                if ((uint64_t)v97 < (uint64_t)a2) {
                    v108 = v20->f0x18_f32;
                    v109 = v97->f0x18_f32;
                    v110 = v20->f0x1c_32;
                    v111 = v97->f0x1c_32;
                    v112 = f32_lessgreater(v108, v109);
                    v113 = v108 > v109;
                    v114 = f32_unordered(v108, v109);
                    if ((uint8_t)(v114 ? v113 : (v112 ? v113 : (uint32_t)(v110 < v111))) == 0) {
                        v115 = v109 > v108;
                        if ((uint8_t)(v114 ? v115 : (v112 ? v115 : (uint32_t)(v111 < v110))) != 0) goto L_b43;
                        if (v97 != v106) {
                            sub_144a5cff0(v106, v97);
                        }
                        v106 = ((struct s_140e988c0_35 *)(((char *)((void *)v106)) + 32));
                    }
                    v97 = ((struct s_140e988c0_35 *)(((char *)((void *)v97)) + 32));
                    continue;
                }
            L_b43:
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v116 = v107;
                } else {
                    do {
                        v117 = v20->f0x18_f32;
                        v118 = v20->f0x1c_32;
                        v116 = ((struct s_140e988c0_35 *)(((char *)((void *)v107)) - 32));
                        v119 = *(float_u *)(((char *)((void *)v107)) - 8);
                        v120 = *(uint32_u *)(((char *)((void *)v107)) - 4);
                        v121 = f32_lessgreater(v119, v117);
                        v122 = v119 > v117;
                        v123 = f32_unordered(v119, v117);
                        if (__builtin_expect(!!((uint8_t)(v123 ? v122 : (v121 ? v122 : (uint32_t)(v120 < v118))) == 0), 0)) {
                            v124 = v117 > v119;
                            if ((uint8_t)(v123 ? v124 : (v121 ? v124 : (uint32_t)(v118 < v120))) != 0) {
                                v116 = v107;
                                goto L_b52;
                            }
                            v125 = ((struct s_140e988c0_35 *)(((char *)((void *)v20)) - 32));
                            if (v107 == v20) {
                                v20 = v125;
                            } else {
                                sub_144a5cff0(v125, v116);
                                v20 = v125;
                            }
                        }
                        v107 = v116;
                    } while ((uint64_t)v107 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v97 == a2 && (void *)v116 == a1) break;
                if ((void *)v116 == a1) {
                    if (v106 != v97) {
                        sub_144a5cff0(v20, v106);
                    }
                    v106 = ((struct s_140e988c0_35 *)(((char *)((void *)v106)) + 32));
                    sub_144a5cff0(v20, v97);
                    v97 = ((struct s_140e988c0_35 *)(((char *)((void *)v97)) + 32));
                    v20 = ((struct s_140e988c0_35 *)(((char *)((void *)v20)) + 32));
                    v107 = v116;
                } else {
                    v107 = ((struct s_140e988c0_35 *)(((char *)((void *)v116)) - 32));
                    if ((void *)v97 == a2) {
                        v126 = ((struct s_140e988c0_35 *)(((char *)((void *)v20)) - 32));
                        if (v116 != v20) {
                            sub_144a5cff0(v107, v126);
                        }
                        v106 = ((struct s_140e988c0_35 *)(((char *)((void *)v106)) - 32));
                        sub_144a5cff0(v126, v106);
                        v20 = v126;
                    } else {
                        sub_144a5cff0(v97, v107);
                        v97 = ((struct s_140e988c0_35 *)(((char *)((void *)v97)) + 32));
                    }
                }
            }
            v127 = *(uint64_u *)&local_70[32];
            v128 = *(uint64_u *)&local_70[40] - (uint64_t)v106;
            *(uint64_u *)&local_70[32] = (v127 >> 2) + (v127 >> 1);
            if ((int64_t)((uint64_t)v20 - (uint64_t)a1) >= v128) {
                sub_140e98fa0(v106, a2, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = v20;
                a2 = v20;
                v106 = a1;
            } else {
                sub_140e98fa0(a1, v20, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = a2;
                a1 = v106;
            }
            v1 = *(uint64_u *)&local_70[40] - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v1 < 1025), 1)) {
                a1 = v106;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v129 = ((struct s_140e988c0_35 *)(((char *)((void *)a1)) + 32));
    if ((void *)v129 == a2) {
        return;
    }
    *(ptr_u *)&local_70[32] = ((char *)((void *)a1)) + 8;
    v130 = a1;
    v131 = 0xffffffffffffffe0;
    v132 = ((struct s_140e98fa0_36 *)(((char *)((void *)a1)) + 40));
    do {
        local_78 = (uint64_t)&g_1466cdba0;
        *(uint64_u *)local_70 = 0;
        if ((void *)&local_78 != v129) {
            sub_140872980(local_70, ((struct s_1400016d0_33 *)(v130->f0x28_64)));
        }
        *(uint8_t *)&local_70[8] = v130->f0x30_8;
        *(uint8_t *)&local_70[9] = v130->f0x31_8;
        local_78 = (uint64_t)&g_1466cdbb0;
        v133 = v130->f0x38_f32;
        *(float_u *)&local_70[16] = v133;
        v134 = v130->f0x3c_32;
        *(uint32_u *)&local_70[20] = v134;
        v135 = a1->f0x18_f32;
        v136 = v133 > v135;
        if ((uint8_t)(f32_unordered(v133, v135) ? v136 : (f32_lessgreater(v133, v135) ? v136 : (uint32_t)(v134 < (int32_t)a1->f0x1c_32))) == 0) {
            v137 = *(float_u *)(((char *)((void *)v129)) - 8);
            v138 = v133 > v137;
            if ((uint8_t)(f32_unordered(v133, v137) ? v138 : (f32_lessgreater(v133, v137) ? v138 : (uint32_t)(v134 < *(int32_u *)(((char *)((void *)v129)) - 4)))) != 1) {
                v139 = v129;
            } else {
                v140 = v129;
                for (;;) {
                    sub_140872980(((char *)((void *)v140)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v140)) - 24))));
                    v141 = ((char *)((void *)v140)) - 16;
                    v142 = *(uint8_t *)v141;
                    v140->f0x10_8 = v142;
                    if (v142 == 1) {
                        *(uint8_t *)v141 = 0;
                    }
                    v140->f0x11_8 = *(uint8_t *)(((char *)((void *)v140)) - 15);
                    v140->f0x18_32 = *(uint32_u *)(((char *)((void *)v140)) - 8);
                    v140->f0x1c_32 = *(uint32_u *)(((char *)((void *)v140)) - 4);
                    v143 = *(float_u *)&local_70[16];
                    v144 = *(float_u *)(((char *)((void *)v140)) - 40);
                    v139 = ((struct s_140e988c0_35 *)(((char *)((void *)v140)) - 32));
                    v145 = v143 > v144;
                    if ((uint8_t)(f32_unordered(v143, v144) ? v145 : (f32_lessgreater(v143, v144) ? v145 : (uint32_t)(*(int32_u *)&local_70[20] < *(int32_u *)(((char *)((void *)v140)) - 36)))) != 0) {
                        v140 = v139;
                    } else {
                        break;
                    }
                }
            }
            if ((void *)v139 != &local_78) {
                sub_140872980(((char *)((void *)v139)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)local_70)));
            }
            v146 = *(uint8_t *)&local_70[8];
            v139->f0x10_8 = v146;
            if (v146 == 1) {
                *(uint8_t *)&local_70[8] = 0;
            }
            v139->f0x11_8 = *(uint8_t *)&local_70[9];
            v139->f0x18_32 = *(uint32_u *)&local_70[16];
            v139->f0x1c_32 = *(uint32_u *)&local_70[20];
        } else {
            v147 = v132;
            v148 = v131;
            do {
                v149 = ((struct s_140e98fa0_36 *)(((char *)((void *)v147)) - 32));
                sub_140872980(v147, ((struct s_1400016d0_33 *)(*(uint64_u *)v149)));
                v150 = ((char *)((void *)v147)) - 24;
                v151 = *(uint8_t *)v150;
                v147->f0x8_8 = v151;
                if (v151 == 1) {
                    *(uint8_t *)v150 = 0;
                }
                v147->f0x9_8 = *(uint8_t *)(((char *)((void *)v147)) - 23);
                v147->f0x10_32 = *(uint32_u *)(((char *)((void *)v147)) - 16);
                v147->f0x14_32 = *(uint32_u *)(((char *)((void *)v147)) - 12);
                v147 = v149;
                v148 = v148 + 32;
            } while (v148 != 0);
            if ((void *)&local_78 != a1) {
                sub_140872980(((void *)(*(uint64_u *)&local_70[32])), ((struct s_1400016d0_33 *)(*(uint64_u *)local_70)));
            }
            v152 = *(uint8_t *)&local_70[8];
            a1->f0x10_8 = v152;
            if (v152 == 1) {
                *(uint8_t *)&local_70[8] = 0;
            }
            a1->f0x18_32 = *(uint32_u *)&local_70[16];
            a1->f0x11_8 = *(uint8_t *)&local_70[9];
            a1->f0x1c_32 = *(uint32_u *)&local_70[20];
        }
        ((struct class_1466cdba0 *)((struct class_1466cdba0 *)&local_78))->ctor();
        v153 = ((struct s_140e988c0_35 *)(((char *)((void *)v129)) + 32));
        v130 = v129;
        v131 = v131 - 32;
        v132 = ((struct s_140e98fa0_36 *)(((char *)((void *)v132)) + 32));
        v129 = v153;
    } while ((void *)v129 != a2);
    return;
}

void class_1465f6400::sub_140e99a60()
{
    struct s_140e99a60_32 *v1;
    uint32_t v2, v5, v24;
    uint16_t v3;
    void *v4, *v12, *v27;
    uint64_t v6, v7, v15, v26, v29;
    uint128_t v8, v9, v13, v16, v17, v18, v19, v20, v30, v31, v32, v33, v34;
    float v10, v14, v21, v22, v23, v25, v28, v35, v36, v37;
    int64_t v11;

    if (__builtin_expect(!!(0.0f >= this->f0x120_f32), 1)) {
        return;
    }
    v1 = (struct s_140e99a60_32 *)sub_1406d1940(((struct s_1406d1780_3 *)(this)));
    if (v1 == NULL || (int32_t)v1->f0x64_32 < 2) {
        return;
    }
    v2 = v1->f0x88_32;
    if ((int32_t)v2 < 1) {
        return;
    }
    v3 = this->f0x196_16;
    if (v2 <= v3) {
        return;
    }
    v4 = (void *)v1->f0x68_64;
    v5 = this->f0x100_32;
    if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2)) != v5) {
        v6 = v1->f0x78_64 + (uint64_t)v3 * 12;
        v7 = *(uint64_u *)(v6 + 4);
        v8 = *(uint32_u *)v6;
        v9 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        v10 = this->f0x120_f32;
        v11 = v3;
        v12 = (void *)(v6 - 8);
        v13 = v9;
        v14 = 0.0f;
        for (;;) {
            if (v11 < 1) {
                this->f0x120_32 = 0;
                return;
            }
            v15 = *(uint64_u *)v12;
            v16 = *(uint32_u *)(((char *)(v12)) - 4);
            v17 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
            v18 = v_fsub32x4(v17, v13);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = f32_fma(-0.5f, v22 * v22 * v21, 0.5f);
            if (v11 > (int64_t)(uint64_t)v2) {
                v24 = 0xffffffff;
            } else {
                v24 = *(uint32_u *)(((char *)(v4)) + (v11 << 2) - 4);
            }
            v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(v23, v22, v22) * v21)) + v14;
            if (v24 != v5) goto continue_140e99bfa;
            v25 = v10 - v14;
            this->f0x158_32 = as_u32(v25);
            this->f0x120_32 = 0;
            return;
        continue_140e99bfa:
            if (__builtin_expect(!!(v14 > v10), 0)) {
                v26 = (uint64_t)v3 + 1;
                v27 = (void *)(v6 + 16);
                v28 = 0.0f;
                for (;;) {
                    if (v2 == v26) {
                        this->f0x120_32 = 0;
                        return;
                    }
                    v29 = *(uint64_u *)v27;
                    v30 = *(uint32_u *)(((char *)(v27)) - 4);
                    v31 = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
                    v32 = v_fsub32x4(v31, v9);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                    v36 = as_f32(rsqrtss(as_u32(v35)));
                    v28 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * v35, 0.5f), v36, v36) * v35) & (uint32_t)-(int32_t)(1.1754944e-38f <= v35)) + v28;
                    if (*(uint32_u *)(((char *)(v4)) + (v26 << 2)) != v5) {
                        v26 = v26 + 1;
                        v27 = ((char *)(v27)) + 12;
                        v9 = v31;
                    } else {
                        break;
                    }
                }
                v37 = v10 + v28;
                this->f0x158_32 = as_u32(v37);
                this->f0x120_32 = 0;
                return;
            }
            v11 = v11 - 1;
            v12 = ((char *)(v12)) - 12;
            v13 = v17;
        }
    }
    this->f0x158_32 = this->f0x120_32;
    return;
}

void class_1465f6400::sub_140e99cb0()
{
    struct s_140e99cb0_33 *v1;
    uint8_t v2, v5;
    uint128_t v3, v4, v6, v7, v8, v11, v12, v13, v14;
    float v9, v10, v15;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
    v2 = *(uint8_t *)(this->f0x88_64 + 40);
    if (v1 == NULL) {
        v3 = 0;
        v4 = 0x770967d0;
    } else {
        v5 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v5, v1->f0x9c_32, local_78) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_78 << 4));
        }
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_78);
        v12 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)this)) + 240));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v3 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.033333335f), 0, 32);
        v4 = insert128(0x370967d1, as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 8.190008e-6f, -0.0032760033f)), 0, 32);
    }
    v15 = *(float_u *)(g_146162978 + ((uint64_t)((v2 & 1) == 0) << 2));
    this->f0x130_32 = (uint32_t)f32_to_i64_trunc(f32_fma(-v15, as_f32((uint32_t)(~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32))), v15)) + *(uint32_u *)&g_14abbef40 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0x469c4000469c4000, 0x469c4000469c4000), insert128(0xc66a6000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v3)), -15000.0f, 20000.0f)), 0, 32))));
    return;
}

void class_1465f6400::sub_140e99e70()
{
    struct s_140e99e70_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32;
    uint64_t v3, v4, v5, v33;
    uint8_t v8;
    void *v11, *v14, *v17, *v29;
    uint128_t v15;

    v1 = ((struct s_140e99e70_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)this->f0x88_64;
    v3 = this->f0x19b_8 | ((uint64_t)v2 << 8);
    v4 = ((v2 >> 25) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v7 = v6 >> 7;
    for (;;) {
        v9 = v1->f0x2e0_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (void *)v1->f0x2e8_64;
            v12 = v9 - 1;
            v13 = v7 & v12;
            for (;;) {
                v14 = ((char *)(v11)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) == v3) {
                            v20 = v9 << 4;
                            v21 = v19 | (v13 << 4);
                            if (v21 == v20) {
                                return;
                            }
                            v22 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                    return;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v20 != v22);
                            return;
                        }
                        v24 = (v18 - 1) & v18;
                        if (v24 == 0) break;
                        v18 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v25 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v26 = v1->f0x2e4_32;
            if (__builtin_expect(!!(v26 != v9 * 1392 / 100), 1)) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v14)) + v27) = v8;
                v1->f0x2e4_32 = v1->f0x2e4_32 + 1;
                v28 = (v13 << 4) | v27;
                v29 = (void *)v1->f0x2e8_64;
                v30 = v1->f0x2e0_32 << 4;
                if (v28 == v30) {
                    v31 = v28;
                } else {
                    v31 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                }
                v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                *(uint64_u *)(v33 + 16) = v3;
                *(ptr_u *)(v33 + 24) = this;
                break;
            }
            v10 = v26;
        }
        sub_145cd1240(((struct s_1400262f0_0 *)(((char *)((void *)v1)) + 736)), v10 << 1);
    }
    return;
}

int32_t class_1465f6400::sub_140e9a080()
{
    uint32_t v1, v6, v8, v10, v21, v29, v32, v35, v37, v39;
    uint64_t v2, v9, v11, v12, v15, v16, v17, v19, v23, v26, v30, v34, v36, v38, v40;
    uint16_t v3;
    void *v4, *v5, *v7, *v20, *v22, *v24, *v27, *v28;
    float v13, v18;
    struct s_140e9a080_32 *v14;
    bool v25;
    struct s_140e9a080_33 *v31;
    struct s_140e9a080_34 *v33;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x88_64 + 40) & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = this->f0x80_64;
        v3 = this->f0x194_16;
        if (*(uint32_u *)(v2 + 76) <= v3) {
            return 0;
        }
        v4 = *(ptr_u *)(v2 + 80);
        sub_140e9a400(((struct s_140e9a400_0 *)(this)), ((struct s_140e9a400_1 *)(local_88)));
        v5 = ((char *)(v4)) + (uint64_t)v3 * 240;
        v6 = *(uint32_u *)(((char *)(v5)) + 216);
        v7 = *(ptr_u *)(((char *)(v5)) + 224);
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf)))) break;
                v10 = (uint32_t)v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v6 & 0xfffffff) * 400;
        local_c0 = *(uint64_u *)&local_88[8];
        v12 = (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf) * 24;
        if (v12 != v11) {
            v13 = *(float_u *)(v2 + 12);
            v14 = (struct s_140e9a080_32 *)this->f0x88_64;
            v15 = *(uint32_u *)&local_88[4];
            v16 = this->f0x19b_8;
            local_b8 = (uint64_t)this;
            local_a0 = v11 + 16;
            v17 = v14->f0x0_32;
            *(uint64_u *)local_98 = v15;
            local_90 = v15 << 2;
            v18 = v13 * v13;
            local_a8 = v16 | (v17 << 8);
            v19 = v12 + 16;
            for (;;) {
                v20 = ((char *)(v7)) + v19;
                v21 = *(uint32_u *)(((char *)(v20)) + 12);
                if (v21 != 0) {
                    v22 = *(ptr_u *)(((char *)(v20)) + 16);
                    v23 = (uint64_t)v21 * 3;
                    local_ac = *(uint32_u *)v20;
                    v24 = (void *)sub_144d9c140(1, v23);
                    v25 = v24 == NULL;
                    if (__builtin_expect(!!(v25), 0)) {
                        __trap("bp");
                    }
                    memcpy(v24, v22, v23);
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (*(uint32_u *)local_98 != 0) {
                        v26 = v23 + (uint64_t)v24;
                        v27 = v24;
                        v28 = (void *)local_c0;
                        do {
                            v29 = *(uint8_t *)v27 | (*(uint32_u *)(local_b8 + 404) << 16);
                            v30 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v28)) + v30) != v29) goto continue_140e9a21f;
                                v31 = (struct s_140e9a080_33 *)sub_1407b7000(local_ac);
                                v28 = (void *)local_c0;
                                v32 = v31->f0x4_32;
                                if (v32 == 0) break;
                                v33 = (struct s_140e9a080_34 *)v31->f0x8_64;
                                v34 = (uint64_t)v32 * 448;
                                for (;;) {
                                    v35 = v33->f0x8_32;
                                    if (__builtin_expect(!!(v35 == 6), 0)) {
                                        if (sub_140e93e80(((struct s_140e69ee0_32 *)(v33->f0x88_64)), v33->f0x19a_8) != 0) {
                                            local_68 = *(uint128_t *)(local_b8 + 240);
                                            v36 = (uint64_t)&local_68;
                                            goto L_b26;
                                        }
                                        v37 = v33->f0x8_32;
                                        v28 = (void *)local_c0;
                                    } else {
                                        v37 = v35;
                                    }
                                    if (v37 - 3 >= 3 || local_a8 <= (v33->f0x19b_8 | ((uint64_t)*(uint32_u *)v33->f0x88_64 << 8))) goto continue_b22;
                                    local_78 = *(uint128_t *)(local_b8 + 240);
                                    v36 = (uint64_t)&local_78;
                                L_b26:
                                    if ((uint8_t)sub_140e9a580(((void *)(v36)), v18, ((struct s_140e9a400_0 *)(v33)), v27) != 0) {
                                        v2 = 0;
                                        goto L_b28;
                                    }
                                    v28 = (void *)local_c0;
                                continue_b22:
                                    v2 = v34 - 448;
                                    if (__builtin_expect(!!(v34 != 448), 0)) {
                                        v33 = ((struct s_140e9a080_34 *)(((char *)((void *)v33)) + 448));
                                        v34 = v2;
                                    } else {
                                        break;
                                    }
                                }
                                break;
                            continue_140e9a21f:
                                v30 = v30 + 4;
                            } while (local_90 != v30);
                            v27 = ((char *)(v27)) + 3;
                        } while ((uint64_t)v27 != v26);
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                    }
                L_b28:
                    if (!v25) {
                        sub_144d9c130(((uint64_t)(v24)));
                    }
                    if ((uint8_t)v2 == 0) {
                        v1 = (v9 & 0xffffffffffffff00) | 1;
                        goto L_b43;
                    }
                }
                v38 = local_a0;
                if ((uint32_t)v9 == v8) {
                    v39 = v8;
                } else {
                    v39 = (uint32_t)v9 + 1;
                    for (;;) {
                        if (v39 >= v8) {
                            if (v39 == v8) {
                                v39 = v8;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
                        v39 = v39 + 1;
                    }
                }
                v19 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24 + 16;
                if (v19 == v38) break;
                v9 = v39;
            }
        }
        v1 = 0;
    L_b43:
        v40 = local_c0;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    return v1;
}

void sub_140e9a400(struct s_140e9a400_0 *a1, struct s_140e9a400_1 *a2)
{
    struct s_140e9a400_32 *v1;
    uint16_t v2, v4, v7, v13, v21;
    void *v3, *v5, *v6, *v8;
    uint128_t v9, v11, v12, v14, v15, v16, v17;
    uint64_t v10;
    uint32_t v18, v19, v20, v22, v23;
    struct s_140e9a400_33 *v24;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_140e9a400_32 *)a1->f0x80_64;
    v2 = a1->f0x194_16;
    if (v1->f0x4c_32 <= v2) {
        return;
    }
    v3 = (void *)v1->f0x50_64;
    v4 = (uint16_t)sub_141108840(((struct s_1406d1780_3 *)(a1)), 0);
    v5 = ((char *)(v3)) + (uint64_t)v2 * 240;
    v6 = ((char *)(v5)) + 204;
    if (*(uint32_u *)v6 - 1 <= v4) {
        return;
    }
    v7 = a1->f0x194_16;
    v8 = (void *)sub_144d9c140(4, 4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        *(uint32_u *)v8 = ((uint32_t)v7 << 16) | v4;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v10 = *(uint64_u *)(((char *)(v5)) + 208) + ((uint32_t)v4 << 4);
    v11 = v_fsub32x4(v9, *(uint128_u *)v10);
    v12 = v_fsub32x4(v9, *(uint128_u *)(v10 + 16));
    v13 = a1->f0x194_16;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))), 1)) {
        if (v4 == 0) {
            if (v13 == 0) {
                v18 = v1->f0x4c_16;
            } else {
                v18 = v13;
            }
            v19 = v18 - 1;
            v20 = v19;
            v21 = *(uint32_u *)(v1->f0x50_64 + (uint64_t)(uint16_t)v19 * 240 + 204) - 2;
        } else {
            v20 = v13;
            v21 = (uint32_t)v4 - 1;
        }
    } else {
        v22 = (uint32_t)v4 + 1;
        if (*(uint32_u *)v6 - 1 > (uint16_t)v22) {
            v20 = v13;
            v21 = v22;
        } else {
            v20 = v1->f0x4c_32 - 1 <= v13 ? 0 : (uint32_t)v13 + 1;
            v21 = 0;
        }
    }
    v23 = v21 | (v20 << 16);
    v24 = (struct s_140e9a400_33 *)sub_144d9c140(4, 8);
    v24->f0x0_32 = *(uint32_u *)v8;
    sub_144d9c130(((uint64_t)(v8)));
    a2->f0x8_64 = (uint64_t)v24;
    a2->f0x0_64 = 0x200000002;
    v24->f0x4_32 = v23;
    return;
}

int32_t sub_140e9a580(void *a1, float a2, struct s_140e9a400_0 *a3, void *a4)
{
    void *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v5;
    uint128_t v6, v7, v8;
    uint8_t local_48[16];

    sub_140e9a400(a3, ((struct s_140e9a400_1 *)(local_48)));
    v1 = *(ptr_u *)&local_48[8];
    v2 = *(uint32_u *)&local_48[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = *(uint8_t *)(((char *)(a4)) + 2) | ((uint32_t)*(uint8_t *)(((char *)(a4)) + 1) << 16);
        v5 = 0;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + v5) == v4), 0)) {
                v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), *(uint128_u *)a1);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
                goto L_b5;
            }
            v5 = v5 + 4;
        } while (v3 != v5);
    }
    v9 = 0;
L_b5:
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return v9;
}

int32_t sub_140e9a630(struct s_140e9a630_0 *a1, void *a2, void *a3)
{
    struct s_140e9a630_33 *v1;
    uint8_t v2, v9, v10, v19, v20, v22, v23, v24, v25, v26, v27, v31, v32, v33, v37, v38, v39;
    uint64_t v3, v8, v17, v18, v21, v28, v29, v30, v34, v35, v36;
    struct s_140e9a630_34 *v4, *v14;
    uint32_t v5, v6, v7, v11, v16;
    void *v12, *v15;
    uint128_t v13;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140e9a630_33 *)sub_1407b6ff0(*(uint32_u *)a1->f0x88_64);
    if (v1->f0x4_32 > 2) {
        v2 = (uint8_t)sub_140e91450(((struct s_140e69ee0_32 *)(a1->f0x88_64)), 0);
        if (v2 < 3) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_140e9a630_34 *)sub_144d9c140(4, (uint64_t)v2 << 3);
        v5 = v1->f0x4_32;
        if (v5 != 0) {
            local_70 = (uint64_t)a2;
            local_60 = (uint64_t)a3;
            v6 = 0;
            v7 = 0;
            v8 = v2;
            v9 = 255;
            v10 = 0;
            v11 = v5;
            do {
                v12 = (void *)(v1->f0x8_64 + (uint64_t)(uint8_t)v6 * 448);
                if ((*(uint8_t *)(((char *)(v12)) + 400) & 1) == 0 || *(int32_u *)(((char *)(v12)) + 8) < 2) goto continue_b11;
                v13 = sub_14544abd0(((struct s_1406d1780_3 *)(v12)));
                if (__builtin_expect(!!(v7 == (uint32_t)v8), 1)) {
                    v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    v14 = (struct s_140e9a630_34 *)sub_144d9c140(4, v8 << 3);
                    local_68 = (uint64_t)v14;
                    if (__builtin_expect(!!(v7 != 0), 0)) {
                        memcpy(v14, v4, (uint64_t)v7 << 3);
                    }
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    v4 = v14;
                }
                if (v4 != NULL) {
                    v15 = ((char *)((void *)v4)) + ((uint64_t)v7 << 3);
                    *(uint32_u *)v15 = v13;
                    *(uint8_t *)(((char *)(v15)) + 4) = v6;
                }
                v11 = v1->f0x4_32;
                v7 = v7 + 1;
                v9 = (uint8_t)v6 < v9 ? v6 : (uint32_t)v9;
                v10 = (uint8_t)v6 > v10 ? v6 : (uint32_t)v10;
            continue_b11:
                v16 = v6 + 1;
                v6 = v16;
            } while (v6 < v11);
            v17 = v7;
            sub_14285ded0(v4, ((struct s_140067360_1 *)(((char *)((void *)v4)) + (v17 << 3))), v17);
            if (v7 > 2) {
                if (a3 == NULL) {
                    if (__builtin_expect(!!(a2 == NULL), 0)) {
                        v18 = 1;
                        v3 = 0;
                        for (;;) {
                            v19 = *(uint8_t *)(((char *)((void *)v4)) + (v18 << 3) - 4);
                            v20 = *(uint8_t *)(((char *)((void *)v4)) + ((v18 < v17 ? v18 : 0) << 3) + 4);
                            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)(v19 != v10 ? (uint32_t)(v19 > v20) : (uint32_t)(v20 != v9)));
                            if (v18 != v17) {
                                v18 = v18 + 1;
                            } else {
                                break;
                            }
                        }
                        sub_144d9c130(((uint64_t)(v4)));
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v21 = 1;
                    v3 = 0;
                    for (;;) {
                        v22 = *(uint8_t *)(((char *)((void *)v4)) + (v21 << 3) - 4);
                        v23 = *(uint8_t *)(((char *)((void *)v4)) + ((v21 < v17 ? v21 : 0) << 3) + 4);
                        v24 = v22 != v10 ? (uint32_t)(v22 > v23) : (uint32_t)(v23 != v9);
                        if (v22 == a1->f0x19b_8) {
                            *(uint8_t *)a2 = v23;
                        }
                        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v24);
                        if (v21 != v17) {
                            v21 = v21 + 1;
                        } else {
                            break;
                        }
                    }
                    sub_144d9c130(((uint64_t)(v4)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v25 = v4->f0xc_8;
                v26 = v4->f0x4_8;
                v27 = a1->f0x19b_8;
                v3 = v26 == v10 ? (uint32_t)(v25 != v9) : (uint32_t)(v26 > v25);
                if (a2 == NULL) {
                    if (v26 == v27) {
                        *(uint8_t *)a3 = *(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)(v7 - 1) << 3) + 4);
                    }
                    v28 = v17 - 1;
                    v29 = 0;
                    for (;;) {
                        v30 = v29 + 2;
                        v31 = *(uint8_t *)(((char *)((void *)v4)) + (v29 << 3) + 12);
                        v32 = *(uint8_t *)(((char *)((void *)v4)) + ((v30 >= v17 ? 0 : (uint64_t)(uint32_t)v30) << 3) + 4);
                        v33 = v31 != v10 ? (uint32_t)(v31 > v32) : (uint32_t)(v32 != v9);
                        if (v31 == a1->f0x19b_8) {
                            *(uint8_t *)a3 = *(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)(v29 + 0x100000000) << 3) + 4);
                        }
                        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v33);
                        v29 = v29 + 1;
                        if (v28 == v29) {
                            sub_144d9c130(((uint64_t)(v4)));
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                    }
                }
                if (v26 == v27) {
                    *(uint8_t *)a2 = v25;
                    *(uint8_t *)a3 = *(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)(v7 - 1) << 3) + 4);
                }
                v34 = v17 - 1;
                v35 = 0;
                do {
                    v36 = v35 + 2;
                    v37 = *(uint8_t *)(((char *)((void *)v4)) + (v35 << 3) + 12);
                    v38 = *(uint8_t *)(((char *)((void *)v4)) + ((v36 >= v17 ? 0 : (uint64_t)(uint32_t)v36) << 3) + 4);
                    v39 = v37 != v10 ? (uint32_t)(v37 > v38) : (uint32_t)(v38 != v9);
                    if (v37 == a1->f0x19b_8) {
                        *(uint8_t *)a2 = v38;
                        *(uint8_t *)a3 = *(uint8_t *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)(v35 + 0x100000000) << 3) + 4);
                    }
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v39);
                    v35 = v35 + 1;
                } while (v34 != v35);
                sub_144d9c130(((uint64_t)(v4)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        if (v4 != NULL) {
            v3 = 0;
            sub_144d9c130(((uint64_t)(v4)));
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_140e9a9c0(uint64_t a1)
{
    struct s_140e9a9c0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = ((struct s_140659f30_49 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140e9a9c0_32 *)v1->f0x30_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_140e9aa38;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                return (uint64_t)v1 + (uint64_t)(v13 >> 4) * 272;
            continue_140e9aa38:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_140e9aa80(struct s_140e9aa80_0 *a1)
{
    struct s_140e9aa80_33 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v12, *v17;
    uint64_t v7, v8, v9, v10, v11, v15, v18;
    struct s_140e9aa80_34 *v14;
    struct s_140e9aa80_35 *v16;

    if (__builtin_expect(!!((uint8_t)sub_144fc6490(*(uint32_u *)(a1->f0x20_64 + 92)) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 12) > 2), 0)) {
            a1 = NULL;
        } else {
            a1 = (struct s_140e9aa80_0 *)sub_1412c54d0(a1);
        }
    }
    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x2d0_32;
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = -v4;
    v11 = v8 + 16;
    do {
        v12 = ((char *)(v3)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 12);
        if (v13 != 0) {
            v14 = ((struct s_140e9aa80_34 *)(*(ptr_u *)(((char *)(v12)) + 16)));
            v15 = (uint64_t)v13 * 448;
            do {
                v16 = (struct s_140e9aa80_35 *)sub_140e9ac40(((struct s_140e69ee0_32 *)(v14->f0x88_64)), v14->f0x19a_8);
                if (v16 == NULL) goto continue_140e9ab61;
                v17 = (void *)v16->f0xb0_64;
                if (v17 != NULL && v17 == a1) {
                    return (uint64_t)v14;
                }
            continue_140e9ab61:
                v14 = ((struct s_140e9aa80_34 *)(((char *)((void *)v14)) + 448));
                v15 = v15 - 448;
            } while (v15 != 0);
        }
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v18 = v4;
            goto continue_b18;
        }
        v18 = v5 + 1;
        for (;;) {
            if ((uint32_t)v18 < v4 && !sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v18 >> 4) * 400 + ((uint32_t)v18 & 0xf)))) break;
            if ((uint32_t)(v10 + v18 + 1) == 1) {
                v18 = v4;
                break;
            }
            v18 = (uint32_t)v18 + 1;
        }
    continue_b18:
        v11 = (uint64_t)((uint32_t)v18 >> 4) * 400 + ((uint32_t)v18 & 0xf) * 24 + 16;
        v5 = v18;
    } while (v11 != v9);
    return 0;
}

void *sub_140e9ac40(struct s_140e9ac40_0 *a1, uint8_t a2)
{
    struct s_140e9ac40_32 *v1;
    uint32_t v2;
    struct s_140e9ac40_33 *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_140e9ac40_32 *)sub_140e9aca0(a1->f0x4_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        v2 = (uint32_t)a2 - 2;
        if (v2 >= v1->f0x138_16) {
            return NULL;
        }
        v1 = ((struct s_140e9ac40_32 *)(*(ptr_u *)(v1->f0x130_64 + ((uint64_t)v2 << 3))));
        if (v1 == NULL) {
            return NULL;
        }
    }
    v3 = (struct s_140e9ac40_33 *)v1->f0x180_64;
    if (v3 != NULL) {
        return (void *)v3->f0x40_64;
    }
    return NULL;
}

uint64_t sub_140e9aca0(uint32_t a1)
{
    return sub_140e8f2e0(a1);
}

int32_t class_1465f6400::sub_140e9acb0(struct s_140e8f370_35 *a2)
{
    struct class_1465f6400 *self = this;
    uint128_t v1, v4, v6, v9, v10, v21, v23, v24, v29, v30, v31, v35, v39;
    struct s_140e9acb0_32 *v2;
    int32_t v3, v7;
    uint8_t v5, v17, v18;
    int64_t v8;
    float v11, v22, v25, v26, v27, v32, v36, v37, v38, v43, v44;
    int32_t v12, v16, v28, v40;
    uint64_t v13;
    struct s_140e9acb0_33 *v14;
    uint16_t v15;
    void *v19, *v20, *v41;
    bool v33;
    struct s_140e9acb0_35 *v34;
    struct s_140e9acb0_36 *v42, *v45, *v46, *v47;
    struct s_140e9acb0_34 *v48;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = *(uint128_t *)(((char *)((void *)self)) + 240);
    *(uint64_u *)&local_f8[8] = 0;
    v2 = (struct s_140e9acb0_32 *)sub_144f97130(32);
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    v2->f0x18_16 = 257;
    *(ptr_u *)local_f8 = v2;
    v3 = a2->f0x88_32;
    if (v3 < 1) {
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = v3;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 3.4028235e38f;
        v6 = 0;
        v4 = 0;
        do {
            if (v7 >= 1) {
                v12 = *(uint32_u *)(a2->f0x68_64 + (v8 << 2));
                v13 = (uint64_t)v12 & 0xffff;
                if (v13 != 0xffff && (uint32_t)v13 <= 4799) {
                    v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
                    if (v14 != NULL) {
                        v15 = v14->f0x8_16;
                        v16 = v12 >> 16;
                        v17 = v15 != 0;
                        v18 = v14->f0x48_16 != 0;
                        if (v16 < v15) {
                            if ((v17 | v18) != 0) {
                                v19 = (void *)v14->f0x0_64;
                                if (__builtin_expect(!!(v19 != NULL), 0)) {
                                    v20 = ((char *)(v19)) + (uint64_t)v16 * 52;
                                    v21 = *(uint128_u *)v20;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) == 0) {
                                        v22 = 0.0f;
                                    } else {
                                        v23 = v_fsub32x4(v9, v21);
                                        v24 = v_fmul32x4(v23, v23);
                                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                                        v26 = as_f32(rsqrtss(as_u32(v25)));
                                        v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
                                    }
                                    v27 = as_f32((uint32_t)v10) + v22;
                                    v10 = insert128(v10, as_u32(v27), 0, 32);
                                    local_fc = as_u32(v27);
                                    v28 = *(uint32_u *)(((char *)(v20)) + 48);
                                    if ((v28 & 0x8c0) != 0) {
                                        v4 = v10;
                                    }
                                    v29 = v_fsub32x4(v21, v1);
                                    v30 = v_fmul32x4(v29, v29);
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = f32_min_x86(as_f32((uint32_t)v31), v11);
                                    v6 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < v11), 0, 32), v10, v6);
                                    if (__builtin_expect(!!((v28 >> 12) & 1), 1)) {
                                        sub_140e9b0f0(((struct s_140e9b0f0_0 *)(local_f8)), ((struct s_140e9b0f0_1 *)(local_e8)), &local_fc);
                                        v7 = a2->f0x88_32;
                                        v11 = v32;
                                        v9 = *(uint128_u *)v20;
                                        goto continue_b15;
                                    }
                                    v11 = v32;
                                    v9 = v21;
                                    goto continue_b15;
                                }
                            }
                        }
                    }
                }
            }
        continue_b15:
            v8 = v8 + 1;
        } while (v8 < v7);
        v5 = *(uint64_u *)&local_f8[8] == 0;
    }
    v33 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)));
    if (__builtin_expect(!!(v33 || v5 == 0), 0)) {
        v34 = (struct s_140e9acb0_35 *)self->f0x88_64;
        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(self->f0x80_64, v34,   &v35);
        if (__builtin_expect(!!((v34->f0x28_8 & 1) == 0), 0)) {
            v36 = 1.0f;
        } else {
            v36 = (float)(int32_t)(uint32_t)(uint8_t)sub_140e8fd60(((struct s_1406d1780_3 *)(self)));
        }
        v37 = v36 * as_f32((uint32_t)v35);
        v38 = as_f32((uint32_t)v6) - v37;
        v39 = insert128(v6, as_u32(v38), 0, 32);
        if (__builtin_expect(!!(v33), 0)) {
            v40 = v_fcmp_olt32x4(v6, v4) | v_fcmp_olt32x4(v39, v4);
            self = (struct class_1465f6400 *)(uint64_t)v40;
            if (((v5 | (uint8_t)v40) & 1) != 0) goto L_b22;
        } else if (v5 != 0) {
            self = NULL;
            goto L_b22;
        }
        v41 = *(ptr_u *)local_f8;
        v42 = ((struct s_140e9acb0_36 *)(*(ptr_u *)v41));
        if (v42 == v41) {
            self = NULL;
        } else {
            v43 = v37 * 0.5f;
            for (;;) {
                v44 = v42->f0x1c_f32;
                self = (struct class_1465f6400 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
                if (as_f32((uint32_t)v6) > v44 && v44 > v38) break;
                if (__builtin_expect(!!(v44 > as_f32((uint32_t)v6)), 0)) {
                    if (as_f32((uint32_t)v6) > v44 - v43) break;
                }
                v45 = (struct s_140e9acb0_36 *)v42->f0x10_64;
                if (__builtin_expect(!!(v45->f0x19_8 != 0), 1)) {
                    for (;;) {
                        v46 = (struct s_140e9acb0_36 *)v42->f0x8_64;
                        if (v46->f0x19_8 != 0 || (uint64_t)v42 != v46->f0x10_64) {
                            v42 = v46;
                            break;
                        } else {
                            v42 = v46;
                        }
                    }
                } else {
                    for (;;) {
                        v47 = (struct s_140e9acb0_36 *)v45->f0x0_64;
                        if (__builtin_expect(!!(v47->f0x19_8 != 0), 1)) {
                            v42 = v45;
                            break;
                        }
                        v45 = v47;
                    }
                }
                if (__builtin_expect(!!(v42 == v41), 0)) {
                    self = NULL;
                    break;
                }
                self = NULL;
            }
        }
    } else {
        self = NULL;
    }
L_b22:
    v48 = ((struct s_140e9acb0_34 *)(*(ptr_u *)local_f8));
    sub_140e9b0b0(((struct s_140e9b0b0_0 *)(v48->f0x8_64)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 32);
    return ((uint64_t)self & 0xffffffffffffff00) | ((uint8_t)(uint64_t)self & 1);
}

void sub_140e9b0b0(struct s_140e9b0b0_0 *a1)
{
    struct s_140e9b0b0_0 *v1;

    if (__builtin_expect(!!(a1->f0x19_8 == 0), 0)) {
        for (;;) {
            sub_140e9b0b0(((struct s_140e9b0b0_0 *)(a1->f0x10_64)));
            v1 = (struct s_140e9b0b0_0 *)a1->f0x0_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
            if (v1->f0x19_8 != 0) break;
            a1 = v1;
        }
    }
    return;
}

void sub_140e9b0f0(struct s_140e9b0f0_0 *a1, struct s_140e9b0f0_1 *a2, void *a3)
{
    struct s_140e9b0f0_32 *v1, *v2, *v3, *v8;
    uint32_t v4;
    float v5, v6;
    bool v7;
    uint8_t v9;

    v1 = (struct s_140e9b0f0_32 *)a1->f0x0_64;
    v2 = (struct s_140e9b0f0_32 *)v1->f0x8_64;
    if (__builtin_expect(!!(v2->f0x19_8 != 0), 0)) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = *(float_u *)a3;
        v3 = v1;
        for (;;) {
            v6 = v2->f0x1c_f32;
            v7 = !(v5 > v6);
            v3 = v7 ? v2 : v3;
            v8 = ((struct s_140e9b0f0_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint32_t)(v5 > v6) << 4))));
            if (v8->f0x19_8 == 0) {
                v2 = v8;
            } else {
                break;
            }
        }
        v4 = v7;
    }
    if (__builtin_expect(!!(v3->f0x19_8 == 0), 0)) {
        if (!(v3->f0x1c_f32 > *(float_u *)a3)) {
            v9 = 0;
            goto L_b7;
        }
    }
    if (a1->f0x8_64 == 0x7ffffffffffffff) {
        sub_1422158b0();
        __trap("bp");
    }
    v3 = (struct s_140e9b0f0_32 *)sub_144f97130(32);
    v3->f0x0_64 = (uint64_t)v1;
    v3->f0x1c_32 = *(uint32_u *)a3;
    v3->f0x8_64 = (uint64_t)v1;
    v3->f0x10_64 = (uint64_t)v1;
    v3->f0x18_16 = 0;
    sub_14571d960(a1, v2, v4, v3);
    v9 = 1;
L_b7:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_8 = v9;
    return;
}

void sub_140e9b1e0(struct s_140e9b1e0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    uint16_t v3, v4;
    uint8_t local_70[24];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_140e93e80(((struct s_140e69ee0_32 *)(a1->f0x88_64)), a1->f0x19a_8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 142)(v1, a2, 0); return;
    }
    sub_1406d17d0(a1, ((struct s_1406d1880_0 *)(local_70)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_70))) == 0) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = a1->f0x196_16;
    if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_70))) <= v3) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    sub_140e92800(((struct s_140e92800_0 *)(local_70)), &local_58, v3);
    v4 = a1->f0x196_16;
    if (__builtin_expect(!!((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_70))) - 1 <= v4), 0)) {
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = local_58;
            sub_140e92800(((struct s_140e92800_0 *)(local_70)), &local_58, (uint32_t)v4 - 1);
        }
    } else {
        sub_140e92800(((struct s_140e92800_0 *)(local_70)), &local_48, (uint32_t)v4 + 1);
        v5 = local_48;
    }
    v6 = v_fsub32x4(v5, local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint128_t *)a2 = v2;
    return;
}

int32_t sub_140e9b340(struct s_140e9b340_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140e9b340_32 *v1;
    uint32_t v2, v10, v15, v21, v33, v37, v45, v52, v61;
    struct s_140e9b340_33 *v3;
    uint64_t v4, v7, v9, v11, v14, v16, v18, v19, v20, v22, v23, v26, v27, v28, v29, v30, v35, v39, v41,
        v42, v43, v44, v47, v54, v55, v59, v60;
    uint8_t v5, v6;
    void *v8, *v34, *v36, *v38, *v40, *v46, *v53;
    struct s_140e9b340_34 *v12, *v17, *v24, *v25;
    struct s_140e9b340_35 *v13;
    struct s_140e9b340_37 *v31;
    struct s_140e9b340_38 *v32;
    uint128_t v48, v49, v50, v51;
    struct s_1404530e0_1 *v56;
    struct s_1404530e0_0 *v57;
    struct s_140e9b340_39 *v58;
    uint8_t local_f8[64];
    uint8_t local_b0[24];
    uint8_t local_98[48];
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
    local_58 = xmm7;
    local_68 = xmm6;
    if ((uint8_t)sub_144db7790() == 0) {
        return 0;
    }
    v1 = (struct s_140e9b340_32 *)a1->f0x88_64;
    if ((v1->f0x28_8 & 1) == 0) {
        return 0;
    }
    v2 = a1->f0x190_32;
    if (((uint8_t)v2 & 0x10) != 0) {
        return 0;
    }
    if ((v2 >> 24) & 1) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_140e9b340_33 *)sub_140e8f270(v1, a1->f0x19a_8, 0);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = sub_141faf3c0(((struct class_1462f8a10 *)(v3)));
    *(uint64_u *)&local_98[24] = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = (uint8_t)sub_140e8fd60(a1);
    if (v5 < 2) {
        return 0;
    }
    if (a1->f0x94_32 != v5) {
        return 0;
    }
    v6 = (uint8_t)sub_14156aef0(v3->f0x38_8, v3->f0x39_8);
    if (*(uint16_u *)&g_14a4a03d8 <= (uint16_t)v6) {
        return 0;
    }
    v7 = *(uint64_u *)&g_14a4a03d0 + (uint64_t)v6 * 72;
    if (*(uint16_u *)(v7 + 40) != (uint16_t)v5) {
        return 0;
    }
    v8 = (void *)(v7 + 32);
    *(ptr_u *)&local_98[40] = v8;
    v9 = *(uint64_u *)*(uint64_u *)v8;
    *(uint32_u *)local_f8 = 0x3fffff;
    sub_1400bf810(v9, local_f8, 0);
    v10 = *(uint32_u *)local_f8;
    *(ptr_u *)&local_98[16] = a1;
    *(ptr_u *)&local_98[32] = v3;
    if ((~v10 & 0x3fffff) != 0) {
        v11 = ((uint64_t)(sub_144e929d0(v10)));
        if (v11 != 0) {
            v12 = (struct s_140e9b340_34 *)sub_144d9c140(8, 8);
            v12->f0x0_64 = v11;
            goto L_b18;
        }
    }
    v12 = (struct s_140e9b340_34 *)sub_144d9c140(8, 8);
    if (v12 != NULL) {
        v12->f0x0_64 = *(uint64_u *)&local_98[24];
    }
L_b18:
    v13 = ((struct s_140e9b340_35 *)(*(ptr_u *)&local_98[40]));
    if (v13->f0x8_16 >= 2) {
        v14 = *(uint64_u *)(v13->f0x0_64 + 40);
        *(uint32_u *)local_f8 = 0x3fffff;
        sub_1400bf810(v14, local_f8, 0);
        v15 = *(uint32_u *)local_f8;
        if ((~v15 & 0x3fffff) != 0) {
            v16 = ((uint64_t)(sub_144e929d0(v15)));
            if (v16 != 0) {
                v17 = (struct s_140e9b340_34 *)sub_144d9c140(8, 16);
                v17->f0x0_64 = v12->f0x0_64;
                sub_144d9c130(((uint64_t)(v12)));
                v17->f0x8_64 = v16;
                goto L_b23;
            }
        }
        v17 = (struct s_140e9b340_34 *)sub_144d9c140(8, 16);
        v17->f0x0_64 = v12->f0x0_64;
        sub_144d9c130(((uint64_t)(v12)));
        v17->f0x8_64 = *(uint64_u *)&local_98[24];
    L_b23:
        if (v13->f0x8_16 < 3) {
            v12 = v17;
        } else {
            v18 = 2;
            v19 = 2;
            do {
                v20 = *(uint64_u *)(v13->f0x0_64 + v18 * 40);
                *(uint32_u *)local_f8 = 0x3fffff;
                sub_1400bf810(v20, local_f8, 0);
                v21 = *(uint32_u *)local_f8;
                v22 = (uint32_t)v19;
                if ((~v21 & 0x3fffff) != 0) {
                    v23 = ((uint64_t)(sub_144e929d0(v21)));
                    if (v23 != 0) {
                        if (v18 != v22) {
                            v24 = v17;
                        } else {
                            v22 = ((uint32_t)v19 < 2 ? 1 : (uint32_t)v19 >> 1) + (uint32_t)v19;
                            v24 = (struct s_140e9b340_34 *)sub_144d9c140(8, v22 << 3);
                            memcpy(v24, v17, v18 << 3);
                            if (v17 != NULL) {
                                sub_144d9c130(((uint64_t)(v17)));
                            }
                        }
                        v13 = ((struct s_140e9b340_35 *)(*(ptr_u *)&local_98[40]));
                        *(uint64_u *)(((char *)((void *)v24)) + (v18 << 3)) = v23;
                        v17 = v24;
                        v19 = (uint32_t)v22;
                        goto continue_b39;
                    }
                }
                if (v18 != v22) {
                    v25 = v17;
                    v13 = ((struct s_140e9b340_35 *)(*(ptr_u *)&local_98[40]));
                } else {
                    v19 = ((uint32_t)v18 >> 1) + (uint32_t)v18;
                    v25 = (struct s_140e9b340_34 *)sub_144d9c140(8, v19 << 3);
                    memcpy(v25, v17, v18 << 3);
                    v13 = ((struct s_140e9b340_35 *)(*(ptr_u *)&local_98[40]));
                    if (v17 != NULL) {
                        sub_144d9c130(((uint64_t)(v17)));
                    }
                }
                if (v25 == NULL) {
                    v17 = NULL;
                } else {
                    *(uint64_u *)(((char *)((void *)v25)) + (v18 << 3)) = *(uint64_u *)&local_98[24];
                    v17 = v25;
                }
            continue_b39:
                v18 = v18 + 1;
            } while (v18 < v13->f0x8_16);
            v12 = v17;
        }
    }
    v26 = (uint32_t)v5 << 5;
    *(uint32_u *)&local_b0[4] = 0;
    __chkstk();
    v27 = (uint64_t)local_f8 - v26;
    *(uint32_u *)&local_98[4] = 0;
    *(uint64_u *)&local_b0[8] = v27;
    *(uint32_u *)local_b0 = v5;
    v28 = (uint32_t)(((uint64_t)v5 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v29 = v27 - v28;
    *(uint64_u *)&local_98[8] = v29;
    *(uint32_u *)local_98 = v5;
    v30 = v29 - 32;
    v31 = ((struct s_1406d1780_3 *)(*(ptr_u *)&local_98[16]));
    if ((uint32_t)sub_140e91fc0(v31, ((struct s_140003fc0_0 *)(local_b0))) == 0) {
        if ((uint8_t)sub_140e8ff00(v31->f0x94_32, ((void *)(v31->f0x98_64)), ((struct s_140003fc0_0 *)(local_98))) != 0) {
            v32 = ((struct s_140e9b340_38 *)(*(ptr_u *)&local_98[32]));
            v33 = v32->f0x144_32;
            *(uint64_u *)&local_98[24] = v33;
            if (v33 == 0) {
                *(uint64_u *)&local_98[40] = 0;
            } else {
                v34 = (void *)v32->f0x148_64;
                v35 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 6);
                v36 = (void *)sub_144d9c140(4, v35);
                if (v36 == NULL) {
                    __trap("bp");
                }
                *(ptr_u *)&local_98[40] = v36;
                memcpy(v36, v34, v35);
            }
            v37 = v32->f0x154_32;
            *(uint64_u *)&local_b0[16] = v37;
            if (v37 == 0) {
                *(uint64_u *)&local_98[32] = 0;
            } else {
                v38 = (void *)v32->f0x158_64;
                v39 = (uint64_t)v37 << 2;
                v40 = (void *)sub_144d9c140(4, v39);
                if (v40 == NULL) {
                    __trap("bp");
                }
                *(ptr_u *)&local_98[32] = v40;
                memcpy(v40, v38, v39);
            }
            v41 = sub_140e8fdc0(v31);
            v42 = -(uint64_t)v5;
            v43 = 16;
            v44 = 0;
            v45 = (uint32_t)v5 - 1;
            do {
                v46 = *(ptr_u *)&local_98[40];
                v47 = *(uint64_u *)&local_b0[8] + v43;
                v48 = *(uint128_t *)v47;
                v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                v50 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                v51 = v_fmuladd32x4(v_fneg32x4(v50), 0x3f80000000000000, v_fmul32x4(v49, 0x3f800000));
                *(uint128_t *)local_f8 = v51;
                *(uint128_t *)&local_f8[16] = *(uint128_t *)v47;
                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v50, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
                v52 = (uint8_t)v41 != 0 ? v45 : (uint32_t)v44;
                v53 = (void *)(v52 >= *(uint32_u *)&local_98[24] ? 0 : (uint64_t)v46 + (uint64_t)v52 * 72);
                *(uint128_t *)&local_f8[48] = *(uint128_t *)(v47 - 16);
                if (v52 >= *(uint32_u *)&local_b0[16]) {
                    v54 = 0;
                } else {
                    v54 = *(uint32_u *)(*(uint64_u *)&local_98[32] + ((uint64_t)v52 << 2));
                }
                v55 = v44 << 3;
                v56 = ((struct s_14006bfa0_0 *)(*(ptr_u *)(((char *)((void *)v12)) + v55)));
                v57 = ((struct s_14006eb50_1 *)(*(ptr_u *)(*(uint64_u *)&local_98[8] + v55)));
                *(uint32_u *)(v29 - 8) = 0;
                *(uint32_u *)(v29 - 16) = 1;
                *(uint64_u *)(v29 - 24) = 0xff6f3d22;
                *(ptr_u *)v30 = local_f8;
                sub_1404530e0(v57, v56, ((struct s_1403303f0_32 *)(v53)), v54, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40));
                v44 = v44 + 1;
                v43 = v43 + 32;
                v45 = v45 - 1;
            } while (v44 != v5);
            v58 = ((struct s_1406d1780_3 *)(*(ptr_u *)&local_98[16]));
            sub_140e8ff90(v58, *(uint32_u *)&local_b0[4], ((struct s_1400044d0_16 *)(*(uint64_u *)&local_b0[8])));
            v58->f0x193_8 = v58->f0x193_8 | 1;
            v59 = *(uint64_u *)&local_98[32];
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            v60 = *(uint64_u *)&local_98[40];
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            v61 = (v42 & 0xffffffffffffff00) | 1;
            sub_144d9c130(((uint64_t)(v12)));
            return v61;
        }
    }
    if (v12 != NULL) {
        v61 = 0;
        sub_144d9c130(((uint64_t)(v12)));
        return v61;
    }
    return 0;
}
