#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987220.h"
#include "americas/src/sub_story/game/peds/peds_14363ea70.h"

void sub_145987220(uint64_t a1, struct class_14647e910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e910 *)(a2))->ctor(); return;
}

struct class_14647e910 *class_14647e910::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e910_vtbl *)((void *)&g_14647e910));
    this->f0x10_16 = 0;
    return this;
}
