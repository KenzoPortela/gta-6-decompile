#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458655e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b8300 *sub_1458655e0(void)
{
    struct class_1461b8300 *v1;

    v1 = (struct class_1461b8300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1461b8300 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b8300 *class_1461b8300::ctor()
{
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->vt = ((struct class_1461b8300_vtbl *)((void *)&g_1461b8300));
    this->f0x8_64 = (uint64_t)&g_1461b8398;
    this->f0x10_64 = (uint64_t)&g_1461b83a8;
    this->f0x18_64 = (uint64_t)&g_1461b83b8;
    this->f0x20_64 = (uint64_t)&g_1461b83c8;
    this->f0x28_64 = (uint64_t)&g_1461b83d8;
    this->f0x50_64 = (uint64_t)&g_1461b83e8;
    this->f0x58_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x60_64 = (uint64_t)&g_146317120;
    this->f0x80_64 = 0;
    return this;
}
