#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4030.h"
#include "americas/src/sub_story/game/peds/peds_142105090.h"

void sub_1459d4030(uint64_t a1, struct class_146642360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642360 *)(a2))->ctor(); return;
}

struct class_146642360 *class_146642360::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642360_vtbl *)((void *)&g_146642360));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
