#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/streaming/streaming_140f9db30.h"

void class_1466984a0::vf4()
{
    struct class_1466598c0 *v1;
    uint32_t v2;

    this->vt->vf19(this);
    v1 = (struct class_1466598c0 *)this->f0xb8_64;
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0xb8_64 = 0;
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x128_64)));
    this->f0x128_64 = 0;
    sub_140f9db10(((struct class_14669aff0 *)(this->f0x130_64)));
    this->f0x130_64 = 0;
    return;
}

void sub_140f9db10(struct class_14669aff0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        if (v1 == 1) {
            a1->vt->vf0_deleting_dtor(a1, 1); return;
        }
    }
    return;
}
