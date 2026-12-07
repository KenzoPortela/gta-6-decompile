#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1420c2740.h"

void sub_1459d3dd0(uint64_t a1, struct class_1465c9d60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9d60 *)(a2))->ctor(); return;
}

struct class_1465c9d60 *class_1465c9d60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9d60_vtbl *)((void *)&g_1465c9d60));
    this->f0x18_32 = 0;
    this->f0x10_64 = 0;
    this->f0x1c_8 = 1;
    return this;
}
