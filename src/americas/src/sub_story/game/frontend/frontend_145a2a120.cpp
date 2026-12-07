#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a120.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad81c0.h"

void sub_145a2a120(uint64_t a1, struct class_146325480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325480 *)(a2))->ctor(); return;
}

struct class_146325480 *class_146325480::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146325480_vtbl *)((void *)&g_146325480));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
