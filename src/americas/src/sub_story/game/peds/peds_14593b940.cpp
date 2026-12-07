#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b940.h"
#include "americas/src/sub_story/game/task/ai_142e57db0.h"

void sub_14593b940(uint64_t a1, struct class_14638b5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b5e0 *)(a2))->ctor(); return;
}

struct class_14638b5e0 *class_14638b5e0::ctor()
{
    this->vt = ((struct class_14638b5e0_vtbl *)((void *)&g_14638b5e0));
    this->f0x8_32 = 0xffffffff;
    return this;
}
