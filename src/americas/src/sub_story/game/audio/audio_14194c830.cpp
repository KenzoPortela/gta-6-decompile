#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c830.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/audio/audio_14194c7d0.h"

struct class_1462edae0 *class_1462edae0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462edae0_vtbl *)((void *)&g_1462edae0));
    this->f0x20_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
