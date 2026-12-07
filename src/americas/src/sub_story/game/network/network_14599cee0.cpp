#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cee0.h"
#include "americas/src/sub_story/game/physics/physics_1442bacf0.h"

void sub_14599cee0(uint64_t a1, struct class_1465ced00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ced00 *)(a2))->ctor(); return;
}

struct class_1465ced00 *class_1465ced00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ced00_vtbl *)((void *)&g_1465ced00));
    this->f0x10_8 = 0;
    return this;
}
