#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b9510 *sub_145b54fe0(void)
{
    struct class_1461b9510 *v1;

    v1 = (struct class_1461b9510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461b9510 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b9510 *class_1461b9510::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b9510_vtbl *)((void *)&g_1461b9510));
    this->f0x8_64 = (uint64_t)&g_1461b95a8;
    this->f0x10_64 = (uint64_t)&g_1461b95b8;
    this->f0x18_64 = (uint64_t)&g_1461b95c8;
    this->f0x20_64 = (uint64_t)&g_1461b95d8;
    this->f0x28_64 = (uint64_t)&g_1461b95e8;
    this->f0x40_64 = 0;
    return this;
}
