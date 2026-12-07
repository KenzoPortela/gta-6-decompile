#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d20.h"
#include "americas/src/sub_story/game/animation/animation_1420bd090.h"

void sub_1459d3d20(uint64_t a1, struct class_1465d0900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0900 *)(a2))->ctor(); return;
}

struct class_1465d0900 *class_1465d0900::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d0900_vtbl *)((void *)&g_1465d0900));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
