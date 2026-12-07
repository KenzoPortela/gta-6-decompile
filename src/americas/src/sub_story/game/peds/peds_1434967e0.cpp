#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434967e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/peds/peds_1434e3440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

struct class_146412310 *class_146412310::ctor()
{
    void *v1, *v4;
    v256_t v2;
    uint64_t v3, v5, v6;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_68)));
    this->vt = ((struct class_146412310_vtbl *)((void *)&g_146412310));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0xf00000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0xffffffffffffffff;
    this->f0x1f0_64 = 0x4000ffffffff;
    this->f0x1f8_8 = 0;
    this->f0x1f9_8 = this->f0x1f9_8 & 0x10;
    this->f0x1fa_16 = 5136;
    this->f0x1fc_8 = this->f0x1fc_8 & 0xfc;
    this->f0x200_64 = 0xffffffff;
    this->f0x208_8 = 255;
    this->f0x209_32 = 0;
    this->f0x20d_8 = 0;
    this->f0x210_32 = 14;
    this->f0x21a_64 = 0;
    this->f0x214_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0x7f8000007f800000;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 608)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 632)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 656)));
    v1 = ((char *)((void *)this)) + 1488;
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 744) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 896) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 904) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 928) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 936) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 960) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 968) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 976) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 984) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 992) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1000) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1016) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x7f8000007f800000;
    this->f0x420_64 = 0x12c00000000;
    this->f0x430_32 = 0xffffffff;
    this->f0x428_64 = 0xffffffffffffffff;
    this->f0x44c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1076) = 0;
    this->f0x444_16 = 0;
    this->f0x454_64 = 0xbf800000;
    this->f0x45c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1152) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1160) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a0_16 = 0;
    this->f0x4a2_8 = this->f0x4a2_8 & 0xf8;
    this->f0x4a4_64 = 0;
    this->f0x4ac_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1208) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1216) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1224) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1232) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1240) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1248) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1256) = 0x7f8000007f800000;
    this->f0x510_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)(((char *)((void *)this)) + 1300) = 0x500000005;
    *(uint64_u *)(((char *)((void *)this)) + 1308) = 0;
    this->f0x524_64 = 0xffffffff00000000;
    this->f0x52c_64 = 0x7f7fffff;
    this->f0x534_64 = 0x3f000000;
    this->f0x53c_32 = 0;
    this->f0x540_64 = 0x3f00000000000000;
    v2 = *(v256_t *)&g_146171380;
    *(uint64_u *)(((char *)((void *)this)) + 1352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1360) = 0x500000005;
    this->f0x558_64 = 0xee717723;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x7f8000007f800000;
    this->f0x5a0_16 = 256;
    this->f0x5a2_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1444) = v2;
    this->f0x5c4_64 = 0xfffffffff;
    this->f0x5cc_32 = 0xffffffff;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v1)));
    *(uint64_u *)(((char *)((void *)this)) + 1492) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1500) = 0;
    sub_143496ef0(((struct s_14276f660_0 *)(((char *)((void *)this)) + 1508)));
    this->f0x5f4_64 = 0xffffffff00000000;
    this->f0x600_64 = 0;
    v3 = sub_144f97130(336);
    if (v3 != 0) {
        v4 = (void *)(v3 + 64);
        memset(v4, 0, 272);
        *(uint64_u *)v3 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v3)) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 16) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 16))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 32) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 32))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 48) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 48))) + 8) = 0x7f8000007f800000;
        sub_1411e78c0(((struct s_1403b3ee0_32 *)(v4)));
        *(uint64_u *)(v3 + 112) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 112))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 128) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 128))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 144) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 144))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 160) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 160))) + 8) = 0x7f8000007f800000;
        sub_1411e78c0(((struct s_1403b3ee0_32 *)(v3 + 176)));
        *(uint64_u *)(v3 + 224) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 224))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 240) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 240))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 256) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 256))) + 8) = 0x7f8000007f800000;
        *(uint64_u *)(v3 + 272) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v3 + 272))) + 8) = 0x7f8000007f800000;
        sub_1411e78c0(((struct s_1403b3ee0_32 *)(v3 + 288)));
    }
    this->f0x608_64 = v3;
    *(v256_u *)(((char *)((void *)this)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    this->f0x650_32 = 10;
    *(uint64_u *)(((char *)((void *)this)) + 1712) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1720) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1728) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1736) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1744) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1752) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0x7f8000007f800000;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 1776)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1824)))->ctor_5();
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 1968)));
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1984)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2032)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2080)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2128)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2176)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2224)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2272)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2320)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2368)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2416)), &local_78);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2464)), &local_78);
    this->f0x9d0_32 = 0x40000000;
    this->f0x9d8_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 2512)), 2.0f);
    this->f0x9d4_32 = 0x3f000000;
    *(v256_u *)(((char *)((void *)this)) + 2528) = v256(0, 0, 0, 0);
    this->f0x9e8_64 = 0xffffffffffffffff;
    this->f0x9f8_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2624) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2644) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2680) = 0;
    this->f0xa88_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2704) = 0;
    this->f0xaa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2728) = 0;
    this->f0xab8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2752) = 0;
    this->f0xad0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2776) = 0;
    this->f0xae8_32 = 0xffffffff;
    this->f0xb00_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2800) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2824) = 0;
    this->f0xb18_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2848) = 0;
    this->f0xb30_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2872) = 0;
    this->f0xb48_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2896) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2909) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1a;
    if ((*(uint8_t *)&g_14a955013 & 4) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955010, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 4) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955090, 0x4000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v1)), 7);
    return this;
}

struct s_143496ef0_0 *sub_143496ef0(struct s_143496ef0_0 *a1)
{
    a1->f0x0_8 = (a1->f0x0_8 & 0xc0) | 2;
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0xc_32 = 0;
    return a1;
}

struct class_146412310 *class_146412310::deleting_dtor(uint32_t a2)
{
    struct s_143496f10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1434e3440(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146412310 *class_146412310__vf4(void)
{
    struct s_143496fe0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146412310 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146412310 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146412310 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
