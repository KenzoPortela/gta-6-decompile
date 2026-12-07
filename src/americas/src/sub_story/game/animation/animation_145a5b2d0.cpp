#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9740.h"

void sub_145a5b2d0(uint64_t a1, struct class_146324e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324e80 *)(a2))->ctor(); return;
}

struct class_146324e80 *class_146324e80::ctor()
{
    this->vt = ((struct class_146324e80_vtbl *)((void *)&g_146324e80));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    this->f0x30_64 = 0;
    this->f0x38_8 = 1;
    this->f0x3c_32 = 0;
    return this;
}
