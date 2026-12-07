#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141858780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141858780(void *a1, uint64_t a2, uint32_t a3, struct class_146303760 *a4)
{
    struct s_141858780_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141858780_33 *v10;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 40) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 640) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab260));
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
                a4 = ((struct class_146303760 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146303760 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab260));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 40) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146303760 *class_146303760::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146303760_vtbl *)((void *)&g_146303760));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x14_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_8 = this->f0x50_8 & 0xfe;
    this->f0x80_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0x110_64 = 0;
    this->f0x140_64 = 0;
    this->f0x170_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x230_64 = 0;
    this->f0x260_64 = 0;
    this->f0x290_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x320_64 = 0;
    this->f0x350_64 = 0;
    this->f0x380_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x410_64 = 0;
    this->f0x440_64 = 0;
    this->f0x470_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x500_64 = 0;
    this->f0x530_64 = 0;
    this->f0x560_64 = 0;
    this->f0x590_64 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5f0_64 = 0;
    this->f0x620_64 = 0;
    this->f0x650_64 = 0;
    this->f0x680_64 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6e0_64 = 0;
    this->f0x710_64 = 0;
    this->f0x740_64 = 0;
    this->f0x770_64 = 0;
    this->f0x7a0_64 = 0;
    this->f0x7d0_64 = 0;
    this->f0x800_64 = 0;
    this->f0x830_64 = 0;
    this->f0x860_64 = 0;
    this->f0x890_64 = 0;
    this->f0x8c0_64 = 0;
    this->f0x8f0_64 = 0;
    this->f0x920_64 = 0;
    this->f0x950_64 = 0;
    this->f0x980_64 = 0;
    this->f0x9b0_64 = 0;
    this->f0x9e0_64 = 0;
    this->f0xa10_64 = 0;
    this->f0xa40_64 = 0;
    this->f0xa70_64 = 0;
    this->f0xaa0_64 = 0;
    this->f0xad0_64 = 0;
    this->f0xb00_64 = 0;
    this->f0xb30_64 = 0;
    this->f0xb60_64 = 0;
    this->f0xb90_64 = 0;
    this->f0xbc0_64 = 0;
    this->f0xbf0_64 = 0;
    this->f0xc20_64 = 0;
    this->f0xc50_64 = 0;
    this->f0xc60_32 = 0;
    this->f0xc70_64 = 0;
    this->f0xc78_32 = 0;
    this->f0xc80_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 3216) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3248) = 0x3d99999a40800000;
    *(uint64_u *)(((char *)((void *)this)) + 3256) = 0xbf800000bf800000;
    this->f0xcc0_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 3280) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3268) = 0;
    this->f0xce0_8 = (this->f0xce0_8 & 0xf8) | 2;
    this->f0x10_32 = 0;
    return this;
}
