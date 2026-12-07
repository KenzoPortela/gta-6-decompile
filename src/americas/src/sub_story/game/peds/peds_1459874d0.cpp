#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459874d0.h"
#include "americas/src/sub_story/game/peds/peds_140653bd0.h"

void sub_1459874d0(uint64_t a1, struct class_1465ff220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff220 *)(a2))->ctor(); return;
}

struct class_1465ff220 *class_1465ff220::ctor()
{
    this->vt = ((struct class_1465ff220_vtbl *)((void *)&g_1465ff220));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
