#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fc20.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"

struct class_146558760 *class_146558760::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_146558760_vtbl *)((void *)&g_146558760));
    this->f0x28_64 = a2;
    this->f0x30_64 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
