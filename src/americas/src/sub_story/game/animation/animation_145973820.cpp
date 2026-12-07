#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145973820.h"
#include "americas/src/sub_story/game/script/script_143644760.h"

void sub_145973820(uint64_t a1, struct class_14647dd10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647dd10 *)(a2))->ctor(); return;
}

struct class_14647dd10 *class_14647dd10::ctor()
{
    this->vt = ((struct class_14647dd10_vtbl *)((void *)&g_14647dd10));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
