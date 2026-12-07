#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0a100.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/camera/camera_142be1840.h"

struct class_1465e3fe0 *class_1465e3fe0::ctor()
{
    this->vt = ((struct class_1465e3fe0_vtbl *)((void *)&g_1465e3fe0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x30_64 = 127;
    this->f0x38_32 = 0;
    this->f0x44_32 = 1000;
    this->f0x28_64 = 0xffffffff00000000;
    this->f0x50_64 = 127;
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x58_32 = 0;
    this->f0x64_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    return this;
}
