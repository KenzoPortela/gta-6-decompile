#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457c20.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"

struct class_1461d87a0 *class_1461d87a0::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d87a0_vtbl *)((void *)&g_1461d87a0));
    this->f0x20_64 = 0;
    this->f0x40_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
