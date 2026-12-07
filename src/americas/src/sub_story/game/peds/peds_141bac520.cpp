#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bac520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_141851ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"

void sub_141bac520(struct s_141bac520_0 *a1, struct s_140dcf790_0 *a2, struct s_141bac520_2 *a3)
{
    uint64_t v1;
    struct s_141bac520_32 *v2, *v3, *v9;
    uint32_t v4, v5, v6, v10, v11;
    void *v7;
    struct s_1403dbfb0_0 *v8;

    sub_141a2fbc0(((struct class_1463b6720 *)(a1->f0x2c0_64)));
    v1 = a3->f0x0_64;
    if (v1 != 0) {
        if (a1->f0x2b0_64 != v1) {
            v2 = (struct s_141bac520_32 *)a3->f0x8_64;
            v3 = (struct s_141bac520_32 *)a1->f0x2b8_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            a1->f0x2b0_64 = v1;
            a1->f0x2b8_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v6 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            }
        }
        v7 = (void *)sub_140dcf790(a2);
        if (v7 != NULL) {
            v8 = (struct s_1403dbfb0_0 *)sub_141bac630(a1);
            if (v8 != NULL) {
                sub_1403dbdb0(v7, v8, 0, 2);
            }
        }
    }
    v9 = (struct s_141bac520_32 *)a3->f0x8_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v10 == 1), 0)) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9); return;
            }
        }
    }
    return;
}

void *sub_141bac630(struct s_141bac630_0 *a1)
{
    struct class_1463cc520 *v1;

    v1 = (struct class_1463cc520 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        v1 = (struct class_1463cc520 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
            v1->vt = ((struct class_1463cc520_vtbl *)((void *)&g_1463cc520));
            v1->f0x20_64 = (uint64_t)a1;
        }
        a1->f0x2c0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
