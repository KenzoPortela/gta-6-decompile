#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459874a0.h"
#include "americas/src/sub_story/game/peds/peds_144311ec0.h"

void sub_1459874a0(uint64_t a1, struct class_1465c6010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6010 *)(a2))->ctor(); return;
}

struct class_1465c6010 *class_1465c6010::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c6010_vtbl *)((void *)&g_1465c6010));
    this->f0x10_16 = 1;
    return this;
}
