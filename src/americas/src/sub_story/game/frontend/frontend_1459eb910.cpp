#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb910.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0bca0.h"

void sub_1459eb910(uint64_t a1, struct class_1463e3ef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3ef0 *)(a2))->ctor(); return;
}

struct class_1463e3ef0 *class_1463e3ef0::ctor()
{
    this->vt = ((struct class_1463e3ef0_vtbl *)((void *)&g_1463e3ef0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x42b4000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x42b4000042c80000;
    return this;
}
