#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145930140.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"

struct class_146640600 *class_146640600::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640600_vtbl *)((void *)&g_146640600));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x41400000440c0000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x431d999a3f000000;
    this->f0x40_64 = 0xc2b3000042960000;
    this->f0x48_32 = 0x42b30000;
    return this;
}
