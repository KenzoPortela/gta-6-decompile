#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604980.h"

void sub_145a2a5e0(uint64_t a1, struct class_1466458f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466458f0 *)(a2))->ctor(); return;
}

struct class_1466458f0 *class_1466458f0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1466458f0_vtbl *)((void *)&g_1466458f0));
    this->f0x18_64 = 0x3f800000;
    this->f0x20_32 = 3000;
    return this;
}
