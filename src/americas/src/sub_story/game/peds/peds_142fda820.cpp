#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fda820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141712fe0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/peds/peds_142fe8500.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_142fda820(struct class_1463afad0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    void *v4;
    uint128_t local_38;

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x1b5;
    if ((*(uint8_t *)&g_14a955046 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x20000000000000);
    }
    a1->f0x820_32 = 0;
    a1->f0x660_64 = 0;
    if (a1->f0x970_8 != 0) {
        a1->f0x970_8 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 1744) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1824) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1776) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1784) = 0x3f8000003f800000;
    a1->f0x864_8 = a1->f0x864_8 & 0xc7;
    v3 = a1->f0x861_8;
    a1->f0x860_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1872) = 0;
    a1->f0x760_64 = 0;
    a1->f0x76c_64 = 0x3f000000;
    a1->f0x78c_32 = 0;
    a1->f0x798_32 = 0;
    v4 = ((char *)((void *)a1)) + 1968;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)v4)) & 7) != 0) {
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x3f800000;
    }
    a1->f0x7d8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1984) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1992) = 0x7f7fffff;
    a1->f0x7d0_64 = 0;
    a1->f0x861_8 = (v3 & 0xc1) | 0xc;
    if (a1->f0x988_8 != 0) {
        a1->f0x988_8 = 0;
    }
    local_38 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 2160, &local_38);
    local_38 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 2192, &local_38);
    local_38 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 2224, &local_38);
    if (a1->f0x9b8_64 != 0) {
        a1->f0x9b8_64 = 0;
    }
    if (a1->f0x9f0_32 != 0) {
        a1->f0x9f0_32 = 0;
    }
    if (a1->f0xa08_32 != 0) {
        a1->f0xa08_32 = 0;
    }
    v5 = a1->f0x861_8;
    a1->f0x863_8 = a1->f0x863_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)a1)) + 1856) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = 0;
    a1->f0x440_32 = 0;
    a1->f0x861_8 = (v5 & 0x3e) + 1;
    a1->f0x862_8 = a1->f0x862_8 & 0xbc;
    a1->f0x458_64 = 0;
    return;
}

struct class_1463afad0 *class_1463afad0::ctor(struct s_142fdaa70_1 *a2, void *a3)
{
    struct class_1463afad0 *self = this;
    void *v1;
    uint64_t v2;
    struct class_14633d7c0 *v3, *v4;
    uint32_t v5, v6, v7, v8;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_1463afad0_vtbl *)((void *)&g_1463afad0));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x288_64 = 0;
    self->f0x250_64 = 0x1ffff00000000;
    self->f0x258_8 = 0;
    self->f0x25c_32 = 0;
    self->f0x280_8 = 0;
    self->f0x290_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 722) = v256(0, 0, 0, 0);
    self->f0x300_64 = 0x4cbebc2000000000;
    self->f0x2f8_64 = 0;
    self->f0x308_32 = 0;
    self->f0x310_32 = 0xbf800000;
    sub_1440e0960(((struct s_1440e0960_0 *)(((char *)((void *)self)) + 800)));
    self->f0x438_64 = 0;
    self->f0x440_32 = 0;
    *(uint128_u *)&self->f0x448_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    self->f0x480_32 = 3;
    self->f0x484_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1160) = v256(0, 0, 0, 0);
    self->f0x4a8_32 = 3;
    self->f0x4ac_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1200) = v256(0, 0, 0, 0);
    self->f0x4d0_32 = 3;
    self->f0x4d4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1240) = v256(0, 0, 0, 0);
    self->f0x4f8_32 = 3;
    self->f0x4fc_8 = 0;
    self->f0x500_64 = 0;
    sub_141a153e0(((struct s_141a153e0_0 *)(((char *)((void *)self)) + 1296)));
    sub_1407cc710(((char *)((void *)self)) + 1456);
    self->f0x5b8_64 = 12;
    self->f0x648_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1570) = v256(0, 0, 0, 0);
    self->f0x650_64 = 0x4cbebc2000000000;
    self->f0x658_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2016) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1912) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1925) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1952) = v256(0, 0, 0, 0);
    self->f0x7f0_8 = self->f0x7f0_8 & 0xfc;
    *(uint128_u *)(((char *)((void *)self)) + 2036) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2064) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x820_32 = 0;
    }
    v1 = ((char *)((void *)self)) + 596;
    sub_145741480(((char *)((void *)self)) + 2088);
    sub_141712fe0(((char *)((void *)self)) + 2104);
    *(v256_u *)(((char *)((void *)self)) + 2224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2253) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 2288) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2301) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2320) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2333) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2352) = 0;
    self->f0x940_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 2372) = 0;
    self->f0x951_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2400) = 0;
    self->f0x970_8 = 0;
    self->f0x988_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2424) = 0;
    self->f0x9a0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2448) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2516) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2472) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 2552) = 0;
    self->f0xa08_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2576) = 0;
    self->f0xa20_32 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2600)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2624)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2648)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2672)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2696)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2720)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2744)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2768)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2792)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2816)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2840)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2864)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2888)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2912)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 2936)));
    sub_142fda820(self);
    v2 = a2->f0x0_64;
    if (__builtin_expect(!!(self->f0x448_64 != v2), 0)) {
        v3 = (struct class_14633d7c0 *)a2->f0x8_64;
        v4 = (struct class_14633d7c0 *)self->f0x450_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                v4->vt->vf1(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    v4->vt->vf2(v4);
                }
            }
        }
        self->f0x448_64 = v2;
        self->f0x450_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v7 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
    }
    v8 = *(uint32_u *)a3;
    self->f0x250_32 = v8;
    memcpy(v1, ((char *)(a3)) + 4, 192);
    self->f0x820_32 = self->f0x820_32 | v8;
    return self;
}

struct class_1463afad0 *class_1463afad0::deleting_dtor(uint32_t a2)
{
    struct s_142fdaf00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142fe8500(this);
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

struct class_1463afad0 *class_1463afad0::vf4()
{
    struct s_142fdafd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463afad0 *v10;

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
            v10 = ((struct class_1463afad0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463afad0 *)(v10))->ctor(((struct s_142fdaa70_1 *)(((char *)((void *)this)) + 1096)), ((char *)((void *)this)) + 592);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
