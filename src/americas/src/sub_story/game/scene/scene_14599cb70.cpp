#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14599cb70.h"
#include "americas/src/sub_story/game/scene/scene_140a82510.h"

void sub_14599cb70(uint64_t a1, struct class_14647e710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e710 *)(a2))->ctor(); return;
}

struct class_14647e710 *class_14647e710::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e710_vtbl *)((void *)&g_14647e710));
    this->f0x10_64 = 0;
    return this;
}
