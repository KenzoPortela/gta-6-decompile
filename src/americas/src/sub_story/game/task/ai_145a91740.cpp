#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91740.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/task/ai_141d270e0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbbf0.h"
#include "americas/src/sub_story/game/network/network_143ec3ab0.h"
#include "americas/src/sub_story/game/network/network_143ec3af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145a91740(void)
{
    void *v1, *v3;
    struct class_14654ceb0 *v2;

    v1 = *(ptr_u *)&g_1498f84d8;
    if (v1 == NULL) {
        v2 = (struct class_14654ceb0 *)sub_144f97130(160);
        if (v2 == NULL) {
            *(uint64_u *)&g_1498f84d8 = 0;
            v1 = NULL;
        } else {
            ((struct class_14654ceb0 *)(v2))->ctor();
            v3 = (void *)(uint64_t)v2->vt;
            *(ptr_u *)&g_1498f84d8 = v2;
            ((struct class_14654ceb0_vtbl *)v3)->vf1(v2);
            v1 = *(ptr_u *)&g_1498f84d8;
        }
    }
    return v1;
}

uint64_t class_14654ceb0::vf1()
{
    this->f0x68_32 = 0;
    if (this->f0x78_64 == 0) {
        this->f0x78_64 = 0;
        sub_145a917e0(this, ((char *)((void *)this)) + 120);
        this->f0x70_64 = (uint64_t)this;
    }
    return sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 112)));
}

struct class_14654ceb0 *sub_145a917e0(struct class_14654ceb0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143ddbde0;
    return a1;
}

struct class_14654ceb0 *class_14654ceb0::ctor()
{
    ((struct class_14655d3b0 *)((struct class_14655d3b0 *)this))->ctor();
    this->vt = ((struct class_14654ceb0_vtbl *)((void *)&g_14654ceb0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 121) = v256(0, 0, 0, 0);
    return this;
}

struct class_14655d3b0 *class_14655d3b0::ctor()
{
    void *v1;

    this->vt = ((struct class_14655d3b0_vtbl *)((void *)&g_14655d3b0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    this->f0x37_8 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(uint128_u *)v1 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x3c_8 = 1;
    sub_141d270e0(((struct s_1400f1680_0 *)(v1)), 29);
    return this;
}
