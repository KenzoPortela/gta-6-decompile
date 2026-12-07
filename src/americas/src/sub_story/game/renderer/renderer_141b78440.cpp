#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78440.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1400cbc00_34 *class_1465aac30::vf1()
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_141b78440_33 *v3;
    struct s_141b78440_34 *v4;
    struct s_1409519a0_0 *v6;
    struct s_141b78440_16 *v7;

    this->f0x6f0_32 = 0;
    this->f0x6fc_64 = 0xff7fffff;
    this->f0x280_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 608) = v256(0, 0, 0, 0);
    this->f0x288_8 = this->f0x288_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    this->f0x2b0_32 = 0;
    this->f0x2b8_8 = this->f0x2b8_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    this->f0x2e0_32 = 0;
    this->f0x2e8_8 = this->f0x2e8_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_32 = 0;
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
    this->f0x715_8 = this->f0x715_8 & 0xe0;
    this->f0xba0_64 = 0;
    this->f0x714_8 = 0;
    this->f0x690_64 = 0;
    v1 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141b78440_33 *)sub_144e63d10(v2);
    v4 = (struct s_141b78440_34 *)sub_144dd1230(v2);
    if (v3 != NULL && (v3->f0x234_8 & 0x40) != 0) {
        v5 = sub_140ec8700(v4->f0x10_8, v4->f0x108_32);
        if ((float)(int64_t)(uint64_t)(uint32_t)v5 > *(float_u *)(g_1499fc458 + ((uint64_t)*(uint8_t *)&g_1499fc464 << 2))) {
            this->f0x690_64 = 0x100000001;
        }
    }
    this->f0x6d4_32 = 0;
    this->f0x6f4_64 = 0;
    this->f0x6ec_32 = 0;
    this->f0x717_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1796) = 0;
    this->f0x715_8 = this->f0x715_8 & 0x9f;
    this->f0x8f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
    this->f0x8f4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
    this->f0x920_32 = 0;
    this->f0x924_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    this->f0x950_32 = 0;
    this->f0x954_64 = 0xffffffff;
    this->f0x980_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
    this->f0x984_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v256(0, 0, 0, 0);
    this->f0x9b0_32 = 0;
    this->f0x9b4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    this->f0x9e0_32 = 0;
    this->f0x9e4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    this->f0xa10_32 = 0;
    this->f0xa14_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2592) = v256(0, 0, 0, 0);
    this->f0xa40_32 = 0;
    this->f0xa44_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    this->f0xa70_32 = 0;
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
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1736)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    this->f0x6d0_32 = 0;
    this->f0x6e4_32 = 0;
    v7 = (struct s_141b78440_16 *)sub_144fa1860(*(uint32_u *)v1);
    if (v7 == NULL || (int8_t)v7->f0xe59_8 >= 0) {
        this->f0x6e8_32 = 0;
    }
    return v7;
}
