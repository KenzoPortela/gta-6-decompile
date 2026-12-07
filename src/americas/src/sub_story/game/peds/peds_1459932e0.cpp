#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459932e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86a0.h"

void sub_1459932e0(uint64_t a1, struct class_1463e4458 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4458 *)(a2))->ctor(); return;
}

struct class_1463e4458 *class_1463e4458::ctor()
{
    this->vt = ((struct class_1463e4458_vtbl *)((void *)&g_1463e4458));
    this->f0x8_64 = 0x100000000;
    return this;
}
