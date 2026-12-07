#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431bbc40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abdd0.h"
#include "americas/src/sub_story/game/system/system_1431ac440.h"
#include "americas/src/sub_story/game/peds/peds_1431bbc10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/network/network_145894580.h"

struct class_1463d64d0 *class_1463d8d50::vf2(uint64_t a2, struct s_140213530_1 *a3, uint64_t a4)
{
    struct s_1431bbc40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d64d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d64d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d64d0 *)(v10))->ctor(this, a2, a3, a4);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d64d0 *class_1463d64d0::ctor(struct class_1463d8d50 *a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), a4, a5);
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d64d0_vtbl *)((void *)&g_1463d64d0));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(v1)));
    this->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7f8000007f800000;
    this->f0x80_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x88_32 = 0xffffffff;
    this->f0x8c_16 = 32;
    this->f0x8e_16 = 0;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0x20ffffffff;
    this->f0xb8_32 = 0;
    this->f0xbc_8 = 0;
    local_70 = (uint64_t)sub_1431bbe40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, &local_70, 8);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_40;
    v3 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint64_u *)&local_68[24] = v3;
    *(uint128_u *)local_68 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(a4->f0x50_64)), ((struct s_1401bd0b0_0 *)(v1)), 0x90b5862d, local_68, 1, 1);
    return this;
}

uint64_t sub_1431bbe40(struct s_1431bbe40_0 *a1, struct s_1431bbe40_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v4, v5, v6;
    uint64_t v7;
    struct s_144d9e2f0_0 *v8;
    uint32_t v9;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = ((char *)((void *)a1)) + 80;
    v2 = ((char *)((void *)a1)) + 96;
    v3 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    v4 = v3 == 7;
    v5 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v6 = (~v5 & 7) == 0;
    if ((v3 & v5) == 7) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v7 == 0) {
        return v7;
    }
    v8 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    sub_1431ac440(v8, &local_4c);
    v9 = local_4c;
    if (v9 == 0xb14f571a) {
        sub_145894580(v8, local_48);
        *(uint128_t *)v2 = *(uint128_t *)&local_48[16];
        v7 = 100;
        v6 = 1;
        *(uint32_u *)(((char *)((void *)a1)) + v7) = 0;
    } else if (v9 == 0x4666f78) {
        sub_145894580(v8, local_48);
        *(uint128_t *)v1 = *(uint128_t *)&local_48[16];
        v7 = 84;
        v4 = 1;
        *(uint32_u *)(((char *)((void *)a1)) + v7) = 0;
    } else {
        v7 = v9;
    }
    if (v6 != 0 && v4 != 0) {
        v7 = sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
    }
    return v7;
}

struct class_1463d64d0 *class_1463d64d0::vf0(uint32_t a2)
{
    struct s_1431bbf60_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_1463d64d0_vtbl *)((void *)&g_1463d64d0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 152)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 112)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 40)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
