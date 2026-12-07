#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e9d0.h"
#include "americas/src/sub_story/game/peds/peds_144ca27f0.h"

void sub_145a5e9d0(uint64_t a1, struct class_146719e98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719e98 *)(a2))->ctor(); return;
}

struct class_146719e98 *class_146719e98::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719e98_vtbl *)((void *)&g_146719e98));
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xbf800000;
    this->f0x4c_8 = 0;
    return this;
}
