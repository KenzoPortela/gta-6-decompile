#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1440d82d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee30.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"

struct class_1465a4d70 *class_1465a4d70::ctor()
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x500000002;
    local_28 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_28, &local_38);
    this->vt = ((struct class_1465a4d70_vtbl *)((void *)&g_1465a4d70));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x218_64 = 0;
    this->f0x1e0_64 = 0x1ffff00000000;
    this->f0x1e8_8 = 0;
    this->f0x1ec_32 = 0;
    this->f0x210_8 = 0;
    this->f0x220_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 610) = v256(0, 0, 0, 0);
    this->f0x288_64 = 0;
    this->f0x290_64 = 0x4cbebc2000000000;
    this->f0x298_32 = 0;
    this->f0x2a0_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 834) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 885) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3e;
    if ((*(uint8_t *)&g_14a955017 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x4000000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x4000000000000000);
    }
    return this;
}

struct class_1465a4d70 *class_1465a4d70__vf4(void)
{
    struct s_1440d8460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a4d70 *v10;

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
            v10 = ((struct class_1465a4d70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a4d70 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1465a4d70::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1440d8620(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1440d8690(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440d8640(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_1440d87a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1440d86e0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1465a4d70::vf29()
{
    void *v1;
    struct s_140e76d90_0 *v2;
    uint8_t local_20[16];

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0) {
            v2 = (struct s_140e76d90_0 *)VCALL(v1, 52)(v1);
            if (v2 != NULL) {
                sub_140e76d90(v2, ((struct s_14055a920_0 *)(local_20)));
                ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(local_20)));
            }
        }
    }
    return 0;
}

struct s_1403c7ca0_33 *class_1465a4d70::vf31()
{
    struct s_1440d85e0_16 *v1;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = (struct s_1440d85e0_16 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1403c7ca0_33 *)(sub_14049c360(((struct s_14014bcc0_33 *)(v1->f0x6e68_64)), 0x2e90c5d5)));
}

void sub_1440d8620(struct class_1465a4d70 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((a1->f0x1e0_32 >> 12) & 1) + 1); return;
}

void sub_1440d8640(struct class_1465a4d70 *a1)
{
    struct s_1440d8640_33 *v1;

    v1 = (struct s_1440d8640_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140315750(((struct s_14014bcc0_33 *)(v1->f0x6e68_64)), 0x2e90c5d5, 0);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1440d8690(struct class_1465a4d70 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_14433ee30(v1) == 0) {
        if ((uint8_t)sub_14433ee60(v1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_1440d86e0(struct class_1465a4d70 *a1)
{
    struct s_1440d86e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640f330 *)((struct class_14640f330 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v11 == NULL) {
                return;
            }
            sub_141d24590(v11); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1440d87a0(struct class_1465a4d70 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 28) == 0) {
        return;
    }
    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x10_64 + 156), 28)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 7120);
        if ((uint8_t)sub_1440d8810(((struct s_14049c3c0_0 *)(v2)), ((char *)((void *)a1)) + 480) != 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v3 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

int8_t sub_1440d8810(struct s_1440d8810_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 2) {
        *(uint32_u *)a2 = a1->f0x10_32;
        memcpy(((char *)(a2)) + 4, ((char *)((void *)a1)) + 20, 192);
    }
    return v1 == 2;
}

struct class_1465a4d70 *class_1465a4d70::ctor_2(void *a2)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x500000002;
    local_28 = 0x3f00000000000000;
    ((struct class_1465a5220 *)((struct class_1465a5220 *)this))->ctor(&local_28, &local_38);
    this->vt = ((struct class_1465a4d70_vtbl *)((void *)&g_1465a4d70));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1e0_32 = 0;
    }
    this->f0x1e0_32 = *(uint32_u *)a2;
    memcpy(((char *)((void *)this)) + 484, ((char *)(a2)) + 4, 192);
    *(v256_u *)(((char *)((void *)this)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 834) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 885) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3e;
    if ((*(uint8_t *)&g_14a955017 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x4000000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x4000000000000000);
    }
    return this;
}

struct class_1465a4d70 *sub_1440d89a0(void *a1)
{
    struct s_1440d89a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a4d70 *v10;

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
            v10 = ((struct class_1465a4d70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a4d70 *)(v10))->ctor_2(a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
