#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873a90.h"
#include "americas/src/sub_story/game/animation/animation_144618a20.h"
#include "americas/src/sub_story/game/peds/peds_144618a80.h"
#include "americas/src/sub_story/game/animation/animation_145873ae0.h"

void sub_145873a90(uint64_t a1, struct class_1466408e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466408e0 *)(a2))->ctor(); return;
}

struct class_1466408e0 *class_1466408e0::ctor()
{
    ((struct class_1466408c0 *)((struct class_1466408c0 *)this))->ctor();
    this->vt = ((struct class_1466408e0_vtbl *)((void *)&g_1466408e0));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    this->f0x74_64 = 0xffffffff3dcccccd;
    return this;
}
