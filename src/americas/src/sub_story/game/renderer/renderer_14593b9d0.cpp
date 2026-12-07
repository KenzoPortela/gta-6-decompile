#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593b9d0.h"
#include "americas/src/sub_story/game/peds/peds_1431baa10.h"

void sub_14593b9d0(uint64_t a1, struct class_1463d6350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6350 *)(a2))->ctor(); return;
}

struct class_1463d6350 *class_1463d6350::ctor()
{
    this->vt = ((struct class_1463d6350_vtbl *)((void *)&g_1463d6350));
    this->f0x8_32 = 0;
    return this;
}
