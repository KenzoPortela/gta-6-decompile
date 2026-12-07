#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a92ca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

uint64_t class_14662fdf0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141a92ca0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d670)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e8b0));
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
                ((struct class_14662bba0 *)((struct class_14662bba0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d670)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d670)));
    return (uint64_t)v10;
}

struct class_14662bba0 *class_14662bba0::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662bba0_vtbl *)((void *)&g_14662bba0));
    this->f0x70_64 = (uint64_t)this + 120;
    this->f0x68_64 = 4;
    this->f0xd8_64 = 0xffffffffffffffff;
    this->f0xe0_32 = 0;
    this->f0xe4_16 = this->f0xe4_16 | 0x7ff;
    v1 = (this->f0x166_8 & 0xe0) | 0xf;
    this->f0xe6_8 = (this->f0xe6_8 & 0xe0) | 0xf;
    this->f0xf0_64 = (uint64_t)this + 248;
    this->f0xe8_64 = 4;
    this->f0x158_64 = 0xffffffffffffffff;
    this->f0x160_32 = 0;
    this->f0x164_16 = this->f0x164_16 | 0x7ff;
    this->f0x166_8 = v1;
    this->f0x16c_32 = 0;
    this->f0x170_64 = (uint64_t)this + 376;
    this->f0x168_32 = 4;
    this->f0x1d8_64 = 0xffffffffffffffff;
    this->f0x1e0_32 = 0;
    this->f0x1e4_16 = this->f0x1e4_16 | 0x7ff;
    this->f0x1e6_8 = (this->f0x1e6_8 & 0xe0) | 0xf;
    this->f0x1ec_32 = 0;
    this->f0x1f0_64 = (uint64_t)this + 504;
    this->f0x1e8_32 = 4;
    this->f0x258_64 = 0xffffffffffffffff;
    this->f0x260_32 = 0;
    this->f0x264_16 = this->f0x264_16 | 0x7ff;
    this->f0x266_8 = (this->f0x266_8 & 0xe0) | 0xf;
    this->f0x26c_32 = 0;
    this->f0x270_64 = (uint64_t)this + 632;
    this->f0x268_32 = 4;
    this->f0x2d8_64 = 0xffffffffffffffff;
    this->f0x2e0_32 = 0;
    this->f0x2e4_16 = this->f0x2e4_16 | 0x7ff;
    this->f0x2e6_8 = (this->f0x2e6_8 & 0xe0) | 0xf;
    this->f0x2ec_32 = 0;
    this->f0x2f0_64 = (uint64_t)this + 760;
    this->f0x2e8_32 = 4;
    this->f0x358_64 = 0xffffffffffffffff;
    this->f0x360_32 = 0;
    this->f0x364_16 = this->f0x364_16 | 0x7ff;
    this->f0x366_8 = (this->f0x366_8 & 0xe0) | 0xf;
    this->f0x36c_32 = 0;
    this->f0x370_64 = (uint64_t)this + 888;
    this->f0x368_32 = 4;
    this->f0x3d8_64 = 0xffffffffffffffff;
    this->f0x3e0_32 = 0;
    this->f0x3e4_16 = this->f0x3e4_16 | 0x7ff;
    this->f0x3e6_8 = (this->f0x3e6_8 & 0xe0) | 0xf;
    this->f0x3ec_32 = 0;
    this->f0x3f0_64 = (uint64_t)this + 1016;
    this->f0x3e8_32 = 4;
    this->f0x458_64 = 0xffffffffffffffff;
    this->f0x460_32 = 0;
    this->f0x464_16 = this->f0x464_16 | 0x7ff;
    this->f0x466_8 = (this->f0x466_8 & 0xe0) | 0xf;
    this->f0x46c_32 = 0;
    this->f0x470_64 = (uint64_t)this + 1144;
    this->f0x468_32 = 4;
    this->f0x4d8_64 = 0xffffffffffffffff;
    this->f0x4e0_32 = 0;
    this->f0x4e4_16 = this->f0x4e4_16 | 0x7ff;
    this->f0x4e6_8 = (this->f0x4e6_8 & 0xe0) | 0xf;
    this->f0x4ec_32 = 0;
    this->f0x4f0_64 = (uint64_t)this + 1272;
    this->f0x4e8_32 = 4;
    this->f0x558_64 = 0xffffffffffffffff;
    this->f0x560_32 = 0;
    this->f0x564_16 = this->f0x564_16 | 0x7ff;
    this->f0x566_8 = (this->f0x566_8 & 0xe0) | 0xf;
    this->f0x56c_32 = 0;
    this->f0x570_64 = (uint64_t)this + 1400;
    this->f0x568_32 = 4;
    this->f0x5d8_64 = 0xffffffffffffffff;
    this->f0x5e0_32 = 0;
    this->f0x5e4_16 = this->f0x5e4_16 | 0x7ff;
    this->f0x5e6_8 = (this->f0x5e6_8 & 0xe0) | 0xf;
    this->f0x5ec_32 = 0;
    this->f0x5f0_64 = (uint64_t)this + 1528;
    this->f0x5e8_32 = 4;
    this->f0x658_64 = 0xffffffffffffffff;
    this->f0x660_32 = 0;
    this->f0x664_16 = this->f0x664_16 | 0x7ff;
    this->f0x666_8 = (this->f0x666_8 & 0xe0) | 0xf;
    this->f0x66c_32 = 0;
    this->f0x670_64 = (uint64_t)this + 1656;
    this->f0x668_32 = 4;
    this->f0x6d8_64 = 0xffffffffffffffff;
    this->f0x6e0_32 = 0;
    this->f0x6e4_16 = this->f0x6e4_16 | 0x7ff;
    this->f0x6e6_8 = (this->f0x6e6_8 & 0xe0) | 0xf;
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(((char *)((void *)this)) + 1768, 255);
    return this;
}
