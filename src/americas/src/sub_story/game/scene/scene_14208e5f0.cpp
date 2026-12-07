#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208e5f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"

uint64_t class_1465d15b0::vf30()
{
    struct class_1465d15b0 *self = this;
    struct s_14208e5f0_32 *v1;
    struct s_14208e5f0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14208e5f0_34 *v5;

    v1 = (struct s_14208e5f0_32 *)self->f0x248_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_1408ff770(((struct class_14632f570 *)(self)));
    }
    v1->f0x0_64 = 0;
    v2 = (struct s_14208e5f0_33 *)v1->f0x10_64;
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
    v5 = (struct s_14208e5f0_34 *)self->f0x250_64;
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
    *(uint128_u *)&self->f0x248_64 = 0;
    return sub_1408ff770(((struct class_14632f570 *)(self)));
}
