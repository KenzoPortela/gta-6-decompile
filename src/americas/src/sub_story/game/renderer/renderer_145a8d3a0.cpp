#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"

void sub_145a8d3a0(uint64_t a1, struct class_1462095e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462095e0 *)(a2))->ctor(); return;
}

struct class_1462095e0 *class_1462095e0::ctor()
{
    this->vt = ((struct class_1462095e0_vtbl *)((void *)&g_1462095e0));
    this->f0x8_64 = 0x4900000000;
    this->f0x10_64 = 0xbf800000bf800000;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_32 = 0x7fffffff;
    return this;
}
