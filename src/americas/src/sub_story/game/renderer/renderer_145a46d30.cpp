#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432dde00.h"

void sub_145a46d30(uint64_t a1, struct class_1463e1da0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1da0 *)(a2))->ctor(); return;
}

struct class_1463e1da0 *class_1463e1da0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1da0_vtbl *)((void *)&g_1463e1da0));
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    this->f0x30_32 = 0x3f800000;
    return this;
}
