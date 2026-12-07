#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_141cc9cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_14653d3b0 *class_14653d3b0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    struct s_145a1a6e0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_14653d3b0_vtbl *)((void *)&g_14653d3b0));
    this->f0x10_64 = 16;
    this->f0xa0_64 = 8;
    sub_145a1a810(((struct s_145a1a810_0 *)(((char *)((void *)this)) + 304)), a2);
    this->f0x19e0_32 = 0x1ffff;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    this->f0x19e0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)(((char *)((void *)this)) + 6628) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)this)) + 6636) = 0;
    this->f0x19f4_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(__noarg)   + 0xdbf37bff;
    this->f0x19f8_64 = 0;
    this->f0x1a00_32 = 0;
    sub_141cc9cb0(((struct s_141cc9cb0_0 *)(((char *)((void *)this)) + 6664)));
    this->f0x1ac0_64 = 2;
    this->f0x1ac8_8 = 0;
    this->f0x1adc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6860) = 0;
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 6884)));
    this->f0x1c14_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7200) = 0;
    this->f0x1c30_16 = 0;
    this->f0x1c34_64 = 0x1ffff0001ffff;
    return this;
}

struct s_145a1a810_0 *sub_145a1a810(struct s_145a1a810_0 *a1, void *a2)
{
    sub_145a1a870(((struct s_141639df0_0 *)(a1)), ((uint64_t)(a2)));
    a1->f0x110_64 = 16;
    a1->f0x1820_64 = 0x900000009;
    *(v256_u *)(((char *)((void *)a1)) + 6248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 6276) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145a1a870_0 *sub_145a1a870(struct s_145a1a870_0 *a1, uint64_t a2)
{
    sub_145a1a8c0(((struct s_145a1a8c0_0 *)(a1)));
    a1->f0x104_32 = 0xffffffff;
    a1->f0x10c_16 = 256;
    a1->f0x94_32 = 50;
    sub_14163a210(a1, 1);
    sub_141639df0(a1, a2, 0);
    return a1;
}

struct s_145a1a8c0_0 *sub_145a1a8c0(struct s_145a1a8c0_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x78_64 = 0;
    a1->f0x98_64 = 7;
    a1->f0xdc_64 = 0xbf800000bf800000;
    sub_14163ae40(((struct s_141639df0_0 *)(a1)), 1, 1, 1);
    a1->f0x94_32 = 1000;
    return a1;
}
