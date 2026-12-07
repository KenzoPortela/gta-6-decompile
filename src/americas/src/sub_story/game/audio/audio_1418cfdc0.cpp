#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b62b0 *sub_1418cfdc0(void)
{
    struct class_1461b62b0 *v1;

    v1 = (struct class_1461b62b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b62b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b62b0 *class_1461b62b0::ctor()
{
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->vt = ((struct class_1461b62b0_vtbl *)((void *)&g_1461b62b0));
    this->f0x8_64 = (uint64_t)&g_1461b6348;
    this->f0x10_64 = (uint64_t)&g_1461b6358;
    this->f0x18_64 = (uint64_t)&g_1461b6368;
    this->f0x20_64 = (uint64_t)&g_1461b6378;
    this->f0x28_64 = (uint64_t)&g_1461b6388;
    this->f0x50_64 = (uint64_t)&g_1461b6398;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0xffffffff;
    return this;
}
