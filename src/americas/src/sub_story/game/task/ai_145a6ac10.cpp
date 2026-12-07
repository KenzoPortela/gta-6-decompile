#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6ac10.h"
#include "americas/src/sub_story/game/task/ai_141670270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a6ac10(uint64_t a1, struct class_146325460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325460 *)(a2))->ctor(); return;
}

struct class_146325460 *class_146325460::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146325460_vtbl *)((void *)&g_146325460));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0x6400000000;
    return this;
}
