#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594eeb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_14594eeb0(uint64_t a1, struct class_1465cebc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cebc0 *)(a2))->ctor(); return;
}

struct class_1465cebc0 *class_1465cebc0::ctor()
{
    ((struct class_14647db90 *)((struct class_14647db90 *)this))->ctor();
    this->vt = ((struct class_1465cebc0_vtbl *)((void *)&g_1465cebc0));
    this->f0x10_32 = 0;
    return this;
}

struct class_14647db90 *class_14647db90::ctor()
{
    this->vt = ((struct class_14647db90_vtbl *)((void *)&g_14647db90));
    this->f0x8_32 = 0x3f800000;
    return this;
}
