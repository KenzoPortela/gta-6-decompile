#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987320.h"
#include "americas/src/sub_story/game/peds/peds_1442c0b90.h"

void sub_145987320(uint64_t a1, struct class_1465cd790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd790 *)(a2))->ctor(); return;
}

struct class_1465cd790 *class_1465cd790::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd790_vtbl *)((void *)&g_1465cd790));
    this->f0x10_16 = 256;
    return this;
}
