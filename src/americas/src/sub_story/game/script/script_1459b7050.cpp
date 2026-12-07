#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7050.h"
#include "americas/src/sub_story/game/peds/peds_144324cd0.h"

void sub_1459b7050(uint64_t a1, struct class_1465c5450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5450 *)(a2))->ctor(); return;
}

struct class_1465c5450 *class_1465c5450::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c5450_vtbl *)((void *)&g_1465c5450));
    this->f0x10_32 = 0;
    return this;
}
