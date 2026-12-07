#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993250.h"
#include "americas/src/sub_story/game/peds/peds_1431ba290.h"

void sub_145993250(uint64_t a1, struct class_1463d7180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7180 *)(a2))->ctor(); return;
}

struct class_1463d7180 *class_1463d7180::ctor()
{
    this->vt = ((struct class_1463d7180_vtbl *)((void *)&g_1463d7180));
    this->f0x8_64 = 0x3eb3333300000000;
    return this;
}
