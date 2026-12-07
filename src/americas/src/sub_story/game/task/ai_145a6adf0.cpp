#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6adf0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2670.h"

void sub_145a6adf0(uint64_t a1, struct class_14638abf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638abf0 *)(a2))->ctor(); return;
}

struct class_14638abf0 *class_14638abf0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638abf0_vtbl *)((void *)&g_14638abf0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    this->f0x30_64 = 0x3f80000000000000;
    return this;
}
