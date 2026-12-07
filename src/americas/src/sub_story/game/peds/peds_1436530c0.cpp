#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"

struct class_14647de40 *class_14647de40::ctor(struct class_1465c5c40 *a2, uint64_t a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_14647de40_vtbl *)((void *)&g_14647de40));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_16 = 0;
    return this;
}
