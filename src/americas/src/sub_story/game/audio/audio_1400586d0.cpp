#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400586d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa7710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e917f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1400586d0(struct s_1400586d0_0 *a1, uint64_t a2, void *a3)
{
    struct class_1466d14c0 *v1;
    v256_t v2;
    uint8_t local_78[80];

    if (__builtin_expect(!!(a1->f0x42b_8 == 1), 0)) {
        v1 = (struct class_1466d14c0 *)a1->f0xa60_64;
        if (v1 == NULL) {
            v1 = (struct class_1466d14c0 *)sub_144f97130(32);
            ((struct class_1466d14c0 *)(v1))->ctor();
            ((struct class_1466d14c0 *)(v1))->sub_140058930();
            a1->f0xa60_64 = (uint64_t)v1;
            a2 = (uint32_t)a2;
        }
        *(uint32_u *)local_78 = a2;
        v2 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_78[16] = *(v256_u *)a3;
        *(v256_u *)&local_78[48] = v2;
        ((struct class_1466d14c0 *)(v1))->sub_140058760(local_78);
    }
    return;
}

void class_1466d14c0::sub_140058760(void *a2)
{
    uint32_t v1, v6;
    int16_t v2;
    void *v3, *v4, *v8;
    uint64_t v5;
    v256_t v7, v9;

    v1 = *(uint32_u *)a2 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return;
    }
    v2 = this->f0x18_16;
    v3 = (void *)this->f0x10_64;
    if (v2 != 0) {
        v4 = v3;
        v5 = v2;
        do {
            v6 = *(uint32_u *)v4 & 0xfffffff;
            if (((v6 != v1) | (v6 == 0xfffffff)) == 0) {
                v7 = *(v256_u *)(((char *)(a2)) + 16);
                *(v256_u *)(((char *)(v4)) + 48) = *(v256_u *)(((char *)(a2)) + 48);
                *(v256_u *)(((char *)(v4)) + 16) = v7;
                return;
            }
            v4 = ((char *)(v4)) + 80;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 > 9) {
            return;
        }
    }
    this->f0x18_16 = v2 + 1;
    v8 = ((char *)(v3)) + ((uint32_t)((uint64_t)v2 * 5) << 4);
    *(uint32_u *)v8 = *(uint32_u *)a2;
    v9 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)(v8)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v8)) + 48) = v9;
    return;
}

void sub_140058810(struct s_140058810_0 *a1, float a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)a3 * a2));
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = *(uint64_u *)&g_14ab4e7c0;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v3;
        v4 = ((uint32_t)v3 & 0x7fffffff) % a3;
        local_4c = v4;
        sub_144e917f0(a1, ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            v5 = *(uint32_u *)&local_48[12];
            *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v5 & 0xf) << 2) + 16) = v4;
        }
    } while (a1->f0x4_32 < v1);
    return;
}

int8_t sub_1400588d0(struct s_1400588d0_0 *a1)
{
    uint64_t rax;

    if ((a1->f0x34_8 & 1) == 0) {
        if ((a1->f0xb4_32 & 0x3e) == 46) {
            rax = sub_141fa7710(a1);
            if ((uint8_t)rax != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

struct class_1466d14c0 *class_1466d14c0::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466d14c0_vtbl *)((void *)&g_1466d14c0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

void class_1466d14c0::sub_140058930()
{
    uint64_t v1;
    struct s_140058930_32 *v2;

    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v2 = (struct s_140058930_32 *)sub_144d9c140(16, 800);
    if (v2 != NULL) {
        v2->f0x0_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 16) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 32) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 40) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 48) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 56) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 64) = 0;
        v2->f0x50_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 96) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 104) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 112) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 120) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 128) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 136) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 144) = 0;
        v2->f0xa0_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 176) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 184) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 192) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 200) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 208) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 216) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 224) = 0;
        v2->f0xf0_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 256) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 264) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 272) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 280) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 288) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 296) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x140_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 336) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 344) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 352) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 360) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 368) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 376) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 384) = 0;
        v2->f0x190_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 416) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 424) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 432) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 440) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 448) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 456) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 464) = 0;
        v2->f0x1e0_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 496) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 504) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 512) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 520) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 528) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 536) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 544) = 0;
        v2->f0x230_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 576) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 584) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 592) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 600) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 608) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 616) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 624) = 0;
        v2->f0x280_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 656) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 664) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 672) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 680) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 688) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 696) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2d0_32 = 0xfffffff;
        *(uint64_u *)(((char *)((void *)v2)) + 736) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 744) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 752) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v2)) + 760) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 768) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 776) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v2)) + 784) = 0;
    }
    this->f0x1a_16 = 10;
    this->f0x10_64 = (uint64_t)v2;
    return;
}
