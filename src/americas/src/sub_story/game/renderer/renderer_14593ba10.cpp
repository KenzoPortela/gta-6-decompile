#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593ba10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c47b0.h"

void sub_14593ba10(uint64_t a1, struct class_1463d5770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5770 *)(a2))->ctor(); return;
}

struct class_1463d5770 *class_1463d5770::ctor()
{
    this->vt = ((struct class_1463d5770_vtbl *)((void *)&g_1463d5770));
    this->f0x8_32 = 0;
    return this;
}
