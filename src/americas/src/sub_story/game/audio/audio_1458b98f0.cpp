#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b98f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setTextFormat.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6690 *sub_1458b98f0(void)
{
    struct class_1461b6690 *v1;

    v1 = (struct class_1461b6690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1461b6690 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6690 *class_1461b6690::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6690_vtbl *)((void *)&g_1461b6690));
    this->f0x8_64 = (uint64_t)&g_1461b6728;
    this->f0x10_64 = (uint64_t)&g_1461b6738;
    this->f0x18_64 = (uint64_t)&g_1461b6748;
    this->f0x20_64 = (uint64_t)&g_1461b6758;
    this->f0x28_64 = (uint64_t)&g_1461b6768;
    this->f0x40_16 = 256;
    this->f0x42_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0x447a0000;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_32 = 0;
    return this;
}
