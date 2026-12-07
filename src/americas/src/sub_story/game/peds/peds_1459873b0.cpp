#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459873b0.h"
#include "americas/src/sub_story/game/peds/peds_1442f8510.h"

void sub_1459873b0(uint64_t a1, struct class_1465ca140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca140 *)(a2))->ctor(); return;
}

struct class_1465ca140 *class_1465ca140::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca140_vtbl *)((void *)&g_1465ca140));
    this->f0x10_16 = 0;
    return this;
}
