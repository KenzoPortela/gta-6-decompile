#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c36a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216c20.h"
#include "americas/src/sub_story/game/network/network_14579e850.h"

void sub_1459c36a0(uint64_t a1, struct class_146641500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641500 *)(a2))->ctor(); return;
}

struct class_146641500 *class_146641500::ctor()
{
    this->vt = ((struct class_146641500_vtbl *)((void *)&g_146641500));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_16 = 1;
    this->f0x1a_8 = 0;
    return this;
}
