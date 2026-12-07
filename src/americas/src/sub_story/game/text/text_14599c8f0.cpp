#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1750.h"

void sub_14599c8f0(uint64_t a1, struct class_1463e0be0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0be0 *)(a2))->ctor(); return;
}

struct class_1463e0be0 *class_1463e0be0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0be0_vtbl *)((void *)&g_1463e0be0));
    this->f0x10_64 = 0;
    return this;
}
