#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc34c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/scene/scene_144952160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a0040 *sub_145bc34c0(void)
{
    struct class_1466a0040 *v1;

    v1 = (struct class_1466a0040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 16);
    if (v1 != NULL) {
        ((struct class_1466a0040 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a0040 *class_1466a0040::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a0040_vtbl *)((void *)&g_1466a0040));
    this->f0x20_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0x3f800000;
    this->f0x60_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    this->f0x98_32 = 0x3f800000;
    this->f0xa0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0x3f800000;
    this->f0xe0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_64 = 0;
    this->f0x118_32 = 0x3f800000;
    this->f0x120_32 = 0;
    this->f0x144_32 = 0;
    this->f0x15c_32 = 0;
    this->f0x160_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f8000003f800000;
    this->f0x180_64 = 0x3f0000003f000000;
    return this;
}
