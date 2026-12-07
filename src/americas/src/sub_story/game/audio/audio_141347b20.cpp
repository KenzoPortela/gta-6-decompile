#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141347b20.h"
#include "americas/src/sub_story/game/task/ai_140ed04b0.h"
#include "americas/src/sub_story/game/audio/audio_141347af0.h"

struct class_1463b09b0 *class_1463b09b0::ctor()
{
    ((struct class_1463b0870 *)((struct class_1463b0870 *)this))->ctor();
    this->vt = ((struct class_1463b09b0_vtbl *)((void *)&g_1463b09b0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0xbf800000;
    return this;
}

struct class_1463b0870 *class_1463b0870::ctor()
{
    ((struct class_1463b07e0 *)((struct class_1463b07e0 *)this))->ctor();
    this->vt = ((struct class_1463b0870_vtbl *)((void *)&g_1463b0870));
    this->f0x10_32 = 0xbf800000;
    return this;
}
