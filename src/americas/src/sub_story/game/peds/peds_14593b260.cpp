#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b260.h"
#include "americas/src/sub_story/game/peds/peds_142ad6f60.h"

void sub_14593b260(uint64_t a1, struct class_1463256c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463256c0 *)(a2))->ctor(); return;
}

struct class_1463256c0 *class_1463256c0::ctor()
{
    this->vt = ((struct class_1463256c0_vtbl *)((void *)&g_1463256c0));
    this->f0x8_32 = 0;
    return this;
}
