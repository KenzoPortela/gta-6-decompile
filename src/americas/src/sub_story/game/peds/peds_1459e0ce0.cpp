#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0ce0.h"
#include "americas/src/sub_story/game/peds/peds_14203d850.h"

void sub_1459e0ce0(uint64_t a1, struct class_14647c150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c150 *)(a2))->ctor(); return;
}

struct class_14647c150 *class_14647c150::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c150_vtbl *)((void *)&g_14647c150));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    return this;
}
