#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3900.h"
#include "americas/src/sub_story/game/peds/peds_14364ed90.h"

void sub_1459d3900(uint64_t a1, struct class_14647c290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c290 *)(a2))->ctor(); return;
}

struct class_14647c290 *class_14647c290::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c290_vtbl *)((void *)&g_14647c290));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 1;
    return this;
}
