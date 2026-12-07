#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1560.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/peds/peds_142cdc1a0.h"

void sub_145ab1560(uint64_t a1, struct class_14635d3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14635d3b0 *)(a2))->ctor(); return;
}

struct class_14635d3b0 *class_14635d3b0::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14635d3b0_vtbl *)((void *)&g_14635d3b0));
    this->f0x24_64 = 0;
    this->f0x2c_32 = 0xffffffff;
    this->f0x44_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    return this;
}
