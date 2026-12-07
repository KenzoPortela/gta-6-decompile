#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b10250.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140a33020.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465290f0 *class_1465290f0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465290f0_vtbl *)((void *)&g_1465290f0));
    this->f0x30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 29) = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_32 = 0;
    this->f0x50_64 = (uint64_t)&g_146529470;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 189) = 0;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 245) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0x170_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    this->f0x1a8_32 = 0;
    this->f0x180_64 = (uint64_t)&g_146529478;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 445) = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    this->f0x1f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 593) = v256(0, 0, 0, 0);
    this->f0x2a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 648) = v256(0, 0, 0, 0);
    this->f0x280_64 = (uint64_t)&g_146529480;
    this->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 725) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 757) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 789) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 821) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 853) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x3b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1009) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    this->f0x428_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x440_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x478_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1112) = v256(0, 0, 0, 0);
    this->f0x450_64 = (uint64_t)&g_146529470;
    this->f0x490_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x4a8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1213) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1269) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x570_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1296) = v256(0, 0, 0, 0);
    this->f0x5a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1416) = v256(0, 0, 0, 0);
    this->f0x580_64 = (uint64_t)&g_146529478;
    *(uint128_u *)(((char *)((void *)this)) + 1469) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    this->f0x5f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1617) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0, 0, 0, 0);
    this->f0x6a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1672) = v256(0, 0, 0, 0);
    this->f0x680_64 = (uint64_t)&g_146529480;
    this->f0x6c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1712) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1749) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1736) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1781) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1768) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1813) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1800) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1845) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1832) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1877) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1864) = 0;
    this->f0x7b0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    this->f0x7d0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1984) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2033) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    this->f0x828_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2072) = 0;
    this->f0x840_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2096) = 0;
    this->f0x860_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2128) = 0;
    this->f0x878_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2152) = 0;
    sub_142c0dba0(((struct s_142c0dba0_0 *)(((char *)((void *)this)) + 2176)));
    sub_142c0dba0(((struct s_142c0dba0_0 *)(((char *)((void *)this)) + 2656)));
    this->f0xc40_64 = 0;
    this->f0xc48_64 = 0x3f800000;
    this->f0xc50_64 = 0xffffffff00000000;
    this->f0xc58_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3168) = 0;
    this->f0xc70_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3200) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 3208) = 0x3f0000003f000000;
    this->f0xca8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3216) = 0;
    this->f0xca0_8 = 0;
    sub_142c0dba0(((struct s_142c0dba0_0 *)(((char *)((void *)this)) + 3248)));
    sub_142c0dba0(((struct s_142c0dba0_0 *)(((char *)((void *)this)) + 3728)));
    *(uint128_t *)(((char *)((void *)this)) + 4208) = 0;
    this->f0x1080_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4245) = 0;
    return this;
}

struct class_146529470 *class_146529470::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146529470_vtbl *)((void *)&g_146529470));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

struct class_1465290f0 *class_1465290f0::vf0(uint32_t a2)
{
    struct s_143b106e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143b107c0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafc8));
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

void class_1465290f0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_143b107c0(struct s_143b107c0_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v12, *v13, *v15, *v19, *v20, *v22, *v26, *v27;
    int32_t v2, v9, v16, v23;
    uint64_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v24, v25, v28;

    v1 = (void *)a1->f0xe98_64;
    v2 = a1->f0xe94_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 7;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 116) = 0;
            v6 = ((char *)(v5)) + 120;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 112) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 128;
        } while (v3 != v4);
        v1 = (void *)a1->f0xe98_64;
    }
    a1->f0xe94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xe90_32 = 0;
    a1->f0xe98_64 = 0;
    v8 = (void *)a1->f0xcb8_64;
    v9 = a1->f0xcb4_32;
    if (v9 != 0) {
        v10 = (int64_t)v9 << 7;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            *(uint32_u *)(((char *)(v12)) + 116) = 0;
            v13 = ((char *)(v12)) + 120;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 112) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 128;
        } while (v10 != v11);
        v8 = (void *)a1->f0xcb8_64;
    }
    a1->f0xcb4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0xcb0_32 = 0;
    a1->f0xcb8_64 = 0;
    v15 = (void *)a1->f0xa68_64;
    v16 = a1->f0xa64_32;
    if (v16 != 0) {
        v17 = (int64_t)v16 << 7;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            *(uint32_u *)(((char *)(v19)) + 116) = 0;
            v20 = ((char *)(v19)) + 120;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v19)) + 112) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 128;
        } while (v17 != v18);
        v15 = (void *)a1->f0xa68_64;
    }
    a1->f0xa64_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0xa60_32 = 0;
    a1->f0xa68_64 = 0;
    v22 = (void *)a1->f0x888_64;
    v23 = a1->f0x884_32;
    if (v23 != 0) {
        v24 = (int64_t)v23 << 7;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            *(uint32_u *)(((char *)(v26)) + 116) = 0;
            v27 = ((char *)(v26)) + 120;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(((char *)(v26)) + 112) = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 128;
        } while (v24 != v25);
        v22 = (void *)a1->f0x888_64;
    }
    a1->f0x884_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x880_32 = 0;
    a1->f0x888_64 = 0;
    a1->f0x450_64 = (uint64_t)&g_146529470;
    a1->f0x50_64 = (uint64_t)&g_146529470;
    return;
}
