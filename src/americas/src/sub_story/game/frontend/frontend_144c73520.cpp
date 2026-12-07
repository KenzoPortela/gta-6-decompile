#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144c73520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f2e0.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076480.h"
#include "americas/src/sub_story/game/streaming/streaming_143089f60.h"
#include "americas/src/sub_story/game/scene/scene_14308aba0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/physics/physics_144890910.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"
#include "americas/src/sub_story/game/peds/peds_1448c9090.h"
#include "americas/src/sub_story/game/peds/peds_1448c90e0.h"
#include "americas/src/sub_story/game/peds/peds_1448c91a0.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69cc0.h"
#include "americas/src/sub_story/game/scene/scene_145b96610.h"

void class_1467117f0::vf13()
{
    uint64_t rbx;
    struct s_144c73520_33 *v1;
    struct s_144c73520_34 *v2;
    uint32_t v3;
    struct s_144c73520_35 *v4;
    struct s_144c73520_36 *v5;
    struct s_144c745d0_0 *v6;
    struct s_144c745d0_0 *v7;
    uint64_t local_30;

    if (__builtin_expect(!!((this->f0x88_8 & 8) == 0), 1)) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 104) != 1) {
        return;
    }
    v1 = (struct s_144c73520_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c73520_34 *)sub_140d6b730(v1->f0x9c_32, 0, 1);
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144c751b0(((struct s_1400e7bc0_33 *)(this->f0x8_64)), v2, this->f0x108_32) != 0) {
        return;
    }
    v2->f0xa80_64 = this->f0x128_64;
    sub_1418fe5b0(v2, 17);
    sub_1454d6430(((char *)((void *)this)) + 288, ((struct class_1463ca1c0 *)(v2)));
    this->f0x101_8 = 1;
    this->f0x104_8 = (v2->f0xd0_32 & 0x1fc0000) == 0x40000;
    v3 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x8_64 + 92);
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_30);
    v4 = (struct s_144c73520_35 *)local_30;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_30);
    v5 = (struct s_144c73520_36 *)local_30;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_1453d5d80(v4->f0x110_32) == 0) {
            v6 = (struct s_144c745d0_0 *)sub_140e14650(((void *)(v2->f0x138_64)), v2->f0x140_16);
            if (v6 != NULL) {
                sub_144c745d0(v6, v4, v3, 0);
            }
        }
    }
    if (v5 != NULL) {
        if (sub_1453d5d80(v5->f0x110_32) == 0) {
            v7 = (struct s_144c745d0_0 *)sub_14308ba80(((struct s_140001550_33 *)(v2->f0x138_64)), v2->f0x140_16);
            if (v7 != NULL) {
                sub_144c745d0(v7, v5, v3, 0); return;
            }
        }
    }
    return;
}

void class_1467117f0::vf33(uint8_t a2)
{
    uint64_t local_18;

    if (a2 == 0) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
        this->sub_144c73e10(((void *)(local_18)), 1);
    }
    this->f0x106_8 = 0;
    return;
}

void class_1467117f0::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    void *v1;
    struct s_140c17fb0_0 *v2;
    struct s_144c736f0_32 *v3;
    struct s_144c736f0_34 *v4;
    struct s_14059ed50_1 *v5;
    struct s_144c736f0_33 *v6, *v13;
    uint8_t v7;
    uint64_t v8;
    struct s_144c736f0_35 *v9;
    uint32_t v10, v12;
    struct s_144c736f0_36 *v11;
    uint8_t local_b8[88];
    uint64_t local_60;
    uint8_t local_58[24];

    if (a3 != 1) {
        return;
    }
    if (__builtin_expect(!!(this->f0x101_8 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_140c17fb0_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), local_b8);
    v3 = ((struct s_144c736f0_32 *)(*(ptr_u *)local_b8));
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), local_b8);
    v4 = ((struct s_140a0f2e0_1 *)(*(ptr_u *)local_b8));
    if (*(uint8_t *)(this->f0x8_64 + 92) == 1) {
        if (v3 != NULL) {
            this->f0x118_32 = v3->f0x7c_32;
            this->f0x102_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3);
        }
        if (v4 != NULL) {
            this->f0x11c_32 = v4->f0x7c_32;
            this->f0x103_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4);
        }
    }
    if (this->f0x110_64 == 0) {
        if (v3 != NULL) {
            v5 = (struct s_14059ed50_1 *)sub_1453d5d80(v3->f0x110_32);
        } else {
            v5 = NULL;
        }
        if ((uint8_t)this->sub_145b96780(a2, v2, v5) == 0) {
            return;
        }
    }
    *(uint64_u *)&local_b8[24] = this->f0x128_64;
    *(uint32_u *)&local_b8[48] = this->f0x108_32;
    v6 = (struct s_144c736f0_33 *)this->f0x8_64;
    *(uint8_t *)&local_b8[40] = v6->f0x5e_8;
    if ((uint8_t)sub_145b3d1a0(v6->f0x94_32, ((void *)(v6->f0x98_64))) == 0) {
        v7 = 0;
    } else {
        v8 = sub_144c74690(this, a2);
        v7 = (uint8_t)v8 ^ 1;
        v6 = (struct s_144c736f0_33 *)this->f0x8_64;
    }
    *(uint8_t *)&local_b8[41] = v7;
    *(uint8_t *)&local_b8[42] = v6->f0xa5_8;
    *(uint32_u *)&local_b8[52] = v6->f0x58_32;
    *(uint64_u *)&local_b8[56] = v6->f0x70_64;
    *(ptr_u *)local_b8 = v3;
    *(ptr_u *)&local_b8[8] = v4;
    *(uint8_t *)&local_b8[32] = v6->f0x5c_8 != 0 ? 0 : (uint32_t)(v7 ^ 1);
    *(ptr_u *)&local_b8[16] = a2;
    *(uint64_u *)&local_b8[64] = this->f0x110_64;
    *(uint32_u *)&local_b8[72] = (uint32_t)sub_140241990(a2, 0, 0);
    *(uint64_u *)&local_b8[80] = v6->f0x80_64;
    *(uint8_t *)&local_b8[43] = v6->f0x5f_8;
    *(uint8_t *)&local_b8[44] = v6->f0x60_8;
    *(uint8_t *)&local_b8[45] = v6->f0xa8_8;
    if (v6->f0x68_32 == 2) {
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), local_58);
        v9 = ((struct s_1407c0f30_34 *)(*(ptr_u *)local_58));
        if (v9 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9, local_58)   == 153) {
                v10 = v9->f0x108_32;
                if (v10 != 0) {
                    *(uint32_u *)&local_b8[48] = v10;
                    this->f0x108_32 = v10;
                }
            }
        }
    }
    *(ptr_u *)local_58 = ((char *)((void *)this)) + 248;
    *(ptr_u *)&local_58[8] = ((char *)((void *)this)) + 249;
    *(ptr_u *)&local_58[16] = ((char *)((void *)this)) + 250;
    sub_1454d6430(((char *)((void *)this)) + 288, ((struct class_1463ca1c0 *)(sub_144c74db0(v2, ((struct s_144c747e0_2 *)(local_b8)), ((uint64_t)(local_58))))));
    v11 = (struct s_144c736f0_36 *)this->f0x120_64;
    this->f0x100_8 = v11 != NULL;
    if (v11 == NULL) {
        v7 = this->f0x104_8;
    } else {
        v12 = *(uint32_u *)(this->f0x8_64 + 160);
        if (__builtin_expect(!!(v12 != 0 && v7 == 0), 1)) {
            v11->f0xb0c_32 = v12;
            this->f0x107_8 = 1;
        }
        sub_141162530(((struct class_1463c0040 *)(this->f0x110_64)));
        this->f0x110_64 = 0;
        this->f0x104_8 = v7;
    }
    if ((v7 & 1) != 0) {
        v13 = (struct s_144c736f0_33 *)this->f0x8_64;
        if ((uint8_t)sub_144c73dc0(v13->f0x94_32, ((void *)(v13->f0x98_64))) != 0) {
            sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_60);
            sub_144890840(((struct s_144890840_0 *)(local_60)), this);
            this->f0x106_8 = 1;
        }
    }
    return;
}

void class_1467117f0::vf41(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_14308bdd0_0 *v1;
    struct s_144c73a30_32 *v2;
    uint32_t v3;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_14308bdd0_0 *)this->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c73a30_32 *)this->f0x8_64;
    if (v2->f0xa4_8 == 1) {
        sub_1413948f0(v1, 0);
        v2 = (struct s_144c73a30_32 *)this->f0x8_64;
    }
    v3 = v2->f0x8c_32;
    if (v3 != -1) {
        sub_14308bdd0(v1, v3);
    }
    this->sub_144c740e0(a2); return;
}

void class_1467117f0::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c73ab0_32 *v1, *v9;
    uint64_t v2, v3, v10;
    struct s_144c73ab0_33 *v4;
    struct s_144c74130_0 *v5;
    struct s_144c73ab0_34 *v6;
    struct s_144c73ab0_35 *v7;
    void *v8;
    uint8_t local_70[59];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c73ab0_32 *)this->f0x120_64;
    if (v1 == NULL) {
        this->f0x107_8 = 0;
    } else {
        v2 = v1->f0xa80_64;
        v3 = this->f0x128_64;
        if (this->f0x107_8 == 1) {
            v1->f0xb0c_32 = 0;
        }
        this->f0x107_8 = 0;
        if (v2 == v3 && (this->f0x100_8 != 0 || this->f0x101_8 == 1)) {
            v1->f0xa80_64 = 0;
            v4 = (struct s_144c73ab0_33 *)this->f0x8_64;
            if ((uint8_t)sub_144c73dc0(v4->f0x94_32, ((void *)(v4->f0x98_64))) == 0 || a2->f0xe68_32 != 2 || (this->f0x105_8 & 1) != 0) {
                this->sub_144c740e0(a2);
            } else {
                this->sub_144c73e10(a2, 1);
            }
            if (*(uint8_t *)(this->f0x8_64 + 92) != 0 || (this->f0x104_8 == 1 && this->f0x105_8 == 0)) {
                v5 = (struct s_144c74130_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
                if (v5 != NULL) {
                    if (__builtin_expect(!!(this->f0xf8_8 != 0 || this->f0x101_8 == 1), 1)) {
                        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), local_70);
                        v6 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_70));
                    } else {
                        v6 = NULL;
                    }
                    if (this->f0xf9_8 != 0 || this->f0x101_8 == 1) {
                        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), local_70);
                        v7 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_70));
                    } else {
                        v7 = NULL;
                    }
                    *(uint64_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[48] = 0xbf80000000000000;
                    *(uint16_u *)&local_70[57] = 1;
                    *(ptr_u *)&local_70[40] = v1;
                    *(ptr_u *)local_70 = v6;
                    *(ptr_u *)&local_70[8] = v7;
                    *(uint8_t *)&local_70[32] = this->f0xfa_8;
                    *(uint8_t *)&local_70[56] = *(uint8_t *)(this->f0x8_64 + 93);
                    *(ptr_u *)&local_70[16] = a2;
                    if ((uint8_t)sub_144c74130(v5, ((struct s_144c74130_1 *)(local_70)), 0) != 0) {
                        if (__builtin_expect(!!(((v6 != NULL) & this->f0xf8_8) == 1), 0)) {
                            sub_143153c20(v6, this->f0x118_32, 0);
                            v6->f0x175_8 = (v6->f0x175_8 & 0xfd) | (this->f0x102_8 << 1);
                        }
                        if (((v7 != NULL) & this->f0xf9_8) == 1) {
                            sub_143153c20(v7, this->f0x11c_32, 0);
                            v7->f0x175_8 = (v7->f0x175_8 & 0xfd) | (this->f0x103_8 << 1);
                        }
                    }
                }
            }
        }
    }
    if (this->f0x106_8 == 1) {
        v8 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v8)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v8)), local_70);
        sub_144890910(((struct s_144890910_0 *)(*(uint64_u *)local_70)), this);
        this->f0x106_8 = 0;
    }
    this->f0x100_16 = 0;
    if (this->f0x120_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v9 = (struct s_144c73ab0_32 *)this->f0x120_64;
        if (v9 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v9)), ((char *)((void *)this)) + 288);
        }
        this->f0x120_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x104_16 = 0;
    if (this->f0x110_64 == 0) {
        v10 = this->f0x88_64;
        if (!((v10 >> 18) & 1)) {
            this->f0x88_64 = v10 | 0x2000000;
        }
    }
    return;
}

int8_t sub_144c73dc0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 == NULL) goto continue_b4;
        v4 = VCALL(v3, 1)(v3);
        if (v4 == *(uint64_u *)&g_146dd75d0) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void class_1467117f0::sub_144c73e10(void *a2, uint8_t a3)
{
    void *v1, *v17;
    struct s_144c73e10_32 *v2;
    struct s_144c73e10_33 *v3;
    struct s_144c73e10_34 *v4;
    uint16_t v5;
    struct s_14308ba80_0 *v6;
    struct s_144c73e10_35 *v7;
    struct s_144c73e10_36 *v8;
    uint32_t v9, v12, v13, v14, v16, v19;
    uint8_t v10, v18;
    struct s_144c73e10_37 *v11;
    struct s_144c73e10_38 *v15;
    uint8_t local_98[88];

    if (a3 == 0) {
        if (this->f0x106_8 == 1) {
            v1 = ((char *)((void *)this)) + 80;
            sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v1)), local_98);
            sub_144890910(((struct s_144890910_0 *)(*(uint64_u *)local_98)), this);
            this->f0x106_8 = 0;
        }
    }
    if (this->f0x104_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(this->f0x105_8 != 0), 0)) {
        return;
    }
    this->f0x105_8 = 1;
    v2 = (struct s_144c73e10_32 *)this->f0x120_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_143089f60(v2) == 0), 0)) {
        sub_14573c3b0(v2, 14); return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), local_98);
    v3 = ((struct s_14003d350_40 *)(*(ptr_u *)local_98));
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), local_98);
    v4 = ((struct s_14003d350_40 *)(*(ptr_u *)local_98));
    if (((uint64_t)v3 | (uint64_t)v4) == 0) {
        return;
    }
    if (this->f0x101_8 == 1) {
        v5 = v2->f0x140_16;
        v6 = (struct s_14308ba80_0 *)v2->f0x138_64;
        v7 = (struct s_144c73e10_35 *)sub_140e14650(v6, v5);
        v8 = (struct s_144c73e10_36 *)sub_14308ba80(v6, v5);
        if (v7 != NULL) {
            v9 = v7->f0x15c_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v12 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else {
                    v13 = v9 & 0xfffe0000;
                    if ((v12 & 0x7fe0000) != v13) {
                        v10 = 0;
                    } else {
                        v10 = v11->f0x0_64 != 0;
                    }
                }
            }
            if (__builtin_expect(!!(((v3 == NULL) | v10) == 0), 1)) {
                if (sub_1453d5d80(v3->f0x110_32) != 0) goto L_144c74005;
            }
        }
        if (v8 == NULL) {
            return;
        }
        v14 = v8->f0x15c_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((~v16 & v15->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    if (((v15->f0x0_64 == 0) & (v4 != NULL)) != 0) goto L_b24;
                    return;
                }
            }
        }
        if (v4 == NULL) {
            return;
        }
    L_b24:
        if (sub_1453d5d80(v4->f0x110_32) == 0) {
            return;
        }
    }
L_144c74005:
    v17 = (void *)this->f0x8_64;
    v18 = this->f0xf9_8 | this->f0xf8_8;
    v19 = (uint32_t)*(uint8_t *)(((char *)(v17)) + 92) ^ 1;
    if ((((uint32_t)(uint8_t)~(v18 | *(uint8_t *)(((char *)(v17)) + 165)) & 1) | ((v18 & 1) == 0 ? 0 : ((this->f0xfa_8 & 1) != 0 ? 0 : v19))) != 0) {
        *(uint64_u *)&local_98[24] = 0;
        *(uint32_u *)&local_98[40] = 0x10001;
        *(uint8_t *)&local_98[44] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0xbf800000bf800000;
        *(uint64_u *)&local_98[64] = 0;
        *(uint32_u *)&local_98[72] = 0xffffffff;
        *(uint64_u *)&local_98[80] = 0;
        *(ptr_u *)local_98 = v3;
        *(ptr_u *)&local_98[8] = v4;
        *(uint8_t *)&local_98[32] = v19;
        *(uint8_t *)&local_98[45] = *(uint8_t *)(((char *)(v17)) + 168);
        *(ptr_u *)&local_98[16] = a2;
        sub_144c747e0(((void *)(v2->f0x10_64)), v2, ((struct s_144c747e0_2 *)(local_98)), 0);
        this->f0xfa_8 = v19;
    }
    return;
}

void class_1467117f0::sub_144c740e0(struct s_14023cbc0_0 *a2)
{
    if (this->f0x104_8 == 1) {
        if (this->f0x105_8 == 0) {
            if ((uint8_t)sub_144c74690(this, a2) != 0) {
                this->sub_144c73e10(a2, 0); return;
            }
        }
    }
    return;
}

int32_t sub_144c74130(struct s_144c74130_0 *a1, struct s_144c74130_1 *a2, struct s_144c74130_2 *a3)
{
    struct s_144c74130_32 *v1;
    uint32_t v2, v12, v14, v15, v18, v19, v22, v27, v29, v30, v32, v33, v40, v41;
    uint64_t v3, v11, v17, v20, v21, v23, v34, v38, v42;
    uint16_t v4;
    struct s_14308ba80_0 *v5;
    struct s_144c74130_33 *v6;
    struct s_144c74130_34 *v7;
    struct s_1407cf8c0_0 *v8;
    uint8_t v9, v10, v26, v35;
    struct s_144c74130_35 *v13;
    void *v16, *v31;
    struct s_1407cf8c0_0 *v24, *v36;
    bool v25;
    struct s_144c74130_36 *v28;
    v256_t v37;
    struct s_144c74130_37 *v39;
    struct s_144c74130_38 *v43;
    float v44;
    struct s_144c74130_39 *v45;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = (struct s_144c74130_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        local_90 = (uint64_t)v1;
    } else {
        v1 = (struct s_144c74130_32 *)sub_140d6b730(a1->f0x9c_32, 0, 1);
        local_90 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    local_98 = 0;
    if (a2->f0x3a_8 == 0) {
        v2 = a1->f0x9c_32;
        if (((uint32_t)v1->f0xd1_16 & 0x3c0) != 0) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)(sub_14114eb90(v2, 1)));
        }
        local_98 = v3;
        if ((uint8_t)sub_144c74570(v1, v2, a2->f0x30_32) != 0) {
            sub_1401f4510(&local_90, &local_98);
            v1 = (struct s_144c74130_32 *)local_90;
        }
    }
    v4 = v1->f0x140_16;
    v5 = (struct s_14308ba80_0 *)v1->f0x138_64;
    v6 = (struct s_144c74130_33 *)sub_140e14650(v5, v4);
    v7 = (struct s_144c74130_34 *)sub_14308ba80(v5, v4);
    v8 = (struct s_1407cf8c0_0 *)a2->f0x0_64;
    v9 = a2->f0x20_8;
    v10 = v9;
    if (__builtin_expect(!!(((v6 == NULL) | (v8 == NULL)) != 0), 1)) {
        v11 = 0;
    } else {
        v12 = v6->f0x15c_32;
        if (v12 == 0x1ffff) {
            v11 = 0;
        } else {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    v17 = v14 * v13->f0x8_32;
                    v18 = *(uint32_u *)(((char *)(v16)) + v17 + 180) & 0x3e;
                    if (v9 != 0) {
                        v19 = v18;
                        v20 = (v17 & 0xffffffffffffff00) | (uint8_t)(v19 != 10);
                        v10 = v9 | (uint8_t)v20;
                        v11 = (uint32_t)sub_144c745d0(v6, v8, v20, 1);
                    } else if (v18 != 50) {
                        v21 = 0;
                        v10 = v9 | (uint8_t)v21;
                        v11 = (uint32_t)sub_144c745d0(v6, v8, v21, 1);
                    } else {
                        v22 = 50;
                        v23 = (v17 & 0xffffffffffffff00) | (uint8_t)(v22 != 10);
                        v10 = v9 | (uint8_t)v23;
                        v11 = (uint32_t)sub_144c745d0(v6, v8, v23, 1);
                    }
                } else {
                    v11 = 0;
                }
            }
        }
    }
    v24 = (struct s_1407cf8c0_0 *)a2->f0x8_64;
    v25 = v7 == NULL;
    if (__builtin_expect(!!((v25 | (v24 == NULL)) != 0), 1)) {
        v26 = 0;
    } else {
        v27 = v7->f0x15c_32;
        if (v27 == 0x1ffff) {
            v26 = 0;
        } else {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v28->f0x30_32) != 0) {
                v26 = 0;
            } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                v26 = 0;
            } else {
                v31 = (void *)v28->f0x0_64;
                if (v31 != NULL) {
                    v32 = *(uint32_u *)(((char *)(v31)) + v29 * v28->f0x8_32 + 180) & 0x3e;
                    v33 = a2->f0x20_8 != 0 ? (uint32_t)(v32 != 10) : (uint32_t)(v32 == 50);
                    v10 = v10 | (uint8_t)v33;
                    v26 = (uint8_t)sub_144c745d0(v7, v24, v33, 1);
                    v24 = (struct s_1407cf8c0_0 *)a2->f0x8_64;
                } else {
                    v26 = 0;
                }
            }
        }
    }
    v34 = local_98;
    v35 = a2->f0x39_8;
    v36 = v25 ? v24 : NULL;
    if (v34 != 0) {
        if (v35 != 0) {
            v37 = *(v256_u *)&a2->f0x20_8;
            *(v256_u *)local_88 = *(v256_u *)a2;
            *(v256_u *)&local_88[32] = v37;
            *(ptr_u *)local_88 = v36;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[40] = v34;
            *(uint8_t *)&local_88[56] = 1;
            *(uint8_t *)&local_88[58] = 1;
            sub_144c74130(a1, ((struct s_144c74130_1 *)(local_88)), 0);
        }
        if (a3 != NULL) {
            a3->f0x18_8 = 1;
        }
    } else if (v35 != 0 && v36 != NULL) {
        v38 = sub_1408a62e0(v1->f0x550_32);
        v39 = (struct s_144c74130_37 *)sub_141a29480(a1, (uint8_t)v38, 0);
        if (v39 != NULL) {
            v40 = v39->f0xb4_32 & 0x3e;
            v41 = a2->f0x20_8 != 0 ? (uint32_t)(v40 != 10) : (uint32_t)(v40 == 50);
            v10 = v10 | (uint8_t)v41;
            sub_1407cf8c0(v36, v39, 4, v41, 0);
            v42 = v1->f0x530_64;
            if (__builtin_expect(!!(((uint8_t)v42 & 8) == 0), 0)) {
                v1->f0x530_64 = v42 | 8;
            }
        }
    }
    sub_14308bc40(((struct s_1401f16c0_32 *)(v1)), 0);
    sub_143076480(((struct s_1401f16c0_32 *)(v1)), 0);
    if (a2->f0x38_8 != 0 || (uint8_t)v11 != 0 || v26 != 0 || (v1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(v1)), 14);
        sub_14308b530(((struct s_1401f16c0_32 *)(v1)), f32_max_x86(a2->f0x34_f32, 0.0f));
        v43 = (struct s_144c74130_38 *)((void * (*)(FD_ANYARGS))sub_144e371c0)(a1->f0x9c_32, 14);
        if (v43 != NULL) {
            v43->f0x62_8 = 1;
        }
    } else {
        sub_145712dc0(((struct s_1401f16c0_32 *)(v1)), 14);
        v44 = a2->f0x34_f32;
        if (v44 >= 0.0f) {
            sub_14308b530(((struct s_1401f16c0_32 *)(v1)), v44);
        }
    }
    if (a3 != NULL) {
        *(uint8_t *)a3->f0x0_64 = v11;
        *(uint8_t *)a3->f0x8_64 = v26;
        *(uint8_t *)a3->f0x10_64 = v10;
        *(uint32_u *)a3->f0x28_64 = v1->f0x550_32;
        v45 = (struct s_144c74130_39 *)sub_14308aba0(((struct s_1407d4710_34 *)(v1->f0x3f0_64)), v1->f0x400_64);
        if (v45 == NULL) {
            v45 = (struct s_144c74130_39 *)sub_1452feca0(((struct class_146628a10 *)(v1->f0x1e0_64)));
            if (v45 == NULL) {
                return (v11 & 0xffffffffffffff00) | 1;
            }
        }
        *(uint32_u *)a3->f0x20_64 = v45->f0x8_32;
    }
    return (v11 & 0xffffffffffffff00) | 1;
}

int8_t sub_144c74570(struct s_144c74570_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (a3 == 0 || ((uint32_t)a1->f0xd1_16 & 0x3c0) != 0) {
        return 0;
    }
    if (sub_140558120(a2, 1) == 0) {
        return 0;
    }
    v1 = a1->f0x550_32;
    if (a3 != 2) {
        v2 = (v1 ^ 2) | (a3 ^ 1);
        if (v2 != 0) {
            return 0;
        }
    } else if (v1 != 1) {
        return 0;
    }
    return 1;
}

int32_t sub_144c745d0(struct s_144c745d0_0 *a1, struct s_1407cf8c0_0 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7;
    struct s_144c745d0_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if (a4 != 0) {
            sub_14031ebd0(((struct class_1462e6510 *)(v6)), 0);
        }
        sub_1407cf8c0(a2, ((struct class_1462e6510 *)(v6)), 4, a3, 0);
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        sub_1417bbfc0(a1, 1);
        return v7;
    }
    return 0;
}

int32_t sub_144c74690(struct class_1467117f0 *a1, struct s_1450fb2a0_1 *a2)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v8, v13, v15;
    struct s_144c74690_32 *v3;
    uint32_t v4, v10, v11, v16;
    void *v5, *v6, *v9, *v12, *v14;
    struct s_144c74690_33 *v7;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[56];

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_78))->ctor_4(a2, __noarg, ((void *)(r9)));
    local_c0 = (uint64_t)local_78;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_98[24] = (void *)sub_14014ba90;
    v1 = *(uint128_u *)local_98;
    v2 = *(uint64_u *)&local_98[24];
    *(uint64_u *)&local_b8[24] = v2;
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_98[16];
    *(uint128_u *)local_b8 = v1;
    v3 = (struct s_144c74690_32 *)a1->f0x8_64;
    v4 = v3->f0x94_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x98_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v7 = ((struct s_140187c20_33 *)(*(ptr_u *)v5));
        if (v7 == NULL) goto continue_b14;
        v8 = VCALL(v7, 1)(v7);
        if (v8 != *(uint64_u *)&g_146dd75f0) goto continue_b14;
        v9 = (void *)v7->f0x10_64;
        v10 = v7->f0xc_32;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = 0;
            v12 = v9;
        } else {
            v13 = (uint64_t)v10 << 3;
            v14 = ((char *)(v9)) + v13;
            for (;;) {
                v15 = *(uint64_u *)v9;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_b8[24]))(local_b8, v15, local_c0)   == 0) break;
                }
                if (v13 == 8) {
                    v9 = v14;
                    break;
                }
                v9 = ((char *)(v9)) + 8;
                v13 = v13 - 8;
            }
            v11 = v7->f0xc_32;
            v12 = v9;
            v9 = (void *)v7->f0x10_64;
        }
        v16 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        if ((uint64_t)v12 == (uint64_t)v9 + ((uint64_t)v11 << 3) || (((uint64_t)v12 - (uint64_t)v9) & 0x7fffffff8) == 0x7fffffff8) {
            return v16;
        }
    continue_b14:
        v5 = ((char *)(v5)) + 8;
    } while (v5 != v6);
    return 0;
}

void sub_144c747e0(void *a1, struct s_144c747e0_1 *a2, struct s_144c747e0_2 *a3, uint64_t a4)
{
    struct s_144c747e0_33 *v1;
    uint8_t v2, v3, v5, v10, v11, v22;
    struct s_144c747e0_34 *v4;
    uint16_t v6;
    struct s_14308ba80_0 *v7;
    struct s_144c747e0_35 *v8;
    struct s_144c747e0_36 *v9;
    struct s_144c747e0_37 *v12;
    uint64_t v13, v14, v23;
    struct s_144c747e0_38 *v15;
    struct s_144c747e0_39 *v16;
    uint32_t v17, v18, v19, v20;
    uint128_t v21;
    struct s_144c747e0_42 *v24;
    int64_t v25;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[49];
    uint8_t local_60[32];

    v1 = (struct s_144c747e0_33 *)a3->f0x0_64;
    v2 = a3->f0x20_8;
    local_a0 = (uint64_t)a1;
    local_a8 = (uint64_t)v1;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_1453d5d80(v1->f0x110_32) != 0;
    }
    v4 = (struct s_144c747e0_34 *)a3->f0x8_64;
    local_b0 = a4;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_1453d5d80(v4->f0x110_32) != 0;
    }
    v6 = a2->f0x140_16;
    v7 = (struct s_14308ba80_0 *)a2->f0x138_64;
    v8 = (struct s_144c747e0_35 *)sub_140e14650(v7, v6);
    v9 = (struct s_144c747e0_36 *)sub_14308ba80(v7, v6);
    if (((v3 ^ 1) | (v8 == NULL)) != 0) {
        v10 = 0;
    } else {
        v10 = v8->f0x170_32 != 4;
    }
    if (((v5 ^ 1) | (v9 == NULL)) != 0) {
        v11 = 0;
    } else {
        v11 = v9->f0x170_32 == 4;
    }
    v12 = (struct s_144c747e0_37 *)local_b0;
    if (v10 != 0 || v11 != 0) {
        if ((v10 & v2) == 1) {
            sub_143153c20(((struct s_14023dde0_0 *)(local_a8)), 3, 0);
            v13 = a3->f0x0_64 + 373;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
        }
        if ((v11 & v2) == 1) {
            sub_143153c20(((struct s_14023dde0_0 *)(a3->f0x8_64)), 3, 0);
            v14 = a3->f0x8_64 + 373;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
        }
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v17 = (uint32_t)((local_a0 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        v19 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        if (v12 == NULL) {
            v21 = 0;
        } else {
            v21 = *(uint128_u *)v12;
        }
        v22 = a3->f0x2d_8;
        *(uint32_u *)&local_98[4] = v20;
        *(uint32_u *)local_98 = v18;
        *(uint8_t *)&local_98[8] = v2;
        *(uint8_t *)&local_98[9] = v10;
        *(uint8_t *)&local_98[10] = v11;
        *(uint128_u *)&local_98[16] = v21;
        *(uint128_u *)&local_98[32] = *(uint128_u *)a3;
        *(uint8_t *)&local_98[48] = v22;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v24 = ((struct s_140065f80_16 *)(*(ptr_u *)v23));
        if (v24 == NULL) {
            v25 = 4;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                v24 = ((struct s_140065f80_16 *)(*(ptr_u *)v23));
            }
            if (v24->f0x88_64 == 0) {
                v25 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(ptr_u *)local_60 = local_98;
        *(ptr_u *)&local_60[8] = (void *)sub_144c74ae0;
        *(ptr_u *)&local_60[16] = (void *)sub_144c74c60;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(v25, ((struct s_140007b80_0 *)(local_60)));
    }
    if (v12 != NULL) {
        *(uint8_t *)v12->f0x10_64 = v2;
    }
    return;
}

void sub_144c74ae0(struct s_144c74ae0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    struct s_1418d1ff0_1 *v2;
    struct s_144c74ae0_32 *v3;
    struct s_144c74ae0_33 *v7;
    void *v11, *v12, *v15, *v18;
    struct s_144c74c90_2 *v13;
    uint64_t v14, v17;
    struct s_144c74c90_2 *v16;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418d1ff0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        return;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v11 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
    if ((*(uint32_u *)(((char *)(v12)) + 208) & 0x7ff) != 354) {
        return;
    }
    if (a1->f0x9_8 == 1) {
        v13 = (struct s_144c74c90_2 *)sub_140e14650(((void *)(*(uint64_u *)(((char *)(v12)) + 312))), *(uint16_u *)(((char *)(v12)) + 320));
        if (v13 != NULL) {
            v14 = sub_144c74c90(v2, ((struct s_14023dde0_0 *)(a1->f0x20_64)), v13, ((struct s_1401f16c0_32 *)(v12)), a1->f0x8_8, a1->f0x30_8);
            v15 = (void *)a1->f0x10_64;
            if (v15 != NULL) {
                *(uint8_t *)v15 = v14;
            }
        }
    }
    if (a1->f0xa_8 == 1) {
        v16 = (struct s_144c74c90_2 *)sub_14308ba80(((struct s_140001550_33 *)(*(uint64_u *)(((char *)(v12)) + 312))), *(uint16_u *)(((char *)(v12)) + 320));
        if (v16 != NULL) {
            v17 = sub_144c74c90(v2, ((struct s_14023dde0_0 *)(a1->f0x28_64)), v16, ((struct s_1401f16c0_32 *)(v12)), a1->f0x8_8, a1->f0x30_8);
            v18 = (void *)a1->f0x18_64;
            if (v18 != NULL) {
                *(uint8_t *)v18 = v17;
            }
        }
    }
    return;
}

void sub_144c74c60(struct s_144c74c60_0 *a1, struct s_144c74c60_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 17);
        *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
        *(v256_u *)(((char *)((void *)a1)) + 17) = v1;
    }
    return;
}

int32_t sub_144c74c90(struct s_1418d1ff0_1 *a1, struct s_144c74c90_1 *a2, struct s_144c74c90_2 *a3, struct s_14306e3a0_0 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    struct s_144c74c90_32 *v3;
    uint32_t v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144c74c90_32 *)sub_1453d5d80(a2->f0x110_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v3->f0x9c_32) != 0) {
        sub_14031ebd0(v3, 0);
    }
    v4 = (((v3->f0xb4_32 & 0x3e) != 10) | v2) & v1;
    if ((uint8_t)sub_14306e3a0(a4, a1, ((struct s_1400016d0_33 *)(v3)), a3->f0xc8_32, 0, 0, v4, 1) != 0) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_1417bbfc0(((struct s_140551590_0 *)(a3)), 1);
            return v5;
        }
        sub_1417bbfc0(((struct s_140551590_0 *)(a3)), 0);
        a2->f0x310_8 = 0;
        a2->f0x420_8 = a2->f0x420_8 & 0xfe;
        sub_140ce9900(((struct s_14023cbc0_0 *)(a2->f0x48_64)), a2, 0, 1, 0, 1, 0);
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void *sub_144c74db0(struct s_144c74db0_0 *a1, struct s_144c74db0_1 *a2, uint64_t a3)
{
    uint32_t v1, v8, v21, v23, v26, v28, v38;
    int16_t v2, v30, v32;
    struct s_144c74db0_32 *v3, *v5;
    uint64_t v4, v6, v10, v12, v16, v17;
    void *v7;
    struct s_144c74db0_33 *v9;
    struct s_144c74db0_34 *v11;
    struct s_144c74db0_35 *v13;
    float v14, v15, v18;
    bool v19;
    uint8_t v20, v24, v25, v36, v37;
    struct s_144c74db0_36 *v22;
    struct s_144c74db0_37 *v27;
    struct s_14308ba80_0 *v29;
    struct s_144c74db0_38 *v31;
    struct s_144c74db0_39 *v33;
    struct s_144c74db0_40 *v34;
    struct s_144c74db0_41 *v35;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[236];

    v1 = a2->f0x30_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_14ab72ec0;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_144c74db0_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != v1), 0)) {
        return NULL;
    }
    if (v5->f0x8_64 == 0) {
        return NULL;
    }
    v9 = (struct s_144c74db0_33 *)a2->f0x0_64;
    local_160 = a3;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)(sub_1453d5d80(v9->f0x110_32)));
    }
    v11 = (struct s_144c74db0_34 *)a2->f0x8_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)(sub_1453d5d80(v11->f0x110_32)));
    }
    v13 = (struct s_144c74db0_35 *)sub_140d6b730(a1->f0x9c_32, 0, 1);
    if (v13 != NULL && (v13->f0x518_8 & 0x11) == 0 && v13->f0x770_32 != 17) {
        return NULL;
    }
    v14 = a2->f0x38_f32;
    v15 = a2->f0x3c_f32;
    if (v14 >= 0.0f) {
        if (v15 >= 0.0f) {
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            v18 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), (v15 - v14) * 3.051851e-5f, v14);
        } else {
            v18 = v14;
        }
    } else if (v15 >= 0.0f) {
        v18 = v15;
    } else {
        v18 = -1.0f;
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_158)), v1, 17);
    *(uint64_u *)local_158 = a2->f0x40_64;
    *(float_u *)&local_158[100] = v18;
    *(uint8_t *)&local_158[82] = 0;
    *(uint32_u *)&local_158[128] = a2->f0x34_32;
    *(uint8_t *)&local_158[73] = a2->f0x28_8;
    *(uint32_u *)&local_158[232] = a2->f0x48_32;
    *(uint64_u *)&local_158[32] = a2->f0x50_64;
    v19 = v10 == 0;
    v20 = v19;
    if (__builtin_expect(!!(v19), 1)) {
        v21 = 0x1ffff;
    } else {
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = (uint32_t)((v10 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    }
    *(uint32_u *)&local_158[8] = v21;
    v24 = a2->f0x2b_8;
    *(uint8_t *)&local_158[83] = v24;
    v25 = a2->f0x2c_8;
    *(uint8_t *)&local_158[86] = v25;
    v26 = *(uint32_u *)&local_158[120];
    *(uint32_u *)&local_158[120] = v26 | 0x400;
    if (v24 != 0 || v25 != 0) {
        *(uint32_u *)&local_158[120] = v26 | 0x600;
    }
    v27 = (struct s_144c74db0_37 *)sub_1418d8d80(a1, ((struct s_140d93a80_1 *)(local_158)), 0);
    if (v27 == NULL) {
        return (void *)v27;
    }
    v28 = ((uint64_t)local_158 & 0xffffffffffffff00) | (uint8_t)(v12 == 0);
    v27->f0xa80_64 = a2->f0x18_64;
    sub_1418fe5d0(v27, a2->f0x34_32);
    local_168 = v12;
    sub_1418d8de0(v27, 1, (v10 | v12) == 0);
    sub_1418d8dd0(v27, a1);
    v29 = (struct s_14308ba80_0 *)v27->f0x138_64;
    v30 = v27->f0x140_16;
    v31 = (struct s_144c74db0_38 *)sub_140e14650(v29, v30);
    if (v31 == NULL) {
        v32 = v30;
    } else {
        if ((v31->f0xfc_8 & 0x10) != 0) {
            v33 = (struct s_144c74db0_39 *)sub_145440e00(((struct class_146628a10 *)(v27->f0x1e0_64)), ((void *)(v27->f0x3f0_64)));
            if (v33 != NULL) {
                v20 = ((v33->f0x3a_8 & 8) >> 3) & v19;
            }
        }
        sub_1418d8ed0(v31, v20);
        v29 = (struct s_14308ba80_0 *)v27->f0x138_64;
        v32 = v27->f0x140_16;
    }
    v34 = (struct s_144c74db0_40 *)sub_14308ba80(v29, v32);
    if (v34 == NULL) {
    } else {
        if ((v34->f0xfc_8 & 0x10) != 0) {
            v35 = (struct s_144c74db0_41 *)sub_145440e00(((struct class_146628a10 *)(v27->f0x1e0_64)), ((void *)(v27->f0x3f0_64)));
            if (v35 != NULL) {
                v28 = ((uint64_t)local_158 & 0xffffffffffffff00) | (((v35->f0x3a_8 & 8) >> 3) & (local_168 == 0));
            }
        }
        sub_1418d8ed0(v34, (uint8_t)v28);
    }
    v36 = a2->f0x29_8;
    v37 = v36;
    if (v36 != 1 || a2->f0x2a_8 == 1) {
        sub_144c747e0(a1, v27, a2, local_160);
        v37 = a2->f0x29_8;
    }
    if ((v37 & 1) == 0) {
        return (void *)v27;
    }
    v38 = v27->f0x500_32;
    if (((uint8_t)v38 & 0x20) != 0) {
        return (void *)v27;
    }
    v27->f0x500_32 = v38 | 0x20;
    return (void *)v27;
}

void sub_144c751a0(void *a1)
{
    sub_141162530(((struct class_1463c0040 *)(*(uint64_u *)a1))); return;
}

int32_t sub_144c751b0(struct s_144c751b0_0 *a1, struct s_144c751b0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_144c751b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6, *v10;
    uint32_t v7, v9, v12;
    struct s_144c751b0_33 *v8;
    bool v11;
    struct s_144c751b0_34 *v13;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_144c751b0_32 *)(*(ptr_u *)&g_14ab72eb8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_144c751b0_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a3), 1)) {
        return 1;
    }
    v8 = (struct s_144c751b0_33 *)v4->f0x8_64;
    if (v8 == NULL) {
        return 1;
    }
    v9 = a2->f0xd0_32;
    v10 = (void *)a1->f0x98_64;
    v11 = (v9 & 0x1fc0000) == 0x40000;
    if ((uint8_t)sub_145b3d1a0(a1->f0x94_32, v10) != (uint8_t)v11) {
        return 2;
    }
    if (__builtin_expect(!!((v9 & 0x1f80000) == 0x100000), 0)) {
        v12 = 3;
    } else {
        v13 = (struct s_144c751b0_34 *)sub_145440e00(((struct class_146628a10 *)(a2->f0x1e0_64)), ((void *)(a2->f0x3f0_64)));
        if (v13 == NULL) {
            v12 = 4;
        } else {
            v12 = (uint32_t)(v13->f0x48_32 != v8->f0x48_32) << 2;
        }
    }
    return v12;
}

struct class_1467114d0 *class_1467114d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467114d0_vtbl *)((void *)&g_1467114d0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 200)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_1467114d0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7510)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146711660 *sub_144c75340(uint64_t a1)
{
    struct class_146711660 *v1;

    v1 = (struct class_146711660 *)sub_144f97130(272);
    ((struct class_1467114d0 *)((struct class_1467114d0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146711660_vtbl *)((void *)&g_146711660));
    v1->f0x100_16 = 0;
    v1->f0x104_64 = 0;
    v1->f0x10c_32 = 0;
    return v1;
}

struct class_146711660 *sub_144c753a0(uint64_t a1, void *a2)
{
    struct class_146711660 *v1;

    v1 = ((struct class_146711660 *)(*(ptr_u *)a2));
    ((struct class_1467114d0 *)((struct class_1467114d0 *)v1))->ctor(a1);
    v1->vt = ((struct class_146711660_vtbl *)((void *)&g_146711660));
    v1->f0x100_16 = 0;
    v1->f0x104_64 = 0;
    v1->f0x10c_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    return v1;
}

struct class_146711660 *class_146711660::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146711660_vtbl *)((void *)&g_1467114d0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 200)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146711660::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7550)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146711660::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x40403;
    return;
}

int32_t class_146711660::vf15()
{
    struct s_144c75c70_2 *v1;
    struct s_144c75c70_3 *v2;
    void *v3;
    struct s_144c754a0_32 *v4;
    uint64_t v5;
    struct s_144c754a0_33 *v6;
    uint32_t v7;
    struct s_144c74570_0 *v8;
    uint8_t local_48;
    uint64_t local_38;

    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_38);
    v1 = (struct s_144c75c70_2 *)local_38;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_38);
    v2 = (struct s_144c75c70_3 *)local_38;
    if (__builtin_expect(!!(((uint64_t)v1 | (uint64_t)v2) == 0), 0)) {
        return 0;
    }
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_38);
    v4 = (struct s_144c754a0_32 *)local_38;
    if (v4 == NULL) {
        return 5;
    }
    v5 = sub_14023f610(v4, ((struct s_140069d60_32 *)(this)), 0);
    if (__builtin_expect(!!((uint32_t)v5 != 0), 0)) {
        return v5;
    }
    v6 = (struct s_144c754a0_33 *)sub_1450fb340(v4->f0x110_32);
    v7 = v6->f0x9c_32;
    v8 = (struct s_144c74570_0 *)sub_144f3e9a0(v7, 1, 0xffffffff);
    if (v8 == NULL) {
        this->f0x8b_8 = this->f0x8b_8 | 1;
        return 1;
    }
    if ((uint8_t)sub_144c74570(v8, v7, *(uint32_u *)(this->f0x8_64 + 88)) == 0) {
        local_48 = 0;
    } else {
        v8 = (struct s_144c74570_0 *)sub_140558120(v7, 1);
        local_48 = 1;
    }
    sub_144c75c70(v8, v6, v1, v2, local_48);
    this->f0x8b_8 = this->f0x8b_8 | 1;
    return 1;
}

void class_146711660::vf40(struct s_14023f840_40 *a2, uint32_t a3)
{
    void *v1, *v4;
    struct s_144c75b40_1 *v2;
    struct s_144c755d0_33 *v3;
    struct s_144c755d0_32 *v5;
    uint64_t local_70;
    uint8_t local_68[59];

    if (__builtin_expect(!!(a3 == 1), 1)) {
        v1 = ((char *)((void *)this)) + 80;
        v2 = (struct s_144c75b40_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_68[32] = 1;
        *(uint64_u *)&local_68[40] = 0;
        *(uint64_u *)&local_68[48] = 0xbf80000000000000;
        *(uint16_u *)&local_68[56] = 256;
        *(uint8_t *)&local_68[58] = 0;
        sub_144c75aa0(this, ((struct s_144c75aa0_1 *)(local_68)));
        this->sub_144c75b40(v2, ((struct s_144c74130_1 *)(local_68)));
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_70);
            v3 = (struct s_144c755d0_33 *)local_70;
            if (v3 != NULL) {
                v3->f0x438_8 = v3->f0x438_8 & 0xfe;
                sub_140663310(v3);
            }
        }
        if (this->f0x100_8 == 0) {
            this->f0x10c_32 = (uint32_t)sub_145228e90(a2->f0x497_8) + 1;
        }
    } else if (a3 == 0) {
        v4 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v4)), local_68);
            v5 = ((struct s_1413753e0_32 *)(*(ptr_u *)local_68));
            if (v5 != NULL) {
                v5->f0x438_8 = v5->f0x438_8 | 1;
            }
        }
    }
    return;
}

void class_146711660::vf41(struct s_14023f840_40 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144c75b40_1 *v3;
    uint8_t local_68[59];

    if (a3 != 1) {
        return;
    }
    v1 = sub_145228e90(a2->f0x497_8);
    if (this->f0x100_8 != 0) {
        if ((this->f0x88_8 & 0x20) != 0 || (uint32_t)v1 <= this->f0x10c_32) {
            return;
        }
        sub_144c75c40(this); return;
    }
    v2 = this->f0x10c_32;
    if ((((uint32_t)v1 != v2) | (v2 == 0)) == 0) {
        v3 = (struct s_144c75b40_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v3 != NULL) {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(uint8_t *)&local_68[32] = 1;
            *(uint64_u *)&local_68[40] = 0;
            *(uint64_u *)&local_68[48] = 0xbf80000000000000;
            *(uint16_u *)&local_68[56] = 256;
            *(uint8_t *)&local_68[58] = 0;
            sub_144c75aa0(this, ((struct s_144c75aa0_1 *)(local_68)));
            this->sub_144c75b40(v3, ((struct s_144c74130_1 *)(local_68)));
            if (this->f0x100_8 == 0) {
                this->f0x10c_32 = 0;
            }
        }
    }
    if ((this->f0x88_8 & 0x20) == 0 && (uint32_t)v1 > this->f0x10c_32) {
        sub_144c75c40(this); return;
    }
    return;
}

void class_146711660::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c757f0_32 *v1;
    struct s_144c757f0_33 *v2;
    struct s_144c757f0_34 *v3;
    uint64_t v4, v5, v6;
    void *v7;
    uint64_t local_88;
    uint8_t local_80[88];

    if (a3 != 0) {
        return;
    }
    if (this->f0x100_8 != 1) {
        return;
    }
    v1 = (struct s_144c757f0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_144c757f0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144c757f0_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 114);
            if (v3 != NULL) {
                v4 = v3->f0x598_64;
                if ((v4 >> 48) & 1) {
                    v3->f0x598_64 = v4 & 0xfffeffffffffffff;
                }
            }
        }
        if (*(uint8_t *)(this->f0x8_64 + 92) == 1) {
            if (this->f0x108_32 != 0) {
                if (this->f0xf8_8 != 1) {
                    v5 = 0;
                } else {
                    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), local_80);
                    v5 = *(uint64_u *)local_80;
                }
                if (this->f0xf9_8 != 1) {
                    v6 = 0;
                } else {
                    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), local_80);
                    v6 = *(uint64_u *)local_80;
                }
                *(uint64_u *)&local_80[24] = 0;
                *(uint16_u *)&local_80[41] = 256;
                *(uint8_t *)&local_80[45] = 0;
                *(uint64_u *)&local_80[56] = 0xbf800000bf800000;
                *(uint64_u *)&local_80[64] = 0;
                *(uint32_u *)&local_80[48] = this->f0x108_32;
                *(uint64_u *)&local_80[80] = 0;
                v7 = (void *)this->f0x8_64;
                *(uint8_t *)&local_80[40] = *(uint8_t *)(((char *)(v7)) + 94);
                *(uint32_u *)&local_80[52] = this->f0x104_32;
                *(uint64_u *)local_80 = v5;
                *(uint64_u *)&local_80[8] = v6;
                *(uint8_t *)&local_80[32] = this->f0xfa_8;
                *(ptr_u *)&local_80[16] = a2;
                *(uint32_u *)&local_80[72] = (uint32_t)sub_140241990(a2, 0, 0);
                *(uint8_t *)&local_80[43] = *(uint8_t *)(((char *)(v7)) + 95);
                *(uint8_t *)&local_80[44] = *(uint8_t *)(((char *)(v7)) + 96);
                sub_144c74db0(v1, ((struct s_144c747e0_2 *)(local_80)), 0);
                goto L_b18;
            }
        }
        if (this->f0x101_8 == 1) {
            *(uint128_u *)&local_80[8] = 0;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[48] = 0xbf80000000000000;
            *(uint64_u *)&local_80[40] = 0;
            *(uint16_u *)&local_80[57] = 1;
            sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_88);
            *(uint64_u *)local_80 = local_88;
            *(uint8_t *)&local_80[32] = 1;
            *(uint8_t *)&local_80[56] = *(uint8_t *)(this->f0x8_64 + 93);
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_80[16]);
            sub_144c74130(v1, ((struct s_144c74130_1 *)(local_80)), 0);
        }
    }
L_b18:
    this->f0x100_16 = 0;
    this->f0xf8_16 = 0;
    this->f0xfa_8 = 0;
    return;
}

struct s_1400776a0_33 *class_146711660::vf44()
{
    uint64_t v1, v2, v3;
    struct s_144c75a10_16 *v4;
    uint64_t local_20;

    ((struct class_1467114d0 *)((struct class_1467114d0 *)this))->vf44();
    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_20);
    v3 = local_20;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)), &local_20);
    if ((v3 | local_20) != 0) {
        this->f0x80_8 = this->f0x80_8 | 2;
    }
    v4 = (struct s_144c75a10_16 *)this->f0x8_64;
    if (__builtin_expect(!!(v4->f0x5c_8 == 0), 0)) {
        return ((struct s_1400776a0_33 *)(sub_140c92be0(((struct class_146707380 *)(this)), 1)));
    }
    return v4;
}

void sub_144c75aa0(struct class_146711660 *a1, struct s_144c75aa0_1 *a2)
{
    struct s_144c75aa0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 152)), &local_20);
    a2->f0x0_64 = local_20;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 200)), &local_20);
    a2->f0x8_64 = local_20;
    v1 = (struct s_144c75aa0_32 *)a1->f0x8_64;
    a2->f0x30_32 = v1->f0x58_32;
    v2 = v1->f0x5c_32;
    a2->f0x20_8 = (uint8_t)v2 ^ 1;
    a2->f0x38_8 = v1->f0x5d_8;
    a2->f0x39_8 = v1->f0x68_8 != 0 ? v2 : 1;
    a2->f0x34_32 = v1->f0x6c_32;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
    a2->f0x10_64 = local_20;
    return;
}

void class_146711660::sub_144c75b40(struct s_1400016d0_33 *a2, struct s_144c74130_1 *a3)
{
    uint8_t v1, v2;
    struct s_144c75b40_33 *v3;
    struct s_144c75b40_34 *v4;
    uint64_t v5;
    uint64_t local_58;
    uint8_t local_50[48];

    if (__builtin_expect(!!(this->f0x100_8 != 0), 0)) {
        return;
    }
    *(ptr_u *)local_50 = ((char *)((void *)this)) + 248;
    *(ptr_u *)&local_50[8] = ((char *)((void *)this)) + 249;
    *(ptr_u *)&local_50[16] = ((char *)((void *)this)) + 250;
    *(uint8_t *)&local_50[24] = 0;
    *(ptr_u *)&local_50[32] = ((char *)((void *)this)) + 264;
    *(ptr_u *)&local_50[40] = ((char *)((void *)this)) + 260;
    v1 = (uint8_t)sub_144c74130(a2, a3, ((struct s_144c74130_2 *)(local_50)));
    this->f0x100_8 = v1;
    if (v1 == 0) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_58);
    this->f0x10c_32 = (uint32_t)sub_145228e90(*(uint8_t *)(local_58 + 1175));
    if (a3->f0x39_8 != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&local_50[24];
    }
    this->f0x101_8 = v2;
    v3 = (struct s_144c75b40_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144c75b40_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 114);
        if (v4 != NULL) {
            v5 = v4->f0x598_64;
            if (!((v5 >> 48) & 1)) {
                v4->f0x598_64 = v5 | 0x1000000000000;
            }
        }
    }
    return;
}

uint64_t sub_144c75c40(struct class_146711660 *a1)
{
    struct s_144c75c40_32 *v1;

    v1 = (struct s_144c75c40_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        v1 = (struct s_144c75c40_32 *)sub_14549d080(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 20) = *(uint8_t *)(((char *)((void *)v1)) + 20) | 2;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144c75c70(struct s_144c75c70_0 *a1, struct s_144c75c70_1 *a2, struct s_144c75c70_2 *a3, struct s_144c75c70_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v10, v15, v17, v18, v20;
    struct s_144c75c70_32 *v3;
    struct s_144c75c70_33 *v5;
    void *v8, *v19;
    struct s_1407cf8c0_1 *v9;
    struct s_144c75c70_34 *v11;
    uint64_t v12, v14;
    struct s_1407cf8c0_1 *v13;
    struct s_144c75c70_35 *v16;
    uint32_t local_48;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_144c75c70_32 *)sub_140a09d30(((void *)(a1->f0x138_64)), a1->f0x140_16, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x15c_32;
            if (v4 == 0x1ffff) {
                v2 = 0;
            } else {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v2 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v2 = 0;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    v2 = v8 != NULL;
                    if (v8 != NULL) {
                        v9 = ((struct class_1462e6510 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                        v10 = 4;
                        goto L_b11;
                    }
                }
            }
        }
        if (a3->f0x108_32 != 4) goto L_b13;
        v9 = NULL;
        v10 = 0;
    L_b11:
        if ((uint64_t)v9 != ((uint64_t)(sub_1453d5d80(a3->f0x110_32)))) {
            sub_1407cf8c0(a3, v9, v10, 0, 0);
        }
    }
L_b13:
    if (a4 == NULL) {
        return v2;
    }
    v11 = (struct s_144c75c70_34 *)sub_14308ba80(((struct s_140001550_33 *)(a1->f0x138_64)), a1->f0x140_16);
    if (v11 == NULL) {
        if (__builtin_expect(!!(v1 == 0 && ((uint32_t)a1->f0xd1_16 & 0x3c0) != 0), 0)) {
            return v2;
        }
        v12 = ((uint64_t)(sub_140558120(a2->f0x9c_32, v1 ^ 1)));
        if (v12 != 0) {
            if ((uint8_t)sub_144c75c70(((struct s_144c74130_32 *)(v12)), a2, a4, 0, v1)   != 0) {
                return v2;
            }
        }
        if (a4->f0x108_32 != 4) {
            return v2;
        }
        local_48 = 0;
        v13 = NULL;
        v14 = 0;
    } else {
        v15 = v11->f0x15c_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0) {
                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v13 = ((struct class_1462e6510 *)(((char *)(v19)) + v17 * v16->f0x8_32));
                        v20 = 4;
                        goto L_b22;
                    }
                }
            }
        }
        if (a4->f0x108_32 != 4) {
            return v2;
        }
        v13 = NULL;
        v20 = 0;
    L_b22:
        if ((uint64_t)v13 == ((uint64_t)(sub_1453d5d80(a4->f0x110_32)))) {
            return v2;
        }
        local_48 = 0;
        v14 = v20;
    }
    sub_1407cf8c0(a4, v13, v14, 0, local_48);
    return v2;
}
