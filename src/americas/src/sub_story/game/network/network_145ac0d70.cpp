#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0d70.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_142cdd5c0.h"

void sub_145ac0d70(uint64_t a1, struct class_14634e8c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e8c0 *)(a2))->ctor(); return;
}

struct class_14634e8c0 *class_14634e8c0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e8c0_vtbl *)((void *)&g_14634e8c0));
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xffffffff00000000;
    this->f0x48_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x4c_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    return this;
}
