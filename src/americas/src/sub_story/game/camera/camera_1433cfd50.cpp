#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140789c10.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/camera/camera_140be8c30.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ea940.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/camera/camera_141faea50.h"
#include "americas/src/sub_story/game/camera/camera_14201a3b0.h"
#include "americas/src/sub_story/game/task/ai_14201b4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/task/ai_142d02d20.h"
#include "americas/src/sub_story/game/camera/camera_142e04880.h"
#include "americas/src/sub_story/game/audio/audio_142e048a0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/camera/camera_1436197b0.h"
#include "americas/src/sub_story/game/camera/camera_1439b0670.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/scene/scene_144a131f0.h"
#include "americas/src/sub_story/game/scene/scene_144a14fb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"

struct class_1463fd650 *sub_1433cfd50(struct s_141292f10_2 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1433cfd50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fd650 *v10;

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
            v10 = ((struct class_1463fd650 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a2 = (uint32_t)a2;
            }
            ((struct class_1463fd650 *)(v10))->ctor(a2, a1, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_1433cfe00(struct s_140a87760_3 *a1, uint16_t a2)
{
    uint8_t local_1c[4];
    uint8_t local_18[24];

    return (void *)sub_140a727c0(a2, local_18, local_1c, a1, 1, 1, 0);
}

struct class_1463fd650 *class_1463fd650::ctor(uint32_t a2, struct s_140090fb0_0 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a3, 0);
    this->vt = ((struct class_1463fd650_vtbl *)((void *)&g_1463fd650));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    this->f0x1e8_64 = 0x1ffff0001ffff;
    this->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_8 = a4;
    this->f0x210_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x7a;
    if ((*(uint8_t *)&g_14a95501f & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x400000000000000);
    }
    return this;
}

struct class_1463fbe50 *sub_1433cff00(struct class_1463fbe50 *a1, uint32_t a2)
{
    struct s_1433cff00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1463fbe50 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1463fd650 *class_1463fd650::vf4()
{
    struct s_1433cffd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fd650 *v10;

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
            v10 = ((struct class_1463fd650 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463fd650 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463fd650::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1433d0460(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1433d0990(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1433d0500(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1433d04a0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1433d0b00(this->f0xd4_32, this->f0x1f0_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433d09b0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        case 4:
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

int32_t class_1463fd650::vf28()
{
    struct s_1433d0120_32 *v1;
    uint32_t v2;

    v1 = (struct s_1433d0120_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else if (sub_144dd7510(v1->f0x9c_32) == 0) {
        v2 = 1;
    } else {
        v2 = ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0;
    }
    return v2;
}

void class_1463fd650::vf31()
{
    struct s_1433d0170_32 *v1;
    struct s_1433d0170_33 *v2;
    struct s_1433d0170_34 *v3;
    void *v4;
    struct s_141156300_0 *v5;

    v1 = (struct s_1433d0170_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1433d0170_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_140f96fe0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0); return;
    }
    v3 = (struct s_1433d0170_34 *)sub_144dc4490(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = ((char *)((void *)v3)) + 0x3d38;
        sub_14000a670(v4, 7, 3);
        sub_14000a670(v4, 5, 3);
        sub_14000a670(v4, 3, 3);
        if ((uint8_t)(v2->f0xfa_8 - 9) <= 2) {
            v5 = (struct s_141156300_0 *)v3->f0x3e80_64;
            if (v5 != NULL) {
                sub_141156300(v5);
                sub_141156310(((struct s_141156310_0 *)(v5)));
            }
        }
    }
    sub_140f96fe0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0); return;
}

int32_t class_1463fd650::vf38()
{
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}

uint64_t class_1463fd650::vf94()
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13;
    void *v2;
    struct s_1433d0260_32 *v3;
    struct s_1433b88e0_0 *v6;
    struct s_1433d0260_33 *v9;
    struct s_1433b88e0_0 *v12;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf94();
    v1 = this->f0x1e8_32;
    v2 = ((char *)((void *)this)) + 440;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1433b88e0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(v2)));
    v8 = this->f0x1ec_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = v9->f0x30_32;
            if ((v11 & v13) != v13) {
                v12 = NULL;
            } else {
                v12 = (struct s_1433b88e0_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    } else {
        v12 = NULL;
    }
    return sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 464)));
}

uint64_t class_1463fd650::vf95()
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8;
    struct s_1433d0330_32 *v3;
    struct s_1433d0330_33 *v7;

    v1 = sub_1433b8900(this->f0x1c8_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x1e8_32 = v2;
    v5 = sub_1433b8900(this->f0x1e0_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    this->f0x1ec_32 = v6;
    return v5;
}

int32_t class_1463fd650::vf121()
{
    if ((uint8_t)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf121() == 0) {
        return 0;
    }
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0 && (this->f0x19c_8 & 4) == 0) {
        if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0) {
            return 0;
        }
    }
    return sub_1433d0420(this);
}

int8_t sub_1433d0420(struct class_1463fd650 *a1)
{
    uint64_t v1;

    if (a1->f0x10_64 != 0) {
        if (sub_1433b8900(a1->f0x1c8_64) != 0) {
            v1 = sub_1433b8900(a1->f0x1e0_64);
            return v1 != 0;
        }
    }
    return 0;
}

void sub_1433d0460(struct class_1463fd650 *a1)
{
    sub_140f96fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)((a1->f0x208_8 & 8) >> 3) << 1) + 1); return;
}

void sub_1433d04a0(struct class_1463fd650 *a1)
{
    struct s_1433d04a0_33 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    a1->f0x210_8 = 0;
    a1->f0x211_8 = (uint8_t)sub_1433d0c30(a1) ^ 1;
    v1 = (struct s_1433d04a0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((uint64_t)(((char *)(sub_144da0df0(v1->f0x9c_32))) + 16));
        v3 = atomic_or32(v2, 16);
    }
    v4 = a1->f0x208_8;
    if ((v4 & 0x10) == 0) {
        a1->f0x208_8 = v4 | 0x10;
    }
    return;
}

void sub_1433d0500(struct class_1463fd650 *a1)
{
    uint64_t v1, v3, v15, v21, v32;
    struct s_1433d0500_33 *v2;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v22, v24, v25, v27, v28, v30, v38, v40, v41;
    struct s_1433d0500_34 *v5;
    struct s_1433d0500_35 *v6;
    struct s_1433d0500_38 *v9;
    void *v10;
    uint128_t v16, v18, v19, v20, v33, v35, v36, v37, v42, v43, v44;
    struct s_1433d0500_39 *v17;
    struct s_1433d0500_40 *v23;
    struct s_1433d0500_41 *v26;
    struct s_1412930b0_1 *v29;
    uint8_t v31;
    float v34;
    struct s_1433d0500_42 *v39;
    struct s_1433d0500_36 *v45;
    struct s_1433d0500_37 *v46;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1433d0500_33 *)sub_144dd7510(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (a1->f0x211_8 != 1) {
        v4 = v2->f0x9c_32;
        v5 = (struct s_1433d0500_34 *)sub_144fe39f0(v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v5->f0x78_64)), 0xffffffff) != 0) goto L_b12;
        }
        v6 = (struct s_1433d0500_35 *)sub_144e24670(v4);
        if (v6 != NULL && (v6->f0x14_8 & 8) != 0) {
            v7 = v6->f0x10_32;
            if (!((v7 >> 9) & 1)) {
                v6->f0x10_32 = v7 | 0x200;
                if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                    ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 9);
                }
            }
        }
        if ((uint8_t)sub_1453b2fd0(*(uint32_u *)v1, 0, 0) == 0) {
            if ((uint8_t)sub_1433d0c10(a1) == 0) {
                v3 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    L_b12:
        if (a1->f0x210_8 != 1) {
            if ((a1->f0x208_8 & 0x10) == 0) {
                if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
                    v8 = a1->f0x1e8_32;
                    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
                        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                        v10 = (void *)v9->f0x28_64;
                        v11 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)(v8 & 0x1ffff) << 2));
                        v12 = v9->f0x30_32;
                        if ((((v11 ^ v8) > 0x1ffff) | ((~v11 & v12) != 0)) == 0 && v9->f0x0_64 != 0) {
                            v13 = a1->f0x1ec_32;
                            if (v13 != 0x1ffff) {
                                v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)(v13 & 0x1ffff) << 2));
                                if ((((v14 ^ v13) > 0x1ffff) | ((~v14 & v12) != 0)) == 0) {
                                    v15 = sub_144fe3840(v2, 0);
                                    VCALL(v2, 138)(v2, &local_88, (uint32_t)v15);
                                    v16 = local_88;
                                    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_88)));
                                    v17 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14ab7f648));
                                    v18 = local_88;
                                    sub_144f92060((a1->f0x1e8_32 & 0x1ffff) * v17->f0x8_32 + v17->f0x0_64, ((struct s_1401a1ca0_37 *)(&local_88)));
                                    v19 = v_fmul32x4(v_fsub32x4(local_88, v18), v_fsub32x4(v16, v18));
                                    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v21 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
                                        if (v21 == 0) {
                                            v22 = 0x1ffff;
                                        } else {
                                            v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                                            v24 = (uint32_t)((v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                                            v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                                        }
                                        a1->f0x1e8_32 = v22;
                                        v25 = a1->f0x1ec_32;
                                        if (v25 != 0x1ffff) {
                                            v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                                            v27 = v25 & 0x1ffff;
                                            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                                            if (__builtin_expect(!!((v25 ^ v28) > 0x1ffff), 1)) {
                                                v29 = NULL;
                                            } else {
                                                v30 = v26->f0x30_32;
                                                if ((v28 & v30) != v30) {
                                                    v29 = NULL;
                                                } else {
                                                    v29 = (struct s_1412930b0_1 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
                                                }
                                            }
                                        } else {
                                            v29 = NULL;
                                        }
                                        ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf135(v29);
                                        a1->f0x1ec_32 = 0x1ffff;
                                        v31 = a1->f0x208_8;
                                        if ((v31 & 0x10) == 0) {
                                            a1->f0x208_8 = v31 | 0x10;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_1433d0c10(a1) == 0) {
                return;
            }
            v32 = sub_144fe3840(v2, 0);
            VCALL(v2, 138)(v2, &local_88, (uint32_t)v32);
            sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_58)));
            v33 = local_58;
            v34 = *(float_u *)&g_14875bfac;
            v35 = v_fsub32x4(local_88, v33);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return;
            }
            v38 = a1->f0x1e8_32;
            if (__builtin_expect(!!(v38 != 0x1ffff), 0)) {
                v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
                if ((v38 ^ v40) <= 0x1ffff && (v41 = v39->f0x30_32, (v40 & v41) == v41)) {
                    if (v39->f0x0_64 != 0) {
                        return;
                    }
                }
            }
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, &local_68);
            v42 = v_fsub32x4(local_68, v33);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (!(v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
                return;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        } else {
            v45 = (struct s_1433d0500_36 *)sub_144fe39f0(v2->f0x9c_32);
            if (v45 != NULL) {
                v46 = (struct s_1433d0500_37 *)sub_1451a56d0(((struct class_146628a10 *)(v45->f0x78_64)));
                if (v46 != NULL && (v46->f0xd0_32 & 0x1fc07ff) == 0x2c020d) {
                    v3 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
        }
    } else if ((uint8_t)sub_1433d0b70(a1) == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1433d0990(struct class_1463fd650 *a1)
{
    uint8_t v1;

    v1 = a1->f0x208_8;
    if ((v1 & 0x10) != 0) {
        a1->f0x208_8 = v1 & 0xef;
    }
    return;
}

void sub_1433d09b0(struct class_1463fd650 *a1)
{
    uint128_t v1;
    uint64_t v2, v4, v7, v8, v9, v10, v13;
    float v3;
    struct s_1450caf90_0 *v5;
    struct s_1433d09b0_33 *v6;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint8_t local_38[16];

    ((void (*)(FD_ANYARGS))sub_1433d0b20)(a1,   &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = as_f32((uint32_t)v1) * *(float_u *)&g_14875bf9c;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v1 = insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1) + f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3 * 6.103702e-5f, -v3), 0.0f)), 0, 32);
    }
    a1->f0x1f0_32 = v1;
    v5 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)local_38 = 0;
    *(uint32_u *)&local_38[4] = f32_to_i32_trunc(as_f32((uint32_t)v1) * 1000.0f);
    *(uint64_u *)&local_38[8] = 0;
    sub_1457617d0(v5, ((struct s_1457617d0_1 *)(local_38)));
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
            ((struct class_14666b350 *)((struct class_14666b350 *)v15))->ctor(v5, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

int32_t sub_1433d0b00(uint128_t a1, uint128_t a2)
{
    return (uint32_t)(v_fcmp_ole32x4(0, a2) & v_fcmp_olt32x4(a2, a1)) & 1;
}

void sub_1433d0b20(struct s_1433d0b20_0 *a1)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v2 = a1->f0x110_16;
    if (v1 != NULL) {
        sub_14135a9e0(v1, v2); return;
    }
    (void)(sub_140e25c70(v2) == 0);
    return;
}

int8_t sub_1433d0b70(struct class_1463fd650 *a1)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    void *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x208_8 & 2) != 0) {
        v1 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
        local_48 = *(uint128_t *)(sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144f92060(v1, ((struct s_1401a1ca0_37 *)(&local_38)));
        v2 = local_38;
        v3 = local_28;
        v4 = *(ptr_u *)&g_14a9e88c0;
        local_68 = v_fmax_x86_32x4(v3, v2);
        local_58 = v_fmin_x86_32x4(v3, v2);
        v5 = sub_1413ea940(v4, ((struct s_140005030_32 *)(&local_58)), ((struct s_140005030_32 *)(&local_68)));
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1433d0c10(struct class_1463fd650 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1433d0b20)(a1,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}

int8_t sub_1433d0c30(struct class_1463fd650 *a1)
{
    struct s_1433d0c30_32 *v1;
    struct s_1433e6f50_0 *v2;
    struct s_1433d0c30_34 *v3;
    uint8_t v4, v6, v19, v43;
    uint64_t v5, v10, v11, v12, v13, v16, v21, v22, v23, v24, v27, v31, v32, v33, v34, v37, v40, v42,
        v44, v49, v50, v51, v52, v55, v59, v60, v61, v62, v65, v66, v67, v70, v72;
    uint128_t v7, v8;
    struct s_1433d0c30_39 *v9;
    bool v14, v25, v35, v53, v63, v68;
    uint32_t v15, v26, v36, v54, v64, v69;
    void *v17, *v18, *v28, *v29, *v38, *v45, *v46, *v47, *v56, *v57, *v71;
    struct s_1433d0c30_36 *v20;
    struct s_1433d0c30_40 *v30;
    struct class_14666b350 *v39, *v41;
    struct s_1433d0c30_37 *v48;
    struct s_1433d0c30_38 *v58;
    uint64_t local_340;
    uint8_t local_338[305];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[24];
    uint8_t local_150[16];
    uint8_t local_140[212];

    v1 = (struct s_1433d0c30_32 *)sub_140e25c70(a1->f0x110_16);
    v2 = (struct s_1433e6f50_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v3 = (struct s_1433d0c30_34 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = v3->f0xfa_8;
    if (v4 > 6 || !(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        v5 = ((uint64_t)(((char *)(sub_144db7a10(v3->f0x9c_32))) + 546));
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
        v3->f0xec_8 = v3->f0xec_8 | 0x40;
    }
    v6 = (uint8_t)sub_1433d0b70(a1);
    if (v6 == 0) {
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd16b3229)   != 0) {
                local_340 = 0;
                a1->f0x210_8 = 1;
                *(uint32_u *)&local_338[40] = 0;
                *(v256_u *)&local_338[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_338 = (void *)&g_146714218;
                *(uint128_t *)&local_338[48] = 0;
                *(uint32_u *)&local_338[64] = 0x104083;
                *(uint128_u *)&local_338[72] = 0;
                *(uint32_u *)&local_338[88] = 0;
                *(uint64_u *)&local_338[92] = 0xbf800000;
                *(uint8_t *)&local_338[100] = 0;
                *(v256_u *)&local_338[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_338[129] = v256(0, 0, 0, 0);
                *(uint128_u *)&local_338[168] = 0;
                *(uint8_t *)&local_338[184] = 0;
                *(uint128_t *)&local_338[192] = 0;
                *(uint32_u *)&local_338[208] = 0;
                *(uint64_u *)&local_338[212] = 0x42700000;
                *(uint8_t *)&local_338[220] = 0;
                *(uint128_t *)&local_338[224] = 0;
                *(uint32_u *)&local_338[244] = 0;
                *(v256_u *)&local_338[273] = v256(0, 0, 0, 0);
                *(v256_u *)&local_338[256] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_338[92] = 0x40800000;
                *(uint32_u *)&local_338[212] = 0x42700000;
                *(uint32_u *)&local_338[240] = 0x1ffff;
                local_1d8 = 0;
                local_1c8 = 0;
                if ((uint8_t)sub_144fdb1a0(&local_1c8, &local_1d8) == 0) {
                    *(uint32_u *)&local_338[244] = 0;
                }
                *(uint128_t *)&local_338[272] = 0;
                *(uint128_t *)&local_338[128] = 0;
                sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(local_168)));
                sub_1452fe1a0(local_338, local_168);
                *(uint32_u *)&local_338[92] = 0x3c23d70a;
                VCALL(v3, 138)(v3, &local_178, 0);
                sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(&local_188)));
                v7 = v_fsub32x4(local_178, local_188);
                v8 = v_fmul32x4(v7, v7);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 25.0f)), 0)) {
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 == 0x1fffe) break;
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                        v14 = v10 == v13;
                        if (v10 == v13) {
                            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                            v16 = v9->f0x28_64 + v11;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                            v17 = (void *)v9->f0x0_64;
                            if (v17 == NULL) break;
                            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v18);
                            }
                            local_198 = 0;
                            v19 = v1->f0x130_8;
                            sub_1433e6f50(v2, local_1a8);
                            ((struct class_1466c0cb0 *)((struct class_1466c0cb0 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_338)), local_1a8, v19, 0x3e860a92, 0, 1, ((uint64_t)(&local_198)));
                            *(uint8_t *)(((char *)(v18)) + 993) = 1;
                            local_340 = (uint64_t)v18;
                            sub_1412129f0(v3, &local_340);
                            goto L_b51;
                        }
                        v10 = v14 ? v10 : v13;
                    }
                    __trap("bp");
                }
                *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_140[40] = 0;
                *(ptr_u *)local_140 = (void *)&g_146714220;
                *(uint128_u *)&local_140[48] = 0;
                *(uint32_u *)&local_140[64] = 3;
                *(uint128_u *)&local_140[72] = 0;
                *(uint32_u *)&local_140[88] = 0;
                *(uint8_t *)&local_140[100] = 0;
                *(uint128_u *)&local_140[104] = 0;
                *(uint32_u *)&local_140[120] = 0;
                *(uint8_t *)&local_140[132] = 0;
                *(uint128_u *)&local_140[136] = 0;
                *(uint32_u *)&local_140[152] = 0;
                *(uint8_t *)&local_140[164] = 0;
                *(uint128_u *)&local_140[168] = 0;
                *(uint128_u *)&local_140[192] = 0;
                *(uint32_u *)&local_140[208] = 3;
                *(uint64_u *)&local_140[92] = 0x41a00000;
                *(uint64_u *)&local_140[124] = 0xbf800000;
                *(uint64_u *)&local_140[156] = 0x40800000;
                *(uint8_t *)&local_140[184] = 1;
                sub_141b7e470(((struct class_146714220 *)(local_140)), 3);
                v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                *(uint32_u *)&local_140[92] = 0x40a00000;
                v21 = v20->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 == 0x1fffe) break;
                    v22 = (uint64_t)(uint32_t)v21 << 2;
                    v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                    v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                    v25 = v21 == v24;
                    if (v21 == v24) {
                        v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                        v27 = v20->f0x28_64 + v22;
                        *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                        v28 = (void *)v20->f0x0_64;
                        if (v28 == NULL) break;
                        v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                        if (__builtin_expect(!!(v20->f0x18_64 != 0), 0)) {
                            sub_14004c030(v20, v29);
                        }
                        ((struct class_1466beb80 *)((struct class_1466beb80 *)v29))->ctor(((struct s_140fdecc0_1 *)(local_338)), ((struct class_146714220 *)(local_140)));
                        local_340 = (uint64_t)v29;
                        if (v29 == NULL) goto L_b51;
                        sub_1412129f0(v3, &local_340);
                        goto L_b51;
                    }
                    v21 = v25 ? v21 : v24;
                }
                __trap("bp");
            L_b51:
                v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v31 = v30->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v31 == 0x1fffe), 1)) {
                        __trap("bp");
                    }
                    v32 = (uint64_t)(uint32_t)v31 << 2;
                    v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
                    v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
                    v35 = v31 == v34;
                    if (v31 != v34) {
                        v31 = v35 ? v31 : v34;
                    } else {
                        break;
                    }
                }
                v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                v37 = v30->f0x28_64 + v32;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                v38 = (void *)v30->f0x0_64;
                if (v38 == NULL) {
                    __trap("bp");
                }
                v39 = ((struct class_14666b350 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
                if (v30->f0x18_64 != 0) {
                    sub_14004c030(v30, v39);
                }
                v40 = 0;
                v41 = v39;
                goto L_b58;
            }
        }
        *(uint32_u *)&local_338[40] = 0;
        *(v256_u *)&local_338[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_338 = (void *)&g_146714218;
        *(uint128_t *)&local_338[48] = 0;
        *(uint32_u *)&local_338[64] = 0x104083;
        *(uint128_u *)&local_338[72] = 0;
        *(uint32_u *)&local_338[88] = 0;
        *(uint64_u *)&local_338[92] = 0xbf800000;
        *(uint8_t *)&local_338[100] = 0;
        *(v256_u *)&local_338[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_338[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_338[168] = 0;
        *(uint8_t *)&local_338[184] = 0;
        *(uint128_t *)&local_338[192] = 0;
        *(uint32_u *)&local_338[208] = 0;
        *(uint64_u *)&local_338[212] = 0x42700000;
        *(uint128_t *)&local_338[224] = 0;
        *(uint8_t *)&local_338[220] = 0;
        *(uint32_u *)&local_338[244] = 0;
        *(v256_u *)&local_338[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_338[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_338[92] = 0x40800000;
        *(uint32_u *)&local_338[212] = 0x42700000;
        *(uint32_u *)&local_338[240] = 0x1ffff;
        local_1f8 = 0;
        local_1e8 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_1e8, &local_1f8) == 0) {
            *(uint32_u *)&local_338[244] = 0;
        }
        *(uint128_t *)&local_338[272] = 0;
        *(uint128_t *)&local_338[128] = 0;
        sub_144f92060(((uint64_t)(v2)), ((struct s_1401a1ca0_37 *)(local_1b8)));
        ((int8_t (*)(FD_ANYARGS))sub_1452fe1a0)(local_338, local_1b8,   &v42);
        *(uint32_u *)&local_338[92] = *(uint32_u *)&g_14875bfac;
        v43 = v3->f0xfa_8;
        v44 = (v42 & 0xffffffffffffff00) | v43;
        if ((uint8_t)(v44 - 5) > 1) {
            if ((uint8_t)(v44 - 9) > 2) {
                if (v43 == 1) {
                    v45 = (void *)&g_14875bfb0;
                    *(uint32_u *)&local_338[92] = *(uint32_u *)v45;
                }
            } else {
                v46 = (void *)&g_14875bfb8;
                *(uint32_u *)&local_338[92] = *(uint32_u *)v46;
            }
        } else {
            v47 = (void *)&g_14875bfb4;
            *(uint32_u *)&local_338[92] = *(uint32_u *)v47;
        }
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v49 = v48->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) break;
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 != v52) {
                v49 = v53 ? v49 : v52;
            } else {
                v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
                v55 = v48->f0x28_64 + v50;
                *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
                v56 = (void *)v48->f0x0_64;
                if (v56 == NULL) break;
                v57 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
                if (v48->f0x18_64 != 0) {
                    sub_14004c030(v48, v57);
                }
                ((struct class_1466b7b00 *)((struct class_1466b7b00 *)v57))->ctor(((struct class_146714218 *)(local_338)), v2);
                *(ptr_u *)local_140 = v57;
                sub_1412129f0(v3, local_140);
                v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v59 = v58->f0x20_64;
                for (;;) {
                    if ((uint32_t)v59 == 0x1fffe) {
                        __trap("bp");
                    }
                    v60 = (uint32_t)v59;
                    v61 = (*(uint32_u *)(v58->f0x28_64 + (v60 << 2)) & 0x1ffff) | (v59 & 0xffffffff00000000);
                    v62 = atomic_cas64((uint64_t)&v58->f0x20_64, v59, v61);
                    v63 = v59 == v62;
                    if (v59 == v62) {
                        v64 = v60;
                        goto L_b33;
                    }
                    v59 = v63 ? v59 : v62;
                }
            }
        }
        __trap("bp");
    }
    *(uint64_u *)local_150 = 0xffffffff00000000;
    *(uint64_u *)&local_150[8] = 0;
    sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_150)));
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v65 = v58->f0x20_64;
    for (;;) {
        if ((uint32_t)v65 == 0x1fffe) {
            __trap("bp");
        }
        v60 = (uint32_t)v65;
        v66 = (*(uint32_u *)(v58->f0x28_64 + (v60 << 2)) & 0x1ffff) | (v65 & 0xffffffff00000000);
        v67 = atomic_cas64((uint64_t)&v58->f0x20_64, v65, v66);
        v68 = v65 == v67;
        v65 = v68 ? v65 : v67;
        if (v68) {
            v64 = v60;
            break;
        }
    }
L_b33:
    v69 = atomic_add32((uint64_t)&v58->f0x10_32, 1);
    v70 = v58->f0x28_64 + (v60 << 2);
    *(uint32_u *)v70 = *(uint32_u *)v70 | v58->f0x30_32;
    v71 = (void *)v58->f0x0_64;
    if (v71 == NULL) {
        __trap("bp");
    }
    v39 = ((struct class_14666b350 *)(((char *)(v71)) + v58->f0x8_32 * v64));
    if (v58->f0x18_64 == 0) {
        v40 = (v60 & 0xffffffffffffff00) | 2;
        v41 = v39;
    } else {
        sub_14004c030(v58, v39);
        v72 = __clobbered_r8;
        v40 = (v72 & 0xffffffffffffff00) | 2;
        v41 = v39;
    }
L_b58:
    ((struct class_14666b350 *)(v39))->ctor(v3, v40, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v41)), 0);
    return v6 ^ 1;
}

struct class_1463fd650 *class_1463fd650::ctor_2(struct class_1463fd650 *a2)
{
    struct s_141292f10_2 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a2))->vf67(0);
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2->f0x110_16, v1, 1);
    this->vt = ((struct class_1463fd650_vtbl *)((void *)&g_1463fd650));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    this->f0x1e8_32 = a2->f0x1e8_32;
    this->f0x1ec_32 = a2->f0x1ec_32;
    this->f0x1f0_32 = a2->f0x1f0_32;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_8 = a2->f0x208_8;
    this->f0x210_8 = a2->f0x210_8;
    this->f0x211_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x7a;
    if ((*(uint8_t *)&g_14a95501f & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x400000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 0x400000000000000);
    }
    return this;
}

uint64_t sub_1433d15f0(struct s_1433d15f0_0 *a1)
{
    struct s_1433d15f0_32 *v1;
    struct s_1430462e0_0 *v2;
    uint64_t v3;

    v1 = (struct s_1433d15f0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1430462e0_0 *)sub_141564050(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (v2 != NULL) {
        v3 = sub_1430462e0(v2);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    return ((uint64_t)(sub_1433d1630(((struct s_1433d1630_0 *)(v1)))));
}

struct s_1433d1630_16 *sub_1433d1630(struct s_1433d1630_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14529f360_0 *v3;
    struct s_1433d1630_16 *v5;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1419f18e0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 296)));
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1433d1630_16 *)sub_144e23bb0(v4);
    if (v5 != NULL) {
        v5->f0x11_8 = v5->f0x11_8 & 0xdf;
    }
    a1->f0x1b8_8 = 1;
    return v5;
}

void *sub_1433d1690(struct s_1433d1690_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 122) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_1433d16c0(struct s_1433d16c0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1463fe5f4 + ((uint64_t)a2 << 2));
    }
    a1->f0x198_32 = v1;
    return;
}

int8_t sub_1433d16e0(struct s_1433d16e0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_140a0e620(a1);
        if ((uint8_t)v1 != 0) {
            if ((((int32_t)a1->f0x110_32 > 1) & !((a2 >> 13) & 1)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1433d1720(struct s_1433d1720_0 *a1)
{
    struct s_142e04880_0 *v1;

    if (a1->f0x748_64 != 0) {
        if (__builtin_expect(!!(a1->f0x650_64 == 0), 1)) {
            if ((uint8_t)sub_1433cb290(a1) != 0) {
                v1 = (struct s_142e04880_0 *)sub_144f97130(32);
                sub_142e04880(v1, a1->f0x10_64);
                a1->f0x650_64 = (uint64_t)v1;
                sub_142e048a0(v1);
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
    }
    return;
}

void sub_1433d1790(struct s_1433d1790_0 *a1, float a2, float a3)
{
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e257b0(a1) == 0) {
        return;
    }
    if (a2 >= 0.0f) {
        a1->f0xd4_f32 = a2;
    }
    if (a3 >= 0.0f) {
        a1->f0xf4_f32 = a3;
    }
    return;
}

void sub_1433d17f0(struct s_140e36710_0 *a1)
{
    sub_140e36710(a1, 0x4000); return;
}

int8_t sub_1433d1800(struct s_1433d1800_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_140e23c20(a1->f0x90_32, a1->f0x94_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1433d1830(struct s_1433d1830_0 *a1, uint32_t a2)
{
    struct s_1433d1830_32 *v1;
    struct s_1439b0670_0 *v2;
    struct s_140e48730_0 *v3;

    v1 = (struct s_1433d1830_32 *)a1->f0x10_64;
    sub_140e3bfa0(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_14201a3b0(((struct s_14036b000_0 *)(a1->f0x740_64)), 1) == 0), 1)) {
        if ((uint8_t)sub_1433d1800(((struct s_14036b000_0 *)(a1->f0x740_64))) != 0) {
            v2 = (struct s_1439b0670_0 *)sub_141faea50(v1);
            if (v2 != NULL) {
                sub_1439b0670(v2);
                a1->f0xb73_8 = a1->f0xb73_8 | 4;
                sub_140e3b6f0(a1, 1);
            }
        }
    }
    v3 = (struct s_140e48730_0 *)sub_144e726b0(v1->f0x9c_32);
    sub_140e48730(v3, 8); return;
}

int8_t sub_1433d18b0(struct s_1433d18b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1433d18b0_32 *v2;

    if ((uint8_t)sub_140e21350(a2) != 0) {
        v1 = sub_1451dbca0(a1->f0x9c_32);
        v2 = (struct s_1433d18b0_32 *)sub_140a01db0((uint32_t)v1);
        if (v2 != NULL) {
            return v2->f0x1c_32 != 0;
        }
    }
    return 0;
}

void sub_1433d18f0(struct s_140e23a90_0 *a1, struct s_1441ac100_1 *a2)
{
    struct s_1433d18f0_32 *v1;

    v1 = (struct s_1433d18f0_32 *)sub_140e23a90(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        sub_1441ac100(((struct s_1400277e0_0 *)(v1)), a2);
        if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) != 0) {
            sub_1406dd5e0(v1); return;
        }
    }
    return;
}

void sub_1433d1940(struct s_1433d1940_0 *a1)
{
    a1->f0xb5c_32 = *(uint32_u *)&g_14abbef40 + 3000;
    sub_1451ba480(a1, 2); return;
}

int32_t sub_1433d1960(struct s_1433d1960_0 *a1, struct s_144ebb720_0 *a2)
{
    uint64_t v1, v2, v4, v12, v13, v14;
    uint32_t v3, v5, v7, v10;
    struct s_1433d1960_32 *v6;
    void *v8, *v9;
    struct s_1433d1960_33 *v11;
    float v15;
    uint64_t local_28;

    v1 = sub_140faa470(a1);
    v2 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(v2 + 72);
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x28000) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b8));
    v7 = v5 & 0x7fff;
    v8 = (void *)v6->f0x0_64;
    if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) != 0) {
        return 0;
    }
    v9 = ((char *)(v8)) + v7 * v6->f0x8_32;
    v10 = *(uint32_u *)(((char *)(v9)) + 4);
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1433ea0b0(v10, ((void *)(*(uint64_u *)(((char *)(v9)) + 8))), a2) == 0) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        v11 = (struct s_1433d1960_33 *)a1->f0x10_64;
        if (v11 == NULL) {
            v12 = 0;
            v13 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_144e523e0)(&local_28, (uint32_t)v11->f0xf8_16 + 123, 0);
            v14 = local_28;
            v15 = *(float_u *)&g_149dc5cbc * 7.1525574e-6f * (float)(int32_t)(((uint32_t)(v14 >> 32) + (uint32_t)v14 * 0x5cfaa7) & 0x7fffff);
            v12 = f32_to_i32_trunc((v15 - f32_round_trunc(v15)) * 60.0f);
            v13 = f32_to_i32_trunc(v15);
        }
    } else {
        v12 = 0;
        v13 = 0;
    }
    sub_144ebb720(a2, 0, v13, (uint32_t)v12, 0);
    return (v12 & 0xffffffffffffff00) | 1;
}

void sub_1433d1ab0(struct s_1433d1ab0_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1433d1ab0_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint8_t local_1f8[64];
    uint8_t local_1b8[384];

    v1 = (struct s_1433d1ab0_32 *)a1->f0x748_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa0_32;
    if (v2 <= 2) {
        if (v2 != 2) {
            return;
        }
        if ((v1->f0x284_8 & 2) != 0) {
            return;
        }
    }
    v3 = a5;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_1f8)), a2);
    ((struct class_14647a808 *)((struct class_14647a808 *)local_1b8))->ctor_3(a3, ((struct s_14048a690_39 *)(local_1f8)), 10.0f, v3, 1);
    a1->f0x620_32 = a4;
    sub_1411877c0(a1, ((struct class_14647a808 *)(local_1b8)), 0, 0, 0, 0);
    return;
}

int32_t sub_1433d1b80(void *a1, void *a2)
{
    uint64_t rdi;
    uint128_t v1;
    struct s_1400f70b0_0 *v2;
    int32_t v3;
    uint64_t v4, v5, v6;
    struct s_1433d1b80_32 *v7;
    struct s_1433d1c50_0 *v8;
    uint128_t local_4038;
    uint8_t local_4028[16384];

    __chkstk();
    v1 = *(uint32_u *)a2;
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4038 = *(uint128_t *)a1;
    v3 = (uint32_t)sub_144f8d270(v2, &local_4038, v1, local_4028, 1024, 0);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)local_4028;
        v6 = 1;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = (struct s_1433d1b80_32 *)sub_144da10f0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)v5 - 32) & 0xfffffffffffffff0) + 156));
            if (v7 == NULL) goto continue_b5;
            v8 = (struct s_1433d1c50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 114);
            if (v8 != NULL) {
                if ((uint8_t)sub_1433d1c50(v8) == 0) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        continue_b5:
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint32_t)v3);
            if (v6 != (uint32_t)v3) {
                v5 = v5 + 16;
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1433d1c50(struct s_1433d1c50_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = a1->f0xd0_32 << 7;
    if (__builtin_expect(!!((int32_t)v1 < 33554432), 0)) {
        if (__builtin_expect(!!(!(3.0f > a1->f0xd4_f32)), 0)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v2 = 0;
    } else {
        if (v1 >= 0xc000000) {
            return sub_1405c74a0(a1, 0);
        }
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t sub_1433d1c90(struct s_1433d1c90_0 *a1, struct s_1433d1c90_1 *a2, struct s_1433d1c90_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_1433d1c90_32 *v2;

    v1 = a1->f0x0_32;
    if (v1 == 0 && a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0 && a1->f0x10_32 == 0 && a1->f0x14_32 == 0 && a1->f0x18_32 == 0 && a1->f0x1c_32 == 0 && a1->f0x20_32 == 0) {
        return 0;
    }
    v2 = (struct s_1433d1c90_32 *)a3->f0x10_64;
    v3 = v2->f0x348_32;
    if ((~v3 & v1) != 0) {
        return 0;
    }
    v4 = v2->f0x34c_32;
    if ((~v4 & a1->f0x4_32) != 0) {
        return 0;
    }
    v5 = v2->f0x350_32;
    if ((~v5 & a1->f0x8_32) != 0) {
        return 0;
    }
    v6 = v2->f0x354_32;
    if ((~v6 & a1->f0xc_32) != 0) {
        return 0;
    }
    v7 = v2->f0x358_32;
    if ((~v7 & a1->f0x10_32) != 0) {
        return 0;
    }
    v8 = v2->f0x35c_32;
    if ((~v8 & a1->f0x14_32) != 0) {
        return 0;
    }
    v9 = v2->f0x360_32;
    if ((~v9 & a1->f0x18_32) != 0) {
        return 0;
    }
    v10 = v2->f0x364_32;
    if ((~v10 & a1->f0x1c_32) != 0) {
        return 0;
    }
    v11 = v2->f0x368_32;
    if ((~v11 & a1->f0x20_32) != 0) {
        return 0;
    }
    v12 = a2->f0x0_32;
    if (v12 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0xc_32 == 0 && a2->f0x10_32 == 0 && a2->f0x14_32 == 0 && a2->f0x18_32 == 0 && a2->f0x1c_32 == 0 && a2->f0x20_32 == 0) {
        return 1;
    }
    if ((v12 & v3) == 0 && (a2->f0x4_32 & v4) == 0 && (a2->f0x8_32 & v5) == 0 && (a2->f0xc_32 & v6) == 0 && (a2->f0x10_32 & v7) == 0 && (a2->f0x14_32 & v8) == 0 && (a2->f0x18_32 & v9) == 0 && (a2->f0x1c_32 & v10) == 0) {
        return (a2->f0x20_32 & v11) == 0;
    }
    return 0;
}

int8_t sub_1433d1df0(struct s_1433d1df0_0 *a1, uint32_t a2, struct s_1433d1c90_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_142d02d20_0 *v2;
    uint8_t local_78[36];
    uint8_t local_48[36];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (a1->f0x10_16 <= a2) {
        return v1;
    }
    v2 = ((struct s_142d02d20_0 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3))));
    if (v2 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)&local_48[32] = 0;
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_78[32] = 0;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
    }
    sub_142d02d20(v2, ((struct s_14003aff0_32 *)(local_48)), ((struct s_14003aff0_32 *)(local_78)));
    v1 = sub_1433d1c90(((struct s_140577b10_1 *)(local_48)), ((struct s_140577b10_1 *)(local_78)), a3);
    return v1;
}

struct class_1463fc780 *class_1463fc780::ctor_2(void *a2, uint16_t a3)
{
    struct class_1463fc780 *self = this;
    struct s_1433d1ef0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463fc780_vtbl *)((void *)&g_1463fc780));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x118_64))->ctor(0);
    self->f0x118_64 = (uint64_t)&g_146672c50;
    self->f0x138_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    self->f0x138_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    self->f0x160_64 = 0;
    self->f0x168_16 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 368) = 0;
    self->f0x180_8 = 1;
    self->f0x198_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 416) = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x74;
    if ((*(uint8_t *)&g_14a95501e & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x10000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 0x10000000000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x340;
    return self;
}

int32_t class_1463fc780::vf35()
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1433d2040_32 *v5;
    uint32_t v9;
    uint8_t local_108[264];

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b14;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b14:
        if (v3 == 0) {
            return 0;
        }
    }
    if ((v5->f0x59c_8 & 0x20) != 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}

void class_1463fc780::vf36(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x130_64;
    if (v1 != NULL) {
        VCALL(v1, 36)(v1, a2);
        a2 = (uint32_t)a2;
    }
    sub_140be8c30(((struct class_1463fa7c0 *)(this)), a2); return;
}

int32_t class_1463fc780::vf71()
{
    struct class_1463fcbc0 *v1;

    v1 = (struct class_1463fcbc0 *)sub_14050c960(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((struct class_1463fcbc0 *)(v1))->vf71();
}

uint64_t class_1463fc780::vf94()
{
    uint32_t v1, v3, v4, v6;
    struct s_1433d2160_32 *v2;
    struct s_1433b88e0_0 *v5;

    v1 = this->f0x138_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1433b88e0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    return sub_1433b88e0(v5, ((struct s_140001830_35 *)(((char *)((void *)this)) + 320)));
}

uint64_t class_1463fc780::vf95()
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6, v9;
    struct s_1433d21d0_32 *v3;
    struct s_1433d21d0_33 *v8;

    v1 = sub_1433b8900(this->f0x150_64);
    if (v1 == 0) {
        return v1;
    }
    v2 = this->f0x138_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v7 = 0;
        } else {
            v7 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 != v1) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)((v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        this->f0x138_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v1 = v9;
    }
    return v1;
}

int16_t class_1463fcbc0::vf71()
{
    return this->f0x188_16;
}

struct class_1463fcbc0 *class_1463fcbc0::ctor_2(uint64_t a2, uint16_t a3)
{
    struct s_1433d2290_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fcbc0_vtbl *)((void *)&g_1463fcbc0));
    this->f0x118_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x120_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 306) = v256(0, 0, 0, 0);
    this->f0x158_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x158_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x180_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x188_16 = a3;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)this + 400)))->ctor((uint64_t)(__noarg));
    this->f0x410_16 = 0;
    this->f0x430_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1044) = 0;
    this->f0x421_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x76;
    if ((*(uint8_t *)&g_14a95501e & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x40000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 0x40000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1463fcbc0 *class_1463fcbc0::vf4()
{
    uint32_t v1, v3, v4, v5, v14, v19, v21, v22, v23, v32, v42, v51;
    struct s_1433d23f0_34 *v2;
    uint64_t v6, v8, v9, v10, v11, v12, v15, v18, v24, v26, v27, v28, v29, v30, v33, v35, v37, v38, v39,
        v40, v43, v46, v47, v48, v49, v52;
    struct s_1433d23f0_35 *v7;
    bool v13, v31, v41, v50;
    void *v16, *v34, *v44, *v53, *v54;
    struct class_1463fcbc0 *v17;
    struct s_1433d23f0_36 *v20;
    struct s_1433d23f0_37 *v25;
    struct s_1433d23f0_33 *v36;
    struct s_1433d23f0_32 *v45;
    uint8_t v55, v56;

    if (this->f0x118_64 == 0) {
        v1 = this->f0x120_32;
        if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
            v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if (__builtin_expect(!!((v1 ^ v4) <= 0x1ffff), 1)) {
                v5 = v2->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v2->f0x0_64;
                    if (v6 != 0) {
                        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v8 = v6 + v3 * v2->f0x8_32;
                        v9 = v7->f0x20_64;
                        for (;;) {
                            if (__builtin_expect(!!((uint32_t)v9 == 0x1fffe), 1)) {
                                __trap("bp");
                            }
                            v10 = (uint64_t)(uint32_t)v9 << 2;
                            v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                            v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
                            v13 = v9 == v12;
                            if (v9 != v12) {
                                v9 = v13 ? v9 : v12;
                            } else {
                                break;
                            }
                        }
                        v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                        v15 = v7->f0x28_64 + v10;
                        *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
                        v16 = (void *)v7->f0x0_64;
                        if (v16 == NULL) {
                            __trap("bp");
                        }
                        v17 = ((struct class_1463fcbc0 *)(((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9));
                        if (v7->f0x18_64 != 0) {
                            sub_14004c030(v7, v17);
                        }
                        v18 = this->f0x150_16;
                        ((struct class_1463fcbc0 *)(v17))->ctor_2(v8, v18);
                        goto L_b38;
                    }
                }
            }
        }
        v19 = this->f0x158_32;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((v19 ^ v22) <= 0x1ffff) {
                v23 = v20->f0x30_32;
                if ((v22 & v23) == v23) {
                    v24 = v20->f0x0_64;
                    if (v24 != 0) {
                        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v26 = v24 + v21 * v20->f0x8_32;
                        v27 = v25->f0x20_64;
                        for (;;) {
                            if (__builtin_expect(!!((uint32_t)v27 == 0x1fffe), 1)) {
                                __trap("bp");
                            }
                            v28 = (uint64_t)(uint32_t)v27 << 2;
                            v29 = (*(uint32_u *)(v25->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                            v30 = atomic_cas64((uint64_t)&v25->f0x20_64, v27, v29);
                            v31 = v27 == v30;
                            if (v27 != v30) {
                                v27 = v31 ? v27 : v30;
                            } else {
                                break;
                            }
                        }
                        v32 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                        v33 = v25->f0x28_64 + v28;
                        *(uint32_u *)v33 = *(uint32_u *)v33 | v25->f0x30_32;
                        v34 = (void *)v25->f0x0_64;
                        if (v34 == NULL) {
                            __trap("bp");
                        }
                        v17 = ((struct class_1463fcbc0 *)(((char *)(v34)) + v25->f0x8_32 * (uint32_t)v27));
                        if (v25->f0x18_64 != 0) {
                            sub_14004c030(v25, v17);
                        }
                        v35 = this->f0x188_16;
                        ((struct class_1463fcbc0 *)(v17))->ctor_2(v26, v35);
                        goto L_b38;
                    }
                }
            }
        }
        v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v37 = v36->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v37 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v38 = (uint64_t)(uint32_t)v37 << 2;
            v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
            v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
            v41 = v37 == v40;
            if (v37 != v40) {
                v37 = v41 ? v37 : v40;
            } else {
                break;
            }
        }
        v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
        v43 = v36->f0x28_64 + v38;
        *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
        v44 = (void *)v36->f0x0_64;
        if (v44 == NULL) {
            __trap("bp");
        }
        v17 = ((struct class_1463fcbc0 *)(((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37));
        if (v36->f0x18_64 != 0) {
            sub_14004c030(v36, v17);
        }
        ((struct class_1463fcbc0 *)(v17))->ctor_3();
    } else {
        v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v46 = v45->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v46 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v47 = (uint64_t)(uint32_t)v46 << 2;
            v48 = (*(uint32_u *)(v45->f0x28_64 + v47) & 0x1ffff) | (v46 & 0xffffffff00000000);
            v49 = atomic_cas64((uint64_t)&v45->f0x20_64, v46, v48);
            v50 = v46 == v49;
            if (v46 != v49) {
                v46 = v50 ? v46 : v49;
            } else {
                break;
            }
        }
        v51 = atomic_add32((uint64_t)&v45->f0x10_32, 1);
        v52 = v45->f0x28_64 + v47;
        *(uint32_u *)v52 = *(uint32_u *)v52 | v45->f0x30_32;
        v53 = (void *)v45->f0x0_64;
        if (v53 == NULL) {
            __trap("bp");
        }
        v17 = ((struct class_1463fcbc0 *)(((char *)(v53)) + v45->f0x8_32 * (uint32_t)v46));
        if (v45->f0x18_64 != 0) {
            sub_14004c030(v45, v17);
        }
        v54 = (void *)this->f0x118_64;
        ((struct class_1463fcbc0 *)(v17))->ctor(((struct s_1400535c0_34 *)(VCALL(v54, 4)(v54))));
    }
L_b38:
    v55 = this->f0x408_8;
    if (v17->f0x408_8 != v55) {
        v17->f0x408_8 = v55;
    }
    v56 = this->f0x428_8;
    if (v17->f0x428_8 != v56) {
        v17->f0x428_8 = v56;
    }
    return (struct class_1463fcbc0 *)v17;
}

int32_t class_1463fcbc0::vf28()
{
    uint32_t v1, v3, v4, v5, v6, v8, v9;
    struct s_1433d2710_33 *v2;
    struct s_1433d2710_34 *v7;
    struct s_1433d2710_32 *v10;
    void *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    v5 = 0;
                    sub_144ecf9b0();
                    return v5;
                }
            }
        }
    }
    v6 = this->f0x158_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v6 ^ v8) <= 0x1ffff) {
            v9 = v7->f0x30_32;
            if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                v5 = 0;
                sub_144ecf9b0();
                return v5;
            }
        }
    }
    v10 = (struct s_1433d2710_32 *)this->f0x10_64;
    if ((v10->f0xe8_32 & 0x380000) == 0x180000) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    v11 = (void *)sub_144e591d0(v10->f0x9c_32);
    if (v11 == NULL) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    sub_1403f1d70(v11, 1, 5000, 0);
    v5 = 1;
    sub_144ecf9b0();
    return v5;
}

uint64_t class_1463fcbc0::vf94()
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13;
    void *v2;
    struct s_1433d2810_32 *v3;
    struct s_1433b88e0_0 *v6;
    struct s_1433d2810_33 *v9;
    struct s_1433b88e0_0 *v12;

    v1 = this->f0x120_32;
    v2 = ((char *)((void *)this)) + 296;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = v3->f0x30_32;
            if ((v5 & v7) != v7) {
                v6 = NULL;
            } else {
                v6 = (struct s_1433b88e0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(v2)));
    v8 = this->f0x158_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = v9->f0x30_32;
            if ((v11 & v13) != v13) {
                v12 = NULL;
            } else {
                v12 = (struct s_1433b88e0_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    } else {
        v12 = NULL;
    }
    return sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 352)));
}

uint64_t class_1463fcbc0::vf95()
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8;
    struct s_1433d28e0_32 *v3;
    struct s_1433d28e0_33 *v7;

    v1 = sub_1433b8900(this->f0x138_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x120_32 = v2;
    v5 = sub_1433b8900(this->f0x170_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    this->f0x158_32 = v6;
    return v5;
}

void sub_1433d2980(struct class_1463fcbc0 *a1)
{
    struct s_1433d2980_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12, v14, v15;
    void *v9, *v10;
    struct s_140f2a780_1 *v11;
    struct s_1433d2980_33 *v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141803520(a1);
    if (a1->f0x118_64 != 0) {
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1463fba30 *)((struct class_1463fba30 *)v10))->ctor(((struct s_140321750_0 *)(a1->f0x118_64)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
                if (a1->f0x118_64 == 0) {
                    sub_144ecf9b0(); return;
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v11 = (struct s_140f2a780_1 *)a1->f0x118_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_1452dfd90(((struct s_1400016d0_33 *)(v11)), ((char *)((void *)a1)) + 280);
                }
                a1->f0x118_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                sub_144ecf9b0(); return;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v12 = a1->f0x120_32;
    if (v12 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((v12 ^ v14) <= 0x1ffff) {
        v15 = v13->f0x30_32;
        if ((v14 & v15) == v15 && v13->f0x0_64 != 0) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1433d2e50(a1))), 0);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1433d2ae0(struct class_1463fcbc0 *a1)
{
    struct s_1433d2ae0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v8, v10, v11, v12;
    struct s_1433d2ae0_33 *v4;
    struct s_1412930b0_1 *v7;
    struct s_1433d2ae0_34 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x3f0_8 != 1) {
        v1 = (struct s_1433d2ae0_32 *)sub_1433d2ca0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v1 != NULL && (v1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 0)) {
            v3 = a1->f0x158_32;
            if (v3 == 0x1ffff) {
                sub_141802dd0(a1);
                sub_144ecf9b0(); return;
            }
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((v3 ^ v5) > 0x1ffff) {
                sub_141802dd0(a1);
                sub_144ecf9b0(); return;
            }
            v6 = v4->f0x30_32;
            if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
                sub_141802dd0(a1);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_144e66bb0(a1->f0x188_16) == 0) {
                v7 = NULL;
            } else {
                sub_141803520(a1);
                v8 = a1->f0x120_32;
                if (v8 != 0x1ffff) {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((v8 ^ v11) > 0x1ffff) {
                        v7 = NULL;
                    } else {
                        v12 = v9->f0x30_32;
                        if ((v11 & v12) != v12) {
                            v7 = NULL;
                        } else {
                            v7 = (struct s_1412930b0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                        }
                    }
                } else {
                    v7 = NULL;
                }
            }
            sub_1433d2cd0(((struct s_1433d2cd0_0 *)(v1)), v7);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_141802bf0(a1->f0x120_32) == 0) {
            v2 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_1433d2c40(void *a1)
{
    struct s_1433d2c40_32 *v1;
    uint64_t v2;
    struct s_144153660_0 *v3;
    uint8_t local_20[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), ((void *)(*(uint64_u *)a1)));
    v1 = (struct s_1433d2c40_32 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_20)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1407d3490(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        if (v2 != (uint64_t)v3) {
            sub_1404dfa50(v1, v3);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return;
}

uint64_t sub_1433d2ca0(struct s_14050c730_0 *a1, uint32_t a2)
{
    struct s_1433d2ca0_32 *v1;

    v1 = (struct s_1433d2ca0_32 *)sub_14050c730(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1433d1690(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32)));
}

void sub_1433d2cd0(struct s_1433d2cd0_0 *a1, struct s_1412930b0_1 *a2)
{
    uint8_t v1, v9;
    uint32_t v2, v5, v6, v8, v12, v14;
    struct s_1433d2cd0_33 *v3;
    void *v4;
    uint64_t v7, v10, v11;
    struct s_1433d2cd0_32 *v13;
    struct s_1433d2cd0_35 *v15;
    struct s_1433d2cd0_36 *v16;
    struct s_1433d2cd0_37 *v17;

    if (a2 == NULL) {
        v1 = a1->f0x208_8;
        if ((v1 & 0x10) != 0) {
            a1->f0x208_8 = v1 & 0xef;
        }
    } else {
        v2 = a1->f0x1e8_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v4 = (void *)v3->f0x28_64;
            v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((v2 ^ v5) <= 0x1ffff) {
                v6 = v3->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = v3->f0x0_64;
                    if (v7 != 0) {
                        v8 = (uint32_t)(((uint64_t)a2 - v7) / v3->f0x8_32) & 0x1ffff;
                        a1->f0x1ec_32 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                        v9 = a1->f0x208_8;
                        if ((v9 & 0x10) == 0) {
                            v10 = 464;
                            goto L_b13;
                        }
                        a1->f0x208_8 = v9 & 0xef;
                        v10 = 464;
                        goto L_b13;
                    }
                }
            }
        }
        v11 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        a1->f0x1e8_32 = v12;
        ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf135(a2);
        v10 = 440;
    L_b13:
        sub_1433b88e0(0, ((struct s_140001830_35 *)(((char *)((void *)a1)) + v10)));
        v15 = (struct s_1433d2cd0_35 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_1433d2cd0_36 *)sub_144fe39f0(v15->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_1433d2cd0_37 *)sub_1451a56d0(((struct class_146628a10 *)(v16->f0x78_64)));
            if (v17 != NULL && (v17->f0xd0_32 & 0x7ff) == 469) {
                sub_144a14fb0(((struct s_144a14fb0_0 *)(v17)), a2); return;
            }
        }
    }
    return;
}

void *sub_1433d2e50(struct class_1463fcbc0 *a1)
{
    uint64_t v1, v3, v7, v8, v9, v10, v13, v21;
    uint8_t v2, v24;
    struct s_1433d2e50_32 *v4;
    struct class_1463fd650 *v5;
    struct s_1433d2e50_33 *v6;
    bool v11;
    uint32_t v12, v17, v19, v20, v23;
    void *v14, *v15, *v16, *v25;
    struct s_1433d2e50_35 *v18;
    struct s_1433d2e50_34 *v22;

    v1 = ((uint64_t)(sub_1433d3000(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x3c3_8 - 1;
    if (v2 > 4) {
        v3 = 4;
    } else {
        v3 = *(uint32_u *)(g_1463fe60c + ((uint64_t)v2 << 2));
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v5 = (struct class_1463fd650 *)sub_1433cfd50(((struct s_140090fb0_0 *)((a1->f0x120_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), a1->f0x150_16, v3);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463fba30 *)((struct class_1463fba30 *)v15))->ctor(((struct s_140321750_0 *)(v5)));
            v16 = ((char *)(v15)) + 464;
            v17 = *(uint32_u *)v16;
            if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) {
                    v21 = 0;
                } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                    v21 = 0;
                } else {
                    v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
                }
            } else {
                v21 = 0;
            }
            if (v21 != v1) {
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v23 = (uint32_t)((v1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)v16 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
            v24 = a1->f0x3c2_8 == 1;
            v25 = ((char *)(v15)) + 488;
            if (*(uint8_t *)v25 == v24) {
                return v15;
            }
            *(uint8_t *)v25 = v24;
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void *sub_1433d3000(struct s_1433d3000_0 *a1)
{
    struct s_1433d3000_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1433d3000_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x898_64;
        }
    }
    return NULL;
}

void *sub_1433d3030(struct class_1463fcbc0 *a1)
{
    struct s_1433d3030_32 *v1;
    struct s_1433d3030_33 *v2;
    uint32_t v3, v17;
    uint128_t v4, v8;
    struct s_1433d3030_34 *v5;
    uint8_t v6, v9;
    struct s_1433d3030_35 *v7;
    uint64_t v10, v12, v13, v14, v15, v18;
    struct s_1433d3030_36 *v11;
    bool v16;
    void *v19, *v20;
    uint8_t local_28[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
    v2 = (struct s_1433d3030_33 *)sub_1433cfe00(((struct s_140090fb0_0 *)((a1->f0x120_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a1->f0x150_16);
    if (v2 != NULL) {
        v3 = v2->f0xd0_32;
        if ((v3 & 0x7ff) == 106) {
            ((void (*)(FD_ANYARGS))sub_1433d3220)(a1,   &v4);
            if (as_f32((uint32_t)v4) >= 0.0f) {
                v2->f0x1f4_32 = v4;
            } else {
                v2->f0x1f4_32 = 0x3f800000;
            }
        } else if ((int32_t)(v3 << 21) >> 21 == 114) {
            v5 = (struct s_1433d3030_34 *)a1->f0x10_64;
            v6 = a1->f0x3c2_8;
            if (__builtin_expect(!!(v6 != 2), 1)) {
                v7 = (struct s_1433d3030_35 *)sub_144e23bb0(v5->f0x9c_32);
            } else {
                v7 = (struct s_1433d3030_35 *)sub_140a11da0(v5);
            }
            if (v7 != NULL) {
                v7->f0x10_32 = (v7->f0x10_32 & 0xffffff7f) | ((uint32_t)(v6 == 2) << 7);
            }
            ((void (*)(FD_ANYARGS))sub_1433d3220)(a1,   &v8);
            if (as_f32((uint32_t)v8) >= 0.0f) {
                *(uint32_u *)local_28 = v8;
                *(uint64_u *)&local_28[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v8);
                v2->f0x56c_32 = *(uint32_u *)local_28;
                v2->f0x570_32 = 0x3f000000;
                v2->f0x574_64 = *(uint64_u *)&local_28[8];
            }
            v9 = a1->f0x3c3_8;
            if (v9 == 5) {
                v10 = v2->f0x598_64;
                if ((int32_t)v10 >= 0) {
                    v2->f0x598_64 = v10 | 0x80000000;
                }
            }
            sub_1433d16c0(((struct s_1401f5d90_0 *)(v2)), v9);
        }
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (__builtin_expect(!!(v12 == v15), 0)) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_1463fba30 *)((struct class_1463fba30 *)v20))->ctor(((struct s_140321750_0 *)(v2)));
                sub_1408fcb10(((struct s_1408fcb10_0 *)(v20)), a1->f0x430_8);
                return v20;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_1433d3220(struct class_1463fcbc0 *a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_14875bf00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14875bf00);
        if (*(uint32_u *)&g_14875bf00 == -1) {
            *(uint64_u *)g_14875bee0 = 0x3fc000003f800000;
            *(uint64_u *)&g_14875bee8 = 0x4040000040000000;
            *(uint64_u *)&g_14875bef0 = 0x3fa000003f0ccccd;
            *(uint64_u *)(((char *)((void *)&g_14875bef0)) + 8) = 0x402000003fe00000;
            sub_1455db934(&g_14875bf00);
        }
    }
    return;
}

struct class_1463fcbc0 *class_1463fcbc0::ctor_3()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fcbc0_vtbl *)((void *)&g_1463fcbc0));
    this->f0x118_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x120_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 306) = v256(0, 0, 0, 0);
    this->f0x158_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 362) = v256(0, 0, 0, 0);
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)this + 400)))->ctor();
    this->f0x410_16 = 0;
    this->f0x430_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1044) = 0;
    this->f0x421_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x76;
    if ((*(uint8_t *)&g_14a95501e & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x40000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
