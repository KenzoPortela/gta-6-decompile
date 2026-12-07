#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/control/control_1454b8da0.h"

void sub_141213b10(struct s_141213b10_0 *a1, void *a2)
{
    struct s_141213b10_33 *v1;
    struct s_141213b10_32 *v2;
    struct s_141213be0_0 *v3;
    uint32_t v4;
    uint32_t local_40;

    v1 = (struct s_141213b10_33 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_14663e950 *)((struct class_14663e950 *)v1))->ctor(((struct s_1400535c0_34 *)(a1)));
    }
    v2 = (struct s_141213b10_32 *)a1->f0x98_64;
    if (__builtin_expect(!!(v2->f0xb8_8 != 0), 0)) {
        v1 = NULL;
    } else {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        v3 = (struct s_141213be0_0 *)a1->f0xd0_64;
        sub_141213c30(v3, ((struct s_14030c430_0 *)(((char *)((void *)v2)) + 152)), 1);
        sub_1405960e0(((struct s_14041fc70_0 *)(&local_40)), v1);
        sub_141213be0(v3, ((struct s_14041fc70_0 *)(&local_40)));
        v4 = local_40;
        if ((v4 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_40)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
            }
        }
        sub_141213f80(((struct s_141213f80_0 *)(v1)));
    }
    *(ptr_u *)a2 = v1;
    return;
}

__regs_t sub_141213be0(struct s_141213be0_0 *a1, struct s_141213be0_1 *a2)
{
    struct s_141213be0_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_141213be0_32 *)a1->f0xc0_64;
    a1->f0xc0_64 = (uint64_t)&v1->f0x20_32;
    v1->f0x20_32 = a2->f0x0_32;
    v1->f0x28_64 = a2->f0x8_64;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    *(uint128_u *)(((char *)((void *)v1)) + 48) = v2;
    v3 = a2->f0x0_32;
    if ((v3 & 0x1e) < 10) {
        return __regs(  v3,   v2);
    }
    if ((v3 >> 9) & 1) {
        return __tailcall(sub_140d069b0(((void *)(a2->f0x8_64))));
    }
    return __tailcall(sub_145490100(a2));
}

void sub_141213c30(struct s_141213c30_0 *a1, struct s_141213c30_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_141213c30_32 *v6;
    void *v7, *v8, *v9;
    uint32_t v10;

    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64 + 32;
    v3 = (int64_t)(v2 - v1) >> 5;
    sub_141213ce0(((struct s_140d0a300_0 *)(((char *)((void *)a1)) + 192)), (uint16_t)(a3 + v3));
    if (v2 == v1) {
        return;
    }
    v4 = 0;
    v5 = v3 + (v3 == 0);
    do {
        v6 = (struct s_141213c30_32 *)a1->f0xc0_64;
        v7 = (void *)a2->f0x8_64;
        a1->f0xc0_64 = (uint64_t)&v6->f0x20_32;
        v8 = ((char *)(v7)) + v4;
        v6->f0x20_32 = *(uint32_u *)v8;
        v9 = ((char *)(v8)) + 8;
        v6->f0x28_64 = *(uint64_u *)v9;
        *(uint128_u *)(((char *)((void *)v6)) + 48) = *(uint128_u *)(((char *)(v8)) + 16);
        v10 = *(uint32_u *)v8;
        if ((v10 & 0x1e) < 10) goto continue_b5;
        if ((v10 >> 9) & 1) {
            sub_140d069b0(((void *)(*(uint64_u *)v9)));
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(v8)));
        }
    continue_b5:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

void sub_141213ce0(struct s_141213ce0_0 *a1, uint16_t a2)
{
    struct class_14663bde0 *v1;
    uint64_t v2;

    if (a1->f0x8_64 == 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = v1->vt->vf14__purecall(v1, a1, (uint32_t)a2 << 5, 0);
        a1->f0x8_64 = v2;
        a1->f0x0_64 = v2 - 32;
    }
    return;
}

struct class_14663e950 *class_14663e950::ctor(struct s_1400535c0_34 *a2)
{
    struct s_141213d20_32 *v1;
    uint8_t local_19;

    this->ctor_2(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e950_vtbl *)((void *)&g_14663e950));
    VCALL(a2, 9)(a2, &local_19, this);
    if (local_19 == 1) {
        v1 = (struct s_141213d20_32 *)this->f0x28_64;
        sub_141213c30(((struct class_14663e220 *)(v1)), ((struct s_14030c430_0 *)(v1->f0x98_64 + 152)), 0);
    }
    return this;
}

struct class_14663e950 *class_14663e950::ctor_2(struct class_146727db0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(a2);
    this->vt = ((struct class_14663e950_vtbl *)((void *)&g_14663e950));
    sub_1454b8da0(((struct class_14663e220 *)(a2)), ((struct class_14663e700 *)(this)));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor(struct class_146727db0 *a2)
{
    struct s_141213db0_32 *v1;
    struct s_141213db0_33 *v2;
    void *v3;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->ctor(((struct class_14663e220 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    v1 = (struct s_141213db0_32 *)a2->f0xa8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_141213db0_33 *)sub_140d64af0(((struct class_14663e220 *)(v1->f0xd0_64)));
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    this->f0x40_64 = (uint64_t)v2;
    this->f0x48_64 = 0;
    v3 = (void *)(a2->f0xd0_64 + 160);
    if (*(uint64_u *)v3 != (uint64_t)this) {
        sub_141213e30(v3);
        *(ptr_u *)v3 = this;
    }
    return this;
}

void sub_141213e30(void *a1)
{
    struct s_141213e30_32 *v1;
    uint32_t v2;
    int32_t v3;
    void *v4;

    v1 = ((struct class_14663e700 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(uint64_t)v1 & 1) == 0), 0)) {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v1->f0x8_32 = (uint32_t)v3 | 0x800000;
        } else if (((uint32_t)v3 & 0x70000000) != 0x30000000) {
            if (__builtin_expect(!!(((uint32_t)v3 & 0x81000000) == 0), 1)) {
                sub_14044e720(((struct s_14044e720_0 *)(v4)), v1, 0); return;
            }
            v1->f0x8_32 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
    } else {
        *(ptr_u *)a1 = ((char *)((void *)v1)) - 1;
    }
    return;
}

uint64_t class_146728e60::vf9(uint64_t a2, uint64_t a3)
{
    struct s_141213ef0_32 *v1;
    uint64_t v2;
    uint64_t local_48;
    uint8_t local_40[20];

    v1 = (struct s_141213ef0_32 *)this->f0xe0_64;
    v2 = *(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + 96) + ((uint64_t)this->f0xd8_32 << 3));
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = 0xffffffff;
    local_48 = v2;
    sub_140bd4d80(&local_48, ((struct s_140003340_34 *)(local_40)));
    sub_140d082d0(((struct s_140d082d0_0 *)(this)), ((void *)(a2)), v1, *(uint32_u *)local_40, *(uint64_u *)&local_40[8], a3);
    return a2;
}

void sub_141213f80(struct s_141213f80_0 *a1)
{
    struct s_141213f80_32 *v1;
    struct s_141213f80_33 *v2;
    struct s_141213f80_34 *v3;
    uint64_t v4, v5, v8;
    void *v6;
    uint32_t v7, v9;
    uint8_t local_65[1];
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;

    v1 = (struct s_141213f80_32 *)a1->f0x28_64;
    v2 = (struct s_141213f80_33 *)v1->f0xe0_64;
    v3 = (struct s_141213f80_34 *)v2->f0xa0_64;
    local_60 = *(uint64_u *)(v3->f0x60_64 + ((uint64_t)v1->f0xd8_32 << 3));
    v4 = sub_145490040(&local_60);
    v5 = v1->f0x98_64;
    v6 = ((char *)((void *)v1)) + 192;
    v7 = *(uint32_u *)(v3->f0xa8_64 + ((uint64_t)(uint32_t)v4 << 2));
    v8 = *(uint64_u *)(v1->f0xc8_64 + 16);
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_58)), ((struct class_14663e700 *)(a1)));
    local_64 = 0;
    sub_1445e0dd0(((struct s_1402bc1e0_32 *)(v5)), local_65, ((struct s_140d5fa90_0 *)(&local_58)), v2, v7, 0, v8, ((uint64_t)(v6)), a1->f0x28_64, ((uint64_t)(&local_58)), ((uint64_t)(&local_64)), 0, 0, 1, 1);
    v9 = local_58;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
        }
    }
    return;
}
