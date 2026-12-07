#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458199c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a98180.h"

struct class_14636a2d0 *class_14636a2d0::ctor(void *a2)
{
    ((struct class_14636a0d0 *)((struct class_14636a0d0 *)this))->ctor(a2);
    this->vt = ((struct class_14636a2d0_vtbl *)((void *)&g_14636a2d0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
