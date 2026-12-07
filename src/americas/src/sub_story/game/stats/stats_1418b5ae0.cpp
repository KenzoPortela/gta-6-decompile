#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b5ae0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461aa0e0 *sub_1418b5ae0(void)
{
    struct class_1461aa0e0 *v1;

    v1 = (struct class_1461aa0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (v1 != NULL) {
        ((struct class_1461aa0e0 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_1461aa0e0 *class_1461aa0e0::ctor_2()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa0e0_vtbl *)((void *)&g_1461aa0e0));
    this->f0x8_64 = (uint64_t)&g_1461aa178;
    this->f0x10_64 = (uint64_t)&g_1461aa188;
    this->f0x18_64 = (uint64_t)&g_1461aa198;
    this->f0x20_64 = (uint64_t)&g_1461aa1a8;
    this->f0x28_64 = (uint64_t)&g_1461aa1b8;
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_146318d70;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 268) = v256(0, 0, 0, 0);
    return this;
}
