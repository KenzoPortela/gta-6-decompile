#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"
#include "americas/src/sub_story/game/streaming/streaming_14107c280.h"

struct class_1463b45c0 *class_1463b45c0::ctor()
{
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->ctor();
    this->vt = ((struct class_1463b45c0_vtbl *)((void *)&g_1463b45c0));
    *(uint128_u *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_32 = 0xbf800000;
    this->f0x328_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 772) = v256(0, 0, 0, 0);
    return this;
}
