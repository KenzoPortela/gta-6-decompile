#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459738e0.h"
#include "americas/src/sub_story/game/peds/peds_1442c9320.h"

void sub_1459738e0(uint64_t a1, struct class_1465cd720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd720 *)(a2))->ctor(); return;
}

struct class_1465cd720 *class_1465cd720::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd720_vtbl *)((void *)&g_1465cd720));
    this->f0x10_8 = 1;
    return this;
}
