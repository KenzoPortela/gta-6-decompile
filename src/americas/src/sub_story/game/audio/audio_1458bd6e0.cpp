#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa4d0.h"
#include "americas/src/sub_story/game/control/control_1422fbe20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0380 *sub_1458bd6e0(void)
{
    struct class_1461b0380 *v1;

    v1 = (struct class_1461b0380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b0380 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b0380 *class_1461b0380::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->vt = ((struct class_1461b0380_vtbl *)((void *)&g_1461b0380));
    this->f0x8_64 = (uint64_t)&g_1461b0420;
    this->f0x10_64 = (uint64_t)&g_1461b0430;
    this->f0x18_64 = (uint64_t)&g_1461b0440;
    this->f0x20_64 = (uint64_t)&g_1461b0450;
    this->f0x28_64 = (uint64_t)&g_1461b0460;
    this->f0x40_64 = (uint64_t)&g_1461b0470;
    return this;
}
