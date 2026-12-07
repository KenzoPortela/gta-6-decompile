#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6580.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/scene/scene_144952150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a0050 *sub_145bd6580(void)
{
    struct class_1466a0050 *v1;

    v1 = (struct class_1466a0050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 16);
    if (v1 != NULL) {
        ((struct class_1466a0050 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a0050 *class_1466a0050::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a0050_vtbl *)((void *)&g_1466a0050));
    this->f0x20_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0x3f800000;
    this->f0x60_64 = (uint64_t)&g_14669b968;
    this->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x98_32 = 0x3f800000;
    this->f0xa0_32 = 0;
    this->f0xb0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f8000003f800000;
    this->f0xd0_64 = 0x3f0000003f000000;
    this->f0xe0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f8000003f800000;
    this->f0x100_64 = 0x3f0000003f000000;
    this->f0x110_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f8000003f800000;
    this->f0x130_64 = 0x3f0000003f000000;
    this->f0x140_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f8000003f800000;
    this->f0x160_64 = 0x3f0000003f000000;
    this->f0x170_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0x3f8000003f800000;
    this->f0x190_64 = 0x3f0000003f000000;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
