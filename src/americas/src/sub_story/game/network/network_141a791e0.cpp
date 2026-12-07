#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a791e0.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"

struct class_1463c90c0 *class_1463c90c0::ctor()
{
    this->vt = ((struct class_1463c90c0_vtbl *)((void *)&g_1463c90c0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 3;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3e4ccccd00000000;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    sub_1410a0170(((char *)((void *)this)) + 88);
    this->f0x88_32 = 0;
    return this;
}
