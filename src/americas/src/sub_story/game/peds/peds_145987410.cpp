#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987410.h"
#include "americas/src/sub_story/game/peds/peds_1418c9330.h"

void sub_145987410(uint64_t a1, struct class_1465c9920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9920 *)(a2))->ctor(); return;
}

struct class_1465c9920 *class_1465c9920::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9920_vtbl *)((void *)&g_1465c9920));
    this->f0x10_16 = 256;
    return this;
}
