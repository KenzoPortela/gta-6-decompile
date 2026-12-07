#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986a40.h"
#include "americas/src/sub_story/game/peds/peds_142ae6740.h"

void sub_145986a40(uint64_t a1, struct class_146323b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323b00 *)(a2))->ctor(); return;
}

struct class_146323b00 *class_146323b00::ctor()
{
    this->vt = ((struct class_146323b00_vtbl *)((void *)&g_146323b00));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
