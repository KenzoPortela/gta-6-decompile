#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa10.h"
#include "americas/src/sub_story/game/physics/physics_1416cfab0.h"

struct class_14647b1f0 *class_14647b1f0::ctor()
{
    ((struct class_14647aa60 *)((struct class_14647aa60 *)this))->ctor();
    this->vt = ((struct class_14647b1f0_vtbl *)((void *)&g_14647b1f0));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0x3dd0e561;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->f0xbc_64 = 0x3dd0e56100000000;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    this->f0xd4_64 = 0x3dd0e56100000000;
    this->f0xdc_64 = 0;
    this->f0xe4_32 = 0;
    return this;
}
