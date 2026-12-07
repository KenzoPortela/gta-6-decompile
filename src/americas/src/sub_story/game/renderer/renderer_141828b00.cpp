#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792040.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void *sub_141828b00(struct s_141828b00_0 *a1, uint32_t a2)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x2d0_32 != a2) {
        a1->f0x2d0_32 = a2;
    }
    v1 = (void *)sub_144f1f810(a2);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(((char *)(v1)) + 160);
        local_28 = *(uint128_t *)(((char *)(v1)) + 144);
        sub_1418295b0(a1, &local_28, &local_18);
    }
    return v1;
}

uint64_t class_146386f50::vf1(struct s_141828b60_1 *a2)
{
    uint128_t v1;
    struct s_141828b60_32 *v2;
    uint64_t v3;
    uint8_t local_278[305];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[212];

    *(uint32_u *)&local_278[40] = 0;
    *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_278 = (void *)&g_146714218;
    *(uint128_t *)&local_278[48] = 0;
    *(uint32_u *)&local_278[64] = 0x104083;
    *(uint128_u *)&local_278[72] = 0;
    *(uint32_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[92] = 0xbf800000;
    *(uint8_t *)&local_278[100] = 0;
    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_278[168] = 0;
    *(uint8_t *)&local_278[184] = 0;
    *(uint128_t *)&local_278[192] = 0;
    *(uint32_u *)&local_278[208] = 0;
    *(uint8_t *)&local_278[220] = 0;
    *(uint64_u *)&local_278[212] = 0x42700000;
    *(uint128_t *)&local_278[224] = 0;
    *(uint32_u *)&local_278[244] = 0;
    *(v256_u *)&local_278[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[92] = 0x40800000;
    *(uint32_u *)&local_278[240] = 0x1ffff;
    local_138 = 0;
    local_128 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_128, &local_138) == 0) {
        *(uint32_u *)&local_278[244] = 0;
    }
    *(uint128_t *)&local_278[272] = 0;
    *(uint128_t *)&local_278[128] = 0;
    ((float (*)(FD_ANYARGS))sub_140792040)(&local_128, &local_138, a2->f0xf8_16,   &v1);
    *(uint32_u *)&local_278[212] = v1;
    *(uint32_u *)&local_278[64] = 0x104187;
    v2 = (struct s_141828b60_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x104_16 != 0xffff), 0)) {
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_110[40] = 0;
        *(ptr_u *)local_110 = (void *)&g_146714220;
        *(uint32_u *)&local_110[64] = 3;
        *(uint128_u *)&local_110[48] = 0;
        *(uint128_u *)&local_110[72] = 0;
        *(uint32_u *)&local_110[88] = 0;
        *(uint8_t *)&local_110[100] = 0;
        *(uint128_u *)&local_110[104] = 0;
        *(uint32_u *)&local_110[120] = 0;
        *(uint8_t *)&local_110[132] = 0;
        *(uint128_u *)&local_110[136] = 0;
        *(uint32_u *)&local_110[152] = 0;
        *(uint8_t *)&local_110[164] = 0;
        *(uint128_u *)&local_110[168] = 0;
        *(uint128_u *)&local_110[192] = 0;
        *(uint32_u *)&local_110[208] = 3;
        *(uint64_u *)&local_110[92] = 0x41a00000;
        *(uint64_u *)&local_110[124] = 0xbf800000;
        *(uint64_u *)&local_110[156] = 0x40800000;
        *(uint8_t *)&local_110[184] = 1;
        v3 = ((uint64_t)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_110)))));
    } else {
        v3 = ((uint64_t)(sub_141212e60(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)))));
    }
    return v3;
}

struct class_1466b1e60 *class_146385440::vf1(struct s_140050480_36 *a2)
{
    uint128_t v1;
    uint8_t v2, v5;
    uint32_t v3, v4, v12;
    struct s_141828dd0_32 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14;
    struct class_1466b1e60 *v15;
    uint8_t local_318[305];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[321];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint32_u *)&local_318[40] = 0;
    *(v256_u *)&local_318[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_318 = (void *)&g_146714218;
    *(uint128_t *)&local_318[48] = 0;
    *(uint32_u *)&local_318[64] = 0x104083;
    *(uint128_u *)&local_318[72] = 0;
    *(uint32_u *)&local_318[88] = 0;
    *(uint64_u *)&local_318[92] = 0xbf800000;
    *(uint8_t *)&local_318[100] = 0;
    *(v256_u *)&local_318[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_318[168] = 0;
    *(uint8_t *)&local_318[184] = 0;
    *(uint128_t *)&local_318[192] = 0;
    *(uint32_u *)&local_318[208] = 0;
    *(uint64_u *)&local_318[212] = 0x42700000;
    *(uint8_t *)&local_318[220] = 0;
    *(uint128_t *)&local_318[224] = 0;
    *(uint32_u *)&local_318[244] = 0;
    *(v256_u *)&local_318[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_318[92] = 0x40800000;
    *(uint32_u *)&local_318[240] = 0x1ffff;
    local_1d8 = 0;
    local_1c8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_1c8, &local_1d8) == 0) {
        *(uint32_u *)&local_318[244] = 0;
    }
    *(uint128_t *)&local_318[272] = 0;
    *(uint128_t *)&local_318[128] = 0;
    ((float (*)(FD_ANYARGS))sub_140792040)(&local_1c8, &local_1d8, a2->f0xf8_16,   &v1);
    *(uint32_u *)&local_318[64] = 0x104187;
    *(uint32_u *)&local_318[212] = v1;
    ((struct class_1462b08f0 *)((struct class_1462b08f0 *)local_1b8))->ctor();
    *(uint32_u *)&local_1b8[68] = this->f0x10_32;
    *(uint32_u *)&local_1b8[100] = this->f0x14_32;
    *(uint32_u *)&local_1b8[132] = this->f0x18_32;
    *(uint32_u *)&local_1b8[164] = this->f0x1c_32;
    v2 = this->f0x20_8;
    v3 = (uint32_t)v2 ^ 1;
    if (*(uint32_u *)&local_1b8[192] != v3) {
        *(uint32_u *)&local_1b8[192] = v3;
    }
    v4 = this->f0x21_8;
    if (*(uint32_u *)&local_1b8[264] != v4) {
        *(uint32_u *)&local_1b8[264] = v4;
    }
    *(float_u *)&local_1b8[292] = this->f0x24_f32 * 0.017453292f;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v5 = this->f0x28_32;
    }
    if (*(uint8_t *)&local_1b8[320] != v5) {
        *(uint8_t *)&local_1b8[320] = v5;
    }
    sub_1451b9ca0(local_68, ((char *)((void *)this)) + 48);
    sub_1451b9ca0(local_48, ((char *)((void *)this)) + 64);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((struct class_1466b1e60 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466b1e60 *)(v15))->ctor(((struct class_146714218 *)(local_318)), ((struct s_1418295d0_2 *)(local_1b8)));
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

struct class_1462b08f0 *class_1462b08f0::ctor()
{
    void *v1, *v2;
    uint128_t local_38;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 368;
    this->vt = ((struct class_1462b08f0_vtbl *)((void *)&g_1462b08f0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    v2 = ((char *)((void *)this)) + 336;
    this->f0x44_64 = 0x40a00000;
    this->f0x4c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    this->f0x64_64 = 0x41200000;
    this->f0x6c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    this->f0x84_64 = 0x41a00000;
    this->f0x8c_8 = 0;
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xac_8 = 0;
    this->f0xa4_64 = 0x41f00000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x108_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 285) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    local_38 = 0;
    sub_1451b9ca0(v2, &local_38);
    local_38 = 0;
    sub_1451b9ca0(v1, &local_38);
    return this;
}

struct class_1466af180 *class_146384c20__vf1(uint64_t a1, struct s_1418291f0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1418291f0_32 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint32_t v14;
    void *v16;
    struct class_1466af180 *v17;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[305];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    local_1c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1c8, local_188);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v_fmul32x4(v1, u128(0x457a0000457a0000, 0x457a0000457a0000)), *(uint128_u *)local_188);
    VCALL(a2, 138)(a2, local_188, 0);
    v7 = v_shuffle32x4(v6, *(uint128_u *)local_188, 0, 1, 6, 3);
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_1e8 = 0;
    local_1d8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_1d8, &local_1e8) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    local_198 = v7;
    sub_1452fe1a0(local_188, &local_198);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_188[92] = *(uint32_u *)(g_1461680f8 + ((uint64_t)(a2->f0xfa_8 == 1) << 2));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((struct class_1466af180 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            local_1a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
            local_1b8 = 0;
            ((struct class_1466af180 *)(v17))->ctor(((struct s_140fdecc0_1 *)(local_188)), &local_1b8, &local_1a8);
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

struct class_1466af180 *class_1466af180::ctor(struct s_140fdecc0_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466af180_vtbl *)((void *)&g_1466af180));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 605) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 637) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 672) = *(uint128_t *)a4;
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 700) = 0;
    local_28 = *(uint128_t *)a4;
    this->f0x2cc_64 = 0;
    local_38 = *(uint128_t *)a3;
    sub_1418295b0(this, &local_38, &local_28);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21d;
    if ((*(uint8_t *)&g_14a955053 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x20000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

void sub_1418295b0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + 656) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 672) = *(uint128_t *)a3;
    return;
}
