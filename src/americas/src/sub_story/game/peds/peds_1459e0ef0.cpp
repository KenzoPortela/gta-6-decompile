#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0ef0.h"
#include "americas/src/sub_story/game/peds/peds_14197e240.h"

void sub_1459e0ef0(uint64_t a1, struct class_1465d0e40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0e40 *)(a2))->ctor(); return;
}

struct class_1465d0e40 *class_1465d0e40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0e40_vtbl *)((void *)&g_1465d0e40));
    this->f0x10_64 = 0;
    this->f0x17_64 = 0;
    this->f0x1f_8 = 1;
    return this;
}
