#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137a20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"

uint64_t class_1466cad90::vf30()
{
    struct class_1466cad90 *self = this;
    struct s_142137a20_32 *v1;
    struct s_142137a20_33 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_142137a20_34 *v5;
    struct class_14633d7c0 *v8;

    v1 = (struct s_142137a20_32 *)self->f0x1a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x0_64 = 0;
        v2 = (struct s_142137a20_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_142137a20_34 *)self->f0x1b0_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)&self->f0x1a8_64 = 0;
    }
    v8 = (struct class_14633d7c0 *)self->f0x218_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf2(v8);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    return sub_1408ff6b0(((struct class_14632f570 *)(self)));
}
