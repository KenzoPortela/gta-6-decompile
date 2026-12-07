#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6fe0.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14579ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1459b6fe0(uint64_t a1, struct class_1465c5c40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5c40 *)(a2))->ctor(); return;
}

struct class_1465c5c40 *class_1465c5c40::ctor()
{
    ((struct class_14647db40 *)((struct class_14647db40 *)this))->ctor();
    this->vt = ((struct class_1465c5c40_vtbl *)((void *)&g_1465c5c40));
    this->f0x38_8 = 1;
    return this;
}

struct class_14647db40 *class_14647db40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647db40_vtbl *)((void *)&g_14647db40));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
