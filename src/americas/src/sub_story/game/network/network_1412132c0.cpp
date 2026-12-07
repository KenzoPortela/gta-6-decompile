#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"

struct class_1466af610 *class_1466af610::ctor(struct s_140fdecc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466af610_vtbl *)((void *)&g_1466af610));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 596)));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 608)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x520_64 = 0;
    this->f0x528_64 = 0x20ffffffff;
    this->f0x530_32 = 0;
    this->f0x534_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1368) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)this)) + 1392) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x7f7fffff7f7fffff;
    this->f0x5b0_64 = 0;
    this->f0x5b8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1468) = 0;
    this->f0x5cc_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1488) = 0;
    this->f0x5e0_32 = a3;
    this->f0x5e8_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x206;
    if ((*(uint8_t *)&g_14a955050 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 64);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 64);
    }
    return this;
}
