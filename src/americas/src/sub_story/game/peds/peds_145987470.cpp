#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987470.h"
#include "americas/src/sub_story/game/peds/peds_144311a10.h"

void sub_145987470(uint64_t a1, struct class_1465c6090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6090 *)(a2))->ctor(); return;
}

struct class_1465c6090 *class_1465c6090::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c6090_vtbl *)((void *)&g_1465c6090));
    this->f0x10_16 = 257;
    return this;
}
