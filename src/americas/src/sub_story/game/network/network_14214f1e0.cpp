#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214f1e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"

struct class_146723530 *class_146723530::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(6);
    this->vt = ((struct class_146723530_vtbl *)((void *)&g_146723530));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0x3f800000;
    this->f0x78_16 = 0;
    return this;
}
