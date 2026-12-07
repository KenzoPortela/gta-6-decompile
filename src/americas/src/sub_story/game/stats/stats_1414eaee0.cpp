#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"

struct class_14655f518 *class_14655f518::ctor()
{
    this->vt = ((struct class_14655f518_vtbl *)((void *)&g_14655f518));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = (uint64_t)&g_14655f3e0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    return this;
}
