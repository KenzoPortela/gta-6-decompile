#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dcc0.h"
#include "americas/src/sub_story/game/peds/peds_14360d9f0.h"

void sub_145a4dcc0(uint64_t a1, struct class_146477eb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477eb0 *)(a2))->ctor(); return;
}

struct class_146477eb0 *class_146477eb0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477eb0_vtbl *)((void *)&g_146477eb0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f8000003f400000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x3f8000003f800000;
    this->f0x2c_32 = 0x3f800000;
    return this;
}
