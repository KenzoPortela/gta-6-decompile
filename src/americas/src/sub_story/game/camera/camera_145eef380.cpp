#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145eef380.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"

struct class_146503bc0 *class_146503bc0::ctor()
{
    this->vt = ((struct class_146503bc0_vtbl *)((void *)&g_146503bc0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x3f800000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
