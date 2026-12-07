#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebf4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142992940.h"
#include "americas/src/sub_story/game/streaming/streaming_142992980.h"

struct class_14630a928 *class_14630a928::ctor()
{
    this->vt = ((struct class_14630a928_vtbl *)((void *)&g_14630a928));
    this->f0x8_64 = 0x10000000000;
    this->f0x10_32 = 512;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
