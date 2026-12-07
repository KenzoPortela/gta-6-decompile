#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144700300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_14141d510.h"
#include "americas/src/sub_story/game/network/network_141a537b0.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/peds/peds_143a38fc0.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea8e0.h"
#include "americas/src/sub_story/game/task/ai_1459207e0.h"

struct class_146667590 *class_146667590::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    this->vt = ((struct class_146667590_vtbl *)((void *)&g_14666d5a0));
    ((struct class_1463948f0 *)((struct class_1463948f0 *)v1))->ctor();
    *(ptr_u *)v1 = (void *)&g_14671a150;
    this->f0x108_64 = 0;
    this->f0x118_64 = 127;
    this->f0x110_64 = 0xffffffff00000000;
    this->f0x120_32 = 0;
    this->f0x12c_32 = 1000;
    this->vt = ((struct class_146667590_vtbl *)((void *)&g_146667590));
    *(ptr_u *)v1 = (void *)&g_146667a10;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = 0;
    this->f0x148_64 = 0xffffffff;
    this->f0x150_8 = 0;
    this->f0x151_16 = 257;
    *(uint128_u *)(((char *)((void *)this)) + 339) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 348) = 0;
    this->f0x174_64 = 0x1ffff0001ffff;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x18c_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0xffffffff00000000;
    this->f0x1d0_8 = 0;
    this->f0x1dc_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    this->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1d8_32 = 4;
    this->f0x1f0_64 = 4;
    this->f0x238_32 = 3;
    this->f0x23c_8 = 0;
    this->f0x240_64 = 2;
    this->f0x250_64 = 2;
    this->f0x278_32 = 3;
    this->f0x27c_8 = 0;
    sub_1456ea8e0(((struct s_1403785b0_1 *)(((char *)((void *)this)) + 640)));
    sub_141a537b0(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 696)));
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    this->f0x310_64 = 0;
    this->f0x318_32 = 0xffffffff;
    this->f0x31c_16 = 32;
    this->f0x31e_16 = 0;
    this->f0x320_32 = 0;
    this->f0x324_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0x20ffffffff;
    this->f0x348_32 = 0;
    this->f0x34c_8 = 0;
    this->f0x354_32 = 0;
    this->f0x358_8 = this->f0x358_8 & 0xfe;
    ((struct class_14666da20 *)((struct class_14666da20 *)((uint64_t)this + 864)))->ctor();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11;
    if ((*(uint8_t *)&g_14a955012 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x20000);
    }
    if ((*(uint8_t *)&g_14a955092 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x20000);
    }
    this->f0x2d8_32 = 1;
    return this;
}

uint64_t class_14671a150::class_146667590__vf0_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146667590 *)((struct class_146667590 *)((uint64_t)this - 256)))->vf0(a2)));
}

void class_14671a150::sub_144700580()
{
    this->f0x52_8 = 1;
    return;
}

struct class_146667590 *class_146667590::vf0(uint32_t a2)
{
    struct s_144700590_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->sub_144700660();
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

void class_146667590::sub_144700660()
{
    void *v1;
    struct s_1446faf00_0 *v2;
    uint32_t v3, v6;
    struct s_144d9c190_0 *v4;
    uint64_t v5, v8;
    struct s_144d9c190_0 *v7;

    v1 = ((char *)((void *)this)) + 256;
    sub_14015b560(((struct class_1461f7b20 *)(v1)));
    v2 = (struct s_1446faf00_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1446faf00(v2);
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 808)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 768)));
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 696)));
    sub_14141d510(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)));
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 576)));
    v3 = this->f0x254_32;
    if (v3 != 0) {
        v4 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 600));
        v5 = (uint64_t)v3 << 4;
        do {
            sub_144d9c180(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    this->f0x250_64 = 2;
    this->f0x240_64 = 2;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 472)));
    v6 = this->f0x1f4_32;
    if (v6 != 0) {
        v7 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 504));
        v8 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v7);
            v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    this->f0x1f0_64 = 4;
    this->f0x1d8_64 = 4;
    sub_1406ac220(((struct class_14653d610 *)(((char *)((void *)this)) + 384)), 0);
    *(ptr_u *)v1 = (void *)&g_14671a150;
    sub_14015b560(((struct class_1461f7b20 *)(v1)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}

struct class_146667590 *class_146667590__vf4(void)
{
    struct s_144700780_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146667590 *v10;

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
            v10 = ((struct class_146667590 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146667590 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
