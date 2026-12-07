#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

struct class_146682670 *class_146682670::ctor()
{
    this->vt = ((struct class_146682670_vtbl *)((void *)&g_146682670));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_1410f5c20(((struct s_14055a920_0 *)(((char *)((void *)this)) + 24)));
    this->f0x30_16 = 0;
    this->f0x28_64 = 0;
    this->f0x34_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 56)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 128)));
    this->f0x94_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 173) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)), 0, 0);
    return this;
}
