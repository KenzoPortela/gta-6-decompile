#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604950.h"

void sub_145a4e3e0(uint64_t a1, struct class_146645910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645910 *)(a2))->ctor(); return;
}

struct class_146645910 *class_146645910::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645910_vtbl *)((void *)&g_146645910));
    this->f0x18_64 = 0x200000002;
    this->f0x20_32 = 5000;
    return this;
}
