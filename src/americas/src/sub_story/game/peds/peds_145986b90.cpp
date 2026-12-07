#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abf20.h"

void sub_145986b90(uint64_t a1, struct class_1463d6290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6290 *)(a2))->ctor(); return;
}

struct class_1463d6290 *class_1463d6290::ctor()
{
    this->vt = ((struct class_1463d6290_vtbl *)((void *)&g_1463d6290));
    this->f0x8_64 = 0x4120000040a00000;
    return this;
}
