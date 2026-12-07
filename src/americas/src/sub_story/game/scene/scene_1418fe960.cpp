#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1540.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff15b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"

struct class_1463c0050 *class_1463c0050::ctor(struct class_1463c0040 *a2)
{
    void *v1, *v3, *v4;
    v256_t v2;
    uint64_t v5, v6, v12, v14, v15, v16, v18;
    uint32_t v7, v8, v11, v13, v17, v19, v20, v21, v22;
    struct s_1418fe960_32 *v9;
    bool v10;
    uint8_t v23, v24, v25, v26;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1463c0050_vtbl *)((void *)&g_1463c0050));
    *(ptr_u *)v1 = (void *)&g_1463c0470;
    this->f0x108_64 = (uint64_t)&g_1463c0490;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_8 = 0;
    ((struct class_1463c0918 *)((struct class_1463c0918 *)((uint64_t)this + 296)))->ctor();
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)this)) + 376) = *(v256_t *)&g_14616ab60;
    *(v256_u *)(((char *)((void *)this)) + 408) = v256(0, 0, 0, 0);
    this->f0x1b8_32 = 0xbf800000;
    this->f0x1bc_8 = 0;
    this->f0x1c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_64 = (uint64_t)a2;
    this->f0x1e8_64 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 496)));
    v2 = *(v256_t *)&g_14616ab80;
    this->f0x200_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x230_64 = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 568) = v2;
    this->f0x258_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 624)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 648)));
    this->f0x2b8_16 = 0;
    this->f0x2ba_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2bb_8 = this->f0x2bb_8 & 0xc0;
    this->f0x2c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0x1ffff;
    this->f0x328_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 740) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 772) = v256(0, 0, 0, 0);
    this->f0x324_8 = 0;
    this->f0x330_64 = 0xbf800000;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    this->f0x354_64 = 0xbf800000;
    this->f0x35c_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 864) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 872) = 0x3f0000003f000000;
    this->f0x370_64 = 0x3f00000000000000;
    this->f0x378_32 = 0x3f000000;
    *(v256_u *)(((char *)((void *)this)) + 892) = v256(0, 0, 0, 0);
    this->f0x39c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_32 = 0;
    this->f0x3bc_64 = 0xbf800000;
    this->f0x3c4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x3d8_32 = 0;
    this->f0x3dc_64 = 0xbf800000;
    this->f0x3e4_8 = 0;
    this->f0x3e8_8 = this->f0x3e8_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 1037) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 1085) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x444_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x460_32 = 0;
    this->f0x464_64 = 0xbf800000;
    this->f0x46c_8 = 0;
    this->f0x490_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1148) = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x498_64 = (uint64_t)&g_1466dff70;
    this->f0x4c8_64 = 0;
    this->f0x4d0_32 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4c0_64 = (uint64_t)&g_1466cc4f8;
    *(uint128_u *)(((char *)((void *)this)) + 1268) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1306) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1288) = v256(0, 0, 0, 0);
    this->f0x550_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1344) = 0;
    this->f0x568_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0x580_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1429) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x5b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1448) = 0;
    this->f0x5bc_64 = 0xbf800000;
    this->f0x5c4_8 = 0;
    this->f0x5d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1480) = 0;
    this->f0x5dc_64 = 0xbf800000;
    this->f0x5e4_8 = 0;
    this->f0x5f8_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0xffffffffffffffff;
    this->f0x600_8 = 0;
    this->f0x604_64 = 0xffffffff;
    this->f0x60c_16 = 0;
    this->f0x610_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1572) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1560) = 0;
    this->f0x644_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1591) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1624) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1615) = 0;
    this->f0x668_32 = 0x1ffff;
    this->f0x680_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    sub_145450140(((char *)((void *)this)) + 1672);
    this->f0x690_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1684);
    this->f0x69c_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1696);
    this->f0x6a8_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1708);
    this->f0x6b4_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1720);
    this->f0x6c0_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1732);
    this->f0x6cc_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1744);
    this->f0x6d8_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1756);
    this->f0x6e4_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1768);
    this->f0x6f0_32 = 0;
    sub_145450140(((char *)((void *)this)) + 1780);
    *(uint128_u *)(((char *)((void *)this)) + 1788) = 0;
    v3 = ((char *)((void *)this)) + 1804;
    *(uint64_u *)v3 = 0x410000003f800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1820)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1848)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1876)));
    v4 = ((char *)((void *)this)) + 1952;
    *(uint128_t *)(((char *)((void *)this)) + 1904) = 0;
    this->f0x780_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1936) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    sub_145118560(((struct s_1401013c0_1 *)(v4)));
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    this->f0x7f0_32 = 0x1ffff;
    this->f0x9f0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2064) = 0;
    this->f0x820_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2088) = 0;
    this->f0x838_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2112) = 0;
    this->f0x850_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2136) = 0;
    this->f0x868_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2160) = 0;
    this->f0x880_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2184) = 0;
    this->f0x898_8 = 0;
    this->f0x8b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2208) = 0;
    this->f0x8c8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2232) = 0;
    this->f0x8e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2256) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2292) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2328) = 0;
    this->f0x928_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x940_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2376) = 0;
    this->f0x958_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2400) = 0;
    this->f0x970_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2424) = 0;
    this->f0x988_32 = 0;
    this->f0x9a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2448) = 0;
    this->f0x9e8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2472) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2565) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2552) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2597) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2584) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2629) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2616) = v256(0, 0, 0, 0);
    this->f0x801_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2036) = 0;
    sub_14525fbb0(((char *)((void *)this)) + 2664);
    *(uint128_t *)(((char *)((void *)this)) + 2672) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2681) = 0;
    sub_14525fbb0(((char *)((void *)this)) + 2700);
    *(uint128_u *)(((char *)((void *)this)) + 2712) = 0;
    this->f0xaa8_64 = 0;
    this->f0xab0_32 = 0xffffffff;
    this->f0xab4_16 = 32;
    this->f0xab6_16 = 0;
    this->f0xab8_32 = 0;
    this->f0xabc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2752) = 0;
    this->f0xad0_64 = 0;
    this->f0xad8_64 = 0x20ffffffff;
    this->f0xae0_32 = 0;
    this->f0xae4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2792) = v256(0, 0, 0, 0);
    this->f0xb08_64 = 0;
    this->f0xb10_32 = 0x3f800000;
    ((struct class_1463c0040 *)(a2))->sub_141dab110();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x162;
    if ((*(uint8_t *)&g_14a95503c & 4) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x400000000) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 0x400000000);
    }
    v7 = *(uint32_u *)&g_147f04940;
    this->f0x2bc_32 = v7;
    *(uint32_u *)&g_147f04940 = v7 != -2 ? v7 + 1 : 0;
    v8 = a2->f0x460_32;
    if (v8 != this->f0x550_32) {
        this->f0x550_32 = v8;
    }
    if (v8 != this->f0x568_32) {
        this->f0x568_32 = v8;
    }
    v9 = (struct s_1418fe960_32 *)a2->f0x18_64;
    v10 = v9 == NULL;
    if (!v10) {
        v11 = v9->f0x8_32;
        if (this->f0x910_32 != v11) {
            this->f0x910_32 = v11;
        }
    }
    v12 = a2->f0x5b0_64;
    if (v12 != 0) {
        this->f0x478_64 = v12;
    }
    v13 = a2->f0x464_32;
    if (v13 == -1 || a2->f0x670_32 == -1) {
        if (!v10) {
            if ((uint8_t)sub_1452fecb0(v9->f0x48_32, 43) != 0) {
                v14 = this->f0x530_64;
                if (!((v14 >> 28) & 1)) {
                    this->f0x530_64 = v14 | 0x10000000;
                }
                v15 = *(uint64_u *)&g_146df5b88;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&g_146df5b88 = v16;
                v17 = ((uint32_t)v16 & 0x7fff) > 0x3ffe;
                this->f0x24c_32 = v17;
            }
        }
    } else {
        v18 = this->f0x530_64;
        if ((v18 >> 28) & 1) {
            v19 = v13;
            this->f0x24c_32 = v19;
        } else {
            this->f0x530_64 = v18 | 0x10000000;
            v20 = v13;
            this->f0x24c_32 = v20;
        }
    }
    v21 = a2->f0x90_32;
    if (this->f0x940_32 != v21) {
        this->f0x940_32 = v21;
    }
    v22 = a2->f0x20_32;
    if (this->f0x8c8_32 != v22) {
        this->f0x8c8_32 = v22;
    }
    v23 = a2->f0x5a6_8;
    v24 = v23 & 1;
    if (this->f0x808_8 != v24) {
        this->f0x808_8 = v24;
    }
    v25 = (v23 >> 1) & 1;
    if (this->f0x820_8 != v25) {
        this->f0x820_8 = v25;
    }
    v26 = (v23 >> 2) & 1;
    if (this->f0x838_8 != v26) {
        this->f0x838_8 = v26;
    }
    sub_141ff15b0(v3);
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
