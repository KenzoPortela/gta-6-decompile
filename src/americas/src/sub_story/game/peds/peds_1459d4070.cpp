#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4070.h"
#include "americas/src/sub_story/game/peds/peds_144617f20.h"

void sub_1459d4070(uint64_t a1, struct class_146641520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641520 *)(a2))->ctor(); return;
}

struct class_146641520 *class_146641520::ctor()
{
    this->vt = ((struct class_146641520_vtbl *)((void *)&g_146641520));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xfa00000064;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x18_32 = 5000;
    return this;
}
