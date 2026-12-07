#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993340.h"
#include "americas/src/sub_story/game/peds/peds_1432da1a0.h"

void sub_145993340(uint64_t a1, struct class_1463e26f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e26f0 *)(a2))->ctor(); return;
}

struct class_1463e26f0 *class_1463e26f0::ctor()
{
    this->vt = ((struct class_1463e26f0_vtbl *)((void *)&g_1463e26f0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 255;
    this->f0x14_64 = 0;
    return this;
}
