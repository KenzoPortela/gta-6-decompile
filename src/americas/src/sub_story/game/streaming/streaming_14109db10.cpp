#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db10.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/script/script_140810cc0.h"

struct class_14652c020 *class_14652c020::ctor(uint64_t a2, struct class_14652d200 *a3)
{
    ((struct class_14652bf40 *)((struct class_14652bf40 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_14652c020_vtbl *)((void *)&g_14652c020));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_14652bf40 *class_14652bf40::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14652bd80 *)((struct class_14652bd80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14652bf40_vtbl *)((void *)&g_14652bf40));
    return this;
}
