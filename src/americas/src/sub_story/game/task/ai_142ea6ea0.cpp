#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/audio/audio_1419eec30.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/peds/peds_142e95110.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_142ea1e80.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/task/ai_143457ed0.h"
#include "americas/src/sub_story/game/peds/peds_143c96ff0.h"
#include "americas/src/sub_story/game/camera/camera_14420f0a0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e9360.h"
#include "americas/src/sub_story/game/audio/audio_1457c3600.h"
#include "americas/src/sub_story/game/physics/physics_145b13f00.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"

struct class_146392050 *class_146392050::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146392050_vtbl *)((void *)&g_146392050));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x160_64 = 0;
    this->f0x190_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x194_32 = 0xffffffff;
    this->f0x198_16 = 0;
    this->f0x1a0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 424)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x196;
    if ((*(uint8_t *)&g_14a955042 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x400000);
    }
    return this;
}

void sub_142ea6f70(struct s_142ea6f70_0 *a1, uint32_t a2)
{
    struct s_142ea6f70_32 *v1;
    struct s_142ea6f70_33 *v2;
    struct s_142ea6f70_34 *v3;
    uint16_t v4;
    struct s_140e5ba30_0 *v5;
    uint64_t v6;
    struct s_142ea6f70_35 *v7;
    struct s_142ea6f70_36 *v8;

    v1 = (struct s_142ea6f70_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142ea6f70_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142ea6f70_34 *)sub_14073f790(((struct s_140001140_16 *)(v2->f0x160_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140e5ba30_0 *)sub_145311f50(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v5 = (struct s_140e5ba30_0 *)sub_145311f50(a1->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
    }
    v6 = 0;
    do {
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)(v3->f0x10_64 + (v6 << 3))));
        v8 = (struct s_142ea6f70_36 *)sub_144fab120(v7->f0x9c_32);
        if (v8 != NULL && v8->f0x130_8 == 1) {
            sub_140e5ba30(v5, v7, 0, 0);
        }
        v6 = v6 + 1;
    } while (v4 != v6);
    return;
}

struct class_146392050 *class_146392050::deleting_dtor(uint32_t a2)
{
    struct s_142ea7070_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142eaada0(this);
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

struct class_146392050 *class_146392050::vf4()
{
    struct s_142ea7140_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146392050 *v10;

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
            v10 = ((struct class_146392050 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146392050 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146392050::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 10), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_142ea7930(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_142ea87b0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142ea7ed0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142ea7eb0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_142ea8b50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea8990(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_142ea8d90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea8cc0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_142ea8dc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9d460(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 5:
            if (a3 == 1) {
                sub_142ea8f40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea8e10(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_142ea7e90(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_142ea9210(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea9080(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_142ea9460(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea9370(this);
            return 0;
        case 8:
            if (a3 == 1) {
                sub_142ea8d90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ea9490(this);
            return 0;
        case 9:
            if (a3 == 1) {
                sub_142ea7b70(this);
                return 0;
            }
            break;
        case 10:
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
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146392050::vf28()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142ea73c0_32 *v3;
    struct s_142ea73c0_33 *v6;
    void *v7, *v8;
    float v9, v15, v18;
    uint128_t v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v25, v26;
    struct s_142e9fa70_1 *v17;
    struct s_142ea73c0_34 *v23;
    uint8_t v24;
    struct s_14420f0a0_0 *v27;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0 && this->f0x160_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!((this->f0x130_8 & 0x7f) == 0), 1)) {
        v1 = this->f0x148_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 1;
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 1;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 1;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
            return 1;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)), &local_58);
    v6 = (struct s_142ea73c0_33 *)this->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_48, &local_68);
    v7 = (void *)this->f0x160_64;
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + 377;
        if (*(uint8_t *)v8 == 0) {
            v9 = *(float_u *)&g_14a02dcf0;
            v10 = (uint128_t)as_u32(v9 * v9);
            v11 = v_fsub32x4(local_58, local_68);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                *(uint8_t *)v8 = 1;
            }
            v15 = *(float_u *)&g_14a02dd30;
            v16 = (uint128_t)as_u32(v15 * v15);
            if ((v_fcmp_uge32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(((char *)(v7)) + 378) = 1;
            }
        }
    }
    v17 = (struct s_142e9fa70_1 *)sub_144f200a0(this->f0x148_32);
    if (v17 != NULL) {
        v18 = *(float_u *)&g_14a02dd28;
        v19 = v_fsub32x4(local_58, local_68);
        v20 = (uint128_t)as_u32(v18 * v18);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142e9fa70(v6, v17, ((char *)((void *)this)) + 416);
            v6 = (struct s_142ea73c0_33 *)this->f0x10_64;
            if (v6 == NULL) goto L_b25;
        }
        v23 = (struct s_142ea73c0_34 *)v6->f0x20_64;
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            v24 = 0;
        } else {
            v24 = v23->f0x22c_32 == 0x92256b3b;
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(v6->f0x9c_32) + 8),   &v25);
        if (v24 == 0) {
            if (!(as_f32((uint32_t)v25) > 20.0f)) goto L_b25;
            v26 = 0x3ee66666;
        } else {
            v26 = 0x3f266666;
        }
        v27 = (struct s_14420f0a0_0 *)sub_145073c10();
        sub_14420f0a0(v27, ((struct s_1400016d0_33 *)(this->f0x10_64)), v17, v26);
    }
L_b25:
    sub_142ea8480(*(uint32_u *)(this->f0x10_64 + 156), this->f0x190_8);
    sub_142ea84c0(this);
    return 0;
}

void class_146392050::vf31()
{
    struct s_14048ab40_0 *v1;
    struct s_142ea7630_33 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10, v13;
    bool v11;
    struct s_142d055c0_0 *v12;

    sub_142ea8470(*(uint32_u *)(this->f0x10_64 + 156));
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 404, 0);
    v1 = (struct s_14048ab40_0 *)this->f0x1a0_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x1a0_64 = 0;
    if (this->f0x160_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    v12 = (struct s_142d055c0_0 *)this->f0x160_64;
    v13 = sub_142ea7e50((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
    sub_142d05560(v12, (uint32_t)v13);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

int32_t class_146392050::vf118(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;

    if ((uint32_t)a3 == 1) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0) {
            if ((uint32_t)a2 == 0) goto L_b8;
            sub_142ea7910(this);
            if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
                this->f0xc0_8 = this->f0xc0_8 | 0x10;
                return 0;
            }
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
    }
    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 > 10) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) goto L_b8;
            break;
        case 1:
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142ea7b10(this);
            return 0;
        case 2:
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_142ea7b20(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 3: case 7: case 8:
            return 0;
        case 4:
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e9d460(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_142ea7b40(((struct s_1400016d0_33 *)(this->f0x160_64)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142ea7b30(((struct s_1400016d0_33 *)(this->f0x160_64)));
            return 0;
        case 6:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_142ea7b60(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142ea7b50(((struct s_1400016d0_33 *)(this->f0x160_64)));
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                sub_142ea7b70(this);
                sub_142ea7910(this);
                return 0;
            }
            break;
        case 10:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    }
    return v1;
L_b8:
    v2 = (uint32_t)sub_142ea7930(this);
    if (v2 == 2) {
        return 2;
    }
    sub_142ea7910(this);
    return v2;
}

void sub_142ea7910(struct class_146392050 *a1)
{
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        return;
    }
    sub_142ea7dd0(a1, 0); return;
}

int32_t sub_142ea7930(struct class_146392050 *a1)
{
    struct s_140482910_0 *v1;
    struct s_142ea7930_32 *v2, *v3;
    struct s_142ea7930_33 *v4;
    uint64_t v5, v6, v7, v10, v15, v20;
    bool v8;
    uint32_t v9, v16, v19;
    uint8_t v11;
    void *v12, *v13;
    struct s_142ea7930_34 *v14;
    uint16_t v17, v18;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_140482910_0 *)a1->f0x10_64;
    sub_142ea82b0(a1);
    v2 = (struct s_142ea7930_32 *)sub_142d062c0(((struct s_140040120_33 *)(*(uint64_u *)&g_14a02df90)), v1, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21));
    if (a1->f0x160_64 != (uint64_t)v2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_142ea7930_32 *)a1->f0x160_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 352);
        }
        a1->f0x160_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == -2) break;
                v6 = *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v5) | (v5 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v6);
                v8 = v5 == v7;
                if (v5 == v7) {
                    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v10 = v4->f0x28_64 + ((uint32_t)v5 >> 3);
                    v11 = atomic_or8(v10, (uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7)));
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v4, v13, 1);
                    }
                    sub_1450cb0c0(((struct s_140123730_33 *)(v13)), ((char *)((void *)a1)) + 352, v2->f0x8_16);
                    v14 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                    v15 = v14->f0x0_64;
                    v16 = v14->f0x8_32;
                    v17 = ((uint64_t)v13 - v15) / v16;
                    v18 = v2->f0x8_16;
                    if (v18 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v14->f0x28_64 + ((uint32_t)v18 >> 3)) >> ((uint32_t)v18 & 7)) & 1 ? v15 + v16 * v18 : 0) + 8) = v17;
                    }
                    v2->f0x8_16 = v17;
                    goto L_b14;
                }
                v5 = v8 ? v5 : v7;
            }
            __trap("bp");
        }
    L_b14:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_142ea7930_32 *)a1->f0x160_64;
    }
    if (v2 == NULL) {
        v19 = 0;
    } else {
        if ((uint8_t)sub_142ea8340(a1) != 0) {
            sub_142ea83f0(a1);
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
        v20 = sub_142ea7bb0(a1);
        sub_142ea7dd0(a1, (uint32_t)v20);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
        v19 = 0;
    }
    return v19;
}

void sub_142ea7b10(struct class_146392050 *a1)
{
    sub_142ea7ed0(a1); return;
}

void sub_142ea7b20(uint32_t a1)
{
    sub_142ea7eb0(a1); return;
}

void sub_142ea7b30(struct s_140dc2bd0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142d054c0(a1, 4); return;
}

void sub_142ea7b40(struct s_142d055c0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142d05560(a1, 4); return;
}

void sub_142ea7b50(struct s_140dc2bd0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142d054c0(a1, 5); return;
}

void sub_142ea7b60(uint32_t a1)
{
    sub_142ea7e90(a1); return;
}

void sub_142ea7b70(struct class_146392050 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    v1 = sub_142ea7bb0(a1);
    sub_142ea7dd0(a1, (uint32_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

int32_t sub_142ea7bb0(struct class_146392050 *a1)
{
    struct s_142ea7bb0_36 *v1, *v20;
    uint32_t v2, v7, v8, v9, v12, v13, v16;
    uint64_t v3, v4, v5, v10, v21;
    struct s_142ea7bb0_37 *v6;
    struct s_142ea7bb0_32 *v11;
    void *v14, *v15;
    struct s_142ea7bb0_33 *v17;
    struct s_142ea7bb0_34 *v18;
    struct s_142ea7bb0_35 *v19;

    if (a1->f0x198_8 != 0) {
        return 4;
    }
    if (__builtin_expect(!!((a1->f0x130_8 & 0x7f) == 0), 1)) {
        v1 = (struct s_142ea7bb0_36 *)a1->f0x160_64;
        if (v1 != NULL) {
            v2 = a1->f0x148_32;
            v3 = v1->f0x128_64;
            v4 = (uint64_t)v2 & 0x1ffff;
            if (v4 == 0x1ffff) {
                v5 = 0;
            } else {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                    v5 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
                }
            }
            if (v3 != v5) {
                return 4;
            }
        }
    }
    v9 = a1->f0x148_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return 1;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return 1;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return 1;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return 1;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return 1;
    }
    v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
    if (*(uint8_t *)(((char *)(v15)) + 48) == 3) {
        v16 = *(uint32_u *)(((char *)(v15)) + 156);
        v17 = (struct s_142ea7bb0_33 *)sub_144da10f0(v16);
        if (v17 != NULL) {
            v18 = (struct s_142ea7bb0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x650_64)), 137);
            if (v18 != NULL && (v18->f0xd0_32 & 0x1fc0000) == 0x200000) {
                return 4;
            }
        }
        v19 = (struct s_142ea7bb0_35 *)sub_144dd7540(v16);
        if (v19 != NULL) {
            if ((uint8_t)sub_145234ca0(v19, 0) != 0) {
                if ((uint8_t)sub_1454bf6c0(v19->f0x8_64, 0) == 0) {
                    return 4;
                }
            }
            if ((v19->f0x10_8 & 0x20) != 0 && v19->f0x898_64 != 0) {
                return 4;
            }
        }
    }
    v20 = (struct s_142ea7bb0_36 *)a1->f0x160_64;
    if (v20 == NULL) {
        return 1;
    }
    v21 = sub_142d06090(((struct s_142d06090_0 *)(v20)), ((struct class_1462e6510 *)(a1->f0x10_64)), v15, a1);
    return sub_142ea7e70((uint32_t)v21);
}

void sub_142ea7dd0(struct class_146392050 *a1, uint32_t a2)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2);
    sub_142ea7e00(a1->f0xd0_32, ((struct s_1400016d0_33 *)(a1->f0x160_64))); return;
}

void sub_142ea7e00(int32_t a1, struct s_140dc2bd0_0 *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_142ea7e50((uint32_t)(a1 >> 25));
    v2 = sub_142ea7e50((uint32_t)(a1 << 7 >> 25));
    sub_142d060c0(a2, (uint32_t)v1, (uint32_t)v2); return;
}

int32_t sub_142ea7e50(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 8) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_146393b0c + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_142ea7e70(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 9) {
        v1 = 4;
    } else {
        v1 = *(uint32_u *)(g_146393b30 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_142ea7e90(uint32_t a1)
{
    struct s_142ea7e90_32 *v1;

    v1 = (struct s_142ea7e90_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x615_8 = v1->f0x615_8 & 0xf9;
    }
    return;
}

void sub_142ea7eb0(uint32_t a1)
{
    struct s_142ea7eb0_32 *v1;

    v1 = (struct s_142ea7eb0_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x610_32 = v1->f0x610_32 & 0xef7fffff;
    }
    return;
}

void sub_142ea7ed0(struct class_146392050 *a1)
{
    struct s_142d47510_0 *v1;

    if (a1->f0x160_64 != 0) {
        sub_142ea7f10(a1);
        v1 = (struct s_142d47510_0 *)sub_144f200a0(a1->f0x148_32);
        if (v1 != NULL) {
            sub_142d47510(v1, ((struct class_1462e6510 *)(a1->f0x10_64))); return;
        }
    }
    return;
}

void sub_142ea7f10(struct class_146392050 *a1)
{
    struct s_142ea7f10_32 *v1, *v4;
    struct s_142ea7f10_33 *v2;
    struct s_14529f360_0 *v3;
    uint32_t v5;
    float v6;
    uint64_t v7, v11, v14, v15;
    uint8_t v8;
    bool v9;
    void *v10, *v13, *v16;
    uint16_t v12;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_8fc[16];
    uint8_t local_8ec[4];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_6d8[20];
    uint8_t local_6b8[400];
    uint64_t local_518;
    uint8_t local_510[34];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_142ea7f10_32 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142ea7f10_33 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_142d053a0(v1, &local_8e8, v2, local_8ec);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = local_8e8;
    v4 = (struct s_142ea7f10_32 *)a1->f0x160_64;
    v5 = *(uint32_u *)&g_14a02dd0c;
    sub_142d04870(((struct s_1400016d0_33 *)(v4->f0x128_64)), v4->f0x14c_32, ((struct s_140341340_1 *)(local_8fc)));
    v6 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2->f0x9c_32)))))) + 372);
    if (v6 > 0.0f) {
        *(float_u *)local_8c8 = v6;
        *(uint64_u *)&local_8c8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_8c8)), v6);
        v7 = *(uint64_u *)&local_8c8[8];
        *(uint32_u *)local_8fc = *(uint32_u *)local_8c8;
        *(uint32_u *)&local_8fc[4] = 0x3f000000;
        *(uint64_u *)&local_8fc[8] = v7;
    }
    sub_142d05330(v4, &local_8d8, ((void *)(a1->f0x10_64)));
    v8 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_8d8)) & 7;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(local_8fc)), &local_8e8);
    v9 = v8 != 7;
    if (!v9) {
        v5 = *(uint32_u *)&g_14a02dd10;
    }
    v10 = ((char *)((void *)a1)) + 288;
    *(uint32_u *)&local_6d8[16] = 0x471c4000;
    *(uint32_u *)&local_6b8[228] = v5;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
    *(uint8_t *)&local_6b8[112] = 0;
    v11 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_6b8[136] = v11;
    *(uint64_u *)&local_6b8[120] = 0;
    *(uint32_u *)&local_6b8[160] = 0xbf800000;
    *(uint32_u *)&local_6b8[152] = 0;
    *(uint8_t *)&local_6b8[176] = 0;
    *(uint8_t *)&local_6b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
    sub_1405bd790(((struct class_1466e16d8 *)(local_6d8)), ((struct s_1401013c0_1 *)(v10)));
    *(uint8_t *)&local_510[33] = *(uint8_t *)&local_510[33] | 1;
    *(uint8_t *)&local_6b8[236] = v9;
    if (v8 != 7) {
        *(ptr_u *)&local_6b8[392] = (void *)sub_142ea8200;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_8c8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 424)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_510[18];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_510[8];
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, v16);
            }
            v15 = v15 + 8;
            *(uint64_u *)v16 = 0;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_518;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_518);
    }
    return;
}

void sub_142ea8200(void *a1, int32_t a2, void *a3, struct s_142ea8200_3 *a4)
{
    void *v1, *v3;
    int32_t v2;
    float v4;
    uint128_t local_28;

    if (*(int32_u *)a3 < a2) {
        v1 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 406);
        if (v1 != NULL) {
            sub_142ea82a0(v1, &local_28);
            *(uint128_t *)(((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96) = local_28;
            v2 = *(uint32_u *)a3;
            v3 = ((char *)(a1)) + (int64_t)v2 * 96;
            *(uint64_u *)(((char *)(v3)) + 44) = 0x4348000042c80000;
            v4 = *(float_u *)&g_14a02dd24;
            *(float_u *)(((char *)(v3)) + 36) = v4;
            *(float_u *)(((char *)(v3)) + 40) = v4 * v4;
            *(uint32_u *)a3 = v2 + 1;
        }
    }
    return;
}

void sub_142ea82a0(void *a1, void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(a1)) + 288)), a2); return;
}

void sub_142ea82b0(struct class_146392050 *a1)
{
    uint64_t v1;
    uint8_t local_a8[132];

    if (__builtin_expect(!!(a1->f0x199_8 == 0), 1)) {
        sub_140afa170(((struct s_140afa170_0 *)(local_a8)), ((void *)(&g_1463936e8)), 9, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 288)), 0);
        sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), &g_146a4eee8, ((struct s_14007cb10_16 *)(local_a8)));
        a1->f0x199_8 = 1;
        if (*(uint16_u *)&local_a8[130] != 0) {
            v1 = *(uint64_u *)&local_a8[120];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    return;
}

int8_t sub_142ea8340(struct class_146392050 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x160_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(v1)) + 377) == 0 && *(uint8_t *)(((char *)(v1)) + 379) == 0) {
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_28);
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_38);
            v2 = *(float_u *)&g_14a02dd18;
            v3 = v_fsub32x4(local_28, local_38);
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

void sub_142ea83f0(struct class_146392050 *a1)
{
    struct s_142ea83f0_32 *v1;
    void *v2;
    struct s_1416f5440_0 *v3;

    if (a1->f0x160_64 == 0) {
        return;
    }
    v1 = (struct s_142ea83f0_32 *)a1->f0x10_64;
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v2, 44)(v2))), 0xe61709e7);
            if (v3 != NULL) {
                sub_1416f53f0(v3, 0x2a3133cd);
                *(uint8_t *)(a1->f0x160_64 + 379) = 1;
            }
        }
    }
    return;
}

void sub_142ea8470(uint32_t a1)
{
    sub_140c5ad70(a1, &g_146a4eee8); return;
}

void sub_142ea8480(uint32_t a1, uint8_t a2)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1406b0800(v1, (a2 & 1) != 0 ? (uint32_t)0x8322eb1 : 0x360ef9f9, 28); return;
}

void sub_142ea84c0(struct class_146392050 *a1)
{
    if ((uint8_t)sub_142ea8500(a1) == 0) {
        sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 404, 0); return;
    }
    sub_142ea8700(a1); return;
}

int32_t sub_142ea8500(struct class_146392050 *a1)
{
    struct s_142ea8500_32 *v1;
    uint64_t v2, v3, v12;
    float v4, v19, v20;
    uint128_t v5, v6, v7, v8, v15, v18, v21, v22;
    uint32_t v9, v10, v14, v17;
    struct s_142ea8500_33 *v11;
    struct s_142ea8500_34 *v13;
    struct s_142ea8500_35 *v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142ea8500_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144f200a0(a1->f0x148_32)));
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v4 = *(float_u *)&g_14a02dd14;
    v5 = v_fsub32x4(local_58, local_68);
    v6 = (uint128_t)as_u32(v4 * v4);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) | 4) != 6) {
        v9 = v1->f0x9c_32;
    } else {
        v10 = v1->f0x9c_32;
        if ((uint8_t)sub_144f474e0(v10, 0) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v9 = v10;
        a1 = NULL;
    }
    v11 = (struct s_142ea8500_33 *)sub_144d9f7c0(v9);
    if (v11 != NULL) {
        v12 = sub_14094e5d0(v11->f0x8_64);
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if ((uint8_t)sub_144eea730(v11, 1, 0) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v13 = (struct s_142ea8500_34 *)sub_145033e90(v11);
        local_98 = *(uint128_t *)v13;
        v14 = v13->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v14, 1,   &v15);
        v16 = (struct s_142ea8500_35 *)sub_144ecfea0(v11);
        local_a8 = *(uint128_t *)v16;
        v17 = v16->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v17, 1,   &v18);
        v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v15);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) - v20), 0, 32);
        v3 = (uint32_t)(v_fcmp_ole32x4(v22, 0xc0490fdb) | v_fcmp_olt32x4(0x3ec90fdb, v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_142ea8700(struct class_146392050 *a1)
{
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0xf1518043;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_418)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 121, 500, ((uint64_t)(local_418)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 404, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_142ea87b0(struct class_146392050 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    uint64_t v3, v10, v11;
    struct s_142ea87b0_33 *v4;
    uint128_t v5, v6, v7;
    struct s_142ea87b0_35 *v8;
    uint8_t v9;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_f8[85];
    uint8_t local_a0[92];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    v2 = (uint32_t)sub_142ea7bb0(a1);
    if (((v2 != 3) & ((v2 & 0xb) != 2)) != 0) {
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 424))) != 0) {
                v3 = 4;
                sub_142ea7dd0(a1, v3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
                return;
            }
        }
        sub_142eaaa30(a1);
        sub_142eaabd0(a1);
        v4 = (struct s_142ea87b0_33 *)sub_144f200a0(a1->f0x148_32);
        if (v4 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
            return;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
            return;
        }
        local_158 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_158, local_f8);
        local_168 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_168, &local_148);
        v5 = v_fsub32x4(*(uint128_t *)local_f8, local_148);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
            return;
        }
        v8 = (struct s_142ea87b0_35 *)sub_144e23bb0(v4->f0x9c_32);
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            if ((v9 & 1) != 0) {
                if ((uint8_t)sub_14082c480(v9, v8->f0x210_32, 1) == 0) {
                    sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v10 = *(uint64_u *)&local_138[13];
                    *(uint128_t *)&local_f8[64] = *(uint128_t *)local_138;
                    *(uint64_u *)&local_f8[77] = v10;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_120)));
                    *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_120[24];
                    *(uint32_u *)&local_a0[88] = 1;
                    *(uint32_u *)&local_a0[64] = 2;
                    sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v4->f0x9c_32);
                }
            }
        }
    } else {
        v11 = v2;
        sub_142ea7dd0(a1, v11);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480)));
    return;
}

void sub_142ea8990(struct class_146392050 *a1)
{
    struct s_142ea8990_32 *v1;
    struct s_142ea8990_33 *v2;
    struct s_142ea8990_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15;
    bool v8;
    uint32_t v9, v13, v17, v18;
    void *v11, *v12, *v19;
    struct s_142ea8990_35 *v16;
    struct s_142ea8990_36 *v20;

    v1 = (struct s_142ea8990_32 *)a1->f0x10_64;
    v2 = (struct s_142ea8990_33 *)sub_144eda700(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v2 = (struct s_142ea8990_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 == NULL) goto L_b2;
    }
    v2->f0x610_32 = v2->f0x610_32 | 0x10800000;
    v2->f0x638_8 = v2->f0x638_8 | 2;
L_b2:
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v13 = a1->f0x148_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v12))->ctor_2(((void *)(v15)));
            v19 = ((char *)(v12)) + 307;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x88;
            *(uint32_u *)(((char *)(v12)) + 2264) = 0x17aa88a0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v20 = (struct s_142ea8990_36 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v20 != NULL) {
                v20->f0x16e_8 = v20->f0x16e_8 | 0x20;
            }
            a1->f0x190_8 = 1;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142ea8b50(struct class_146392050 *a1)
{
    uint32_t v1, v9, v12, v13;
    struct s_142ea8b50_34 *v2;
    struct s_142ea8b50_35 *v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    struct s_142ea8b50_33 *v11;
    void *v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0) {
        v1 = (int32_t)(*(uint32_u *)(a1->f0x20_64 + 208) << 7) >> 25;
        if (v1 != 8 && v1 != 11) {
            v2 = (struct s_142ea8b50_34 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 9);
            v3 = (struct s_142ea8b50_35 *)a1->f0x160_64;
            if (v3 != NULL) {
                if (v3->f0x170_32 != 0) {
                    v4 = 4;
                    sub_142ea7dd0(a1, v4);
                    goto L_142ea8ba3;
                }
            }
            if ((uint8_t)sub_142e942f0(v2) != 0) {
                v5 = 4 - (uint32_t)(uint8_t)sub_142ea97d0(a1);
                sub_142ea7dd0(a1, v5);
            } else if ((uint8_t)sub_142e94320(v2->f0x9c_32, (uint16_t)v2->f0xec_32) == 0) {
                if ((uint8_t)sub_142caab10(v2) != 0) {
                    v6 = 4;
                    sub_142ea7dd0(a1, v6);
                }
            } else {
                v7 = 4 - (uint32_t)(uint8_t)sub_142ea97d0(a1);
                sub_142ea7dd0(a1, v7);
            }
        }
    } else {
        v8 = 9;
        sub_142ea7dd0(a1, v8);
    }
L_142ea8ba3:
    sub_142eaa7f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x148_32);
    v9 = a1->f0x148_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
        v13 = v11->f0x30_32;
        if ((v12 & v13) == v13) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_142e9c770(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32)));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

void sub_142ea8cc0(struct class_146392050 *a1)
{
    struct s_142ea8cc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_38;
    uint128_t local_28;

    sub_142ea9810(a1, &local_38);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = local_38;
            ((struct class_146404790 *)((struct class_146404790 *)v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 288)), &local_28, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea8d90(struct class_146392050 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 140) == 0) {
        return;
    }
    sub_142ea7dd0(a1, 9); return;
}

void sub_142ea8dc0(struct class_146392050 *a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    v1 = sub_142ea7bb0(a1);
    if ((uint32_t)v1 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        sub_142ea7dd0(a1, (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

void sub_142ea8e10(struct class_146392050 *a1)
{
    struct s_1418a7be0_0 *v1;
    struct s_142ea8e10_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14;
    bool v7;
    uint32_t v8, v12, v16, v17;
    void *v10, *v11, *v18;
    struct s_142ea8e10_33 *v15;

    v1 = (struct s_1418a7be0_0 *)a1->f0x10_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = a1->f0x148_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor_2(((void *)(v14)));
            v18 = ((char *)(v11)) + 304;
            *(uint32_u *)v18 = *(uint32_u *)v18 | 0x4200000;
            sub_1418a7be0(v1, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142ea8f40(struct class_146392050 *a1)
{
    uint64_t v1, v3, v5, v7, v10, v11;
    struct s_142ea8f40_32 *v2;
    int32_t v4, v6, v9;
    struct s_142ea8f40_34 *v8;
    uint8_t local_138[296];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) != 0) {
        v1 = 9;
        sub_142ea7dd0(a1, v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_142ea8f40_32 *)a1->f0x20_64;
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_142ea7bb0)(a1, 9);
    if (__builtin_expect(!!((uint32_t)v3 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 0)) {
        sub_1456e9360(v2, 1);
        v4 = v2->f0x68_32;
        if (v4 >= 1) {
            v5 = (int64_t)v4 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)v2)) + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            if (v6 != 0) {
                for (;;) {
                    v8 = ((struct s_142ea8f40_34 *)(*(ptr_u *)(local_138 + ((int64_t)v6 << 3) + 24)));
                    if ((v8->f0xd0_32 & 0x7ff) == 139) break;
                    v9 = v8->f0x68_32;
                    v6 = v6 - 1;
                    if (v9 < 1) goto continue_b22;
                    v10 = (int64_t)v9 + 1;
                    do {
                        v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                        if (v11 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v6 << 3) + 32) = v11;
                            v6 = v6 + 1;
                        }
                        v10 = v10 - 1;
                    } while (v10 > 1);
                continue_b22:
                    if (v6 == 0) goto L_b6;
                }
                v8->f0xa9a_8 = v8->f0xa9a_8 | 2;
            }
        }
    }
L_b6:
    if (__builtin_expect(!!((v2->f0xd0_32 & 0x1fc0000) != 0x180000), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    if ((uint8_t)sub_144f874e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v1 = 2;
    sub_142ea7dd0(a1, v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

void sub_142ea9080(struct class_146392050 *a1)
{
    struct s_142ea9080_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v16, v17;
    void *v3, *v4, *v13, *v14, *v21;
    struct s_142ea9080_33 *v5;
    bool v10;
    uint32_t v11, v15, v19, v20;
    struct s_142ea9080_34 *v18;

    v1 = (struct s_142ea9080_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
        v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
        if (v2 == 0) goto L_b2;
    }
    v3 = (void *)(v2 + 1557);
    *(uint8_t *)v3 = *(uint8_t *)v3 | 6;
    v4 = (void *)(v2 + 1592);
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
L_b2:
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            v15 = a1->f0x148_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                v17 = 0;
            } else {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v19 = v18->f0x30_32;
                    v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                    v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v14))->ctor_2(((void *)(v17)));
            v21 = ((char *)(v14)) + 304;
            *(uint32_u *)v21 = *(uint32_u *)v21 | 0x9c000002;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142ea9210(struct class_146392050 *a1)
{
    struct s_142ea9210_32 *v1;
    uint32_t v2, v7, v10, v11;
    struct s_142ea9210_34 *v3;
    uint64_t v4, v5, v6, v8;
    struct s_142ea9210_33 *v9;
    void *v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1480)));
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0), 0)) {
        v1 = (struct s_142ea9210_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            v2 = (int32_t)(v1->f0xd0_32 << 7) >> 25;
            if (v2 != 8 && v2 != 11) {
                v3 = (struct s_142ea9210_34 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 9);
                if ((uint8_t)sub_142e942f0(v3) == 0) {
                    if ((uint8_t)sub_142e94320(v3->f0x9c_32, (uint16_t)v3->f0xec_32) == 0) goto L_142ea9275;
                }
                if ((uint8_t)sub_142ea97d0(a1) == 0) {
                    v4 = 4;
                } else {
                    v4 = 3;
                }
                sub_142ea7dd0(a1, v4);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
            }
        L_142ea9275:
            if (v1->f0xd8_f32 > 15.0f) {
                v5 = 4;
                sub_142ea7dd0(a1, v5);
            }
        }
    } else {
        v6 = 9;
        sub_142ea7dd0(a1, v6);
    }
    v7 = a1->f0x148_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
    }
    sub_142e9c770(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1480))); return;
}

void sub_142ea9370(struct class_146392050 *a1)
{
    struct s_142d05330_0 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_142ea9370_32 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142d05330_0 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_64;
    local_3c = 0;
    sub_142d053a0(v1, &local_38, ((void *)(v2)), &local_3c);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_28 = local_38;
            ((struct class_146404790 *)((struct class_146404790 *)v12))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 288)), &local_28, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142ea9460(struct class_146392050 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 140) == 0) {
        return;
    }
    sub_142ea7dd0(a1, 4); return;
}

void sub_142ea9490(struct class_146392050 *a1)
{
    struct s_142ea9490_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_38;
    uint128_t local_28;

    sub_142ea9560(a1, &local_38);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = local_38;
            ((struct class_146404790 *)((struct class_146404790 *)v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 288)), &local_28, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142ea9560(struct s_142ea9560_0 *a1, void *a2)
{
    struct s_142ea9560_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28;
    uint64_t v3, v5;
    struct s_1406b8d70_0 *v27;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_78);
    v1 = (struct s_142ea9560_32 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v2 = local_88;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = v_fsub32x4(v_shuffle32x4(v2, local_78, 4, 5, 2, 7), v2);
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v4);
    if (__builtin_expect(!!(0.5f >= (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f), 1)) {
        v10 = u128(0x3fc000133fc00013, 0x3fc000133fc00013);
        v11 = u128(0x3fc90ff93fc90ff9, 0x3fc90ff93fc90ff9);
    } else {
        v10 = u128(0x4060000240600002, 0x4060000240600002);
        v11 = u128(0x4096cbe64096cbe6, 0x4096cbe64096cbe6);
    }
    v12 = v_ftosi_rtz32x4(v10);
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_eq32x4(v18, 0);
    v20 = v_select32x4(v19, v16, v17);
    v21 = v_select32x4(v_sub32x4(0, v18), v16, v17);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v22), v25, 0, 4, 1, 5), v_shuffle32x4(v9, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a2 = v_fsub32x4(v2, v26);
    v27 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v27 != NULL) {
        v28 = *(uint32_u *)(((char *)(sub_1406b8d70(v27))) + 392);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v26, v2);
    }
    return;
}

int32_t sub_142ea97d0(struct s_142ea97d0_0 *a1)
{
    struct s_142ea9850_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_142ea9810(a1, &local_28);
    v1 = (struct s_142ea9850_0 *)a1->f0x10_64;
    local_38 = local_28;
    return sub_142ea9850(v1, &local_38);
}

void sub_142ea9810(struct s_142ea9810_0 *a1, void *a2)
{
    uint8_t local_28[16];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_28);
    sub_143457ed0(a2, local_28, ((struct class_1462e6510 *)(a1->f0x10_64)));
    return;
}

int32_t sub_142ea9850(struct s_142ea9850_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v30, v31, v32, v52;
    struct s_142ea9850_32 *v2;
    uint32_t v7, v16, v27, v33, v53;
    uint64_t v8, v18, v19, v20, v21, v23, v34, v42, v43, v44, v45, v47, v54, v55, v56, v57;
    v256_t v9, v10, v11, v12, v13, v14, v35, v36, v37, v38, v39, v40;
    void *v15, *v17, *v25, *v41, *v49, *v51;
    uint16_t v22, v46;
    struct s_142ea9850_40 *v24, *v26;
    struct s_142ea9850_35 *v28;
    struct s_142ea9850_36 *v29;
    struct s_142ea9850_41 *v48, *v50;
    uint128_t local_2238;
    uint128_t local_2228;
    uint128_t local_2218;
    uint128_t local_2208;
    uint8_t local_21f8[32];
    uint128_t local_21d8;
    uint8_t local_21c8[40];
    uint8_t local_21a0[1133];
    uint8_t local_1d28[400];
    uint8_t local_1b98[572];
    uint8_t local_1958[40];
    uint8_t local_1930[8];
    uint8_t local_1928[2032];
    uint8_t local_1128[40];
    uint8_t local_1100[1133];
    uint8_t local_c88[400];
    uint8_t local_af8[572];
    uint8_t local_8b8[37];
    uint8_t local_888[2032];

    __chkstk();
    v1 = *(uint128_t *)a2;
    v2 = (struct s_142ea9850_32 *)sub_144e63d10(a1->f0x9c_32);
    local_2218 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_144dc3790(&local_2218, &local_2208);
    v4 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&g_14a02dcf8, -1, -1, 4, -1);
    *(uint32_u *)&local_c88[368] = 0;
    v5 = local_2208;
    v6 = v_fsub32x4(v1, v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&g_14a02dcfc, -1, -1, 4, -1));
    *(uint128_u *)&local_c88[376] = 0;
    *(ptr_u *)&local_c88[392] = local_af8;
    *(uint32_u *)&local_c88[384] = 6;
    *(uint64_u *)&local_af8[48] = 128;
    *(uint32_u *)&local_af8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_21c8)));
    if (*(uint8_t *)(*(uint64_u *)local_21c8 + 30) != 3) {
        memcpy(local_1128, local_21c8, 1264);
    } else {
        v7 = *(uint32_u *)&local_21c8[36];
        *(v256_u *)local_1128 = *(v256_u *)local_21c8;
        *(uint64_u *)&local_1128[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_1128[32] = v7;
            }
            memcpy(local_1100, local_21a0, v8);
            *(uint32_u *)&local_1128[36] = v7;
        }
        v9 = *(v256_u *)&local_21a0[1024];
        v10 = *(v256_u *)&local_21a0[1101];
        v11 = *(v256_u *)&local_21a0[1088];
        *(v256_u *)&local_1100[1056] = *(v256_u *)&local_21a0[1056];
        v12 = *(v256_u *)local_1d28;
        *(v256_u *)&local_1100[1101] = v10;
        *(v256_u *)&local_1100[1088] = v11;
        *(v256_u *)&local_1100[1024] = v9;
        v13 = *(v256_u *)&local_1d28[32];
        *(v256_u *)local_c88 = v12;
        v14 = *(v256_u *)&local_1d28[48];
        *(v256_u *)&local_c88[32] = v13;
        *(v256_u *)&local_c88[48] = v14;
    }
    *(ptr_u *)local_8b8 = local_888;
    *(uint128_u *)&local_8b8[8] = 0;
    *(uint64_u *)&local_8b8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8b8[32] = 0;
    *(uint8_t *)&local_8b8[36] = 0;
    *(ptr_u *)local_1128 = local_c88;
    *(v256_u *)&local_888[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[32] = 0xffffffff00000000;
    *(uint16_u *)&local_888[40] = 0xffff;
    *(v256_u *)&local_888[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[96] = 0xffffffff00000000;
    *(uint16_u *)&local_888[104] = 0xffff;
    *(v256_u *)&local_888[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[160] = 0xffffffff00000000;
    *(uint16_u *)&local_888[168] = 0xffff;
    *(v256_u *)&local_888[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[224] = 0xffffffff00000000;
    *(uint16_u *)&local_888[232] = 0xffff;
    *(v256_u *)&local_888[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[288] = 0xffffffff00000000;
    *(uint16_u *)&local_888[296] = 0xffff;
    *(v256_u *)&local_888[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[352] = 0xffffffff00000000;
    *(uint16_u *)&local_888[360] = 0xffff;
    *(v256_u *)&local_888[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[416] = 0xffffffff00000000;
    *(uint16_u *)&local_888[424] = 0xffff;
    *(v256_u *)&local_888[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[480] = 0xffffffff00000000;
    *(uint16_u *)&local_888[488] = 0xffff;
    *(v256_u *)&local_888[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[544] = 0xffffffff00000000;
    *(uint16_u *)&local_888[552] = 0xffff;
    *(v256_u *)&local_888[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[608] = 0xffffffff00000000;
    *(uint16_u *)&local_888[616] = 0xffff;
    *(v256_u *)&local_888[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[672] = 0xffffffff00000000;
    *(uint16_u *)&local_888[680] = 0xffff;
    *(v256_u *)&local_888[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[736] = 0xffffffff00000000;
    *(uint16_u *)&local_888[744] = 0xffff;
    *(v256_u *)&local_888[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[800] = 0xffffffff00000000;
    *(uint16_u *)&local_888[808] = 0xffff;
    *(v256_u *)&local_888[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[864] = 0xffffffff00000000;
    *(uint16_u *)&local_888[872] = 0xffff;
    *(v256_u *)&local_888[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[928] = 0xffffffff00000000;
    *(uint16_u *)&local_888[936] = 0xffff;
    *(v256_u *)&local_888[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[992] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1000] = 0xffff;
    *(v256_u *)&local_888[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1064] = 0xffff;
    *(v256_u *)&local_888[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1128] = 0xffff;
    *(v256_u *)&local_888[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1192] = 0xffff;
    *(v256_u *)&local_888[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1256] = 0xffff;
    *(v256_u *)&local_888[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1320] = 0xffff;
    *(v256_u *)&local_888[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1384] = 0xffff;
    *(v256_u *)&local_888[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1448] = 0xffff;
    *(v256_u *)&local_888[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1512] = 0xffff;
    *(v256_u *)&local_888[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1576] = 0xffff;
    *(v256_u *)&local_888[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1640] = 0xffff;
    *(v256_u *)&local_888[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1704] = 0xffff;
    *(v256_u *)&local_888[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1768] = 0xffff;
    *(v256_u *)&local_888[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1832] = 0xffff;
    *(v256_u *)&local_888[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1896] = 0xffff;
    *(v256_u *)&local_888[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1960] = 0xffff;
    *(v256_u *)&local_888[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_888[2024] = 0xffff;
    v15 = (void *)sub_144febb80(local_1128);
    local_2238 = v6;
    local_2228 = v_fadd32x4(v1, v4);
    sub_1451ae4b0(v15, &local_2228, &local_2238);
    *(ptr_u *)&local_c88[376] = local_8b8;
    v16 = *(uint32_u *)&local_8b8[32];
    if (__builtin_expect(!!(v16 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_8b8[24]);
        *(uint16_u *)&local_8b8[30] = 0;
        *(uint32_u *)&local_8b8[32] = 0;
        v17 = *(ptr_u *)local_8b8;
        if (v17 == NULL) goto L_b36;
        memset(v17, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
        if (*(uint16_u *)&local_8b8[28] != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = *(uint64_u *)local_8b8 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < *(uint16_u *)&local_8b8[28]);
        }
    }
    v21 = *(uint64_u *)local_8b8;
    if (__builtin_expect(!!(v21 == 0), 0)) {
    L_b36:
        sub_144ec6720();
        v22 = *(uint16_u *)&local_8b8[28];
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_142ea9850_40 *)sub_144f97130(v23);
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
        *(ptr_u *)local_8b8 = v24;
        sub_144ec6670();
        *(uint8_t *)&local_8b8[36] = 1;
        v21 = *(uint64_u *)local_8b8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1128)), ((void *)(v21)), *(uint16_u *)&local_8b8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1128 + 16) = local_8b8;
    *(uint64_u *)&local_1100[1096] = 0x2002ac4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1128)), 0) == 0) {
        v27 = 0;
    } else {
        v28 = (struct s_142ea9850_35 *)v2->f0x928_64;
        v29 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_8b8));
        v30 = *(uint128_t *)v29;
        v31 = (uint128_t)as_u32(v28->f0x28_f32 + v29->f0x8_f32);
        v32 = VCALL(v28, 8)(v28);
        *(uint32_u *)&local_1d28[368] = 0;
        *(uint128_u *)&local_1d28[376] = 0;
        *(ptr_u *)&local_1d28[392] = local_1b98;
        *(uint32_u *)&local_1d28[384] = 6;
        *(uint64_u *)&local_1b98[48] = 128;
        *(uint32_u *)&local_1b98[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_1958)));
        if (*(uint8_t *)(*(uint64_u *)local_1958 + 30) != 3) {
            memcpy(local_21c8, local_1958, 1280);
        } else {
            v33 = *(uint32_u *)&local_1958[36];
            *(v256_u *)local_21c8 = *(v256_u *)local_1958;
            *(uint64_u *)&local_21c8[32] = 256;
            if (v33 != 0) {
                v34 = (uint64_t)v33 << 2;
                if (v33 >= 257) {
                    *(uint32_u *)&local_21c8[32] = v33;
                }
                memcpy(local_21a0, local_1930, v34);
                *(uint32_u *)&local_21c8[36] = v33;
            }
            v35 = *(v256_u *)&local_1928[1016];
            v36 = *(v256_u *)&local_1928[1093];
            v37 = *(v256_u *)&local_1928[1080];
            *(v256_u *)&local_21a0[1056] = *(v256_u *)&local_1928[1048];
            v38 = *(v256_u *)&local_1928[1136];
            *(v256_u *)&local_21a0[1101] = v36;
            *(v256_u *)&local_21a0[1088] = v37;
            *(v256_u *)&local_21a0[1024] = v35;
            v39 = *(v256_u *)&local_1928[1168];
            *(v256_u *)local_1d28 = v38;
            v40 = *(v256_u *)&local_1928[1200];
            *(v256_u *)&local_1d28[32] = v39;
            *(v256_u *)&local_1d28[64] = v40;
        }
        *(ptr_u *)local_1958 = local_1928;
        *(uint128_u *)&local_1958[8] = 0;
        *(uint64_u *)&local_1958[24] = 0x20ffffffff;
        *(uint32_u *)&local_1958[32] = 0;
        *(uint8_t *)&local_1958[36] = 0;
        *(ptr_u *)local_21c8 = local_1d28;
        *(ptr_u *)&local_1d28[376] = local_1958;
        *(v256_u *)&local_1928[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1928 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[40] = 0xffff;
        *(v256_u *)&local_1928[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[104] = 0xffff;
        *(v256_u *)&local_1928[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[168] = 0xffff;
        *(v256_u *)&local_1928[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[232] = 0xffff;
        *(v256_u *)&local_1928[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[296] = 0xffff;
        *(v256_u *)&local_1928[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[360] = 0xffff;
        *(v256_u *)&local_1928[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[424] = 0xffff;
        *(v256_u *)&local_1928[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[488] = 0xffff;
        *(v256_u *)&local_1928[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[552] = 0xffff;
        *(v256_u *)&local_1928[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[616] = 0xffff;
        *(v256_u *)&local_1928[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[680] = 0xffff;
        *(v256_u *)&local_1928[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[744] = 0xffff;
        *(v256_u *)&local_1928[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[808] = 0xffff;
        *(v256_u *)&local_1928[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[872] = 0xffff;
        *(v256_u *)&local_1928[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[936] = 0xffff;
        *(v256_u *)&local_1928[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1000] = 0xffff;
        *(v256_u *)&local_1928[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1064] = 0xffff;
        *(v256_u *)&local_1928[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1128] = 0xffff;
        *(v256_u *)&local_1928[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1192] = 0xffff;
        *(v256_u *)&local_1928[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1256] = 0xffff;
        *(v256_u *)&local_1928[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1320] = 0xffff;
        *(v256_u *)&local_1928[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1384] = 0xffff;
        *(v256_u *)&local_1928[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1448] = 0xffff;
        *(v256_u *)&local_1928[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1512] = 0xffff;
        *(v256_u *)&local_1928[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1576] = 0xffff;
        *(v256_u *)&local_1928[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1640] = 0xffff;
        *(v256_u *)&local_1928[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1704] = 0xffff;
        *(v256_u *)&local_1928[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1768] = 0xffff;
        *(v256_u *)&local_1928[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1832] = 0xffff;
        *(v256_u *)&local_1928[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1896] = 0xffff;
        *(v256_u *)&local_1928[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[1960] = 0xffff;
        *(v256_u *)&local_1928[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1928[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1928[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1928[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_1958[32] == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_1958[24]);
            *(uint16_u *)&local_1958[30] = 0;
            *(uint32_u *)&local_1958[32] = 0;
            v41 = *(ptr_u *)local_1958;
            if (v41 == NULL) goto L_b46;
            memset(v41, 0, (uint32_t)*(uint16_u *)&local_1958[28] << 6);
            if (*(uint16_u *)&local_1958[28] != 0) {
                v42 = 0;
                v43 = 42;
                do {
                    v42 = v42 + 1;
                    v44 = *(uint64_u *)local_1958 + v43;
                    *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v44 = 0;
                    *(uint16_u *)(v44 - 2) = 0xffff;
                    v43 = v43 + 64;
                } while (v42 < *(uint16_u *)&local_1958[28]);
            }
        }
        v45 = *(uint64_u *)local_1958;
        if (__builtin_expect(!!(v45 == 0), 0)) {
        L_b46:
            sub_144ec6720();
            v46 = *(uint16_u *)&local_1958[28];
            v47 = (uint32_t)v46 << 6;
            v48 = (struct s_142ea9850_41 *)sub_144f97130(v47);
            if (__builtin_expect(!!(v46 != 0 && v48 != NULL), 1)) {
                v49 = ((char *)((void *)v48)) + v47;
                v50 = v48;
                do {
                    *(v256_u *)(((char *)((void *)v50)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v50 = v256(0, 0, 0, 0);
                    v50->f0x20_64 = 0xffffffff00000000;
                    v50->f0x28_16 = 0xffff;
                    v50 = ((struct s_1400dd220_37 *)(((char *)((void *)v50)) + 64));
                } while (v50 != v49);
            }
            *(ptr_u *)local_1958 = v48;
            sub_144ec6670();
            *(uint8_t *)&local_1958[36] = 1;
            v45 = *(uint64_u *)local_1958;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_21c8)), ((void *)(v45)), *(uint16_u *)&local_1958[28], 0);
        *(ptr_u *)(*(uint64_u *)local_21c8 + 16) = local_1958;
        v51 = (void *)sub_144febb80(local_21c8);
        v52 = (uint32_t)v32;
        *(uint128_t *)local_21f8 = v5;
        local_21d8 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        *(uint128_t *)&local_21f8[16] = v_shuffle32x4(v30, v31, 0, 1, 4, 3);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v51, local_21f8, &local_21d8, 0);
        *(uint64_u *)&local_21a0[1096] = 0x2002ac4;
        *(ptr_u *)local_21f8 = a1;
        sub_1451ae770(((struct s_140095710_0 *)(local_21c8)), local_21f8, 1, 0);
        v53 = a1->f0x9c_32;
        if ((uint8_t)sub_144ed28b0(v53) == 0) {
            v54 = sub_1400d0610(((struct s_140095710_0 *)(local_21c8)), 0);
            v27 = ((uint64_t)(uint32_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 ^ 1);
        } else if ((*(uint8_t *)(sub_144e63d10(v53) + 566) & 2) != 0) {
            v27 = 0;
        } else {
            v55 = sub_1400d0610(((struct s_140095710_0 *)(local_21c8)), 0);
            v27 = ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 ^ 1);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1958)));
        *(uint64_u *)&local_1b98[48] = 128;
        *(uint32_u *)&local_1d28[388] = 0;
        v56 = *(uint64_u *)&local_1d28[392];
        if (__builtin_expect(!!((uint64_t)local_1b98 != v56 && v56 != 0), 1)) {
            sub_144d9c130(v56);
        }
        *(uint32_u *)&local_1d28[384] = 6;
        *(uint64_u *)&local_1d28[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_21c8)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
    *(uint64_u *)&local_af8[48] = 128;
    *(uint32_u *)&local_c88[388] = 0;
    v57 = *(uint64_u *)&local_c88[392];
    if (__builtin_expect(!!((uint64_t)local_af8 != v57 && v57 != 0), 1)) {
        sub_144d9c130(v57);
    }
    *(uint32_u *)&local_c88[384] = 6;
    *(uint64_u *)&local_c88[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1128)));
    return v27;
}

void sub_142eaa7f0(struct s_142eaa7f0_0 *a1, uint32_t a2)
{
    struct s_142d47250_0 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint8_t v6;
    struct s_142eaa7f0_32 *v7;
    uint32_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d47250_0 *)sub_144f200a0(a2);
    if (__builtin_expect(!!(((a1 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a02dd1c;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        if ((uint8_t)sub_142eaa8f0(a1, a2) != 0) {
            v6 = a1->f0x30_8;
            v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
                sub_142d47250(v1, a1);
            }
        }
    }
    return;
}

int8_t sub_142eaa8f0(struct s_142eaa8f0_0 *a1, uint32_t a2)
{
    struct s_142eaa8f0_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v7, v8, v9;
    struct s_144e40a00_0 *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142eaa8f0_32 *)sub_144f200a0(a2);
    if (((a1 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v2 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e40a00(v2, &local_88);
        v3 = local_88;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        v6 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v6, &local_88,   &v6);
            v7 = local_88;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_88);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, local_58), v_fsub32x4(v3, v7)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f;
    }
    return 0;
}

void sub_142eaaa30(struct class_146392050 *a1)
{
    struct s_142d05330_0 *v1;
    struct s_142eaaa30_32 *v2;
    void *v3, *v9;
    uint128_t v4, v5, v6;
    uint32_t v7, v11;
    struct s_1405bd470_0 *v8;
    struct s_14047f650_0 *v10;
    uint8_t v12;
    struct s_142eaaa30_34 *v13, *v15;
    uint64_t v14, v16, v17;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142d05330_0 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142eaaa30_32 *)a1->f0x10_64;
    sub_142d053a0(v1, &local_68, v2, local_6c);
    v3 = ((char *)((void *)a1)) + 368;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v7 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v7) + 3672) & 0x10) != 0) {
        return;
    }
    v8 = (struct s_1405bd470_0 *)sub_144dd79f0(v7);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 424;
    v10 = (struct s_14047f650_0 *)sub_145418c10(v8, ((struct class_1461bf888 *)(v9)));
    if (v10 == NULL) {
        return;
    }
    sub_142d05330(((struct s_142d04490_0 *)(a1->f0x160_64)), &local_48, v2);
    v11 = movemask32x4(v_fcmp_oeq32x4(0, local_48));
    v12 = (uint8_t)v11 & 7;
    if (v12 == 7) {
        sub_145dac6e0(v8, *(uint32_u *)&g_14a02dd10, ((struct class_1461bf888 *)(v9)));
        v13 = (struct s_142eaaa30_34 *)sub_14047f650(v10, 0xffffffff);
        if (v13 != NULL) {
            v14 = 0;
            v13->f0x398_64 = v14;
        }
    } else {
        sub_145dac6e0(v8, *(uint32_u *)&g_14a02dd0c, ((struct class_1461bf888 *)(v9)));
        v15 = (struct s_142eaaa30_34 *)sub_14047f650(v10, 0xffffffff);
        if (v15 != NULL) {
            v16 = (uint64_t)sub_142ea8200;
            v15->f0x398_64 = v16;
        }
    }
    v17 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v12 != 7);
    local_58 = local_68;
    sub_1405bd470(v8, &local_58, 0, ((struct class_1461bf888 *)(v9)));
    sub_143c96ff0(v8, v17, ((struct class_1461bf888 *)(v9)));
    *(uint128_t *)v3 = local_68;
    return;
}

void sub_142eaabd0(struct class_146392050 *a1)
{
    struct s_142eaabd0_32 *v1;
    uint32_t v2;
    struct s_140d498f0_0 *v3;
    float v4;
    uint64_t v5;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (struct s_142eaabd0_32 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3672) & 0x10) != 0) {
        return;
    }
    v3 = (struct s_140d498f0_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        sub_142d04870(((struct s_1400016d0_33 *)(v1->f0x128_64)), v1->f0x14c_32, ((struct s_140341340_1 *)(local_40)));
        v4 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2)))))) + 372);
        if (v4 > 0.0f) {
            *(float_u *)local_30 = v4;
            *(uint64_u *)&local_30[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_30)), v4);
            v5 = *(uint64_u *)&local_30[8];
            *(uint32_u *)local_40 = *(uint32_u *)local_30;
            *(uint32_u *)&local_40[4] = 0x3f000000;
            *(uint64_u *)&local_40[8] = v5;
        }
        sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_40)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 424)));
    }
    return;
}

struct class_146392050 *class_146392050::ctor_2(struct class_146392050 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146392050_vtbl *)((void *)&g_146392050));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 288)));
    this->f0x160_64 = 0;
    this->f0x190_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x194_32 = 0xffffffff;
    this->f0x198_16 = 0;
    this->f0x1a0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 424)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x196;
    if ((*(uint8_t *)&g_14a955042 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x400000);
    }
    return this;
}

void sub_142eaada0(struct class_146392050 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_1452a2430(((char *)((void *)a1)) + 416);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 352);
    }
    a1->f0x160_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_1463906f0 *class_1463906f0::ctor(struct s_1404e9720_34 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_1463906f0_vtbl *)((void *)&g_1463906f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(v1)), a2);
    v2 = ((char *)((void *)this)) + 352;
    *(uint128_t *)v2 = 0;
    this->f0x170_32 = 0xbf800000;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 384)))->ctor();
    this->f0x1f0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 504)))->ctor_5();
    this->f0x288_8 = 0;
    sub_144fa06b0(((struct s_1401013c0_1 *)(v1)), ((uint64_t)(v2)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x185;
    if ((*(uint8_t *)&g_14a955040 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 32);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 32);
    }
    return this;
}

struct class_1463906f0 *class_1463906f0::deleting_dtor(uint32_t a2)
{
    struct s_142eaaee0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142eac730(this);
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

struct class_1463906f0 *class_1463906f0::vf4()
{
    struct s_142eaafb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463906f0 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1463906f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463906f0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463906f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142e9de70(((struct s_1400016d0_33 *)(this->f0x10_64)));
            } else {
                if (a3 == 1) {
                    return sub_142eac250(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_142eac160(this);
            }
        } else if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_142eabf30(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142eabcb0(this);
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                sub_142eabbc0(this);
            } else if (a3 == 1) {
                sub_142eab900(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_142eab6b0(this);
            }
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463906f0::vf28()
{
    struct s_142eab110_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_142eab110_33 *)this->f0x10_64;
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) {
        return 1;
    }
    if ((uint8_t)sub_142eab390(this, v1) != 0) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142eab570(this, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_145478af0(((void *)(v2 + 16)), 116, *(uint32_u *)&g_14abbef40);
        v3 = 0;
    }
    return v3;
}

struct s_142eab1c0_16 *class_1463906f0::vf31()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140264ac0_0 *v4;
    struct s_142eab1c0_16 *v5;
    uint8_t local_22;
    uint8_t local_21;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_21 = 0;
        sub_140264ac0(v4, 0xfacf40bd, &local_21, 1);
        local_22 = 0;
        sub_140264ac0(v4, 0xfd89c349, &local_22, 1);
        v3 = *(uint32_u *)(this->f0x10_64 + 156);
    }
    v5 = (struct s_142eab1c0_16 *)sub_1406fe130(((struct s_14047fa70_32 *)(*(uint64_u *)(((char *)(sub_144fab120(v3))) + 352))));
    if (v5 != NULL) {
        v5->f0x4c_8 = 0;
        v5->f0x50_32 = *(uint32_u *)&g_14abbef40;
    }
    return v5;
}

uint64_t class_1463906f0::vf87()
{
    struct s_142eab270_33 *v1;
    struct s_142eab270_34 *v2;
    uint32_t v3, v6, v12;
    uint64_t v4, v8;
    int32_t v5, v9;
    struct s_142eab270_35 *v7;
    void *v10, *v13;
    struct s_1450cb0e0_0 *v11;

    v1 = (struct s_142eab270_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142eab270_34 *)sub_144f200a0(this->f0x148_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_14082f0d0(v1->f0x8_64);
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 1)) {
        return v4;
    }
    v5 = v1->f0x3d4_32;
    v6 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v5 >= 1) {
        v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v8 = (uint32_t)v5;
        do {
            if ((v7->f0x0_32 ^ v6) >= 256) goto continue_142eab2ec;
            v9 = v7->f0x4_32;
            if (((uint32_t)v9 & 0x7fffffff) != 0x6f175677) goto continue_142eab2ec;
            if (v9 >= 0) {
                if (v7->f0x8_32 != v3) {
                    v10 = ((char *)((void *)v7)) + 8;
                    v1 = (struct s_142eab270_33 *)(uint64_t)v6;
                    *(uint32_u *)v10 = v3;
                } else {
                    v1 = (struct s_142eab270_33 *)(uint64_t)v6;
                }
                return (uint64_t)v1;
            }
            v11 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
            if (v11 == NULL) {
                v1 = (struct s_142eab270_33 *)0x6f175677;
            } else {
                sub_1450cb0e0(v11, ((char *)((void *)v7)) + 8);
                v1 = (struct s_142eab270_33 *)(uint64_t)(v7->f0x4_32 & 0x7fffffff);
            }
            v7->f0x8_64 = 0;
            v7->f0x4_32 = (uint32_t)(uint64_t)v1;
            v10 = ((char *)((void *)v7)) + 8;
            *(uint32_u *)v10 = v3;
            return (uint64_t)v1;
        continue_142eab2ec:
            v7 = ((struct s_14082eeb0_36 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((uint32_t)v5 == v1->f0x3d0_32) {
        v1 = (struct s_142eab270_33 *)(uint64_t)v6;
    } else {
        v12 = v6 | 0xff;
        v1->f0x3d4_32 = v5 + 1;
        v13 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint32_u *)(((char *)(v13)) + 984) = v12;
        *(uint32_u *)(((char *)(v13)) + 988) = 0x6f175677;
        v10 = ((char *)(v13)) + 992;
        if (*(uint32_u *)v10 == v3) {
            v1 = (struct s_142eab270_33 *)(uint64_t)v12;
        } else {
            v1 = (struct s_142eab270_33 *)(uint64_t)v12;
            *(uint32_u *)v10 = v3;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_142eab390(struct class_1463906f0 *a1, struct s_142eab390_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v8;
    void *v2, *v13, *v14;
    uint64_t v4;
    struct s_142eab390_32 *v5;
    struct s_142eab390_33 *v6;
    struct s_142eab390_34 *v7;
    struct s_142eab390_35 *v9;
    uint16_t v10;
    struct s_142eab390_36 *v11;
    struct s_142eab390_37 *v12;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[92];

    v1 = a2->f0x9c_32;
    v2 = (void *)sub_144f3aef0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = v1;
    } else if ((a1->f0x288_8 & 2) == 0) {
        v4 = sub_145b13ff0(v2, 2.0f);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return rdi;
        }
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v5 = (struct s_142eab390_32 *)sub_144dd79f0(v3);
    if (v5 != NULL) {
        v6 = (struct s_142eab390_33 *)v5->f0x11e8_64;
        if (v6 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
                rdi = (uint64_t)local_b8;
            } else {
                rdi = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
                if (v6->f0x90_f32 >= 0.0f) {
                    return rdi;
                }
            }
        }
    }
    v7 = (struct s_142eab390_34 *)sub_144f200a0(a1->f0x148_32);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return rdi;
    }
    if (__builtin_expect(!!((~v7->f0xa4_32 & 0x7ffe) != 0), 0)) {
        v8 = v7->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) != 0) {
            return rdi;
        }
    }
    v9 = (struct s_142eab390_35 *)sub_144dd7540(v7->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if (((((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)) && ((a1->f0x288_8 & 8) == 0 || !((v10 >> 11) & 1) || v9->f0x8e8_64 == 0)) {
            return rdi;
        }
    }
    v11 = (struct s_142eab390_36 *)sub_144fab120(v3);
    if (v11 == NULL) {
        rdi = 0;
        return rdi;
    }
    v12 = (struct s_142eab390_37 *)sub_144f1f810(v11->f0x1b0_32);
    if (v12 == NULL) {
        rdi = 0;
        return rdi;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, local_e8);
    v13 = (void *)v12->f0x18_64;
    if (v13 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, local_e8)   != 0) {
            local_d8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_d8, local_f8);
            v14 = (void *)v12->f0x18_64;
            if (v14 == NULL) {
                return rdi;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, local_f8)   == 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

void sub_142eab570(struct class_1463906f0 *a1, float a2)
{
    uint128_t v1, v2, v3, v6, v7, v9, v10, v11;
    float v4, v5;
    void *v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_58)));
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_68);
    v1 = local_58;
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3e000000, as_u32(f32_fma(f32_min_x86(10.0f, as_f32((uint32_t)v6)), 0.125f, 0.25f)), 0, 32));
    sub_140753f70(a1->f0x130_32, a1->f0x148_32, &local_78);
    v8 = ((char *)((void *)a1)) + 352;
    v9 = *(uint128_t *)v8;
    v10 = (uint32_t)v7;
    v11 = (uint128_t)as_u32(a2);
    *(uint128_t *)v8 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_78, v_fsub32x4(v1, v9)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9);
    return;
}

void sub_142eab6b0(struct class_1463906f0 *a1)
{
    struct s_142eab6b0_32 *v1;
    uint32_t v2, v4, v6, v14, v15;
    uint64_t v3, v7, v18;
    void *v5, *v17;
    struct s_140264ac0_0 *v8;
    struct s_142eab6b0_33 *v9;
    struct s_142eab6b0_34 *v10;
    uint8_t v11;
    struct s_1407e3090_0 *v12;
    struct s_142eab6b0_35 *v13;
    struct s_14529f360_0 *v16;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[32];

    v1 = (struct s_142eab6b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)(v3 + 8144);
        sub_140a00ca0(((struct s_140030170_0 *)(v5)));
        sub_140fc8c50(((struct s_140030170_0 *)(v5)));
        sub_140a00d80(((struct s_140030170_0 *)(v5)), 0);
        v6 = v1->f0x9c_32;
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v6, 0);
        if (v7 == 0) {
            v4 = v6;
        } else {
            v8 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v7, 0);
            *(uint8_t *)local_380 = 1;
            sub_140264ac0(v8, 0xfacf40bd, local_380, 0x8000);
            v4 = v1->f0x9c_32;
        }
    }
    v9 = (struct s_142eab6b0_33 *)sub_144fab120(v4);
    if (v9 != NULL) {
        v10 = (struct s_142eab6b0_34 *)sub_1406fe130(((struct s_14047fa70_32 *)(v9->f0x160_64)));
        if (v10 != NULL) {
            v10->f0x4c_8 = 1;
        }
    }
    v11 = v1->f0x30_8;
    v12 = (struct s_1407e3090_0 *)sub_1453df200(v11);
    if (v12 != NULL) {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        *(ptr_u *)local_380 = local_4e8;
        *(ptr_u *)&local_380[8] = (void *)sub_142e93e90;
        *(uint32_u *)&local_4e8[4] = (((uint32_t)v11 & 0x1f) << 17) | v14 | ((v15 << 5) & 0xffc00000);
        *(ptr_u *)&local_380[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_4e8[8] = 0;
        *(ptr_u *)&local_380[24] = (void *)sub_140004380;
        sub_1407e3090(v12, v1, 0xe61709e7, local_380);
    }
    v16 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v16 != NULL) {
        v17 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v18 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v18;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v17)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v16, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 504)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_142eab900(struct class_1463906f0 *a1)
{
    struct s_142eab900_32 *v1;
    uint128_t v2, v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v4, v7;
    struct s_14529f360_0 *v5;
    uint8_t v6;
    void *v8;
    float v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142eab900_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 352), local_58);
    v4 = v1->f0x9c_32;
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 504))) != 0) {
            if ((a1->f0x288_8 & 8) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
            if (sub_142eac5e0(a1->f0x148_32) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v6 = a1->f0x288_8;
    if ((v6 & 8) != 0) {
        v7 = a1->f0x148_32;
        if (sub_142eac5e0(v7) != 0) {
            v8 = ((char *)((void *)a1)) + 496;
            sub_142e9fa70(v1, ((struct s_1400016d0_33 *)(sub_144f200a0(v7))), v8); return;
        }
    }
    v9 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v2), 0, 0, 1, 6, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(rsqrtps(v20), v15), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v13)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)sub_142eac4e0(v4) == 0) {
            return;
        }
    }
    if ((v6 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v23 = v_fmul32x4(v3, v3);
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
    v27 = a1->f0xd4_f32;
    if (!(12.0f > v26)) {
        v28 = f32_fma(v26, 0.5f, -6.0f);
        v29 = 3.8f;
        v30 = 1.2f;
    } else {
        v31 = *(float_u *)&g_14a02dd5c;
        v28 = (v26 - v31) / (12.0f - v31);
        v29 = 0.90000004f;
        v30 = 0.3f;
    }
    if (v27 > f32_fma(v29, f32_min_x86(f32_max_x86(v28, 0.0f), 1.0f), v30)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_142eabbc0(struct class_1463906f0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_142eabbc0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_14048ab40_0 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        a1->f0x1f0_64 = 0;
        return;
    }
    sub_14048aae0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x1f0_64 = 0;
    return;
}

void sub_142eabcb0(struct class_1463906f0 *a1)
{
    struct s_142eabcb0_32 *v1, *v11;
    struct s_14529f360_0 *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6;
    void *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t v12;
    struct s_1407e3090_0 *v13;
    struct s_142eabcb0_33 *v14;
    uint32_t v15, v16;
    uint128_t local_8c8;
    uint8_t local_8b8[144];
    uint8_t local_828[868];
    uint64_t local_478;
    uint8_t local_470[36];
    uint8_t local_398[12];

    v1 = (struct s_142eabcb0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_8c8 = *(uint128_t *)(((char *)((void *)a1)) + 352);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)((a1->f0x288_8 & 4) == 0 ? (uint64_t)&g_14a954e50 : (uint64_t)&g_14a94ff78)), &local_8c8);
        *(uint32_u *)&local_828[864] = 0x3f000000;
        sub_145302dc0(local_470, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32))));
        *(uint32_u *)&local_828[756] = 0x3f000000;
        *(uint8_t *)&local_828[765] = 0;
        *(uint8_t *)&local_470[24] = *(uint8_t *)&local_470[24] | 0x10;
        *(uint8_t *)&local_470[35] = *(uint8_t *)&local_470[35] | 1;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_828)), 0x59ec3af1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_828)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_8b8)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 504)), ((struct class_1461bf888 *)(local_8b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        *(ptr_u *)local_828 = (void *)&g_1466e1680;
        v3 = *(uint16_u *)&local_470[18];
        if (v3 != 0) {
            v4 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_470[8]));
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((char *)((void *)v4)) + v6;
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v7);
                }
                v6 = v6 + 8;
                *(uint64_u *)v7 = 0;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_470);
        }
        *(uint64_u *)local_470 = 0;
        v10 = (struct s_1450cb0e0_0 *)local_478;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, &local_478);
        }
        v1 = (struct s_142eabcb0_32 *)a1->f0x10_64;
    }
    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1e0_32 = 514;
    sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 384)), v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
    v11 = (struct s_142eabcb0_32 *)a1->f0x10_64;
    v12 = v11->f0x30_8;
    v13 = (struct s_1407e3090_0 *)sub_1453df200(v12);
    if (v13 != NULL) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        *(ptr_u *)local_828 = local_398;
        *(ptr_u *)&local_828[8] = (void *)sub_142ea6180;
        *(uint32_u *)&local_398[4] = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
        *(ptr_u *)&local_828[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_398[8] = 0;
        *(ptr_u *)&local_828[24] = (void *)sub_140004380;
        sub_1407e3090(v13, v11, 0xe61709e7, local_828);
    }
    return;
}

int32_t sub_142eabf30(struct class_1463906f0 *a1)
{
    struct s_142eabf30_32 *v1;
    uint128_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v14, v16, v17, v20;
    uint32_t v4;
    void *v6, *v15;
    struct s_1403e5eb0_0 *v8;
    float v18, v19;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[144];

    v1 = (struct s_142eabf30_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = v1->f0x9c_32;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = ((char *)((void *)a1)) + 352;
    v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)v6);
    v8 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v4);
    if ((uint8_t)sub_142eac4e0(v4) == 0) {
        if (v8 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_1407fb410(v8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 504))) != 0) {
            return 1;
        }
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v7, v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
    }
    v15 = ((char *)((void *)a1)) + 504;
    if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v8, ((struct class_1461bf888 *)(v15))) != 0), 0)) {
        return 1;
    }
    if ((uint8_t)sub_142eac540(a1) == 0) {
        sub_140e5d2f0(v8, &local_e8, ((struct class_1461bf888 *)(v15)));
        v16 = v_fsub32x4(*(uint128_t *)v6, local_e8);
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)) > *(float_u *)&g_14a02dd4c)) {
            v20 = sub_142eac510(a1->f0x170_32);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v20) > *(float_u *)&g_14a02dd54)), 0)) {
                return 0;
            }
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        local_f8 = *(uint128_t *)v6;
        sub_1405bd470(v8, &local_f8, 0, ((struct class_1461bf888 *)(local_d8)));
        a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return 0;
}

void sub_142eac160(struct class_1463906f0 *a1)
{
    struct s_142eac160_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_142eac160_33 *v6;
    uint32_t v7, v8;
    uint8_t local_44[12];
    uint8_t local_38[32];

    v1 = (struct s_142eac160_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        *(uint8_t *)local_38 = 1;
        sub_140264ac0(v3, 0xfd89c349, local_38, 0x8000);
        v1 = (struct s_142eac160_32 *)a1->f0x10_64;
    }
    v4 = v1->f0x30_8;
    v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
    if (v5 != NULL) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        *(ptr_u *)local_38 = local_44;
        *(ptr_u *)&local_38[8] = (void *)sub_142ea6180;
        *(uint32_u *)&local_44[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
        *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_44[8] = 0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1407e3090(v5, v1, 0xe61709e7, local_38);
    }
    return;
}

int32_t sub_142eac250(struct class_1463906f0 *a1)
{
    struct s_142eac250_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    void *v4;
    uint128_t v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v28;
    uint8_t v7;
    float v8, v26, v27;
    struct s_142eac250_33 *v10;
    struct class_146415300 *v23;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142eac250_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 504))) != 0) {
            return 1;
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_68);
    v4 = ((char *)((void *)a1)) + 352;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v5, local_68);
    v7 = a1->f0x288_8 & 4;
    if (v7 == 0) {
        v8 = *(float_u *)&g_14a02dd50;
        v9 = v_fmul32x4(v6, v6);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v8 * v8)) {
            return 0;
        }
    }
    if ((uint8_t)sub_142eac4e0(v2) == 0) {
        v10 = (struct s_142eac250_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2))));
        v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v6)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = acosf(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (as_f32((uint32_t)(insert128(v22, as_u32(as_f32((uint32_t)v22) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v10->f0x15c_f32) {
            return 1;
        }
    }
    v23 = (struct class_146415300 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1632))), 238);
    if (v23 == NULL) {
        return 0;
    }
    ((struct class_146415300 *)(v23))->vf142(((struct s_140005a50_0 *)(&local_78)));
    v24 = v_fsub32x4(v5, local_78);
    v25 = v_fmul32x4(v24, v24);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26)) > *(float_u *)(v7 == 0 ? (uint64_t)&g_14a02dd4c : (uint64_t)&g_14a02dd60))) {
        v28 = sub_142eac510(a1->f0x170_32);
        if (!(as_f32((uint32_t)v28) > *(float_u *)&g_14a02dd54)) {
            return 0;
        }
    }
    local_88 = *(uint128_t *)v4;
    ((struct class_146415300 *)(v23))->vf144(v1, &local_88, (uint64_t)((__clobbered_r9 & 0xffffffffffffff00) | 1));
    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    return 0;
}

int8_t sub_142eac4e0(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    struct s_142eac4e0_32 *v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142eac4e0_32 *)sub_1406b8d70(v1);
        v2 = v3->f0x6e_8;
    }
    return v2 & 1;
}

float sub_142eac510(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0xbf800000) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f);
    }
    return as_f32(v1);
}

int8_t sub_142eac540(struct class_1463906f0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    float v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if (sub_144f200a0(a1->f0x148_32) != 0) {
        v1 = (void *)a1->f0x10_64;
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 352), local_28);
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (*(float_u *)&g_14a02dd48 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)))) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142eac5e0(uint32_t a1)
{
    struct s_142eac5e0_32 *v1;
    struct s_142eac5e0_33 *v2;

    v1 = (struct s_142eac5e0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142eac5e0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 8) != 0), 1)) {
            return v2->f0x8e8_64;
        }
    }
    return 0;
}

struct class_1463906f0 *class_1463906f0::ctor_2(struct class_1463906f0 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_1463906f0_vtbl *)((void *)&g_1463906f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x170_32 = 0xbf800000;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 384)))->ctor();
    this->f0x1f0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 504)))->ctor_5();
    this->f0x288_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x185;
    if ((*(uint8_t *)&g_14a955040 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 32);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 32);
    }
    this->f0x12d_64 = a2->f0x12d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 288);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 312)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 312)));
    this->f0x150_64 = a2->f0x150_64;
    *(uint128_t *)(((char *)((void *)this)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 352);
    this->f0x288_8 = a2->f0x288_8;
    return this;
}

void sub_142eac730(struct class_1463906f0 *a1)
{
    sub_1452a2430(((char *)((void *)a1)) + 496);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int32_t sub_142eac760(struct s_142eac760_0 *a1, uint32_t a2)
{
    struct s_142eac760_32 *v1;
    struct s_142eac760_33 *v2;
    struct s_142eac760_34 *v3;
    uint64_t v4, v5, v7, v9, v10, v12;
    struct s_142eac760_35 *v6;
    bool v8;
    struct s_142eac760_36 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = (struct s_142eac760_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, local_48);
    if (*(float_u *)&g_147ed1034 > *(float_u *)&local_48[8] - *(float_u *)&local_38[8]) {
        return 0;
    }
    v2 = (struct s_142eac760_33 *)sub_144e63d10(v1->f0x9c_32);
    v3 = (struct s_142eac760_34 *)sub_144e63d10(a1->f0x9c_32);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450021b0(v2->f0x688_64)));
    v5 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
    if (v4 == 0 || v4 == v5) {
        return 0;
    }
    v6 = ((struct s_142eac760_35 *)(*(ptr_u *)&g_14a9b33c0));
    v7 = v6->f0x10_64 & v2->f0x680_64;
    v8 = v7 >= v6->f0x18_32;
    if (v8) {
        v9 = 0;
    } else {
        v9 = v7;
    }
    v10 = v6->f0x1c_32;
    v11 = (struct s_142eac760_36 *)v6->f0x20_64;
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(((char *)((void *)v11)) + v9 * v10 + 64), 7) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v8), 0)) {
        if ((uint8_t)sub_144dd7660(v11->f0x40_32, 8) != 0) {
            return 0;
        }
        v7 = 0;
    } else if ((uint8_t)sub_144dd7660(*(uint32_u *)(((char *)((void *)v11)) + v7 * v10 + 64), 8) != 0) {
        return 0;
    }
    v12 = sub_144dd7660(*(uint32_u *)(((char *)((void *)v11)) + v7 * v10 + 64), 10);
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}

int32_t sub_142eac8e0(struct s_142eac8e0_0 *a1)
{
    return sub_1419eec30(((struct s_1412d9470_36 *)(a1->f0x0_64)), a1->f0x8_64);
}

struct class_14638fe50 *class_14638fe50::ctor_2(struct class_14638fe50 *a2)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 352;
    this->vt = ((struct class_14638fe50_vtbl *)((void *)&g_14638fe50));
    *(ptr_u *)v1 = (void *)&g_146390270;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    this->f0x1a0_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 424)));
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 444)));
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 480)))->ctor();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 624)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x183;
    if ((*(uint8_t *)&g_14a955040 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 8);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 8);
    }
    v5 = ((char *)((void *)a2)) + 352;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
        this->f0x16d_64 = a2->f0x16d_64;
        *(uint128_t *)v2 = *(uint128_t *)v5;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 376)));
        this->f0x190_64 = a2->f0x190_64;
    }
    v6 = (void *)a2->f0x148_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)this)) + 328;
        sub_1452dfc40(v7, ((struct class_1463ca1c0 *)(VCALL(v6, 4)(v6))));
    }
    this->f0x1b8_32 = a2->f0x1b8_32;
    this->f0x264_8 = 0;
    this->f0x265_8 = a2->f0x265_8;
    this->f0x267_8 = a2->f0x267_8;
    this->f0x268_8 = a2->f0x268_8;
    this->f0x260_32 = 0;
    return this;
}

int8_t sub_142eacac0(struct s_142eacac0_0 *a1, void *a2)
{
    struct s_142eacac0_32 *v1;
    struct s_142eacac0_33 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;

    v1 = (struct s_142eacac0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_142ea37d0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_142eacac0_33 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v2 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        v3 = v2->f0xd0_32;
        if ((v3 & 0x7ff) == 393) {
            *(uint32_u *)a2 = 8;
            return v2->f0xd8_f32 > *(float_u *)&g_147ed10e8;
        }
        v4 = (int32_t)(v3 << 21) >> 21;
        if (v4 == 391) {
            if (a1->f0x266_8 != 1) {
                return sub_142eacb90(v2, a2);
            }
            *(uint32_u *)a2 = 13;
            v5 = v4;
            return 1;
        }
    }
    v6 = a1->f0xd0_32 & 0x1fc0000;
    if (v6 == 0x380000) {
        if (__builtin_expect(!!(a1->f0x266_8 != 0), 0)) {
            v5 = v6;
        } else {
            v5 = sub_144ef6160(v1);
            if ((uint8_t)v5 != 0) {
                return 0;
            }
        }
        *(uint32_u *)a2 = 29;
        return 1;
    }
    return 0;
}

int8_t sub_142eacb90(struct s_142eacb90_0 *a1, void *a2)
{
    float v1;
    uint32_t v2;

    if ((uint8_t)sub_142ea37d0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return 0;
    }
    v1 = *(float_u *)&g_147ed10c4;
    if (__builtin_expect(!!(v1 > a1->f0xd8_f32 || v1 > a1->f0x1b4_f32), 0)) {
        return 0;
    }
    if (*(uint32_u *)a2 - 5 < 3 || (a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        v2 = a1->f0x180_32;
        *(uint32_u *)a2 = v2;
        return 1;
    }
    return 0;
}

void class_14641c458::sub_142eacc00(struct class_1462e6510 *a2)
{
    struct class_14641c458 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    class_1462e6510__vf70(a2, local_58);
    v6 = *(uint32_u *)&local_58[20];
    *(uint128_t *)self = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_68);
    return;
}

int32_t sub_142eacca0(struct s_142eacca0_0 *a1)
{
    struct s_142ea9850_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    sub_142ea9560(a1, &local_28);
    v1 = (struct s_142ea9850_0 *)a1->f0x10_64;
    local_38 = local_28;
    return sub_142ea9850(v1, &local_38);
}
