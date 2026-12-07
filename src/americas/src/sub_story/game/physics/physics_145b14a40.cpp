#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14a40.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/scene/scene_142c1e0a0.h"

void sub_145b14a40(uint64_t a1, struct class_14634a6c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a6c8 *)(a2))->ctor(); return;
}

struct class_14634a6c8 *class_14634a6c8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a6c8_vtbl *)((void *)&g_14634a6c8));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x44e21c903f800000;
    this->f0x28_32 = 0;
    this->f0x2c_64 = 0xbf800000bf800000;
    this->f0x34_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = 0;
    return this;
}
