#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145987250.h"
#include "americas/src/sub_story/game/peds/peds_14363eb30.h"

void sub_145987250(uint64_t a1, struct class_14647e8d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e8d0 *)(a2))->ctor(); return;
}

struct class_14647e8d0 *class_14647e8d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e8d0_vtbl *)((void *)&g_14647e8d0));
    this->f0x10_16 = 0;
    return this;
}
