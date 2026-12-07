#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be70b0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/script/script_140810cc0.h"

struct class_14652bd10 *class_14652bd10::ctor(uint64_t a2, struct class_14652d3e0 *a3)
{
    ((struct class_14652bc30 *)((struct class_14652bc30 *)this))->ctor(a2, ((uint64_t)(a3)));
    this->vt = ((struct class_14652bd10_vtbl *)((void *)&g_14652bd10));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}

struct class_14652bc30 *class_14652bc30::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_14652bd80 *)((struct class_14652bd80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14652bc30_vtbl *)((void *)&g_14652bc30));
    return this;
}
