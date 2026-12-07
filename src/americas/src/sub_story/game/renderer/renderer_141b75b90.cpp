#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a18d8 *sub_141b75b90(void)
{
    struct class_1466a18d8 *v1;

    v1 = (struct class_1466a18d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(688, 16);
    if (v1 != NULL) {
        ((struct class_1466a18d8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a18d8 *class_1466a18d8::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a18d8_vtbl *)((void *)&g_1466a18d8));
    this->f0x20_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0x3f800000;
    this->f0x60_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    this->f0x98_32 = 0x3f800000;
    this->f0xa0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0x3f800000;
    this->f0xe0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_64 = 0;
    this->f0x118_32 = 0x3f800000;
    this->f0x120_64 = (uint64_t)&g_14671a010;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x190_64 = (uint64_t)&g_14671a010;
    this->f0x198_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x220_32 = 0;
    sub_1411b3760(this);
    return this;
}
