#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e08f0.h"
#include "americas/src/sub_story/game/peds/peds_1420029c0.h"

void sub_1459e08f0(uint64_t a1, struct class_1463d7200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7200 *)(a2))->ctor(); return;
}

struct class_1463d7200 *class_1463d7200::ctor()
{
    this->vt = ((struct class_1463d7200_vtbl *)((void *)&g_1463d7200));
    this->f0x8_64 = 0x200000000;
    this->f0x10_32 = 0;
    return this;
}
