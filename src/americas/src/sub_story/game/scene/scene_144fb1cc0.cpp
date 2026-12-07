#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1cc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_144382440.h"
#include "americas/src/sub_story/game/renderer/renderer_144382c60.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144fb1cc0(struct s_144fb1cc0_0 *a1, struct s_144fb1dc0_1 *a2)
{
    struct s_144fb1cc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144fb1cc0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (!(as_f32((uint32_t)((struct class_14669ff50 *)((struct class_14669ff50 *)a1))->vf1()) > 0.001f)) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 104);
    if (v2 == (uint64_t)class_1465eab90__vf13) {
        class_1465eab90__vf13((struct class_1465eab90 *)v1, a2); return;
    }
    if (v2 == (uint64_t)class_1465eac40__vf13) {
        class_1465eac40__vf13((struct class_1465eac40 *)v1, a2); return;
    }
    if (v2 != (uint64_t)class_14669af70__vf13) {
        ((fn_t)v2)(v1, a2); return;
    }
    class_14669af70__vf13((struct class_14669af70 *)v1, a2); return;
}

uint64_t class_1465eab90__vf13(struct class_1465eab90 *self, struct s_144fb1dc0_1 *a2)
{
    struct s_144fb1d60_32 *v1;
    uint64_t v2;

    v1 = (struct s_144fb1d60_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 192);
    if (__builtin_expect(!!(v2 == (uint64_t)sub_144e89130), 1)) {
        return v2;
    }
    if (v2 == (uint64_t)class_1465e67d0__vf24) {
        return ((uint64_t (*)(FD_ANYARGS))class_1465e67d0__vf24)((struct class_1465e67d0 *)v1, a2, class_1465e67d0__vf24);
    }
    return ((fn_t)v2)(v1, a2, class_1465e67d0__vf24);
}

uint64_t class_1465eac40__vf13(struct class_1465eac40 *self, struct s_144fb1fa0_1 *a2)
{
    struct s_144fb1d90_32 *v1;
    uint64_t v2;

    v1 = (struct s_144fb1d90_32 *)self->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (__builtin_expect(!!(v2 == (uint64_t)sub_144e89130), 1)) {
        return v2;
    }
    if (v2 == (uint64_t)class_1465e6120__vf16) {
        return ((uint64_t (*)(FD_ANYARGS))class_1465e6120__vf16)((struct class_1465e6120 *)v1, a2, class_1465e6120__vf16);
    }
    return ((fn_t)v2)(v1, a2, class_1465e6120__vf16);
}

uint64_t class_1465e67d0__vf24(struct class_1465e67d0 *self, struct s_144fb1dc0_1 *a2)
{
    struct s_144fb1dc0_32 *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_144fb1dc0_34 *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_144fb1dc0_32 *)self->f0x28_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140004380), 0)) {
        if (v2 != (uint64_t)class_1465ea650__vf26) {
            ((fn_t)v2)(v1);
        } else {
            class_1465ea650__vf26((struct class_1465ea650 *)v1, a2);
        }
    }
    v3 = ((struct class_1465eab90 *)(*(ptr_u *)(a2->f0x0_64 + 8)));
    v4 = *(uint64_u *)(v3->f0x0_64 + 56);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465eab90__vf7), 0)) {
        if (v4 != (uint64_t)class_14669af70__vf7) {
            v5 = ((fn_t)v4)(v3, class_14669af70__vf7);
        } else {
            v5 = ((uint64_t (*)(FD_ANYARGS))class_14669af70__vf7)((struct class_14669af70 *)v3, 64);
        }
    } else {
        v5 = ((uint64_t (*)(FD_ANYARGS))class_1465eab90__vf7)((struct class_1465eab90 *)v3, 144);
    }
    if (v5 != 0) {
        v6 = (struct s_144fb1dc0_32 *)self->f0x28_64;
        *(ptr_u *)local_40 = self;
        *(uint64_u *)&local_40[8] = v5;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_144382c60;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v5 = sub_14010a790(v6, a2, ((uint64_t)(local_30)));
    }
    return v5;
}

uint64_t class_1465eab90__vf7(struct class_1465eab90 *self)
{
    struct s_144fb1e90_33 *v1, *v3;
    uint64_t v2;

    v1 = ((struct s_144fb1e90_33 *)(*(ptr_u *)(self->f0x20_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (v2 == (uint64_t)sub_144da2350) {
        return VCALL(v1, 26)(v1);
    }
    v3 = (struct s_144fb1e90_33 *)((fn_t)v2)(v1, sub_144da2350);
    if (v3 != NULL) {
        v1 = v3;
    } else {
        if (v1->f0x1c_32 != 5) {
            return 0;
        }
        v1 = (struct s_144fb1e90_33 *)v1->f0x30_64;
    }
    return VCALL(v1, 26)(v1);
}

uint64_t class_1465ea650__vf26(struct class_1465ea650 *self, struct s_144fb1ef0_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_144fb1ef0_34 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 20);
    if (v1 != 0 && v1 != 3) {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v2 = (void *)self->f0x38_64;
            return VCALL(v2, 16)(v2, a2);
        }
        return v1;
    }
    v3 = (struct s_144fb1ef0_34 *)self->f0x30_64;
    v4 = *(uint64_u *)(v3->f0x0_64 + 192);
    if (v4 == (uint64_t)class_1465e67d0__vf24) {
        return ((uint64_t (*)(FD_ANYARGS))class_1465e67d0__vf24)((struct class_1465e67d0 *)v3, a2, class_1465e67d0__vf24);
    }
    return ((fn_t)v4)(v3, a2, class_1465e67d0__vf24);
}

uint64_t class_14669af70__vf7(struct class_14669af70 *self)
{
    struct s_144fb1f40_33 *v1;
    uint64_t v2;

    v1 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)(self->f0x18_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (v2 != (uint64_t)sub_144df3e70) {
        return ((fn_t)v2)(v1, sub_144df3e70);
    }
    return v1->f0x28_64;
}

uint64_t class_14669af70__vf13(struct class_14669af70 *self, struct s_144fb1dc0_1 *a2)
{
    struct s_144fb1f70_32 *v1;
    uint64_t v2;

    v1 = (struct s_144fb1f70_32 *)self->f0x20_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 192);
    if (__builtin_expect(!!(v2 == (uint64_t)sub_144e89130), 1)) {
        return v2;
    }
    if (v2 == (uint64_t)class_1465e67d0__vf24) {
        return ((uint64_t (*)(FD_ANYARGS))class_1465e67d0__vf24)((struct class_1465e67d0 *)v1, a2, class_1465e67d0__vf24);
    }
    return ((fn_t)v2)(v1, a2, class_1465e67d0__vf24);
}

uint64_t class_1465e6120__vf16(struct class_1465e6120 *self, struct s_144fb1fa0_1 *a2)
{
    struct s_144fb1fa0_32 *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_144fb1fa0_34 *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_144fb1fa0_32 *)self->f0x28_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 208);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v2)(v1);
    }
    v3 = ((struct class_1465eac40 *)(*(ptr_u *)(a2->f0x0_64 + 8)));
    v4 = *(uint64_u *)(v3->f0x0_64 + 56);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465eac40__vf7), 0)) {
        v5 = ((fn_t)v4)(v3, class_1465eac40__vf7);
    } else {
        v5 = ((uint64_t (*)(FD_ANYARGS))class_1465eac40__vf7)((struct class_1465eac40 *)v3, 64);
    }
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = (struct s_144fb1fa0_32 *)self->f0x28_64;
        *(ptr_u *)local_40 = self;
        *(uint64_u *)&local_40[8] = v5;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_144382440;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v5 = sub_14010a790(v6, a2, ((uint64_t)(local_30)));
    }
    return v5;
}

uint64_t class_1465eac40__vf7(struct class_1465eac40 *self)
{
    struct s_144fb2040_33 *v1;
    uint64_t v2;

    v1 = ((struct s_1400ebcb0_0 *)(*(ptr_u *)(self->f0x20_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (v2 != (uint64_t)sub_144df3e70) {
        return ((fn_t)v2)(v1, sub_144df3e70);
    }
    return v1->f0x28_64;
}
