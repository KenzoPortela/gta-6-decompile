#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f58d0.h"

void sub_14593bc20(uint64_t a1, struct class_1463fe6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fe6e0 *)(a2))->ctor_2(); return;
}

struct class_1463fe6e0 *class_1463fe6e0::ctor_2()
{
    this->vt = ((struct class_1463fe6e0_vtbl *)((void *)&g_1463fe6e0));
    this->f0x8_32 = 0;
    return this;
}
