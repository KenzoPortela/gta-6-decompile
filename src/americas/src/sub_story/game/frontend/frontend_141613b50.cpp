#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141613b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146630900__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141613b50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d750)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2fb28));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662f420 *)((struct class_14662f420 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d750)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d750)));
    return (uint64_t)v10;
}

struct class_14662f420 *class_14662f420::ctor(uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662f420_vtbl *)((void *)&g_14662f420));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 384)));
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0xffffffff00000000;
    this->f0x1c8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0xff7fffffff7fffff;
    this->f0x1f0_32 = 0;
    this->f0x1f4_16 = this->f0x1f4_16 | 0x7ff;
    this->f0x1f6_8 = (this->f0x1f6_8 & 0xe0) | 0xf;
    v1 = (this->f0x1fe_8 & 0xe0) | 0xf;
    this->f0x1f8_32 = 0;
    this->f0x1fc_16 = this->f0x1fc_16 | 0x7ff;
    this->f0x1fe_8 = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        this->f0x202_8 = 0;
        this->f0x200_16 = 0;
    }
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 528)))->ctor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 3344)))->ctor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 6160)))->ctor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 8976)))->ctor();
    ((struct class_14662f410 *)((struct class_14662f410 *)((uint64_t)this + 0x2e10)))->ctor();
    this->f0x3910_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        this->f0x395c_32 = 0;
    }
    this->f0x39bc_8 = 0;
    return this;
}

struct class_14662f410 *class_14662f410::ctor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    this->vt = ((struct class_14662f410_vtbl *)((void *)&g_14662f410));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_32 = 2;
    this->f0x50_64 = 0;
    this->f0x5c_16 = 255;
    this->f0x58_32 = 0xa9ff81be;
    this->f0x5e_8 = 0;
    this->f0x68_64 = (uint64_t)this + 112;
    this->f0x60_64 = 2;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0xa9ff81be;
    this->f0xac_16 = 255;
    this->f0xae_8 = 0;
    this->f0xb8_64 = (uint64_t)this + 192;
    this->f0xb0_64 = 2;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0xa9ff81be;
    this->f0xfc_16 = 255;
    this->f0xfe_8 = 0;
    this->f0x104_32 = 0;
    this->f0x100_32 = 2;
    this->f0x108_64 = (uint64_t)this + 272;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0xa9ff81be;
    this->f0x14c_16 = 255;
    this->f0x14e_8 = 0;
    this->f0x158_64 = (uint64_t)this + 352;
    this->f0x150_64 = 2;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0xa9ff81be;
    this->f0x19c_16 = 255;
    this->f0x19e_8 = 0;
    this->f0x1a8_64 = (uint64_t)this + 432;
    this->f0x1a0_64 = 2;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0xa9ff81be;
    this->f0x1ec_16 = 255;
    this->f0x1ee_8 = 0;
    this->f0x1f4_32 = 0;
    this->f0x1f8_64 = (uint64_t)this + 512;
    this->f0x1f0_32 = 2;
    this->f0x230_64 = 0;
    this->f0x238_32 = 0xa9ff81be;
    this->f0x23c_16 = 255;
    this->f0x23e_8 = 0;
    this->f0x248_64 = (uint64_t)this + 592;
    this->f0x240_64 = 2;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0xa9ff81be;
    this->f0x28c_16 = 255;
    this->f0x28e_8 = 0;
    this->f0x298_64 = (uint64_t)this + 672;
    this->f0x290_64 = 2;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0xa9ff81be;
    this->f0x2dc_16 = 255;
    this->f0x2de_8 = 0;
    this->f0x2e4_32 = 0;
    this->f0x2e8_64 = (uint64_t)this + 752;
    this->f0x2e0_32 = 2;
    this->f0x320_64 = 0;
    this->f0x328_32 = 0xa9ff81be;
    this->f0x32c_16 = 255;
    this->f0x32e_8 = 0;
    this->f0x334_32 = 0;
    this->f0x338_64 = (uint64_t)this + 832;
    this->f0x330_32 = 2;
    this->f0x370_64 = 0;
    this->f0x378_32 = 0xa9ff81be;
    this->f0x37c_16 = 255;
    this->f0x37e_8 = 0;
    this->f0x384_32 = 0;
    this->f0x388_64 = (uint64_t)this + 912;
    this->f0x380_32 = 2;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0xa9ff81be;
    this->f0x3cc_16 = 255;
    this->f0x3ce_8 = 0;
    this->f0x3d4_32 = 0;
    this->f0x3d8_64 = (uint64_t)this + 992;
    this->f0x3d0_32 = 2;
    this->f0x410_64 = 0;
    this->f0x418_32 = 0xa9ff81be;
    this->f0x41c_16 = 255;
    this->f0x41e_8 = 0;
    this->f0x424_32 = 0;
    this->f0x428_64 = (uint64_t)this + 1072;
    this->f0x420_32 = 2;
    this->f0x460_64 = 0;
    this->f0x468_32 = 0xa9ff81be;
    this->f0x46c_16 = 255;
    this->f0x46e_8 = 0;
    this->f0x474_32 = 0;
    this->f0x478_64 = (uint64_t)this + 1152;
    this->f0x470_32 = 2;
    this->f0x4b0_64 = 0;
    this->f0x4b8_32 = 0xa9ff81be;
    this->f0x4bc_16 = 255;
    this->f0x4be_8 = 0;
    this->f0x4c4_32 = 0;
    this->f0x4c8_64 = (uint64_t)this + 1232;
    this->f0x4c0_32 = 2;
    this->f0x500_64 = 0;
    this->f0x508_32 = 0xa9ff81be;
    this->f0x50c_16 = 255;
    this->f0x50e_8 = 0;
    this->f0x514_32 = 0;
    this->f0x518_64 = (uint64_t)this + 1312;
    this->f0x510_32 = 2;
    this->f0x550_64 = 0;
    this->f0x558_32 = 0xa9ff81be;
    this->f0x55c_16 = 255;
    this->f0x55e_8 = 0;
    this->f0x564_32 = 0;
    this->f0x568_64 = (uint64_t)this + 1392;
    this->f0x560_32 = 2;
    this->f0x5a0_64 = 0;
    this->f0x5a8_32 = 0xa9ff81be;
    this->f0x5ac_16 = 255;
    this->f0x5ae_8 = 0;
    this->f0x5b4_32 = 0;
    this->f0x5b8_64 = (uint64_t)this + 1472;
    this->f0x5b0_32 = 2;
    this->f0x5f0_64 = 0;
    this->f0x5f8_32 = 0xa9ff81be;
    this->f0x5fc_16 = 255;
    this->f0x5fe_8 = 0;
    this->f0x604_32 = 0;
    this->f0x608_64 = (uint64_t)this + 1552;
    this->f0x600_32 = 2;
    this->f0x640_64 = 0;
    this->f0x648_32 = 0xa9ff81be;
    this->f0x64c_16 = 255;
    this->f0x64e_8 = 0;
    this->f0x654_32 = 0;
    this->f0x658_64 = (uint64_t)this + 1632;
    this->f0x650_32 = 2;
    this->f0x690_64 = 0;
    this->f0x698_32 = 0xa9ff81be;
    this->f0x69c_16 = 255;
    this->f0x69e_8 = 0;
    this->f0x6a4_32 = 0;
    this->f0x6a8_64 = (uint64_t)this + 1712;
    this->f0x6a0_32 = 2;
    this->f0x6e0_64 = 0;
    this->f0x6e8_32 = 0xa9ff81be;
    this->f0x6ec_16 = 255;
    this->f0x6ee_8 = 0;
    this->f0x6f4_32 = 0;
    this->f0x6f8_64 = (uint64_t)this + 1792;
    this->f0x6f0_32 = 2;
    this->f0x730_64 = 0;
    this->f0x738_32 = 0xa9ff81be;
    this->f0x73c_16 = 255;
    this->f0x73e_8 = 0;
    this->f0x744_32 = 0;
    this->f0x748_64 = (uint64_t)this + 1872;
    this->f0x740_32 = 2;
    this->f0x780_64 = 0;
    this->f0x788_32 = 0xa9ff81be;
    this->f0x78c_16 = 255;
    this->f0x78e_8 = 0;
    this->f0x794_32 = 0;
    this->f0x798_64 = (uint64_t)this + 1952;
    this->f0x790_32 = 2;
    this->f0x7d0_64 = 0;
    this->f0x7d8_32 = 0xa9ff81be;
    this->f0x7dc_16 = 255;
    this->f0x7de_8 = 0;
    this->f0x7e0_32 = 0;
    this->f0x7e4_16 = this->f0x7e4_16 | 0x7ff;
    this->f0x7e6_8 = (this->f0x7e6_8 & 0xe0) | 0xf;
    this->f0x7ec_32 = 0;
    this->f0x7f0_64 = (uint64_t)this + 2040;
    this->f0x7e8_32 = 4;
    this->f0x858_64 = 0xffffffffffffffff;
    this->f0x860_32 = 0;
    this->f0x864_16 = this->f0x864_16 | 0x7ff;
    v1 = ((char *)((void *)this)) + 2408;
    this->f0x866_8 = (this->f0x866_8 & 0xe0) | 0xf;
    this->f0x86c_32 = 0;
    this->f0x870_64 = (uint64_t)this + 2168;
    this->f0x868_32 = 4;
    this->f0x8d8_64 = 0xffffffffffffffff;
    this->f0x8e0_32 = 0;
    this->f0x8e4_16 = this->f0x8e4_16 | 0x7ff;
    this->f0x8e6_8 = (this->f0x8e6_8 & 0xe0) | 0xf;
    this->f0x8ec_32 = 0;
    this->f0x8f0_64 = (uint64_t)this + 2296;
    this->f0x8e8_32 = 4;
    this->f0x958_64 = 0xffffffffffffffff;
    this->f0x960_32 = 0;
    this->f0x964_16 = this->f0x964_16 | 0x7ff;
    this->f0x966_8 = (this->f0x966_8 & 0xe0) | 0xf;
    sub_14007b770(((struct s_14007b770_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 2436;
    sub_14007b770(((struct s_14007b770_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 2464;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 2480;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v4)));
    v5 = ((char *)((void *)this)) + 2496;
    sub_140891d40(((struct s_140223560_0 *)(v5)));
    v6 = ((char *)((void *)this)) + 2516;
    sub_140891d40(((struct s_140223560_0 *)(v6)));
    v7 = ((char *)((void *)this)) + 2536;
    sub_140891d40(((struct s_140223560_0 *)(v7)));
    this->f0xa28_64 = 0xffffffffffffffff;
    sub_14007b780(((struct s_14007b770_0 *)(v1)), 0.0035f, 0.0033f, 0.0f, 0x40200000);
    sub_14007b780(((struct s_14007b770_0 *)(v2)), 0.0006f, 0.006f, 0.0f, 0x3f800000);
    sub_140891d20(((struct s_140223560_0 *)(v6)), 0.001f, 0.001f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v7)), 0.001f, 0.001f, 1);
    sub_140891d20(((struct s_140223560_0 *)(v5)), 1.0f, 0.001f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v3)), 0.005f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v4)), 0.1f, 0);
    this->f0x5e_8 = 1;
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(v3)), 0.0, *(uint32_u *)&g_14abbef40);
    sub_145123bd0(((struct s_140223560_0 *)(v5)), 0.0, *(uint32_u *)&g_14abbef40);
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(v4)), 0.0, *(uint32_u *)&g_14abbef40);
    sub_141614570(((struct s_1404edde0_0 *)(this)));
    return this;
}

int32_t sub_141614570(struct s_141614570_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 2560) = 0;
    a1->f0xa48_64 = 0xffffffffffffffff;
    a1->f0xa50_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2608) = 0;
    a1->f0xa40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2696) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 2732) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2756) = 0;
    a1->f0xad4_64 = 0;
    a1->f0xadc_64 = 0x4e20;
    a1->f0xa20_64 = 0xffffffff00000000;
    a1->f0xae8_8 = 0;
    a1->f0xaea_32 = 0;
    a1->f0xaee_8 = 0;
    a1->f0xaf0_16 = 1;
    a1->f0xae9_8 = 1;
    a1->f0xabc_64 = 0x3f8000003f800000;
    return 0;
}
