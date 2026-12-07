#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459465c0.h"
#include "americas/src/sub_story/game/system/system_142ae5040.h"

void sub_1459465c0(uint64_t a1, struct class_146324060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324060 *)(a2))->ctor(); return;
}

struct class_146324060 *class_146324060::ctor()
{
    this->vt = ((struct class_146324060_vtbl *)((void *)&g_146324060));
    this->f0x8_64 = 0;
    return this;
}
