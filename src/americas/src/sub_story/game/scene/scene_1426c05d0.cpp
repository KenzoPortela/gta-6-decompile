#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426c05d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/scene/scene_1426b9ad0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

struct class_14627db70 *class_14627db70::deleting_dtor(uint32_t a2)
{
    struct s_1426c05d0_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t sub_1426c0680(void)
{
    return 362;
}

int32_t class_14627db70::vf8()
{
    struct s_1426c0690_32 *v1;
    uint64_t v2;

    v1 = (struct s_1426c0690_32 *)sub_1426c0a90(this);
    if (v1 != NULL) {
        v2 = sub_144eb3750(v1->f0x9c_32);
        if (v2 != 0) {
            if (__builtin_expect(!!(v2 == ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))))), 0)) {
                return 0;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
}

int32_t class_14627db70::vf55(void *a2)
{
    struct s_1426c06e0_32 *v1;
    struct s_1426c06e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1426c06e0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (((v1 != a2) | (v1 == NULL)) != 0) {
        return 0;
    }
    v2 = (struct s_1426c06e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 0x20) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x898_64;
    }
    if (v3 == ((uint64_t)(sub_1426c0a90(this)))) {
        return 67;
    }
    return 0;
}

uint64_t class_14627db70::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426c0740_32 *v1;
    uint32_t v2, v6, v7, v10, v12, v16, v17, v20;
    uint64_t v3, v5, v13, v15;
    struct s_1426c0740_36 *v4;
    uint8_t v8, v18;
    struct s_1426c0740_34 *v9;
    struct s_1426c0740_33 *v11;
    struct s_1426c0740_37 *v14;
    struct s_1426c0740_35 *v19;

    a3->f0x0_32 = 24;
    v1 = (struct s_1426c0740_32 *)sub_1426c0a90(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
        return (uint64_t)v1;
    }
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = (struct s_1426c0740_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    if (v11 != NULL) {
        v12 = a2->f0x118_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = v14->f0x30_32;
                v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
            }
        } else {
            v15 = 0;
        }
        if (v15 != (uint64_t)v11) {
            v18 = v11->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            a2->f0x118_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        }
    }
    v1 = (struct s_1426c0740_32 *)sub_140888210(a3, v1);
    a2->f0x16c_8 = a2->f0x16c_8 | 0x40;
    return (uint64_t)v1;
}

int32_t class_14627db70::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426c0920_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1426c0920_33 *v4;

    v1 = (struct s_1426c0920_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = ((uint64_t)(sub_1426c0a90(this)));
    if (__builtin_expect(!!(((v2 == 0) | (v1 == NULL)) != 0), 0)) {
        return 163;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144db7b20(v1->f0x9c_32) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144e52850(v3) != 0) {
        return 61;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(a2) == 0), 0)) {
        return 56;
    }
    v4 = (struct s_1426c0920_33 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 174;
    }
    if ((v4->f0x10_8 & 0x20) == 0) {
        v5 = 0;
    } else {
        v5 = v4->f0x898_64;
    }
    if (v2 == v5) {
        return 1;
    }
    return 174;
}

int8_t class_14627db70__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b7de0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b7de4;
    return 1;
}

uint128_t class_14627db70__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b7dc4, *(float_u *)&g_1477b7dcc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14627db70 *class_14627db70::vf140()
{
    struct class_14627db70 *v1;

    v1 = (struct class_14627db70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627db70 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_14627db70__vf147(void)
{
    return (uint64_t)&g_1477b7db0;
}

void *sub_1426c0a90(struct class_14627db70 *a1)
{
    struct s_1426c0a90_32 *v1;

    v1 = (struct s_1426c0a90_32 *)sub_145403e20(((struct class_14625ec90 *)(a1)));
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = NULL;
    }
    return (void *)v1;
}

void class_1467149b0::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x100_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 256);
    }
    this->f0x100_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor(); return;
}
