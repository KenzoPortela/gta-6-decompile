#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142038c00.h"
#include "americas/src/sub_story/game/peds/peds_1457a53e0.h"

void sub_145a2a3b0(uint64_t a1, struct class_1464761d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464761d0 *)(a2))->ctor(); return;
}

struct class_1464761d0 *class_1464761d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464761d0_vtbl *)((void *)&g_1464761d0));
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x2c_16 = 257;
    this->f0x2e_8 = 1;
    return this;
}
