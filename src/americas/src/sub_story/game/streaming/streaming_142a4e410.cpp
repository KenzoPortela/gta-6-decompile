#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e350.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

int8_t class_14630df00::vf1(void *a2)
{
    struct class_14630df00 *self = this;
    int32_t v1, v5, v6, v7, v9;
    void *v2, *v4, *v11;
    uint64_t v3, v10;
    struct s_140787a70_0 *v8;
    uint8_t local_38[8];

    v1 = self->f0x1c_32;
    v2 = (void *)self->f0x20_64;
    v3 = sub_142a4e510(v1, v2, *(uint32_u *)a2);
    if (__builtin_expect(!!((uint32_t)v3 == -1), 0)) {
        return (uint32_t)v3 != -1;
    }
    v4 = ((char *)((void *)self)) + 24;
    v5 = v1 - 1;
    v6 = v3;
    if ((uint32_t)v3 != v5) {
        if ((int32_t)v3 < (int32_t)v5) {
            do {
                v7 = v3 + 1;
                *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 7) + 100) = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v7 << 7) + 100);
                v3 = v7;
            } while (v5 != v7);
        }
    } else {
        self->f0x178_32 = 0;
        v8 = (struct s_140787a70_0 *)sub_140787a40();
        v9 = self->f0x194_32;
        *(uint32_u *)local_38 = self->f0x180_32;
        *(uint32_u *)&local_38[4] = v9;
        ((void (*)(FD_ANYARGS))sub_140787a70)(v8, local_38, (uint8_t)v9);
        v2 = (void *)self->f0x20_64;
    }
    v10 = (uint64_t)v5 << 7;
    v11 = ((char *)(v2)) + v10;
    sub_142a4e540(((struct s_142a4e540_0 *)(v11)));
    sub_1456fb820(((struct s_140003fc0_0 *)(v4)), ((void *)(v10 + self->f0x20_64)));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(&self->f0x28_64, 15))(((char *)((void *)self)) + 40)   <= v5) {
        v3 = v6;
    } else {
        VCALL(&self->f0x28_64, 17)(((char *)((void *)self)) + 40, v5);
        v3 = v6;
    }
    return (uint32_t)v3 != -1;
}

struct class_14659e650 *class_146318da0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696a208));
}

int32_t sub_142a4e510(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 7;
    while (*(uint32_u *)(((char *)(v1)) + 100) != a3) {
        if (v2 == 128) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 128;
        v2 = v2 - 128;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 7);
}

void sub_142a4e540(struct s_142a4e540_0 *a1)
{
    a1->f0x58_32 = 0;
    a1->f0x64_64 = 0;
    sub_142a4e560(((struct s_140094bc0_1 *)(a1))); return;
}

void sub_142a4e560(struct s_142a4e560_0 *a1)
{
    sub_140c1b970(((char *)((void *)a1)) + 8, 0);
    sub_140c1b970(((char *)((void *)a1)) + 16, 0);
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    sub_142a4e5a0(((struct s_142a4e5a0_0 *)(a1))); return;
}

void sub_142a4e5a0(struct s_142a4e5a0_0 *a1)
{
    struct s_140787a70_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_20[8];

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    *(uint64_u *)local_20 = a1->f0x28_64;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v2 = a1->f0x30_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v2;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v3 = a1->f0x34_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v3;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v4 = a1->f0x38_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v4;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v5 = a1->f0x3c_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v5;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v6 = a1->f0x40_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v6;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v7 = a1->f0x44_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v7;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v8 = a1->f0x48_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v8;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v9 = a1->f0x4c_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v9;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    v10 = a1->f0x50_32;
    *(uint32_u *)local_20 = a1->f0x28_32;
    *(uint32_u *)&local_20[4] = v10;
    sub_140787a70(v1, ((struct s_140005030_32 *)(local_20)));
    return;
}

struct class_14659e650 *class_14630df00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696a1c8));
}

uint64_t sub_142a4e6e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978180 : 0;
}

uint64_t sub_142a4e700(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978174 : 0;
}

struct class_146315800 *sub_142a4e720(void)
{
    struct class_146315800 *v1;

    v1 = (struct class_146315800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(448, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        memset(v1, 0, 432);
        ((struct class_14630df00 *)((struct class_14630df00 *)v1))->ctor();
        v1->f0x1b0_64 = 0xffffffffffffffff;
        v1->f0x1b8_32 = 0;
        v1->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
        v1->f0x1a0_64 = (uint64_t)&g_146315830;
    }
    return v1;
}

void sub_142a4e790(uint64_t a1, struct class_146315800 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        memset(a2, 0, 432);
        ((struct class_14630df00 *)((struct class_14630df00 *)a2))->ctor();
        a2->f0x1b0_64 = 0xffffffffffffffff;
        a2->f0x1b8_32 = 0;
        a2->vt = ((struct class_146315800_vtbl *)((void *)&g_146315800));
        a2->f0x1a0_64 = (uint64_t)&g_146315830;
    }
    return;
}

void *class_146315830::vf0(uint32_t a2)
{
    struct class_146315830 *self = this;
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = ((char *)((void *)self)) - 416;
    *(ptr_u *)v1 = (void *)&g_146315890;
    self->vt = ((struct class_146315830_vtbl *)((void *)&g_146315830));
    v2 = sub_144de8620();
    if (v2 == self->f0x10_64) {
        v3 = atomic_add32((uint64_t)&self->f0x18_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&self->f0x10_64, v4, 0xffffffffffffffff);
            VCALL(v1, 5)(v1);
        }
    }
    *(ptr_u *)v1 = (void *)&g_14630df00;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)((void *)self)) - 72))));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)self - 376)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)self)) - 392)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    return v1;
}

uint64_t class_146315830::vf1()
{
    struct class_146315830 *self = this;
    uint64_t v1, v2, v4, v5;
    void *v3;
    bool v6;
    uint32_t v7;

    v1 = self->f0x10_64;
    v2 = sub_144de8620();
    if (v2 != v1) {
        v3 = ((char *)((void *)self)) - 416;
        VCALL(v3, 4)(v3);
        v4 = sub_144de8620();
        v5 = atomic_cas64((uint64_t)&self->f0x10_64, 0xffffffffffffffff, v4);
        v6 = v5 == -1;
        v2 = v6 ? 0xffffffffffffffff : v5;
    }
    v7 = atomic_add32((uint64_t)&self->f0x18_32, 1);
    return v2;
}

void class_146315830::vf2()
{
    struct class_146315830 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = atomic_add32((uint64_t)&self->f0x18_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = ((char *)((void *)self)) - 416;
    v3 = sub_144de8620();
    v4 = atomic_cas64((uint64_t)&self->f0x10_64, v3, 0xffffffffffffffff);
    VCALL(v2, 5)(v2); return;
}

int8_t class_146315830::vf3()
{
    return this->f0x10_64 != -1;
}

int8_t class_146315830::vf4()
{
    uint64_t v1;

    v1 = sub_144de8620();
    return v1 == this->f0x10_64;
}

int8_t sub_142a4e970(struct s_142a4e970_0 *a1, uint32_t a2)
{
    return a1->f0x8_32 == a2;
}

void class_146315830::vf9(void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    sub_142a4ea20(((struct s_142a4ea20_0 *)(((char *)((void *)this)) - 416)), (uint32_t)v1, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3)); return;
}

void class_146315830::vf11(void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a4e9d0(((struct s_142a4e9d0_0 *)(((char *)((void *)this)) - 416)), &local_18);
    return;
}

void sub_142a4e9d0(struct s_142a4e9d0_0 *a1, void *a2)
{
    struct s_140787a70_0 *v1;
    uint32_t v2;
    uint8_t local_18[8];

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    *(uint128_t *)(((char *)((void *)a1)) + 352) = *(uint128_t *)a2;
    v2 = a1->f0x18c_32;
    *(uint32_u *)local_18 = a1->f0x180_32;
    *(uint32_u *)&local_18[4] = v2;
    ((void (*)(FD_ANYARGS))sub_140787a70)(v1, local_18, (uint8_t)v2);
    return;
}

void sub_142a4ea20(struct s_142a4ea20_0 *a1, float a2, uint128_t a3)
{
    struct s_140787a70_0 *v1;
    float v2, v3;
    uint32_t v4;
    uint8_t local_60[8];

    v1 = (struct s_140787a70_0 *)sub_140787a40();
    v2 = a2 - a1->f0x170_f32;
    if (!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        a1->f0x170_f32 = a2;
        *(uint64_u *)local_60 = a1->f0x180_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(local_60)));
    }
    v3 = as_f32((uint32_t)a3) - a1->f0x174_f32;
    if (!(1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        a1->f0x174_32 = a3;
        v4 = a1->f0x188_32;
        *(uint32_u *)local_60 = a1->f0x180_32;
        *(uint32_u *)&local_60[4] = v4;
        sub_140787a70(v1, ((struct s_140005030_32 *)(local_60)));
    }
    return;
}

struct class_146315890 *sub_142a4eb00(struct class_146315890 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    a1->vt = ((struct class_146315890_vtbl *)((void *)&g_146315890));
    a1->f0x1a0_64 = (uint64_t)&g_146315830;
    v1 = sub_144de8620();
    if (v1 == a1->f0x1b0_64) {
        v2 = atomic_add32((uint64_t)&a1->f0x1b8_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&a1->f0x1b0_64, v3, 0xffffffffffffffff);
            a1->vt->vf5(a1);
        }
    }
    a1->vt = ((struct class_146315890_vtbl *)((void *)&g_14630df00));
    sub_144fb0750(((void *)(a1->f0x158_64)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 40)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

int32_t sub_142a4eba0(struct s_142a4eba0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_14;

    local_14 = *(uint32_u *)a2;
    v1 = ((struct class_14630df00 *)((struct class_14630df00 *)a1))->vf1(&local_14);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_142a4ec50(a1->f0x1c_32, ((void *)(a1->f0x20_64))) == 0) {
            sub_142a4ed90(((struct s_142a4ed90_0 *)(sub_141c02680())), ((char *)((void *)a1)) + 416);
            a1->f0x1a8_32 = 0;
        }
    }
    return v1;
}

struct class_14659e650 *class_146315890__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969f30));
}

uint64_t sub_142a4ec10(struct s_142a4ec10_0 *a1)
{
    uint64_t v1;

    v1 = sub_142a4ec50(a1->f0x1c_32, ((void *)(a1->f0x20_64)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return sub_142a4ec90(((struct s_142a4ec90_0 *)(sub_141c02680())), ((char *)((void *)a1)) + 416);
    }
    return v1;
}

uint64_t sub_142a4ec50(uint32_t a1, void *a2)
{
    int64_t v1, v4;
    void *v2, *v3;

    v1 = (uint64_t)a1 << 7;
    v2 = ((char *)(a2)) + v1;
    if (a1 == 0) {
        v3 = a2;
        v4 = ~((uint64_t)v3 - (uint64_t)a2);
        return ((v4 >> 7) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 7) != 0) & (v3 != v2));
    }
    v3 = a2;
    do {
        if (*(uint32_u *)(((char *)(v3)) + 100) != 0) {
            v4 = ~((uint64_t)v3 - (uint64_t)a2);
            return ((v4 >> 7) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 7) != 0) & (v3 != v2));
        }
        v3 = ((char *)(v3)) + 128;
        v1 = v1 - 128;
    } while (v1 != 0);
    v3 = v2;
    v4 = ~((uint64_t)v3 - (uint64_t)a2);
    return ((v4 >> 7) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 7) != 0) & (v3 != v2));
}

int32_t sub_142a4ec90(struct s_142a4ec90_0 *a1, void *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v7, v8;
    void *v3;
    uint64_t local_30;

    v1 = a1->f0xa4c_32;
    if (v1 != a1->f0xa48_32) {
        v2 = v1;
        v3 = (void *)a1->f0xa50_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (uint64_t)v4 << 3;
        sub_144fc9930(&local_30, 0);
        v3 = (void *)sub_144d9c140(8, v5);
        sub_144fd9d80(local_30);
        v6 = a1->f0xa4c_32;
        if (v6 != 0) {
            memcpy(v3, ((void *)(a1->f0xa50_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0xa50_64;
        sub_144fc9930(&local_30, 0);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144fd9d80(local_30);
        a1->f0xa50_64 = (uint64_t)v3;
        a1->f0xa48_32 = v4;
        v2 = a1->f0xa4c_32;
    }
    a1->f0xa4c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v8 = VCALL(a2, 8)(a2);
    return sub_1419788d0(((char *)((void *)a1)) + 952, (uint32_t)v8);
}

void sub_142a4ed90(struct s_142a4ed90_0 *a1, void *a2)
{
    void *v1, *v3, *v9, *v11;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v10;

    v1 = (void *)a1->f0xa50_64;
    v2 = a1->f0xa4c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                v7 = VCALL(a2, 8)(a2);
                sub_1416c3360(((char *)((void *)a1)) + 952, (uint32_t)v7); return;
            }
        }
        if (v5 != v6) {
            v8 = v6 + 8;
            do {
                v9 = *(ptr_u *)(((char *)(v1)) + v8);
                if (v9 != a2) {
                    *(ptr_u *)v3 = v9;
                    v3 = ((char *)(v3)) + 8;
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    }
    v10 = (uint64_t)v2 << 3;
    v11 = ((char *)(v1)) + v10;
    if (v3 == v11) {
        v7 = VCALL(a2, 8)(a2);
        sub_1416c3360(((char *)((void *)a1)) + 952, (uint32_t)v7); return;
    }
    memmove(v3, v11, v10 + a1->f0xa50_64 - (uint64_t)v11);
    a1->f0xa4c_32 = a1->f0xa4c_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v3) >> 3);
    v7 = VCALL(a2, 8)(a2);
    sub_1416c3360(((char *)((void *)a1)) + 952, (uint32_t)v7); return;
}
