#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461a9ef0 *sub_14129d3a0(void)
{
    struct class_1461a9ef0 *v1;

    v1 = (struct class_1461a9ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_1461a9ef0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a9ef0 *class_1461a9ef0::ctor()
{
    uint32_t v1;

    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461a9ef0_vtbl *)((void *)&g_1461a9ef0));
    this->f0x8_64 = (uint64_t)&g_1461a9f88;
    this->f0x10_64 = (uint64_t)&g_1461a9f98;
    this->f0x18_64 = (uint64_t)&g_1461a9fa8;
    this->f0x20_64 = (uint64_t)&g_1461a9fb8;
    this->f0x28_64 = (uint64_t)&g_1461a9fc8;
    this->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = this->f0x84_32 | 1;
    } else {
        v1 = 1;
    }
    this->f0x84_32 = v1;
    return this;
}
