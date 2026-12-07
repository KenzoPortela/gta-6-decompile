#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459933a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420499a0.h"

void sub_1459933a0(uint64_t a1, struct class_1464ecf90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecf90 *)(a2))->ctor(); return;
}

struct class_1464ecf90 *class_1464ecf90::ctor()
{
    this->vt = ((struct class_1464ecf90_vtbl *)((void *)&g_1464ecf90));
    this->f0x8_64 = 0x200000000;
    return this;
}
