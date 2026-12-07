#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b3e0.h"
#include "americas/src/sub_story/game/task/ai_142cbc5e0.h"

void sub_14591b3e0(uint64_t a1, struct class_146351b70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146351b70 *)(a2))->ctor(); return;
}

struct class_146351b70 *class_146351b70::ctor()
{
    this->vt = ((struct class_146351b70_vtbl *)((void *)&g_146351b70));
    this->f0x8_8 = 1;
    return this;
}
