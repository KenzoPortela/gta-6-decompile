#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd780.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/scene/scene_144952440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_14669ffb0 *sub_1458bd780(void)
{
    struct class_14669ffb0 *v1;

    v1 = (struct class_14669ffb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1856, 16);
    if (v1 != NULL) {
        ((struct class_14669ffb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14669ffb0 *class_14669ffb0::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_14669ffb0_vtbl *)((void *)&g_14669ffb0));
    this->f0x370_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    this->f0x3a0_64 = 0;
    this->f0x3a8_32 = 0x3f800000;
    this->f0x3b0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    this->f0x3e0_64 = 0;
    this->f0x3e8_32 = 0x3f800000;
    this->f0x3f0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0, 0, 0, 0);
    this->f0x420_64 = 0;
    this->f0x428_32 = 0x3f800000;
    this->f0x430_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x460_64 = 0;
    this->f0x468_32 = 0x3f800000;
    this->f0x470_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 1152) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1160) = 0x3f8000003f800000;
    this->f0x490_64 = 0x3f0000003f000000;
    this->f0x4a0_32 = 0;
    this->f0x590_64 = (uint64_t)&g_14669b968;
    this->f0x5c0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    this->f0x5c8_32 = 0x3f800000;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
