#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ec960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_14081cd90.h"
#include "americas/src/sub_story/game/peds/peds_14081cef0.h"
#include "americas/src/sub_story/game/peds/peds_140820ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"

void sub_1453ec960(struct s_1453ec960_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 24);
    if (v2 != (uint64_t)class_1463cbb20__vf3) {
        if (__builtin_expect(!!(v2 != (uint64_t)sub_141148520), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, v2, sub_141148520)   == 0) {
                return;
            }
            v1 = (void *)a1->f0x0_64;
        } else if (a1->f0x138_8 != 1) {
            return;
        }
    } else if ((a1->f0x7fc_8 & 1) == 0) {
        return;
    }
    v3 = *(uint64_u *)(((char *)(v1)) + 64);
    if (v3 == (uint64_t)class_1463cbb20__vf8) {
        class_1463cbb20__vf8((struct class_1463cbb20 *)a1, a2); return;
    }
    if (v3 != (uint64_t)class_14670fb80__vf8) {
        ((fn_t)v3)(a1, class_14670fb80__vf8); return;
    }
    ((uint64_t (*)(FD_ANYARGS))class_14670fb80__vf8)((struct class_14670fb80 *)a1, 144); return;
}

void class_1463cbb20__vf8(struct class_1463cbb20 *self, uint128_t a2)
{
    uint64_t v1, v2, v4, v8, v9;
    uint32_t v3, v6, v7, v11, v13, v14, v15, v16;
    struct s_1453eca10_32 *v5;
    void *v10;
    struct s_1453eca10_33 *v12;

    if (self->f0x137_8 != 1) {
        return;
    }
    v1 = (uint64_t)self->vt->vf19;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463cbb20__vf19), 0)) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = class_1463cbb20__vf19(self);
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    v3 = self->f0x18_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f12410(((struct s_1403813a0_32 *)(self->f0x788_64))) != 0), 1)) {
        return;
    }
    self->f0x4d4_32 = 2;
    v8 = (uint64_t)self->vt->vf10;
    if (__builtin_expect(!!(v8 != (uint64_t)class_1463cbb20__vf10), 0)) {
        v9 = ((fn_t)v8)(self);
    } else {
        v9 = class_1463cbb20__vf10(self);
    }
    self->f0x5c5_8 = (self->f0x5c5_8 & 0xef) | ((uint8_t)v9 << 4);
    if (__builtin_expect(!!((self->f0x7d1_8 & 0x20) != 0 || self->f0x18d_8 == 1), 0)) {
        ((struct class_1463cbb20 *)(self))->sub_140820ee0();
    }
    v10 = ((char *)((void *)self)) + 320;
    if ((self->f0x10_16 & 0xfffe) == 2 || (self->f0x804_8 & 0x40) != 0) {
        v11 = self->f0x18_32;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        v13 = v11 & 0x1ffff;
        v14 = v12->f0x30_32;
        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        v16 = v15 >> 17;
        ((void (*)(FD_ANYARGS))sub_14081cef0)(v10, (((v11 >> 22) ^ (v16 & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13 * v12->f0x8_32 + v12->f0x0_64 : 0, a2, (uint8_t)v16);
    }
    if ((uint8_t)sub_1452fdd40(((struct s_140380920_0 *)(v10))) == 0 && self->f0x10_16 == 4) {
        if ((self->f0x804_8 & 0x40) == 0) {
            self->vt->vf5(self, 0); return;
        }
    }
    return;
}
