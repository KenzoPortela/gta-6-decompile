#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36850.h"
#include "americas/src/sub_story/game/peds/peds_1443f1ca0.h"

void sub_145a36850(uint64_t a1, struct class_1465fe040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fe040 *)(a2))->ctor(); return;
}

struct class_1465fe040 *class_1465fe040::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fe040_vtbl *)((void *)&g_1465fe040));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_16 = 1;
    return this;
}
