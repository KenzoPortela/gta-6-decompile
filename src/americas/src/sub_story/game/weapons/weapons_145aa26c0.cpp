#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa26c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/weapons/weapons_1407e00c0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316fc90.h"

struct class_1463d0fb0 *class_1463d0fb0::ctor_2()
{
    ((struct class_14667a400 *)((struct class_14667a400 *)this))->ctor_3();
    this->vt = ((struct class_1463d0fb0_vtbl *)((void *)&g_1463d0fb0));
    this->f0xc_32 = 0x88d7a146;
    return this;
}

struct class_14667a400 *class_14667a400::ctor_3()
{
    ((struct class_14667a370 *)((struct class_14667a370 *)this))->ctor(66);
    this->vt = ((struct class_14667a400_vtbl *)((void *)&g_14667a400));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
