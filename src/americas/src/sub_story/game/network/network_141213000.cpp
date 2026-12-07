#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"

struct class_1466be710 *class_1466be710::ctor(struct s_140fdecc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466be710_vtbl *)((void *)&g_1466be710));
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    this->f0x270_64 = 0;
    sub_141213130(((char *)((void *)this)) + 632);
    sub_141213140(((struct s_141213140_0 *)(((char *)((void *)this)) + 640)));
    this->f0x2e0_64 = 0xffffffffffffffff;
    this->f0x2e8_64 = 0xbf800000;
    this->f0x2f4_64 = 0;
    this->f0x2fc_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x304_32 = v1;
    this->f0x308_64 = 0;
    this->f0x310_32 = 0;
    this->f0x324_32 = v1;
    this->f0x328_32 = v1;
    this->f0x32c_32 = 0;
    this->f0x330_8 = 1;
    this->f0x374_32 = 0;
    this->f0x378_8 = 0;
    this->f0x334_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x204;
    if ((*(uint8_t *)&g_14a955050 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955050, 16);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550d0, 16);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    this->f0x318_64 = 10;
    return this;
}

void *sub_141213130(void *a1)
{
    *(uint32_u *)a1 = 0xffffffff;
    return a1;
}

struct s_141213140_0 *sub_141213140(struct s_141213140_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_8 = 0;
    a1->f0x34_32 = 0x40000000;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    return a1;
}
