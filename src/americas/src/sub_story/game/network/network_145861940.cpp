#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861940.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c0790 *class_1465c0790::vf0(uint32_t a2)
{
    this->sub_145861970();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1465c0790::sub_145861970()
{
    struct class_1466482b0 *v1;

    v1 = (struct class_1466482b0 *)this->f0x78_64;
    v1->f0x10_64 = 0;
    v1->vt->vf0(v1, 1);
    sub_1458619a0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_1458619a0(struct s_1458619a0_0 *a1)
{
    struct s_1458619a0_32 *v1;
    uint32_t v2, v3;

    sub_140c2e1d0(a1);
    v1 = (struct s_1458619a0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}
