#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14180f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/system/system_14011c7c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/renderer/renderer_140d82150.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/audio/audio_144fbfbc0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455313e0.h"

int32_t sub_14180f5a0(struct s_14180f5a0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_14180fab0_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_14180fab0_0 *)a5;
    local_128 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14011c7c0(((struct s_1400016d0_33 *)(a1->f0x30_64)), &local_128) == 0), 0)) {
            return 0;
        }
        v1 = (struct s_14180fab0_0 *)local_128;
    }
    local_e8 = 0;
    local_f8 = 0;
    sub_14180f6f0(&local_e8, &local_f8, &local_11c);
    v2 = sub_14180f710(((struct s_1400016d0_33 *)(a1->f0x30_64)), a3, a4);
    sub_14180fab0(v1, ((struct s_140066da0_32 *)(local_98)));
    v3 = local_11c;
    local_108 = *(uint128_t *)a2;
    v4 = sub_140d82150(((struct s_140091250_1 *)(a1)), local_98, &local_108, v2, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), v3);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    sub_14180fc40(v1, ((struct s_140066da0_32 *)(local_d8)));
    local_118 = *(uint128_t *)a2;
    v5 = sub_140d82150(((struct s_140091250_1 *)(a1)), local_d8, &local_118, v2, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), v3);
    return v5;
}

void sub_14180f6f0(void *a1, void *a2, void *a3)
{
    *(uint64_u *)a1 = 0x3f860a92bf860a92;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3e860a92be860a92;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint32_u *)a3 = 1;
    return;
}

float sub_14180f710(struct s_14180f710_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v4, v9, v14, v15;
    uint32_t v2, v3, v8;
    uint8_t v5;
    uint16_t v6;
    void *v7, *v10, *v12;
    int64_t v11;
    uint128_t v13;
    uint8_t local_350[596];

    v1 = ((uint64_t)(sub_144f20050(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x41700000;
    } else {
        ((struct class_146376fd0 *)((struct class_146376fd0 *)local_350))->ctor_2(((struct s_14180f870_1 *)(v1 + 24)));
        v3 = *(uint32_u *)&local_350[56] - 1;
        if (v3 > 5) {
            v2 = 0x41700000;
        } else {
            v2 = *(uint32_u *)(g_1463772c4 + ((uint64_t)v3 << 2));
        }
        v4 = sub_144fbfbc0(2, a1);
        v5 = *(uint16_u *)a2;
        if ((v5 & 4) != 0) {
            v6 = *(uint16_u *)&g_148fdfae8;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_148fdfae0;
                v8 = *(uint32_u *)&local_350[472];
                v9 = v6;
                v10 = v7;
                v11 = v6;
                do {
                    v9 = v9 >> 1;
                    v12 = ((char *)(v10)) + v9 * 52;
                    if (*(uint32_u *)v12 < v8) {
                        v9 = ~v9 + v11;
                        v10 = ((char *)(v12)) + 52;
                    }
                    v11 = v9;
                } while (v11 > 0);
                if ((uint64_t)v10 != (uint64_t)v7 + (uint64_t)v6 * 52 && *(uint32_u *)v10 == v8) {
                    v13 = sub_1455313e0(((char *)(v10)) + 4, a3, (uint32_t)v4);
                    v2 = as_u32(as_f32((uint32_t)v13) * as_f32(v2));
                    v4 = (uint32_t)v4;
                }
            }
        }
        if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
            v2 = as_u32(as_f32(v2) * *(float_u *)&local_350[592]);
        }
        if (__builtin_expect(!!((v5 & 0x10) != 0), 1)) {
            v14 = *(uint32_u *)&g_148fdfc0c;
        } else {
            if ((v5 & 8) == 0) {
                return as_f32(v2);
            }
            v14 = *(uint32_u *)&g_148fdfc08;
        }
        v15 = ((uint64_t)(sub_142d72460(v14)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v2 = as_u32(as_f32(v2) * *(float_u *)(v15 + ((uint64_t)(uint32_t)v4 << 2)));
        }
    }
    return as_f32(v2);
}

struct class_146376fd0 *class_146376fd0::ctor_2(struct s_14180f870_1 *a2)
{
    uint32_t v1, v6, v8, v9, v10, v11, v12;
    uint64_t v2, v3, v5;
    void *v4, *v7;
    v256_t v13;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)this))->ctor();
    this->vt = ((struct class_146376fd0_vtbl *)((void *)&g_146376fd0));
    memcpy(((char *)((void *)this)) + 48, ((char *)((void *)a2)) + 48, 184);
    this->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x118_64 = 4;
    v1 = a2->f0x11c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        if (v1 > 4) {
            this->f0x118_32 = v1;
        }
        v3 = v2 + ((uint64_t)v1 << 4);
        v4 = ((char *)((void *)this)) + 288;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a2)) + v5 + 304);
            v7 = ((char *)(v4)) + v5;
            *(uint128_u *)v7 = 0;
            *(uint32_u *)(((char *)(v7)) + 16) = v6;
            v5 = v5 + 24;
        } while (v3 != v5);
        this->f0x11c_32 = v1;
    }
    this->f0x190_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0xe8_64 = (uint64_t)&g_1465200f0;
    this->f0x198_32 = a2->f0x198_32;
    this->f0x19c_32 = a2->f0x19c_32;
    this->f0x1a0_32 = a2->f0x1a0_32;
    this->f0x1a4_32 = a2->f0x1a4_32;
    v8 = a2->f0x1b8_32;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_32 = v8;
    v9 = a2->f0x1d0_32;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = v9;
    this->f0x1d8_64 = a2->f0x1d8_64;
    this->f0x1e0_32 = a2->f0x1e0_32;
    v10 = a2->f0x1f8_32;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_32 = v10;
    this->f0x200_32 = a2->f0x200_32;
    v11 = a2->f0x218_32;
    *(uint128_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x218_32 = v11;
    v12 = a2->f0x230_32;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_32 = v12;
    *(v256_u *)(((char *)((void *)this)) + 568) = *(v256_u *)(((char *)((void *)a2)) + 568);
    this->f0x258_64 = a2->f0x258_64;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = a2->f0x270_8;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_8 = a2->f0x288_8;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_8 = a2->f0x2a0_8;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_8 = a2->f0x2b8_8;
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_8 = a2->f0x2d0_8;
    v13 = *(v256_u *)(((char *)((void *)a2)) + 758);
    *(v256_u *)(((char *)((void *)this)) + 728) = *(v256_u *)(((char *)((void *)a2)) + 728);
    *(v256_u *)(((char *)((void *)this)) + 758) = v13;
    return this;
}

void sub_14180fab0(struct s_14180fab0_0 *a1, struct s_14180fab0_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v9;
    uint64_t v2;
    v256_t v5;
    void *v8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = a1->f0x68_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    v5 = *(v256_u *)(((char *)((void *)a1)) + 64);
    a2->f0x28_64 = v2;
    *(v256_u *)a2 = v5;
    a2->f0x20_64 = a1->f0x60_64;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v4;
    v6 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v7 = *(uint128_t *)a2;
    v8 = ((char *)((void *)a2)) + 16;
    v9 = *(uint128_t *)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v7));
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v9));
    return;
}

void sub_14180fc40(struct s_14180fc40_0 *a1, struct s_14180fc40_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v9;
    uint64_t v2;
    v256_t v5;
    void *v8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = a1->f0x68_64;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    v5 = *(v256_u *)(((char *)((void *)a1)) + 64);
    a2->f0x28_64 = v2;
    *(v256_u *)a2 = v5;
    a2->f0x20_64 = a1->f0x60_64;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v4;
    v6 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
    v7 = *(uint128_t *)a2;
    v8 = ((char *)((void *)a2)) + 16;
    v9 = *(uint128_t *)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v6, v7));
    *(uint128_t *)v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v6, v9));
    return;
}
