#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"

struct class_1463a25f0 *class_1463a25f0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a25f0_vtbl *)((void *)&g_1463a25f0));
    this->f0x28_64 = 0x3f800000ffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x3f_32 = 0;
    this->f0x44_32 = 0x3ba3d70a;
    return this;
}
