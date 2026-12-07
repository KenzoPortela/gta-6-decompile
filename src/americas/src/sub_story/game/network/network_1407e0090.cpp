#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407e00c0.h"

struct class_14667a400 *class_14667a400::ctor()
{
    ((struct class_14667a370 *)((struct class_14667a370 *)this))->ctor(2);
    this->vt = ((struct class_14667a400_vtbl *)((void *)&g_14667a400));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
