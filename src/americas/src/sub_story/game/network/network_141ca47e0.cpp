#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca47e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141999420.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/scene/scene_144a155d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1459b1af0.h"
#include "americas/src/sub_story/game/script/script_1459b1b20.h"

struct class_1466b7fc0 *class_1466b7fc0::ctor(struct s_140fdecc0_1 *a2, struct s_141ca47e0_2 *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v20, v21, v22;
    uint8_t v6, v7, v13, v16;
    uint64_t v14, v15;
    struct s_1459b1b20_1 *v17;
    float v18, v19;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b7fc0_vtbl *)((void *)&g_1466b7fc0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = 0;
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)this + 624)))->ctor();
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    v1 = ((char *)((void *)this)) + 1104;
    sub_1459b1af0(((struct s_1459b1af0_0 *)(v1)));
    this->f0x478_64 = 0;
    this->f0x480_8 = 0;
    v2 = a3->f0xc_32;
    *(uint128_u *)(((char *)((void *)this)) + 1160) = 0;
    this->f0x498_32 = v2;
    this->f0x4b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    v3 = a3->f0x4_32;
    *(uint128_u *)(((char *)((void *)this)) + 1208) = 0;
    this->f0x4c8_32 = v3;
    v4 = a3->f0x8_32;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_32 = v4;
    v5 = a3->f0x0_32;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x4f8_32 = v5;
    v6 = a3->f0x19_8;
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    this->f0x510_8 = v6;
    v7 = a3->f0x18_8;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_8 = v7;
    this->f0x530_64 = 0;
    this->f0x538_32 = v3;
    this->f0x540_8 = 0;
    this->f0x53c_32 = 0;
    this->f0x544_64 = 0x3f8000003f800000;
    this->f0x54c_32 = a3->f0x58_32;
    this->f0x550_32 = a3->f0x30_32;
    this->f0x554_32 = a3->f0x54_32;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    this->f0x5a7_16 = 0;
    this->f0x5a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0, 0, 0, 0);
    this->f0x5b4_16 = 0;
    this->f0x5ac_64 = 0;
    this->f0x5b8_32 = a3->f0x14_32;
    this->f0x5bc_32 = a3->f0x28_32;
    this->f0x5c0_64 = 0;
    this->f0x5c8_32 = a3->f0x2c_32;
    this->f0x5d8_16 = 0;
    this->f0x5d0_64 = 0;
    this->f0x5dc_32 = 0xffffffff;
    this->f0x5e0_32 = a3->f0x5c_32;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x5f8_32 = 0;
    }
    v8 = a3->f0x40_32;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x610_32 = v8;
    v9 = a3->f0x44_32;
    *(uint128_u *)(((char *)((void *)this)) + 1560) = 0;
    this->f0x628_32 = v9;
    v10 = a3->f0x48_32;
    *(uint128_t *)(((char *)((void *)this)) + 1584) = 0;
    this->f0x640_32 = v10;
    v11 = a3->f0x4c_32;
    *(uint128_u *)(((char *)((void *)this)) + 1608) = 0;
    this->f0x658_32 = v11;
    v12 = a3->f0x34_32;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    this->f0x670_32 = v12;
    v13 = a3->f0x50_8;
    *(uint128_u *)(((char *)((void *)this)) + 1656) = 0;
    this->f0x688_8 = v13;
    this->f0x690_64 = 0x4020000040200000;
    this->f0x698_32 = 0x41200000;
    this->f0x6c8_16 = 0;
    this->f0x6c0_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    this->f0x6d0_32 = 7;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d0;
    if ((*(uint8_t *)&g_14a95504a & 1) == 0) {
        v14 = atomic_or64((uint64_t)&g_14a955048, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 1) == 0) {
        v15 = atomic_or64((uint64_t)&g_14a9550c8, 0x10000);
    }
    v16 = a3->f0x18_8;
    this->f0x46c_8 = v16;
    if (this->f0x528_8 != v16) {
        this->f0x528_8 = v16;
    }
    v17 = (struct s_1459b1b20_1 *)sub_141ca4bc0(this->f0x4f8_32);
    this->f0x530_64 = (uint64_t)v17;
    this->f0x481_8 = (uint8_t)sub_1459b1b20(((struct s_1449c4590_0 *)(v1)), v17, this->f0x538_32, this->f0x498_32, this->f0x4e0_32, v16) ^ 1;
    v18 = a3->f0x20_f32;
    if (v18 >= 0.0f) {
        sub_1449c4590(((struct s_1449c4590_0 *)(v1)), v18);
    }
    v19 = a3->f0x24_f32;
    if (v19 > 0.0f) {
        sub_144a155d0(((struct s_1449c4590_0 *)(v1)), v19);
    }
    v20 = 0;
    do {
        if (!((a3->f0x3c_32 >> (v20 & 0x1f)) & 1)) goto continue_141ca4b54;
        v21 = this->f0x5f8_32;
        v22 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
        if ((v21 & v22) == 0) {
            this->f0x5f8_32 = v21 | v22;
        }
    continue_141ca4b54:
        v20 = v20 + 1;
    } while (v20 != 25);
    return this;
}
