#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3b0.h"

void sub_1416fb3b0(uint64_t a1, struct class_1465ce838 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce838 *)(a2))->ctor(); return;
}

struct class_1465ce838 *class_1465ce838::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce838_vtbl *)((void *)&g_1465ce838));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
