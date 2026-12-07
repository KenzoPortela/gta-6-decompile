#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141987470.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"

struct class_1466a1748 *class_1466a1748::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a1748_vtbl *)((void *)&g_1466a1748));
    this->f0x18_32 = 0;
    this->f0x20_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_64 = 0x3f0000003f000000;
    this->f0x50_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    this->f0x70_64 = 0x3f0000003f000000;
    this->f0x90_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f8000003f800000;
    this->f0xb0_64 = 0x3f0000003f000000;
    this->f0xc0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f8000003f800000;
    this->f0xe0_64 = 0x3f0000003f000000;
    this->f0xf0_64 = (uint64_t)&g_14669b6a0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f8000003f800000;
    this->f0x110_64 = 0x3f0000003f000000;
    sub_1411b3760(this);
    return this;
}
