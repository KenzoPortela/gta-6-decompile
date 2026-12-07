#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02440.h"
#include "americas/src/sub_story/game/physics/physics_144604e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14579e670.h"

void sub_145a02440(uint64_t a1, struct class_1466455c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466455c0 *)(a2))->ctor(); return;
}

struct class_1466455c0 *class_1466455c0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466455c0_vtbl *)((void *)&g_1466455c0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0x3fb2b8a6;
    return this;
}
