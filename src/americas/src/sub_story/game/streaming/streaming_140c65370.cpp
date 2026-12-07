#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65370.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"

struct class_14651fa80 *class_14651fa80::ctor(struct s_14000a690_32 *a2)
{
    ((struct class_146546000 *)((struct class_146546000 *)this))->ctor(a2);
    this->vt = ((struct class_14651fa80_vtbl *)((void *)&g_14651fa80));
    this->f0xa0_64 = (uint64_t)&g_14651faa0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xc0_64 = (uint64_t)&g_14abcdf78;
    ((struct class_14655e4b0 *)((struct class_14655e4b0 *)((uint64_t)this + 200)))->ctor();
    return this;
}
