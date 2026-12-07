#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3e70.h"
#include "americas/src/sub_story/game/peds/peds_141653aa0.h"

void sub_1459d3e70(uint64_t a1, struct class_1465c9420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9420 *)(a2))->ctor(); return;
}

struct class_1465c9420 *class_1465c9420::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9420_vtbl *)((void *)&g_1465c9420));
    this->f0x10_64 = 0x400000003fc00000;
    return this;
}
