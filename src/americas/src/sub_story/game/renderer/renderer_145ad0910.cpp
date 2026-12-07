#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0910.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2820.h"

void sub_145ad0910(uint64_t a1, struct class_146719e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719e60 *)(a2))->ctor(); return;
}

struct class_146719e60 *class_146719e60::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719e60_vtbl *)((void *)&g_146719e60));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x40a0000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x40a0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3ccccccd3ccccccd;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3ccccccd00000000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x4040000040e00000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x40e0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3c23d70a3c9374bc;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3c9374bc00000000;
    return this;
}
