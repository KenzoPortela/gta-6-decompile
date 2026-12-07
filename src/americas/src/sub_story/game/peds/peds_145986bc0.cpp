#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986bc0.h"
#include "americas/src/sub_story/game/peds/peds_1431c5b70.h"

void sub_145986bc0(uint64_t a1, struct class_1463d36e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d36e0 *)(a2))->ctor(); return;
}

struct class_1463d36e0 *class_1463d36e0::ctor()
{
    this->vt = ((struct class_1463d36e0_vtbl *)((void *)&g_1463d36e0));
    this->f0x8_64 = 0x3f800000;
    return this;
}
