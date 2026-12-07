#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b3ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141999420.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458b4190.h"

struct class_1466a8e70 *class_1466a8e70::ctor(struct s_140fdecc0_1 *a2, float a3, uint16_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a8e70_vtbl *)((void *)&g_1466a8e70));
    this->f0x250_64 = 0;
    this->f0x284_32 = 0xffffffff;
    this->f0x2a4_32 = 0xffffffff;
    this->f0x2c4_32 = 0xffffffff;
    this->f0x2e4_32 = 0xffffffff;
    this->f0x304_32 = 0xffffffff;
    this->f0x324_32 = 0xffffffff;
    this->f0x344_32 = 0xffffffff;
    this->f0x364_32 = 0xffffffff;
    this->f0x384_32 = 0xffffffff;
    this->f0x3a4_32 = 0xffffffff;
    this->f0x3c4_32 = 0xffffffff;
    this->f0x3e4_32 = 0xffffffff;
    this->f0x404_32 = 0xffffffff;
    this->f0x424_32 = 0xffffffff;
    this->f0x444_32 = 0xffffffff;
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
    this->f0x638_32 = 0;
    this->f0x630_64 = 0;
    sub_1458b4190(((struct s_141880730_0 *)(((char *)((void *)this)) + 592)));
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 1600)));
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)this + 1952)))->ctor();
    this->f0x820_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2088)));
    this->f0x8a0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2172) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2220) = v256(0, 0, 0, 0);
    this->f0x8cc_64 = 0;
    this->f0x8d4_32 = as_u32(a3);
    this->f0x8d8_32 = as_u32(a3);
    this->f0x8e0_64 = 0x7f7fffff7f7fffff;
    this->f0x8e8_64 = 0x21ffffffff;
    this->f0x8f0_32 = 0;
    this->f0x8f4_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8f8_32 = 0;
    }
    this->f0x8fc_16 = 0;
    this->f0x900_32 = 0xffffffff;
    this->f0x90c_16 = 0;
    this->f0x904_64 = 0;
    this->f0x90e_16 = a4;
    this->f0x918_64 = 0x2100000000;
    this->f0x910_32 = 0;
    this->f0x914_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f1;
    if ((*(uint8_t *)&g_14a95504e & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x2000000000000);
    }
    return this;
}
