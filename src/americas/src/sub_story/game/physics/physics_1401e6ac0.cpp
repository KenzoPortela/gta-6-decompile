#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"

struct class_14647da00 *class_14647da00::ctor(void *a2, void *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14647da00_vtbl *)((void *)&g_14647da00));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
