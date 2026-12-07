#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"

struct class_1466b03a0 *class_1466b03a0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b03a0_vtbl *)((void *)&g_1466b03a0));
    this->f0x250_64 = 0;
    this->f0x258_8 = 0;
    this->f0x260_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = a3;
    this->f0x280_64 = 0;
    sub_140fdeea0(((struct s_140fdeea0_0 *)(((char *)((void *)this)) + 648)));
    this->f0x2c8_64 = 0;
    this->f0x2cd_64 = 0;
    this->f0x2f8_32 = 0xbf800000;
    this->f0x2f0_64 = 0x3ecccccdbf800000;
    this->f0x2fc_8 = this->f0x2fc_8 & 0x80;
    this->f0x300_64 = 0x3ecccccdbf800000;
    this->f0x308_32 = 0xbf800000;
    this->f0x30c_8 = this->f0x30c_8 & 0x80;
    this->f0x310_64 = 0x3ecccccdbf800000;
    this->f0x318_32 = 0xbf800000;
    this->f0x31c_8 = this->f0x31c_8 & 0x80;
    this->f0x320_64 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x202;
    if ((*(uint8_t *)&g_14a955050 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 4);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a9550d0 & 4) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 4);
    }
    return this;
}

struct s_140fdeea0_0 *sub_140fdeea0(struct s_140fdeea0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)&g_14a01b330;
    a1->f0x28_64 = *(uint64_u *)&g_14a01b350;
    a1->f0x30_64 = 0;
    a1->f0x35_64 = 0;
    return a1;
}
