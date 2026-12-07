#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b87b50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

struct class_1466ca950 *class_1466ca950::ctor_2(struct class_146404bd0 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v6, v7, v8;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466ca950_vtbl *)((void *)&g_1466ca950));
    *(ptr_u *)v1 = (void *)&g_1466cad70;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x148_64 = (uint64_t)&g_1466cc4f8;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x178_64 = (uint64_t)&g_1466cc4f8;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1a8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1d8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x200_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x208_64 = (uint64_t)&g_1466cc4f8;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x238_64 = (uint64_t)&g_1466cc4f8;
    this->f0x260_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x268_64 = (uint64_t)&g_1466cc4f8;
    this->f0x290_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    this->f0x298_64 = (uint64_t)&g_1466cc4f8;
    this->f0x2c0_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2c8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2f8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x320_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_32 = 0;
    this->f0x340_64 = 0;
    this->f0x328_64 = (uint64_t)&g_1466cc4f8;
    this->f0x350_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    this->f0x358_64 = (uint64_t)&g_1466cc4f8;
    this->f0x380_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_32 = 0;
    this->f0x3a0_64 = 0;
    this->f0x388_64 = (uint64_t)&g_1466cc4f8;
    this->f0x3b0_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3b8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x3e0_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x3e8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x410_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_32 = 0;
    this->f0x430_64 = 0;
    this->f0x418_64 = (uint64_t)&g_1466cc4f8;
    this->f0x440_64 = 0;
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    this->f0x460_64 = 0;
    this->f0x448_64 = (uint64_t)&g_1466cc4f8;
    this->f0x470_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_32 = 0;
    this->f0x490_64 = 0;
    this->f0x478_64 = (uint64_t)&g_1466cc4f8;
    this->f0x4a0_64 = 0;
    this->f0x4b0_64 = 0;
    this->f0x4b8_32 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4a8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0xffffffff00000000;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)this + 1248)))->ctor();
    v2 = ((char *)((void *)this)) + 1376;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    v3 = ((char *)((void *)this)) + 1472;
    this->f0x5a0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    this->f0x610_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1560) = 0;
    this->f0x628_32 = 0xffffffff;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 1584)));
    this->f0x6c0_64 = 0x300000000;
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1689) = v256(0, 0, 0, 0);
    this->f0x6e8_64 = 0;
    this->f0x6f0_64 = 0x1400000000;
    *(uint128_u *)(((char *)((void *)this)) + 1736) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1748) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1808)))->ctor_5();
    this->f0x7a0_64 = 0;
    this->f0x7a7_64 = 0;
    this->f0x7b0_64 = 0;
    this->f0x7b8_16 = 0;
    this->f0x7bc_32 = 0xbf800000;
    this->f0x7d8_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1984) = 0;
    this->f0x7d0_8 = 0;
    this->f0x7dc_32 = 0xffffffff;
    this->f0x7e0_8 = 0;
    if (a2 != NULL) {
        v4 = sub_141b880e0(a2->f0x480_8, a2->f0x498_32);
        v5 = ((char *)((void *)a2)) + 768;
        this->f0x6f0_32 = v4;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
            this->f0x56d_64 = a2->f0x30d_64;
            *(uint128_t *)v2 = *(uint128_t *)v5;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1400)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 792)));
            this->f0x590_64 = a2->f0x330_64;
        }
        v6 = a2->f0x7b8_64;
        this->f0x7a3_8 = !((v6 >> 41) & 1);
        this->f0x7a6_8 = a2->f0xb72_8 >> 7;
        this->f0x7ae_8 = (uint8_t)(v6 >> 18) & 1;
    }
    sub_1454d6430(((char *)((void *)this)) + 1768, ((struct class_1463ca1c0 *)(a2)));
    if (this->f0x628_32 != 3) {
        this->f0x628_32 = 3;
    }
    this->f0x6e4_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x193;
    if ((*(uint8_t *)&g_14a955042 & 8) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955040, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 8) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550c0, 0x80000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
