#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146706f70 *class_146706f70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146706f70::dtor()
{
    struct class_146706f70 *self = this;
    struct s_1413f3290_34 *v1;
    struct s_1413f3290_35 *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16;
    struct s_1413f3290_36 *v5, *v8;
    struct s_1413f3290_37 *v11;
    struct s_1413f3290_38 *v14;

    self->vt = ((struct class_146706f70_vtbl *)((void *)&g_146706f70));
    self->f0x158_64 = (uint64_t)&g_146707170;
    if (*(int32_u *)&g_14ab43bb4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab43bb4);
        if (*(uint32_u *)&g_14ab43bb4 == -1) {
            *(uint8_t *)&g_14ab43bb0 = (uint8_t)sub_1409d3e70(0x785f70fe, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_14ab43bb4);
        }
    }
    if (*(uint8_t *)&g_14ab43bb0 == 1) {
        v1 = (struct s_1413f3290_34 *)self->f0x218_64;
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v2 = (struct s_1413f3290_35 *)v1->f0x10_64;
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
            v5 = (struct s_1413f3290_36 *)self->f0x220_64;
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
            *(uint128_u *)&self->f0x218_64 = 0;
        }
    }
    v8 = (struct s_1413f3290_36 *)self->f0x220_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = (struct s_1413f3290_37 *)self->f0x208_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    v14 = (struct s_1413f3290_38 *)self->f0x1f8_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 1)(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    sub_1407485e0(((struct class_14633d7c0 *)(self->f0x1d8_64)));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)self + 368)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)self)) + 352)));
    ((struct class_146712b10 *)((struct class_146712b10 *)self))->dtor(); return;
}
