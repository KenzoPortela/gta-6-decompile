#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_141586880.h"
#include "americas/src/sub_story/game/text/text_1418ab460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_1465ab750__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141b77b70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d470)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc250));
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
                ((struct class_1465aac30 *)((struct class_1465aac30 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d470)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d470)));
    return (uint64_t)v10;
}

struct class_1465aac30 *class_1465aac30::ctor(uint64_t a2)
{
    uint8_t v1;
    struct s_1409519a0_0 *v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aac30_vtbl *)((void *)&g_1465aac30));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xffffffff00000000;
    this->f0x88_8 = this->f0x88_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0xa8_8 = this->f0xa8_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0xffffffff00000000;
    this->f0xc8_8 = this->f0xc8_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0xffffffff00000000;
    this->f0xe8_8 = this->f0xe8_8 & 0xfe;
    this->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x104_32 = 0xffffffff;
    this->f0x108_8 = this->f0x108_8 & 0xfe;
    this->f0x120_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x124_32 = 0xffffffff;
    this->f0x128_8 = this->f0x128_8 & 0xfe;
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x144_32 = 0xffffffff;
    this->f0x148_8 = this->f0x148_8 & 0xfe;
    this->f0x160_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x164_32 = 0xffffffff;
    this->f0x168_8 = this->f0x168_8 & 0xfe;
    this->f0x180_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x184_32 = 0xffffffff;
    this->f0x188_8 = this->f0x188_8 & 0xfe;
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a4_32 = 0xffffffff;
    this->f0x1a8_8 = this->f0x1a8_8 & 0xfe;
    this->f0x1c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c4_32 = 0xffffffff;
    this->f0x1c8_8 = this->f0x1c8_8 & 0xfe;
    this->f0x1e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e4_32 = 0xffffffff;
    this->f0x1e8_8 = this->f0x1e8_8 & 0xfe;
    this->f0x200_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x204_32 = 0xffffffff;
    this->f0x208_8 = this->f0x208_8 & 0xfe;
    this->f0x220_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x224_32 = 0xffffffff;
    this->f0x228_8 = this->f0x228_8 & 0xfe;
    this->f0x240_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x244_32 = 0xffffffff;
    this->f0x248_8 = this->f0x248_8 & 0xfe;
    this->f0x250_32 = 0;
    this->f0x280_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x288_8 = this->f0x288_8 & 0xfe;
    this->f0x2b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    this->f0x2b8_8 = this->f0x2b8_8 & 0xfe;
    this->f0x2e0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2e8_8 = this->f0x2e8_8 & 0xfe;
    this->f0x310_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x318_8 = this->f0x318_8 & 0xfe;
    this->f0x340_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    this->f0x348_8 = this->f0x348_8 & 0xfe;
    this->f0x370_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    this->f0x378_8 = this->f0x378_8 & 0xfe;
    this->f0x3a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    this->f0x3a8_8 = this->f0x3a8_8 & 0xfe;
    this->f0x3d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    this->f0x3d8_8 = this->f0x3d8_8 & 0xfe;
    this->f0x400_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    this->f0x408_8 = this->f0x408_8 & 0xfe;
    this->f0x430_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    this->f0x438_8 = this->f0x438_8 & 0xfe;
    this->f0x460_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1088) = v256(0, 0, 0, 0);
    this->f0x468_8 = this->f0x468_8 & 0xfe;
    this->f0x490_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    this->f0x498_8 = this->f0x498_8 & 0xfe;
    this->f0x4c0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1184) = v256(0, 0, 0, 0);
    this->f0x4c8_8 = this->f0x4c8_8 & 0xfe;
    this->f0x4f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v256(0, 0, 0, 0);
    this->f0x4f8_8 = this->f0x4f8_8 & 0xfe;
    this->f0x520_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    this->f0x528_8 = this->f0x528_8 & 0xfe;
    *(uint64_u *)(((char *)((void *)this)) + 1344) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 1352) = 0x1ffff0001ffff;
    this->f0x550_64 = 0x1ffff0001ffff;
    this->f0x558_32 = 0x1ffff;
    this->f0x560_64 = 0;
    this->f0x568_64 = 0xffffffff00000000;
    this->f0x570_32 = 0;
    this->f0x578_64 = 0;
    this->f0x580_64 = 0xffffffff00000000;
    this->f0x588_32 = 0;
    this->f0x590_64 = 0;
    this->f0x598_64 = 0xffffffff00000000;
    this->f0x5a0_32 = 0;
    this->f0x5a8_64 = 0;
    this->f0x5b0_64 = 0xffffffff00000000;
    this->f0x5b8_32 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_64 = 0xffffffff00000000;
    this->f0x5d0_32 = 0;
    this->f0x5d8_64 = 0;
    this->f0x5e0_64 = 0xffffffff00000000;
    this->f0x5e8_32 = 0;
    this->f0x5f0_64 = 0;
    this->f0x5f8_64 = 0xffffffff00000000;
    this->f0x600_32 = 0;
    this->f0x608_64 = 0;
    this->f0x610_64 = 0xffffffff00000000;
    this->f0x618_32 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1568)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1624)));
    this->f0x690_32 = 0;
    this->f0x69e_8 = this->f0x69e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1688)), 0);
    this->f0x6a6_8 = this->f0x6a6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1696)), 0);
    this->f0x6ae_8 = this->f0x6ae_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1704)), 0);
    this->f0x6b6_8 = this->f0x6b6_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1712)), 0);
    this->f0x6be_8 = this->f0x6be_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1720)), 0);
    this->f0x6c0_32 = 0;
    this->f0x6c4_16 = this->f0x6c4_16 | 0x7ff;
    v1 = (this->f0x6ce_8 & 0xe0) | 0xf;
    this->f0x6c6_8 = (this->f0x6c6_8 & 0xe0) | 0xf;
    this->f0x6c8_32 = 0;
    this->f0x6cc_16 = this->f0x6cc_16 | 0x7ff;
    this->f0x6ce_8 = v1;
    v2 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(((char *)((void *)this)) + 1736, v1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    this->f0x6d0_32 = 0;
    this->f0x6dc_32 = 0;
    this->f0x6e8_32 = 0;
    this->f0x715_8 = this->f0x715_8 & 0xef;
    this->f0x716_8 = 0;
    this->f0x71c_64 = 0xffffffff;
    this->f0x728_8 = this->f0x728_8 & 0xfe;
    this->f0x724_32 = 0;
    this->f0x72c_64 = 0xffffffff;
    this->f0x738_8 = this->f0x738_8 & 0xfe;
    this->f0x734_32 = 0;
    this->f0x73c_64 = 0xffffffff;
    this->f0x748_8 = this->f0x748_8 & 0xfe;
    this->f0x744_32 = 0;
    this->f0x74c_64 = 0xffffffff;
    this->f0x758_8 = this->f0x758_8 & 0xfe;
    this->f0x754_32 = 0;
    this->f0x75c_64 = 0xffffffff;
    this->f0x768_8 = this->f0x768_8 & 0xfe;
    this->f0x764_32 = 0;
    this->f0x76c_64 = 0xffffffff;
    this->f0x778_8 = this->f0x778_8 & 0xfe;
    this->f0x774_32 = 0;
    this->f0x77c_64 = 0xffffffff;
    this->f0x788_8 = this->f0x788_8 & 0xfe;
    this->f0x784_32 = 0;
    this->f0x78c_64 = 0xffffffff;
    this->f0x798_8 = this->f0x798_8 & 0xfe;
    this->f0x794_32 = 0;
    this->f0x79c_64 = 0xffffffff;
    this->f0x7a8_8 = this->f0x7a8_8 & 0xfe;
    this->f0x7a4_32 = 0;
    this->f0x7ac_64 = 0xffffffff;
    this->f0x7b8_8 = this->f0x7b8_8 & 0xfe;
    this->f0x7b4_32 = 0;
    this->f0x7bc_64 = 0xffffffff;
    this->f0x7c8_8 = this->f0x7c8_8 & 0xfe;
    this->f0x7c4_32 = 0;
    this->f0x7cc_64 = 0xffffffff;
    this->f0x7d8_8 = this->f0x7d8_8 & 0xfe;
    this->f0x7d4_32 = 0;
    this->f0x7dc_64 = 0xffffffff;
    this->f0x7e8_8 = this->f0x7e8_8 & 0xfe;
    this->f0x7e4_32 = 0;
    this->f0x7ec_64 = 0xffffffff;
    this->f0x7f8_8 = this->f0x7f8_8 & 0xfe;
    this->f0x7f4_32 = 0;
    this->f0x7fc_64 = 0xffffffff;
    this->f0x808_8 = this->f0x808_8 & 0xfe;
    this->f0x804_32 = 0;
    this->f0x80c_64 = 0xffffffff;
    this->f0x818_8 = this->f0x818_8 & 0xfe;
    this->f0x814_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2076) = 0;
    this->f0x82c_64 = 0xffffffff;
    this->f0x838_64 = 0;
    this->f0x840_64 = 0xffffffff00000000;
    this->f0x848_32 = 0;
    this->f0x850_64 = 0;
    this->f0x858_64 = 0xffffffff00000000;
    this->f0x860_32 = 0;
    this->f0x868_64 = 0;
    this->f0x870_64 = 0xffffffff00000000;
    this->f0x878_32 = 0;
    this->f0x880_64 = 0;
    this->f0x888_64 = 0xffffffff00000000;
    this->f0x890_32 = 0;
    this->f0x898_64 = 0;
    this->f0x8a0_64 = 0xffffffff00000000;
    this->f0x8a8_32 = 0;
    this->f0x8b0_64 = 0;
    this->f0x8b8_64 = 0xffffffff00000000;
    this->f0x8c0_32 = 0;
    this->f0x8f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
    this->f0x8f4_64 = 0xffffffff;
    this->f0x920_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
    this->f0x924_64 = 0xffffffff;
    this->f0x950_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    this->f0x954_64 = 0xffffffff;
    this->f0x980_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
    this->f0x984_64 = 0xffffffff;
    this->f0x9b0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v256(0, 0, 0, 0);
    this->f0x9b4_64 = 0xffffffff;
    this->f0x9e0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e4_64 = 0xffffffff;
    this->f0xa10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    this->f0xa14_64 = 0xffffffff;
    this->f0xa40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2592) = v256(0, 0, 0, 0);
    this->f0xa44_64 = 0xffffffff;
    this->f0xa70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    this->f0xa74_64 = 0xffffffff;
    this->f0xaa0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2688) = v256(0, 0, 0, 0);
    this->f0xaa4_64 = 0xffffffff;
    this->f0xad0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2736) = v256(0, 0, 0, 0);
    this->f0xad4_64 = 0xffffffff;
    this->f0xb00_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
    this->f0xb04_64 = 0xffffffff;
    this->f0xb30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2832) = v256(0, 0, 0, 0);
    this->f0xb34_64 = 0xffffffff;
    this->f0xb60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2880) = v256(0, 0, 0, 0);
    this->f0xb64_64 = 0xffffffff;
    this->f0xb90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    this->f0xb94_64 = 0xffffffff;
    this->vt->vf1(this);
    return this;
}
