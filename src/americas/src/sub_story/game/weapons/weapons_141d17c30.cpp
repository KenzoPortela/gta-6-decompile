#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

struct class_14647dcc0 *class_14647dcc0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647dcc0_vtbl *)((void *)&g_14647dcc0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x20_64 = 0x90df4203db2ef7f1;
    this->f0x28_32 = 0x23dd7c9d;
    return this;
}
