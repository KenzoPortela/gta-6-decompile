#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a637f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a637f0(uint64_t a1, struct class_1463254c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463254c0 *)(a2))->ctor(); return;
}

struct class_1463254c0 *class_1463254c0::ctor()
{
    this->vt = ((struct class_1463254c0_vtbl *)((void *)&g_1463254c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0x400000001;
    this->f0x40_32 = 0;
    return this;
}
