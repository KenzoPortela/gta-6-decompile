#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459873e0.h"
#include "americas/src/sub_story/game/peds/peds_14156b570.h"

void sub_1459873e0(uint64_t a1, struct class_1465c9e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9e20 *)(a2))->ctor(); return;
}

struct class_1465c9e20 *class_1465c9e20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9e20_vtbl *)((void *)&g_1465c9e20));
    this->f0x10_16 = 0;
    return this;
}
