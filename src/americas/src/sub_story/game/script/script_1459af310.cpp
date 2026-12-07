#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459af310.h"
#include "americas/src/sub_story/game/scene/scene_14234ac40.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459af3b0.h"

struct class_1461bd2d0 *sub_1459af310(void)
{
    struct class_1461bd2d0 *v1;

    v1 = (struct class_1461bd2d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1461bd2d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bd2d0 *class_1461bd2d0::ctor()
{
    ((struct class_1461bb370 *)((struct class_1461bb370 *)this))->ctor();
    this->vt = ((struct class_1461bd2d0_vtbl *)((void *)&g_1461bd2d0));
    this->f0x8_64 = (uint64_t)&g_1461bd368;
    this->f0x10_64 = (uint64_t)&g_1461bd378;
    this->f0x18_64 = (uint64_t)&g_1461bd388;
    this->f0x20_64 = (uint64_t)&g_1461bd398;
    this->f0x28_64 = (uint64_t)&g_1461bd3a8;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    return this;
}
