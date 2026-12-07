#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e08b0.h"
#include "americas/src/sub_story/game/peds/peds_1431b94a0.h"

void sub_1459e08b0(uint64_t a1, struct class_1463d72c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d72c0 *)(a2))->ctor(); return;
}

struct class_1463d72c0 *class_1463d72c0::ctor()
{
    this->vt = ((struct class_1463d72c0_vtbl *)((void *)&g_1463d72c0));
    this->f0x8_32 = 2;
    this->f0xc_64 = 0x4270000042700000;
    return this;
}
