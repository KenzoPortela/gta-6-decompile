#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"

struct class_1466415c0 *class_1466415c0::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1466415c0_vtbl *)((void *)&g_1466415c0));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)this + 64)))->ctor();
    return this;
}
