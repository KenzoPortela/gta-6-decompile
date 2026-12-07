#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0830.h"
#include "americas/src/sub_story/game/peds/peds_142eb3bc0.h"

void sub_1459e0830(uint64_t a1, struct class_146395330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146395330 *)(a2))->ctor(); return;
}

struct class_146395330 *class_146395330::ctor()
{
    this->vt = ((struct class_146395330_vtbl *)((void *)&g_146395330));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0x4248000042480000;
    return this;
}
