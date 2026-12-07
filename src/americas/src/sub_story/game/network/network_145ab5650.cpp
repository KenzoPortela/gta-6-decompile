#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5650.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_142ccf0c0.h"

void sub_145ab5650(uint64_t a1, struct class_14634e140 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e140 *)(a2))->ctor(); return;
}

struct class_14634e140 *class_14634e140::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e140_vtbl *)((void *)&g_14634e140));
    *(uint64_u *)(((char *)((void *)this)) + 36) = 20;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xffffffff00000000;
    this->f0x48_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x4c_32 = 0xffffffff;
    this->f0x61_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
