#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85380.h"
#include "americas/src/sub_story/game/text/text_142ae8970.h"

void sub_145a85380(uint64_t a1, struct class_146323440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323440 *)(a2))->ctor(); return;
}

struct class_146323440 *class_146323440::ctor()
{
    this->vt = ((struct class_146323440_vtbl *)((void *)&g_146323440));
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x6400000000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 50;
    this->f0x48_32 = 10;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x3eb333333f266666;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3f8000003f800000;
    this->f0x5c_64 = 0x3f8000003f800000;
    return this;
}
