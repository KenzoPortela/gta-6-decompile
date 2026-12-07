#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a43aa0.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#include "americas/src/sub_story/game/animation/animation_14365cf90.h"

struct class_1464853d0 *class_1464853d0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464853d0_vtbl *)((void *)&g_1464853d0));
    ((struct class_1464853b0 *)((struct class_1464853b0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
