#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132b5d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/task/ai_140fde8c0.h"
#include "americas/src/sub_story/game/scene/scene_14132b730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619dba0 *sub_14132b5d0(void)
{
    struct class_14619dba0 *v1;

    v1 = (struct class_14619dba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(448, 8);
    if (v1 != NULL) {
        ((struct class_14619dba0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619dba0 *class_14619dba0::ctor()
{
    ((struct class_14619de90 *)((struct class_14619de90 *)this))->ctor();
    this->vt = ((struct class_14619dba0_vtbl *)((void *)&g_14619dba0));
    this->f0x8_64 = (uint64_t)&g_14619dd88;
    this->f0x10_64 = (uint64_t)&g_14619dd98;
    this->f0x18_64 = (uint64_t)&g_14619dda8;
    this->f0x20_64 = (uint64_t)&g_14619ddb8;
    this->f0x28_64 = (uint64_t)&g_14619ddc8;
    this->f0x168_64 = (uint64_t)&g_14619dde0;
    this->f0x1a8_16 = 0;
    this->f0x1aa_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 428) = *(uint128_t *)&g_1474f7590;
    return this;
}

struct class_14619de90 *class_14619de90::ctor()
{
    ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->ctor();
    this->vt = ((struct class_14619de90_vtbl *)((void *)&g_14619de90));
    this->f0x8_64 = (uint64_t)&g_14619e078;
    this->f0x10_64 = (uint64_t)&g_14619e088;
    this->f0x18_64 = (uint64_t)&g_14619e098;
    this->f0x20_64 = (uint64_t)&g_14619e0a8;
    this->f0x28_64 = (uint64_t)&g_14619e0b8;
    this->f0x168_64 = (uint64_t)&g_14619e0d0;
    sub_14132b730(((struct s_14132b730_0 *)(((char *)((void *)this)) + 368)));
    this->f0x1a1_16 = 0;
    this->f0x1a3_8 = 0;
    this->f0x198_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    return this;
}
