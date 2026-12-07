#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3e30.h"
#include "americas/src/sub_story/game/peds/peds_1443071d0.h"

void sub_1459d3e30(uint64_t a1, struct class_1465c96b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c96b0 *)(a2))->ctor(); return;
}

struct class_1465c96b0 *class_1465c96b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c96b0_vtbl *)((void *)&g_1465c96b0));
    this->f0x10_64 = 0x3f80000040000000;
    return this;
}
