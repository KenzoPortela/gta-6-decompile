#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae190.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/streaming/streaming_143650750.h"
#include "americas/src/sub_story/game/streaming/streaming_1436507b0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145aae190(uint64_t a1, struct class_1464808f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464808f0 *)(a2))->ctor(); return;
}

struct class_1464808f0 *class_1464808f0::ctor()
{
    ((struct class_1464844a0 *)((struct class_1464844a0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)&g_146482e58;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_146482e68;
    this->vt = ((struct class_1464808f0_vtbl *)((void *)&g_1464808f0));
    this->f0x30_64 = 0;
    return this;
}
