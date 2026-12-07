#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3f90.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_145a95780.h"

struct class_14655d430 *class_14655d430::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = ((struct class_14655d430_vtbl *)((void *)&g_14655d9a0));
    ((struct class_14655d9a0 *)(this))->sub_141897e30(128);
    this->vt = ((struct class_14655d430_vtbl *)((void *)&g_14655d430));
    this->f0x140_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    return this;
}
