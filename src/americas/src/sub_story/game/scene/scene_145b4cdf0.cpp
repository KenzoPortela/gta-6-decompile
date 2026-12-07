#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4cdf0.h"
#include "americas/src/sub_story/game/scene/scene_143e2e080.h"
#include "americas/src/sub_story/game/scene/scene_143e2e0c0.h"

void sub_145b4cdf0(uint64_t a1, struct class_146559740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559740 *)(a2))->ctor(); return;
}

struct class_146559740 *class_146559740::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_1461793a0;
    this->vt = ((struct class_146559740_vtbl *)((void *)&g_146559740));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3dcccccd3e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_64 = 0xbf80000000000000;
    v2 = *(v256_t *)&g_1461793c0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    *(v256_u *)(((char *)((void *)this)) + 100) = v1;
    *(v256_u *)(((char *)((void *)this)) + 132) = v2;
    this->f0xa4_32 = 0x40000000;
    return this;
}
