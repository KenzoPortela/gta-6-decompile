#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449c1780.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/text/text_1458b4190.h"

struct class_1466a7800 *class_1466a7800::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a7800_vtbl *)((void *)&g_1466a7800));
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 592)));
    this->f0x38c_16 = 257;
    this->f0x388_32 = 0;
    this->f0x380_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)this)) + 912)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 896)));
    this->f0x430_64 = 0;
    this->f0x464_32 = 0xffffffff;
    this->f0x484_32 = 0xffffffff;
    this->f0x4a4_32 = 0xffffffff;
    this->f0x4c4_32 = 0xffffffff;
    this->f0x4e4_32 = 0xffffffff;
    this->f0x504_32 = 0xffffffff;
    this->f0x524_32 = 0xffffffff;
    this->f0x544_32 = 0xffffffff;
    this->f0x564_32 = 0xffffffff;
    this->f0x584_32 = 0xffffffff;
    this->f0x5a4_32 = 0xffffffff;
    this->f0x5c4_32 = 0xffffffff;
    this->f0x5e4_32 = 0xffffffff;
    this->f0x604_32 = 0xffffffff;
    this->f0x624_32 = 0xffffffff;
    this->f0x644_32 = 0xffffffff;
    this->f0x664_32 = 0xffffffff;
    this->f0x684_32 = 0xffffffff;
    this->f0x6a4_32 = 0xffffffff;
    this->f0x6c4_32 = 0xffffffff;
    this->f0x6e4_32 = 0xffffffff;
    this->f0x704_32 = 0xffffffff;
    this->f0x724_32 = 0xffffffff;
    this->f0x744_32 = 0xffffffff;
    this->f0x764_32 = 0xffffffff;
    this->f0x784_32 = 0xffffffff;
    this->f0x7a4_32 = 0xffffffff;
    this->f0x7c4_32 = 0xffffffff;
    this->f0x7e4_32 = 0xffffffff;
    this->f0x804_32 = 0xffffffff;
    this->f0x818_32 = 0;
    this->f0x810_64 = 0;
    sub_1458b4190(((struct s_141880730_0 *)(((char *)((void *)this)) + 1072)));
    *(uint128_t *)(((char *)((void *)this)) + 2080) = 0;
    this->f0x830_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 2104) = 0;
    this->f0x848_32 = 0;
    this->f0x84c_32 = as_u32(a4);
    this->f0x850_32 = 0;
    this->f0x854_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2146) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2136) = 0;
    this->f0x868_64 = v1;
    this->f0x8ac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2186) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1cf;
    if (*(int8_t *)&g_14a955049 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 0x8000);
    }
    if (*(int8_t *)&g_14a9550c9 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 0x8000);
    }
    return this;
}
