#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e06c0.h"
#include "americas/src/sub_story/game/peds/peds_1416a65e0.h"

void sub_1459e06c0(uint64_t a1, struct class_1463236e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463236e0 *)(a2))->ctor(); return;
}

struct class_1463236e0 *class_1463236e0::ctor()
{
    this->vt = ((struct class_1463236e0_vtbl *)((void *)&g_1463236e0));
    this->f0x8_16 = 257;
    this->f0x10_64 = 0;
    this->f0xc_32 = 0;
    return this;
}
