#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14186abd0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"

uint64_t class_1461b6ee0::dtor()
{
    struct class_1461b6ee0 *self = this;
    struct s_14233bc50_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14233bc50_33 *v5;
    struct s_14233bc50_34 *v6;
    struct s_14233bc50_35 *v7, *v8;
    struct s_14233bc50_36 *v9, *v10;
    struct s_14233bc50_37 *v11;

    self->vt = ((struct class_1461b6ee0_vtbl *)((void *)&g_1461b6ee0));
    self->f0x8_64 = (uint64_t)&g_1461a2320;
    self->f0x10_64 = (uint64_t)&g_1461aa310;
    self->f0x18_64 = (uint64_t)&g_1461aa320;
    self->f0x20_64 = (uint64_t)&g_1461aa330;
    self->f0x28_64 = (uint64_t)&g_1461aa340;
    v1 = (struct s_14233bc50_32 *)self->f0x60_64;
    if (v1 == NULL) {
        return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->dtor();
    }
    v2 = (struct s_14233bc50_32 *)atomic_cas64((uint64_t)&self->f0x60_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->dtor();
    }
    v4 = ((char *)((void *)self)) + 64;
    v5 = (struct s_14233bc50_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_14233bc50_33 *)(v5->f0x0_64))) {
        v6 = (struct s_14233bc50_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_14233bc50_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        self->f0x50_64 = 0;
        v8 = (struct s_14233bc50_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_14233bc50_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            self->f0x58_64 = 0;
            v10 = (struct s_14233bc50_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_14233bc50_37 *)self->f0x50_64;
            *(ptr_u *)(self->f0x58_64 + 16) = v11;
            v11->f0x18_64 = self->f0x58_64;
            *(uint128_u *)&self->f0x50_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)self))->dtor();
}
