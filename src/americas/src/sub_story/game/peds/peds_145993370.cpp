#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993370.h"
#include "americas/src/sub_story/game/peds/peds_1432e1b40.h"

void sub_145993370(uint64_t a1, struct class_1463e0940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0940 *)(a2))->ctor(); return;
}

struct class_1463e0940 *class_1463e0940::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0940_vtbl *)((void *)&g_1463e0940));
    this->f0x10_32 = 0xbf800000;
    return this;
}
