#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1465f45a0 *class_1465f45a0::ctor(void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    ((struct class_1465f4550 *)((struct class_1465f4550 *)this))->ctor(a2, a3, a4, a5, a6, 0);
    this->vt = ((struct class_1465f45a0_vtbl *)((void *)&g_1465f45a0));
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0x4e0_64 = 0;
    this->f0x4e6_64 = 0;
    this->f0x4ee_8 = 1;
    this->f0x4ef_64 = 0;
    this->f0x4f6_64 = 0;
    this->f0x4fe_8 = 1;
    this->f0x4ff_64 = 0;
    this->f0x506_64 = 0;
    this->f0x50e_8 = 1;
    this->f0x50f_64 = 0;
    this->f0x516_64 = 0;
    this->f0x51e_8 = 1;
    this->f0x51f_64 = 0;
    this->f0x526_64 = 0;
    this->f0x52e_8 = 1;
    this->f0x536_64 = 0;
    this->f0x52f_64 = 0;
    this->f0x53e_8 = 1;
    this->f0x546_64 = 0;
    this->f0x53f_64 = 0;
    this->f0x54e_8 = 1;
    this->f0x556_64 = 0;
    this->f0x54f_64 = 0;
    this->f0x55e_8 = 1;
    this->f0x566_64 = 0;
    this->f0x55f_64 = 0;
    this->f0x56e_8 = 1;
    this->f0x576_64 = 0;
    this->f0x56f_64 = 0;
    this->f0x57e_8 = 1;
    this->f0x586_64 = 0;
    this->f0x57f_64 = 0;
    this->f0x58e_8 = 1;
    this->f0x596_64 = 0;
    this->f0x58f_64 = 0;
    this->f0x59e_8 = 1;
    this->f0x5a6_64 = 0;
    this->f0x59f_64 = 0;
    this->f0x5ae_8 = 1;
    this->f0x5b6_64 = 0;
    this->f0x5af_64 = 0;
    this->f0x5be_8 = 1;
    this->f0x5c6_64 = 0;
    this->f0x5bf_64 = 0;
    this->f0x5ce_8 = 1;
    this->f0x5d6_64 = 0;
    this->f0x5cf_64 = 0;
    this->f0x5de_8 = 1;
    this->f0x5e6_64 = 0;
    this->f0x5df_64 = 0;
    this->f0x5ee_8 = 1;
    this->f0x5f6_64 = 0;
    this->f0x5ef_64 = 0;
    this->f0x5fe_8 = 1;
    this->f0x606_64 = 0;
    this->f0x5ff_64 = 0;
    this->f0x60e_8 = 1;
    this->f0x616_64 = 0;
    this->f0x60f_64 = 0;
    this->f0x61e_8 = 1;
    this->f0x626_64 = 0;
    this->f0x61f_64 = 0;
    this->f0x62e_8 = 1;
    this->f0x636_64 = 0;
    this->f0x62f_64 = 0;
    this->f0x63e_8 = 1;
    this->f0x646_64 = 0;
    this->f0x63f_64 = 0;
    this->f0x64e_8 = 1;
    this->f0x656_64 = 0;
    this->f0x64f_64 = 0;
    this->f0x65e_8 = 1;
    this->f0x666_64 = 0;
    this->f0x65f_64 = 0;
    this->f0x66e_8 = 1;
    this->f0x676_64 = 0;
    this->f0x66f_64 = 0;
    this->f0x67e_8 = 1;
    this->f0x686_64 = 0;
    this->f0x67f_64 = 0;
    this->f0x68e_8 = 1;
    this->f0x696_64 = 0;
    this->f0x68f_64 = 0;
    this->f0x69e_8 = 1;
    this->f0x6a6_64 = 0;
    this->f0x69f_64 = 0;
    this->f0x6ae_8 = 1;
    this->f0x6b6_64 = 0;
    this->f0x6af_64 = 0;
    this->f0x6be_8 = 1;
    this->f0x6c6_64 = 0;
    this->f0x6bf_64 = 0;
    this->f0x6ce_8 = 1;
    this->f0x6d6_64 = 0;
    this->f0x6cf_64 = 0;
    this->f0x6de_16 = 1;
    this->f0x6e0_64 = 0;
    sub_141712920(((char *)((void *)this)) + 1760);
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0xffffffff00000003;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0xffffffff;
    this->f0x6f8_64 = 0;
    sub_141712920(((char *)((void *)this)) + 1784);
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0xffffffff00000003;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0xffffffff;
    this->f0x818_32 = 0;
    this->f0x810_64 = 0;
    this->f0x828_64 = 127;
    this->f0x820_64 = 0xffffffff00000000;
    this->f0x830_32 = 0;
    this->f0x83c_32 = 1000;
    this->f0x840_8 = 2;
    this->f0x848_64 = 0xbff0000000000000;
    this->f0x850_32 = 0;
    this->f0x85c_32 = 0;
    this->f0x860_16 = 0;
    this->f0xb7_8 = 1;
    return this;
}

void sub_141712920(void *a1)
{
    struct s_141712950_0 *v1;

    v1 = ((struct s_140047cd0_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_141712950(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_141712950(struct s_141712950_0 *a1)
{
    uint32_t v1;

    if (a1->f0x8c_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x8c_32, 0xffffffff);
    }
    return;
}

struct class_1465f4550 *class_1465f4550::ctor(void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3, v5;
    void *v2, *v8;
    struct s_141712970_32 *v4, *v6, *v7, *v10;
    uint16_t v9;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a7;
    this->vt = ((struct class_1465f4550_vtbl *)((void *)&g_1465f4550));
    sub_144e65ca0(((char *)((void *)this)) + 164, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 168, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 172, 0xffffffff);
    sub_144e65ca0(((char *)((void *)this)) + 176, 0xffffffff);
    v4 = (struct s_141712970_32 *)sub_144f97130(128);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)&v4->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 96) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(v4)), 0, 0);
    v4->f0x2c_32 = 0xffffffff;
    v4->f0x30_64 = 0;
    this->f0x8_64 = (uint64_t)v4;
    v4->f0x20_32 = a3;
    v4->f0x24_32 = a4;
    v5 = this->f0xbc_8;
    this->f0x24_32 = 0xffffffff;
    this->f0xa8_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0xbc_8 = (v5 & 0xc0) | v3;
    sub_14079e350(((struct s_140008d40_0 *)(v4)), v2);
    sub_141712b70(((struct s_141712b70_0 *)(this->f0x8_64)), ((void *)("_Strippable")), ((void *)(&g_14678d1bb)));
    v6 = (struct s_141712970_32 *)this->f0x8_64;
    v7 = (struct s_141712970_32 *)v6->f0x0_64;
    v6->f0x18_32 = (uint32_t)sub_144fc21d0(((void *)((int8_t)v6->f0xf_8 < 0 ? (uint64_t)v6 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7))), 0);
    this->f0xbc_8 = this->f0xbc_8 & 0xbf;
    this->f0x10_32 = 0;
    this->f0xba_16 = 0;
    v8 = v1 != 0 ? NULL : a2;
    v6->f0x10_64 = (uint64_t)v8;
    v6->f0x70_32 = v1;
    v6->f0x1c_32 = a3;
    v6->f0x6c_8 = v1;
    v9 = ((uint64_t)this - *(uint64_u *)&g_14a9246e8) / 2152;
    this->f0xb4_16 = v9;
    *(uint32_u *)(*(uint64_u *)&g_149ab8070 + ((uint64_t)v9 << 2)) = 0;
    if (v8 != NULL) {
        memset(v8, 0, v6->f0x20_32);
    }
    v10 = (struct s_141712970_32 *)this->f0x8_64;
    v10->f0x30_64 = 0;
    v10->f0x28_32 = 0;
    v10->f0x5c_32 = 0;
    this->f0xbd_8 = this->f0xbd_8 & 0xfc;
    this->f0xb7_16 = 0xff00;
    this->f0xb9_8 = 255;
    this->f0xa0_8 = 0;
    return this;
}
