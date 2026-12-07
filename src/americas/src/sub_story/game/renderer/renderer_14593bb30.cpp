#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c62d0.h"

void sub_14593bb30(uint64_t a1, struct class_1463d34d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d34d0 *)(a2))->ctor(); return;
}

struct class_1463d34d0 *class_1463d34d0::ctor()
{
    this->vt = ((struct class_1463d34d0_vtbl *)((void *)&g_1463d34d0));
    this->f0x8_32 = 0x3f800000;
    return this;
}
