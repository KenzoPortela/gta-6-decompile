#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab610.h"
#include "americas/src/sub_story/game/stats/stats_143e2fe10.h"
#include "americas/src/sub_story/game/system/system_143e2fe50.h"

void sub_145aab610(uint64_t a1, struct class_1465595a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465595a0 *)(a2))->ctor(); return;
}

struct class_1465595a0 *class_1465595a0::ctor()
{
    this->vt = ((struct class_1465595a0_vtbl *)((void *)&g_1465595a0));
    this->f0x8_64 = 0xbdcccccd41c80000;
    this->f0x10_32 = 0x40a00000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    return this;
}
