#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c5a130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c5a740.h"
#include "americas/src/sub_story/game/physics/physics_142c5a760.h"
#include "americas/src/sub_story/game/physics/physics_142c5a7f0.h"
#include "americas/src/sub_story/game/audio/audio_1433b7040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146344fb0 *class_146344fb0::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6;
    uint128_t local_d8;
    uint8_t local_c8[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_c8)), a3);
    *(uint128_t *)&local_c8[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_c8)), a4);
    v1 = ((char *)((void *)this)) + 880;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146344fb0_vtbl *)((void *)&g_146344fb0));
    *(ptr_u *)v1 = (void *)&g_146345510;
    this->f0x390_8 = 0;
    this->f0x3c8_16 = 0;
    this->f0x3cc_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 930) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        this->f0x3cc_32 = 0;
    }
    this->f0x3d0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x3d0_32 = 0;
    }
    this->f0x3d4_32 = 0xffffffff;
    this->f0x3e0_64 = 0;
    this->f0x3e8_32 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3d8_64 = (uint64_t)&g_1466dff70;
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1028) = v256(0, 0, 0, 0);
    this->f0x424_64 = 0xffffffffffffffff;
    this->f0x42c_32 = 0xffffffff;
    this->f0x460_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x440_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1096) = 0;
    this->f0x458_32 = 0;
    this->f0x468_32 = 0xffffffff;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1136)));
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1264)));
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1420) = v256(0, 0, 0, 0);
    this->f0x5ac_64 = 0x40490fdb;
    this->f0x5b4_8 = 0;
    this->f0x5b8_64 = 0xffffffffffffffff;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1472)), 15.0f);
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1496)), 15.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1520)), 15.0f, 0.0f, 0.0f);
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1544)), 15.0f);
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1568)), 7.5f);
    this->f0x638_32 = 0;
    this->f0x680_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1613) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1645) = 0;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1672)), 10.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1696)), 3.0f, 0.5f, 0.5f);
    *(uint128_u *)(((char *)((void *)this)) + 1720) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1733) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1752) = 0;
    this->f0x6e8_32 = 0;
    this->f0x6ec_64 = 0x3f000000;
    this->f0x6f4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1784) = 0;
    this->f0x708_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_64 = 0;
    sub_142c5a720(((struct s_1403c72a0_45 *)(((char *)((void *)this)) + 1832)));
    sub_142c5a720(((struct s_1403c72a0_45 *)(((char *)((void *)this)) + 1856)));
    *(uint128_u *)(((char *)((void *)this)) + 1880) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1893) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1912) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1925) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1964) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1996) = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 2004) = 0xffffffffffffffff;
    this->f0x7dc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 2024) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2037) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2064) = 0x3f800000;
    this->f0x818_64 = 0xffffffff00000000;
    this->f0x820_32 = 0;
    this->f0x848_64 = 0;
    this->f0x850_32 = 0;
    this->f0x878_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2101) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2088) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2149) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2136) = 0;
    this->f0x880_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 2184) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2197) = 0;
    this->f0x8a8_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 2224) = 0;
    this->f0x8c0_64 = 0;
    this->f0x8c8_32 = 0x1ffff;
    this->f0x930_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2301) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2320) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2333) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2252) = v256(0, 0, 0, 0);
    this->f0x938_64 = 0xffffffffffffffff;
    this->f0x8ec_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2380) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2400) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2408) = 0xffffffff;
    this->f0x970_64 = 0x1ffff;
    this->f0x9d8_32 = 0;
    this->f0xa40_32 = 0;
    this->f0xa48_64 = 0;
    this->f0xa50_64 = 0xffffffffffffffff;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2648)), 0.0f, 0.0f, 0.0f);
    this->f0xa70_32 = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 2680)));
    this->f0xab0_8 = 0;
    v4 = ((char *)((void *)this)) + 2704;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    this->f0xac0_64 = 0xffffffffffffffff;
    this->f0xac8_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1bb;
    if ((*(uint8_t *)&g_14a955047 & 8) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955040, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x800000000000000) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c0, 0x800000000000000);
    }
    sub_1433b7040(((struct class_146342a00 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    sub_142c5a740(this);
    sub_142c5a760(this);
    sub_142c5a7f0(this);
    sub_1400df3f0(((struct s_1400cb5a0_34 *)(this->f0x7c0_64)));
    local_d8 = 0;
    sub_14027f110(v4, &local_d8);
    return this;
}

struct s_142c5a720_0 *sub_142c5a720(struct s_142c5a720_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000041100000;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}
