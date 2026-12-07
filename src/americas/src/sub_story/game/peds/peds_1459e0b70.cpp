#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0b70.h"
#include "americas/src/sub_story/game/peds/peds_14360f8a0.h"

void sub_1459e0b70(uint64_t a1, struct class_1464777e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464777e0 *)(a2))->ctor(); return;
}

struct class_1464777e0 *class_1464777e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464777e0_vtbl *)((void *)&g_1464777e0));
    this->f0x10_64 = 0x3fc0000000000000;
    return this;
}
