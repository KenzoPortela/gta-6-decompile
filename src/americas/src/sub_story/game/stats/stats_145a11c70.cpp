#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a11c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142a427a0.h"

struct class_14630fc60 *class_14630fc60::ctor()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_14630fc60_vtbl *)((void *)&g_14630fc60));
    this->f0x8_64 = (uint64_t)&g_14630fcb8;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x43b4000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f19999a;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x5dc00000000;
    this->f0x38_8 = 0;
    return this;
}
