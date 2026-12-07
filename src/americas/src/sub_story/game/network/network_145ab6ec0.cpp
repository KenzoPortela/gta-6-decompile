#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6ec0.h"
#include "americas/src/sub_story/game/scene/scene_1418594a0.h"

void sub_145ab6ec0(uint64_t a1, struct class_146476360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476360 *)(a2))->ctor(); return;
}

struct class_146476360 *class_146476360::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476360_vtbl *)((void *)&g_146476360));
    this->f0x10_64 = 0x4040000040400000;
    this->f0x18_64 = 0x40400000000000c8;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    this->f0x30_64 = 0xfa03f800000;
    return this;
}
