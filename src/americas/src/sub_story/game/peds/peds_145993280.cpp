#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145993280.h"
#include "americas/src/sub_story/game/peds/peds_1431c5f80.h"

void sub_145993280(uint64_t a1, struct class_1463d35f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d35f0 *)(a2))->ctor(); return;
}

struct class_1463d35f0 *class_1463d35f0::ctor()
{
    this->vt = ((struct class_1463d35f0_vtbl *)((void *)&g_1463d35f0));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
