#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140bfca50.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b920.h"
#include "americas/src/sub_story/game/scene/scene_14296b960.h"
#include "americas/src/sub_story/game/scene/scene_14296b990.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146666430 *class_146666430::deleting_dtor(uint32_t a2)
{
    struct s_1446f3f60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446f6150(this);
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

struct class_146666430 *class_146666430::vf4()
{
    struct s_1446f4030_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v18;
    bool v6;
    uint32_t v7, v13, v15, v16, v17;
    void *v9;
    struct class_146666430 *v10;
    uint8_t v11, v12;
    struct s_1446f4030_33 *v14;
    uint8_t local_38[16];
    uint8_t local_28[24];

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
            v10 = ((struct class_146666430 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x248_8;
            *(uint64_u *)&local_28[16] = this->f0x270_64;
            *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 608);
            *(uint64_u *)local_38 = this->f0x208_64;
            *(uint64_u *)&local_38[8] = this->f0x210_64;
            v12 = this->f0x230_8;
            v13 = this->f0x1d0_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
                    v18 = 0;
                } else {
                    v18 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            } else {
                v18 = 0;
            }
            ((struct class_146666430 *)(v10))->ctor(v18, v12, ((struct s_140007b80_0 *)(local_38)), ((uint64_t)(local_28)), v11);
            sub_1446f60e0(v10, ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(this->f0x1f0_64))))));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146666430::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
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
                sub_1446f4500(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f44e0(this->f0x1d0_32);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_1446f4560(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1446f4510(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1446f4790(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f4570(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446f4ad0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f4850(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1446f50d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446f4c20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f4b20(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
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

int32_t class_146666430::vf28()
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1446f42c0_32 *v2;
    void *v7;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x100000) {
        return 1;
    }
    v1 = this->f0x1d0_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        v5 = 1;
    } else {
        v6 = v2->f0x30_32;
        if ((v4 & v6) != v6) {
            v5 = 1;
        } else {
            v7 = (void *)v2->f0x0_64;
            if (v7 == NULL) {
                v5 = 1;
            } else {
                v5 = (uint8_t)sub_1453b7c50(((struct s_140090fb0_0 *)(((char *)(v7)) + v3 * v2->f0x8_32)));
            }
        }
    }
    return v5;
}

uint64_t class_146666430::vf31()
{
    uint32_t v1, v3, v4, v5;
    struct s_1446f4340_32 *v2;
    void *v6, *v8;
    uint64_t v7, v9;
    uint8_t local_28[16];

    if (__builtin_expect(!!(this->f0x218_8 == 1), 0)) {
        v1 = this->f0x1d0_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((v1 ^ v4) <= 0x1ffff) {
                v5 = v2->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v2->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v3 * v2->f0x8_32;
                        *(uint32_u *)local_28 = 0;
                        *(uint64_u *)&local_28[8] = 0;
                        v8 = ((char *)(v6)) + v7;
                        sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
                        sub_1453b7c70(((struct s_140090fb0_0 *)(v8)), 256);
                        while (*(uint32_u *)local_28 != 0) {
                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
                        }
                    }
                }
            }
        }
        this->f0x218_8 = 0;
    }
    v9 = sub_1446f4420(this);
    if (this->f0x219_8 == 0) {
        return sub_1446f4470(((struct s_140001440_32 *)(this->f0x10_64)));
    }
    return v9;
}

uint64_t sub_1446f4420(struct class_146666430 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        v1 = sub_140ac7480(v2, 0xd0423b3f, ((uint64_t)(sub_1446f44d0)), a1, ((uint64_t)(&local_9)));
    }
    return v1;
}

uint64_t sub_1446f4470(struct s_1446f4470_0 *a1)
{
    struct s_1446f4470_32 *rax;
    struct s_1446f4470_35 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return   (uint64_t)rax;
    }
    rax = (struct s_1446f4470_32 *)sub_144dd7540(a1->f0x9c_32);
    if (rax == NULL) {
        return   (uint64_t)rax;
    }
    rax = (struct s_1446f4470_32 *)rax->f0x8e8_64;
    if (rax != NULL) {
        rax = (struct s_1446f4470_32 *)sub_144f03110(*(uint32_u *)(((char *)((void *)rax)) + 156));
        if (rax != NULL) {
            v1 = ((struct s_14296a380_32 *)(*(ptr_u *)(((char *)((void *)rax)) + 56)));
            if (v1 != NULL) {
                v2 = atomic_and32((uint64_t)&v1->f0x70_32, 0xfffffffe);
                v3 = atomic_and32((uint64_t)&v1->f0x70_32, 0xfffffffb);
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eb10)(v1)));
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_1446f44d0(struct s_1446f44d0_0 *a1)
{
    a1->f0x219_16 = 257;
    return;
}

void sub_1446f44e0(uint32_t a1)
{
    struct s_1446f44e0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    sub_1446f6040(((struct s_1437b0490_0 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))); return;
}

uint64_t sub_1446f4500(struct s_14546c920_0 *a1)
{
    return sub_14546c910(a1, 5);
}

void sub_1446f4510(struct class_146666430 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_1446f4560(uint32_t a1)
{
    sub_1411b96e0(a1, 13, 0); return;
}

void sub_1446f4570(struct class_146666430 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1446f4570_33 *v2;
    uint128_t v3;
    uint64_t v4, v7, v8;
    uint16_t v5;
    void *v6, *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_8d8[16];
    uint64_t local_8c8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14ab7f648));
        sub_144f92060((a1->f0x1d0_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64, ((struct s_1401a1ca0_37 *)(local_8d8)));
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 520)), local_8d8);
        *(uint32_u *)&local_6b8[228] = *(uint32_u *)&g_149e413f0;
        v3 = sub_1446f5a60(a1->f0x1d0_32);
        *(uint32_u *)&local_6d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
        *(uint8_t *)&local_6b8[112] = 0;
        v4 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_6b8[136] = v4;
        *(uint64_u *)&local_6b8[120] = 0;
        *(uint32_u *)&local_6b8[160] = 0xbf800000;
        *(uint32_u *)&local_6b8[152] = 0;
        *(uint8_t *)&local_6b8[176] = 0;
        *(uint8_t *)&local_6b8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_6d8)), v3);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        local_8c8 = (uint64_t)&g_1466e1680;
        v5 = *(uint16_u *)&local_510[18];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_510[8];
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v9);
                }
                v8 = v8 + 8;
                *(uint64_u *)v9 = 0;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v12 = (struct s_1450cb0e0_0 *)local_518;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_518);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x1f0_64))))), 0);
    return;
}

int32_t sub_1446f4790(struct class_146666430 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;
    struct s_1446f4790_35 *v3;
    uint32_t v4;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 280;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            return 0;
        }
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            return 1;
        }
    }
    if (a1->f0x248_8 == 1) {
        v3 = ((struct s_143c4f4d0_32 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1632) + 32)));
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 47))(v3)   != 0) {
                if ((v3->f0x2b0_8 & 2) != 0) {
                    return 1;
                }
            }
        }
    }
    v4 = (uint8_t)sub_1446f5ab0(a1) ^ 1;
    return v4;
}

void sub_1446f4850(struct class_146666430 *a1)
{
    uint128_t v1, v9, v11, v12, v15;
    struct s_1446f4850_32 *v2;
    struct class_146400e18 *v3;
    uint64_t v4, v5, v17;
    float v6, v7, v8, v10, v13, v14;
    struct s_14529f360_0 *v16;
    uint8_t local_538[20];
    uint8_t local_518[164];
    uint8_t local_468[144];
    uint8_t local_3d8[864];

    v1 = sub_1446f5a60(a1->f0x1d0_32);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v3 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v4 = sub_144f1fce0(*(uint16_u *)(v2->f0x0_64 + (a1->f0x1d0_32 & 0x1ffff) * v2->f0x8_32 + 76), 0);
    v5 = ((uint64_t)(sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), (uint16_t)v4)));
    v6 = f32_min_x86(*(float_u *)(v5 != 0 ? v5 + 152 : (uint64_t)&g_149e413f4) * 0.013962634f, 0.017453292f * *(float_u *)&g_149e413f4);
    v7 = as_f32((uint32_t)v1) - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)68, *(uint32_u *)84)));
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = 0.017453292f * *(float_u *)&g_149e413f8;
    v14 = f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11)) - v6;
    if (!(v13 > v14)) {
        v15 = (uint128_t)as_u32(v6);
    } else {
        v15 = insert128(v12, as_u32(f32_max_x86(v14 - v13 + v6, 0.1f)), 0, 32);
    }
    v16 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v16 != NULL) {
        *(ptr_u *)local_538 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_518)));
        *(ptr_u *)local_538 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_538[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_518)));
        v17 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_518[112] = 0;
        *(uint64_u *)&local_518[136] = v17;
        *(uint64_u *)&local_518[120] = 0;
        *(uint32_u *)&local_518[160] = 0xbf800000;
        *(uint32_u *)&local_518[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_538)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_538)), v1);
        sub_14087ac80(((struct class_1466e16d8 *)(local_538)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_538)), v15);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor_8(((struct s_140003340_34 *)(local_538)), 0);
        sub_140f20540(v16, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_468)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
    }
    return;
}

void sub_1446f4ad0(struct class_146666430 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    return;
}

void sub_1446f4b20(struct class_146666430 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1446f4b20_32 *v3;
    uint64_t v4;
    uint8_t local_238[208];

    if ((a1->f0x261_8 & 6) == 0) {
        sub_1446f5740(a1);
    }
    v1 = (uint8_t)sub_1446f5910(((void *)(a1->f0x10_64)), a1->f0x1d0_32);
    if (v1 == 0) {
        v2 = a1->f0x260_32;
        if (!((v2 >> 16) & 1)) {
            a1->f0x260_32 = v2 | 0x10000;
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    if ((((uint128_t)a1->f0x270_64 ^ (uint128_t)*(uint64_u *)&local_238[200]) | (*(uint128_u *)&a1->f0x260_32 ^ *(uint128_u *)&local_238[184])) != 0) {
        *(uint64_u *)&local_238[200] = a1->f0x270_64;
        *(uint128_u *)&local_238[184] = *(uint128_u *)&a1->f0x260_32;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
    v3 = (struct s_1446f4b20_32 *)sub_1446f5110(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((v1 | (v3 == NULL)) == 0) {
        v4 = ((uint64_t)(((char *)(sub_1403fe0d0(v3->f0x9c_32))) + 16));
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
    }
    a1->f0x219_16 = 0;
    sub_1446f59d0(a1);
    return;
}

void sub_1446f4c20(struct class_146666430 *a1)
{
    struct s_1446f4c20_33 *v1;
    struct s_1446f4c20_34 *v2;
    struct s_1446f4c20_35 *v3;
    struct s_1446f4c20_36 *v4;
    uint64_t v5, v7, v8, v9, v10, v13, v23, v24, v25, v26, v29, v37, v43, v45, v47;
    struct s_1446f4c20_37 *v6;
    bool v11, v27, v48;
    int32_t v12, v16, v18, v19, v20, v28, v32, v34, v35, v36, v40, v41, v42, v44, v46;
    void *v14, *v15, *v30, *v31;
    struct s_1446f4c20_38 *v17;
    struct s_141292f10_2 *v21;
    struct s_1446f4c20_39 *v22;
    struct s_1446f4c20_40 *v33;
    struct class_146216120 *v38;
    struct s_1446f4c20_42 *v39;
    uint128_t v49;
    uint8_t local_b8[16];
    uint128_t local_88;
    uint8_t local_78[60];

    if (a1->f0x219_8 == 1) {
        if (a1->f0x21a_8 == 1) {
            sub_1446f5140(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1d0_32);
            a1->f0x21a_8 = 0;
        }
    }
    if (__builtin_expect(!!((a1->f0x262_8 & 1) == 0), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1446f4c20_33 *)a1->f0x10_64;
    v2 = (struct s_1446f4c20_34 *)sub_144dd7540(v1->f0x9c_32);
    v3 = (struct s_1446f4c20_35 *)v2->f0x8e8_64;
    if (v3 == NULL || (v2->f0x11_8 & 8) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        return;
    }
    if (a1->f0x219_8 == 0) {
        sub_1446f5140(v1, a1->f0x1d0_32);
    }
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        return;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v5 = sub_140a2f020(*(uint16_u *)(v4->f0x0_64 + (a1->f0x1d0_32 & 0x1ffff) * v4->f0x8_32 + 76));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            local_88 = 0;
            v16 = a1->f0x1d0_32;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((v16 ^ v19) > 0x1ffff || (v20 = v17->f0x30_32, (v19 & v20) != v20)) {
                    v21 = NULL;
                } else {
                    v21 = (struct s_141292f10_2 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
            } else {
                v21 = NULL;
            }
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v15))->ctor((uint32_t)v5, 2176, v21, ((uint64_t)(&local_88)), 0, 0);
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 == v26) {
                    v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v29 = v22->f0x28_64 + v24;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                    v30 = (void *)v22->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v31);
                    }
                    v32 = a1->f0x1d0_32;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v34 = v32 & 0x1ffff;
                        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                        if ((v32 ^ v35) > 0x1ffff || (v36 = v33->f0x30_32, (v35 & v36) != v36)) {
                            v37 = 0;
                        } else {
                            v37 = v34 * v33->f0x8_32 + v33->f0x0_64;
                        }
                    } else {
                        v37 = 0;
                    }
                    *(uint128_u *)local_b8 = 0;
                    ((struct class_146519000 *)((struct class_146519000 *)v31))->ctor(((struct class_1463fc300 *)(v15)), ((void *)(v37)), (uint16_t)v5, *(uint64_u *)local_b8, *(uint64_u *)&local_b8[8]);
                    v38 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v38 == NULL), 0)) {
                        sub_140c3aec0(((struct class_146519000 *)(v31)));
                        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v40 = ((uint64_t)v31 - v39->f0x0_64) / v39->f0x8_32;
                        v41 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                        v42 = v41 < 0xfffe0000 ? v41 + 0x20000 : (v40 & 0x1ffff) | 0x20000;
                        v43 = v39->f0x20_64;
                        v44 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                        v45 = v42 & 0x1ffff;
                        v46 = v42 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v39->f0x28_64 + (v45 << 2)) = ((uint32_t)v43 & 0x1ffff) | v46;
                            v47 = atomic_cas64((uint64_t)&v39->f0x20_64, v43, (v43 & 0xffffffff00000000) + v45 + 0x100000000);
                            v48 = v43 == v47;
                            if (v43 != v47) {
                                v43 = v48 ? v43 : v47;
                            } else {
                                break;
                            }
                        }
                        if (v39->f0x18_64 == 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                            return;
                        }
                        sub_140189080(v39, v31);
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                        return;
                    }
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v49 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_78[32] = v49;
                    *(ptr_u *)local_78 = local_78;
                    *(uint32_u *)&local_78[8] = 0;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                    ((struct class_146216120 *)(v38))->ctor(3, ((struct s_1400016d0_33 *)(v31)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                    sub_141010140(v3->f0x9c_32, v38, 1, 1);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                    return;
                }
                v23 = v27 ? v23 : v26;
            }
            __trap("bp");
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1446f50d0(struct class_146666430 *a1)
{
    struct s_1446f50d0_32 *v1;
    struct s_1446f50d0_33 *v2;

    v1 = (struct s_1446f50d0_32 *)sub_1446f5110(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1446f50d0_33 *)sub_1403fe0d0(v1->f0x9c_32);
        v2->f0x10_8 = v2->f0x10_8 & 0xfe;
        sub_14296b990(((struct s_14296b960_32 *)(v2->f0x38_64)));
    }
    sub_1446f4420(a1); return;
}

void *sub_1446f5110(struct s_1446f5110_0 *a1)
{
    struct s_1446f5110_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1446f5110_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x8e8_64;
        }
    }
    return NULL;
}

void sub_1446f5140(struct s_1446f5110_0 *a1, uint32_t a2)
{
    struct s_1446f5140_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint64_t v6, v9;
    struct class_1462e6510 *v7;
    struct s_1446f5260_1 *v8;
    uint128_t v10;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[33];

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v2 * v1->f0x8_32;
    v7 = (struct class_1462e6510 *)sub_1446f5110(a1);
    if (v7 == NULL) {
        return;
    }
    local_78 = 0;
    v8 = (struct s_1446f5260_1 *)sub_1446f5220(((struct s_1437b0490_0 *)(((char *)(v5)) + v6)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = sub_1446f5260(v7, v8, &local_78);
    }
    v10 = local_78;
    *(ptr_u *)local_48 = v7;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_1446f5560;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[16] = v10;
    *(uint8_t *)&local_48[32] = v9;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

uint64_t sub_1446f5220(struct s_1446f5220_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_1446f56d0(a1->f0x4c_16) == 0), 1)) {
        v1 = (void *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
        if (v1 != NULL) {
            return VCALL(v1, 21)(v1);
        }
    }
    return 0;
}

int32_t sub_1446f5260(struct class_1462e6510 *a1, struct s_1446f5260_1 *a2, void *a3)
{
    uint64_t rbp;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26,
        v28, v29, v30, v32, v33, v34;
    struct s_140047dc0_0 *v2;
    float v3, v11, v15, v19, v23, v27, v31;
    uint64_t v4;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint128_t local_68;

    local_ac = 0xffffffff;
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_1446f55b0(&local_68, a1);
    v2 = (struct s_140047dc0_0 *)a2->f0x18_64;
    v1 = local_68;
    if ((uint8_t)sub_140047dc0(v2, 0xab20da8b, &local_ac) == 0) {
        v3 = 3.4028235e38f;
        v4 = 0;
    } else {
        sub_145026220(a2, local_ac, local_a8);
        v5 = *(uint128_t *)&local_a8[48];
        v6 = v_fsub32x4(v5, v1);
        v7 = v_fmul32x4(v6, v6);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        if (!(3.4028235e38f > v3)) {
            v3 = 3.4028235e38f;
            v4 = 0;
        } else {
            *(uint128_t *)a3 = v5;
            v4 = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x33152ef6, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v8 = *(uint128_t *)&local_a8[48];
        v9 = v_fsub32x4(v8, v1);
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (v3 > v11) {
            *(uint128_t *)a3 = v8;
            v3 = v11;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x40cbca63, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v12 = *(uint128_t *)&local_a8[48];
        v13 = v_fsub32x4(v12, v1);
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (v3 > v15) {
            *(uint128_t *)a3 = v12;
            v3 = v15;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x28451962, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v16 = *(uint128_t *)&local_a8[48];
        v17 = v_fsub32x4(v16, v1);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (v3 > v19) {
            *(uint128_t *)a3 = v16;
            v3 = v19;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x35a3341e, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v20 = *(uint128_t *)&local_a8[48];
        v21 = v_fsub32x4(v20, v1);
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (v3 > v23) {
            *(uint128_t *)a3 = v20;
            v3 = v23;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x7edc468f, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v24 = *(uint128_t *)&local_a8[48];
        v25 = v_fsub32x4(v24, v1);
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        if (v3 > v27) {
            *(uint128_t *)a3 = v24;
            v3 = v27;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x9a1d7d11, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v28 = *(uint128_t *)&local_a8[48];
        v29 = v_fsub32x4(v28, v1);
        v30 = v_fmul32x4(v29, v29);
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        if (v3 > v31) {
            *(uint128_t *)a3 = v28;
            v3 = v31;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140047dc0(v2, 0x617e8bd4, &local_ac) != 0) {
        sub_145026220(a2, local_ac, local_a8);
        v32 = *(uint128_t *)&local_a8[48];
        v33 = v_fsub32x4(v32, v1);
        v34 = v_fmul32x4(v33, v33);
        if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
            *(uint128_t *)a3 = v32;
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return v4;
}

uint64_t sub_1446f5560(struct s_1446f5560_0 *a1)
{
    uint8_t v1;
    struct s_14296a380_0 *v2;
    uint128_t local_28;

    v1 = a1->f0x20_8;
    v2 = (struct s_14296a380_0 *)sub_1403fe0d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 1) {
        return sub_14296b920(v2);
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_14296a380(v2, &local_28);
}

void sub_1446f55b0(void *a1, struct class_1462e6510 *a2)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_5c;
    uint8_t local_58[64];

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a2);
    if (v1 != NULL) {
        local_5c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v1, 0x68b20ca6, &local_5c) != 0) {
            v2 = local_5c;
            *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            sub_145026220(v1, v2, local_58);
            *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
            return;
        }
    }
    v3 = *(uint32_u *)&g_149e41510;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = *(uint32_u *)&g_149e41514;
    v6 = *(uint32_u *)&g_149e41518;
    v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v4)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    return;
}

int8_t sub_1446f56d0(uint16_t a1)
{
    if ((uint8_t)sub_1446f5700(a1) == 0) {
        return sub_1446f5720(a1);
    }
    return 1;
}

int8_t sub_1446f5700(uint16_t a1)
{
    bool v1;

    v1 = (uint16_t)sub_1404a56a0(0xe2980df8) == a1;
    return v1;
}

int8_t sub_1446f5720(uint16_t a1)
{
    bool v1;

    v1 = (uint16_t)sub_1404a56a0(0x1debf028) == a1;
    return v1;
}

void sub_1446f5740(struct class_146666430 *a1)
{
    uint32_t v1, v3, v4, v5, v19, v23;
    struct s_1446f5740_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    struct s_140440d80_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x1d0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        v8 = ((uint64_t)(sub_144f92180((uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v7)) + 28)), *(uint64_u *)(((char *)(v7)) + 32))));
        if (v8 != 0) {
            v9 = (struct s_140440d80_0 *)a1->f0x10_64;
            local_88 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_88, &local_68);
            local_98 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_98, &local_78);
            v10 = v_shuffle32x4(v_fsub32x4(local_78, local_68), 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v16 = sub_140440d80(v9);
            v17 = cosf(v16);
            v18 = sinf(v16);
            v19 = a1->f0x260_32;
            v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_shuffle32x4(v_shuffle32x4(v20, v17, 0, 4, -1, -1), v20, 0, 1, -1, 4);
            v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
            v23 = ((uint32_t)(0.0f > as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2))) << 9) + 512;
            if ((v23 & v19) == 0) {
                a1->f0x260_32 = v23 | v19;
            }
        }
    }
    return;
}

int8_t sub_1446f5910(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1446f5910_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7;
    uint128_t v8, v10;
    float v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = 1;
    if (a2 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a2 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            v7 = v6 + v3 * v2->f0x8_32;
            local_48 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_48, &local_28);
            sub_144f92060(v7, ((struct s_1401a1ca0_37 *)(&local_38)));
            v8 = v_fsub32x4(local_28, local_38);
            v9 = *(float_u *)&g_149e413f0 + 0.15f;
            v10 = v_fmul32x4(v8, v8);
            v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v9 * v9;
        }
    }
    return v1;
}

void sub_1446f59d0(struct class_146666430 *a1)
{
    struct s_1446f59d0_32 *v1;
    uint64_t v2;
    struct s_1446f59d0_33 *v3;
    struct s_1446f59d0_34 *v4;
    struct s_1455b9fd0_0 *v5;
    uint8_t local_19;

    v1 = (struct s_1446f59d0_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1446f59d0_33 *)sub_1446f5110(v1);
    if (v3 != NULL) {
        v4 = (struct s_1446f59d0_34 *)sub_1403fe0d0(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_14296b960(v4);
            sub_14296b990(((struct s_14296b960_32 *)(v4->f0x38_64)));
        }
    }
    v5 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
    local_19 = 255;
    sub_14077c630(v5, 0xd0423b3f, ((uint64_t)(sub_1446f44d0)), a1, ((uint64_t)(&local_19)));
    return;
}

float sub_1446f5a60(uint32_t a1)
{
    struct s_1446f5a60_32 *v1;
    uint8_t local_18[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    sub_145456db0(((struct s_140090fb0_0 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), local_18);
    return atan2f(*(uint128_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]);
}

int32_t sub_1446f5ab0(struct class_146666430 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v20;
    struct s_1446f5ab0_32 *v3;
    void *v7, *v12, *v17, *v42, *v44;
    uint64_t v8, v13, v14, v15, v21, v31, v32, v35, v36, v37, v38, v40, v45, v46;
    struct s_1446f5ab0_33 *v16, *v18, *v19;
    v256_t v22, v23, v24, v25, v26, v27;
    struct class_146666430 *v28;
    uint128_t v29, v30;
    struct class_146666430 *v33;
    struct s_1446f5ab0_37 *v34, *v41, *v43;
    uint16_t v39;
    uint8_t local_e11;
    uint64_t local_e10;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x230_8 != 1), 1)) {
        return v1;
    }
    v2 = a1->f0x1d0_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return v1;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return v1;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = a1->f0x1c8_32;
    if (v9 != 4) {
        v10 = v9;
    } else {
        v11 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x1c6_16 == 0);
        sub_144e71130(a1->f0x1c0_32);
        a1->f0x1c6_16 = 0;
        a1->f0x1c8_32 = 0;
        v12 = (void *)a1->f0x1a8_64;
        if (v12 != NULL) {
            memset(v12, 0, (uint32_t)a1->f0x1c4_16 << 6);
            if (a1->f0x1c4_16 != 0) {
                v13 = 0;
                v14 = 42;
                do {
                    v13 = v13 + 1;
                    v15 = a1->f0x1a8_64 + v14;
                    *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v15 = 0;
                    *(uint16_u *)(v15 - 2) = 0xffff;
                    v14 = v14 + 64;
                } while (v13 < a1->f0x1c4_16);
            }
        }
        v10 = a1->f0x1c8_32;
        v1 = v11;
    }
    if (v10 == 3) {
        return v1;
    }
    v16 = (struct s_1446f5ab0_33 *)a1->f0x10_64;
    local_e10 = (uint64_t)a1;
    local_e11 = v1;
    v17 = ((char *)(v7)) + v8;
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(v16->f0x9c_32) + 2296)));
    v19 = v18 == NULL ? v16 : v18;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v20 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 2;
            if (v20 >= 257) {
                *(uint32_u *)&local_8d8[32] = v20;
            }
            memcpy(local_8b0, local_dc0, v21);
            *(uint32_u *)&local_8d8[36] = v20;
        }
        v22 = *(v256_u *)&local_dc0[1056];
        v23 = *(v256_u *)&local_dc0[1088];
        v24 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v23;
        *(v256_u *)&local_8b0[1056] = v22;
        v25 = *(v256_u *)&local_dc0[1144];
        v26 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v24;
        *(v256_u *)local_438 = v25;
        *(v256_u *)&local_438[32] = v26;
        v27 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v27;
    }
    v28 = (struct class_146666430 *)local_e10;
    *(ptr_u *)local_8d8 = local_438;
    sub_145456db0(((struct s_140090fb0_0 *)(v17)), &local_e08);
    sub_144f92060(((uint64_t)(v17)), ((struct s_1401a1ca0_37 *)(local_de8)));
    v29 = v_fadd32x4(*(uint128_t *)local_de8, u128(0x3f800000, 0x0));
    *(uint64_u *)&local_8b0[1096] = 0x2007fd3f44;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    v30 = v_fadd32x4(v29, local_e08);
    v31 = ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v17)) + 28), *(uint64_u *)(((char *)(v17)) + 32))));
    if (v31 == 0) {
        *(ptr_u *)local_de8 = v16;
        *(ptr_u *)&local_de8[8] = v19;
        v32 = 2;
    } else {
        *(ptr_u *)local_de8 = v16;
        *(ptr_u *)&local_de8[8] = v19;
        *(uint64_u *)&local_de8[16] = v31;
        v32 = 3;
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_de8, v32, 0);
    v33 = (struct class_146666430 *)local_e10;
    *(ptr_u *)&local_438[376] = ((char *)((void *)v28)) + 424;
    if (__builtin_expect(!!(v33->f0x1c8_32 == 3), 0)) {
        sub_144e71130(v33->f0x1c0_32);
        v33 = (struct class_146666430 *)local_e10;
        v33->f0x1c6_16 = 0;
        v33->f0x1c8_32 = 0;
        v34 = (struct s_1446f5ab0_37 *)v33->f0x1a8_64;
        if (v34 == NULL) goto L_b34;
        memset(v34, 0, (uint32_t)v33->f0x1c4_16 << 6);
        v33 = (struct class_146666430 *)local_e10;
        if (v33->f0x1c4_16 != 0) {
            v35 = 0;
            v36 = 42;
            do {
                v35 = v35 + 1;
                v37 = v33->f0x1a8_64 + v36;
                *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                *(uint8_t *)v37 = 0;
                *(uint16_u *)(v37 - 2) = 0xffff;
                v36 = v36 + 64;
            } while (v35 < v33->f0x1c4_16);
        }
    }
    v38 = v28->f0x1a8_64;
    if (__builtin_expect(!!(v38 == 0), 0)) {
    L_b34:
        sub_144ec6720();
        v39 = v33->f0x1c4_16;
        v40 = (uint32_t)v39 << 6;
        v41 = (struct s_1446f5ab0_37 *)sub_144f97130(v40);
        if (__builtin_expect(!!(v39 != 0 && v41 != NULL), 1)) {
            v42 = ((char *)((void *)v41)) + v40;
            v43 = v41;
            do {
                *(v256_u *)(((char *)((void *)v43)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v43 = v256(0, 0, 0, 0);
                v43->f0x20_64 = 0xffffffff00000000;
                v43->f0x28_16 = 0xffff;
                v43 = ((struct s_1446f5ab0_37 *)(((char *)((void *)v43)) + 64));
            } while (v43 != v42);
        }
        v33 = (struct class_146666430 *)local_e10;
        v33->f0x1a8_64 = (uint64_t)v41;
        sub_144ec6670();
        v33->f0x1cc_8 = 1;
        v38 = v33->f0x1a8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v38)), v33->f0x1c4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)v28)) + 424;
    v44 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v29;
    *(uint128_t *)&local_de8[16] = v30;
    local_df8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v44, local_de8, &local_df8, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v45 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v45 && v45 != 0), 1)) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8d8,   &v46);
    return (v46 & 0xffffffffffffff00) | local_e11;
}

void sub_1446f6040(struct s_1446f6040_0 *a1)
{
    struct s_1446f6040_32 *v1;
    struct s_1446f6040_33 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (__builtin_expect(!!((uint8_t)sub_1446f56d0(a1->f0x4c_16) != 0), 0)) {
        return;
    }
    v1 = (struct s_1446f6040_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446f6040_33 *)v1->f0x28_64;
    if (v2 != NULL && v2->f0x8_64 != 0) {
        if (VCALL(v1, 21)(v1)   == 0) {
            if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
                local_30 = (uint64_t)v1;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1441bfe50;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

void sub_1446f60e0(struct class_146666430 *a1, struct s_1454d6430_1 *a2)
{
    sub_1446f6110(a1);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 472)))->vf1(a2); return;
}

void sub_1446f6110(struct class_146666430 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1f0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 472)))->vf1(0); return;
}

void sub_1446f6150(struct class_146666430 *a1)
{
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 472)))->dtor();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 424)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
