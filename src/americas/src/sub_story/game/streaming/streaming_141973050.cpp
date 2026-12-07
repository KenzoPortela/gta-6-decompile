#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141973050.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"

struct class_1461b3da0 *class_1461b3da0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 64)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 364) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461b3da0_vtbl *)((void *)&g_1461b3da0));
    this->f0x8_64 = (uint64_t)&g_1461b3e50;
    this->f0x10_64 = (uint64_t)&g_1461b3e60;
    this->f0x18_64 = (uint64_t)&g_1461b3e70;
    this->f0x20_64 = (uint64_t)&g_1461b3e80;
    this->f0x28_64 = (uint64_t)&g_1461b3e90;
    this->f0x190_64 = 0;
    return this;
}
