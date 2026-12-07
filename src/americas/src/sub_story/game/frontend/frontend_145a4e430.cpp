#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e430.h"
#include "americas/src/sub_story/game/vfx/vfx_144618940.h"

void sub_145a4e430(uint64_t a1, struct class_146640af8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640af8 *)(a2))->ctor(); return;
}

struct class_146640af8 *class_146640af8::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146640af8_vtbl *)((void *)&g_146640af8));
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0xbf800000;
    this->f0x2c_32 = 0x3f800000;
    return this;
}
