#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947090.h"
#include "americas/src/sub_story/game/peds/peds_1442fda60.h"

void sub_145947090(uint64_t a1, struct class_1465c9b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9b60 *)(a2))->ctor(); return;
}

struct class_1465c9b60 *class_1465c9b60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9b60_vtbl *)((void *)&g_1465c9b60));
    this->f0x10_32 = 0;
    return this;
}
