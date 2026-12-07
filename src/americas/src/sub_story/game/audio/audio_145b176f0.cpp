#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b176f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_141643220.h"
#include "americas/src/sub_story/game/audio/audio_1422b73c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a38e0 *sub_145b176f0(void)
{
    struct class_1461a38e0 *v1;

    v1 = (struct class_1461a38e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(624, 8);
    if (v1 != NULL) {
        ((struct class_1461a38e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a38e0 *class_1461a38e0::ctor()
{
    ((struct class_1461a2c90 *)((struct class_1461a2c90 *)this))->ctor();
    this->vt = ((struct class_1461a38e0_vtbl *)((void *)&g_1461a38e0));
    this->f0x8_64 = (uint64_t)&g_1461a3ad0;
    this->f0x10_64 = (uint64_t)&g_1461a3ae0;
    this->f0x18_64 = (uint64_t)&g_1461a3af0;
    this->f0x20_64 = (uint64_t)&g_1461a3b00;
    this->f0x28_64 = (uint64_t)&g_1461a3b10;
    this->f0x158_64 = (uint64_t)&g_1461a3b20;
    this->f0x230_32 = 0;
    this->f0x228_64 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_64 = 0x100000000;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x26c_16 = 0;
    this->f0x26e_8 = 0;
    return this;
}
