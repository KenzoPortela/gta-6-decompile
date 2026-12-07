#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973730.h"
#include "americas/src/sub_story/game/animation/animation_1432de830.h"

void sub_145973730(uint64_t a1, struct class_1463e1920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1920 *)(a2))->ctor(); return;
}

struct class_1463e1920 *class_1463e1920::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1920_vtbl *)((void *)&g_1463e1920));
    this->f0x10_32 = 0;
    this->f0x13_32 = 0;
    return this;
}
