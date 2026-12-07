#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973850.h"
#include "americas/src/sub_story/game/script/script_1436453a0.h"

void sub_145973850(uint64_t a1, struct class_14647dc60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647dc60 *)(a2))->ctor(); return;
}

struct class_14647dc60 *class_14647dc60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647dc60_vtbl *)((void *)&g_14647dc60));
    this->f0x10_8 = 0;
    return this;
}
