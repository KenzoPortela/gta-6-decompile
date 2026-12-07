#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593baa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c49d0.h"

void sub_14593baa0(uint64_t a1, struct class_1463d5680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5680 *)(a2))->ctor(); return;
}

struct class_1463d5680 *class_1463d5680::ctor()
{
    this->vt = ((struct class_1463d5680_vtbl *)((void *)&g_1463d5680));
    this->f0x8_32 = 0;
    return this;
}
