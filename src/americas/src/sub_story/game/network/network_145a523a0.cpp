#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a523a0.h"
#include "americas/src/sub_story/game/stats/stats_14209eb90.h"

void sub_145a523a0(uint64_t a1, struct class_146559960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559960 *)(a2))->ctor(); return;
}

struct class_146559960 *class_146559960::ctor()
{
    this->vt = ((struct class_146559960_vtbl *)((void *)&g_146559960));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xbf8000003dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
