#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e850.h"
#include "americas/src/sub_story/game/physics/physics_140c01ad0.h"
#include "americas/src/sub_story/game/physics/physics_1457a3550.h"

void sub_145a2e850(uint64_t a1, struct class_1464ecf30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecf30 *)(a2))->ctor(); return;
}

struct class_1464ecf30 *class_1464ecf30::ctor()
{
    this->vt = ((struct class_1464ecf30_vtbl *)((void *)&g_1464ecf30));
    this->f0x8_64 = 0x200000000;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
