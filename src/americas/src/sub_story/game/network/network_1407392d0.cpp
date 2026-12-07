#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407392d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"

void class_1466c83b0::dtor()
{
    struct s_1407392d0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1407392d0_33 *v4;

    this->vt = ((struct class_1466c83b0_vtbl *)((void *)&g_1466c83b0));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 40)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 56)));
    v1 = (struct s_1407392d0_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_1407392d0_33 *)this->f0x30_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
