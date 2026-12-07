#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2840.h"
#include "americas/src/sub_story/game/weapons/weapons_1432de3b0.h"

void sub_145aa2840(uint64_t a1, struct class_1463e1c20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1c20 *)(a2))->ctor(); return;
}

struct class_1463e1c20 *class_1463e1c20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1c20_vtbl *)((void *)&g_1463e1c20));
    this->f0x10_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbf000000bf000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f0000003f000000;
    this->f0x40_32 = 0x3e800000;
    this->f0x44_8 = 0;
    this->f0x48_32 = 0x3f800000;
    return this;
}
