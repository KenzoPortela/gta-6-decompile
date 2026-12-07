#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc550.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"

void sub_1459fc550(uint64_t a1, struct class_1465c6780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6780 *)(a2))->ctor(); return;
}

struct class_1465c6780 *class_1465c6780::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6780_vtbl *)((void *)&g_1465c6780));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    return this;
}
