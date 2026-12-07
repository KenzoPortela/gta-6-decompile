#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3ef0.h"
#include "americas/src/sub_story/game/peds/peds_14431a4a0.h"

void sub_1459d3ef0(uint64_t a1, struct class_1465c5dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5dd0 *)(a2))->ctor(); return;
}

struct class_1465c5dd0 *class_1465c5dd0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5dd0_vtbl *)((void *)&g_1465c5dd0));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
