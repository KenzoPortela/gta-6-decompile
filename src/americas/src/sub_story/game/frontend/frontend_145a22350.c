#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22350.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/network/network_141b330c0.h"
#include "americas/src/sub_story/game/audio/audio_141cce8a0.h"
#include "americas/src/sub_story/game/audio/audio_141cce940.h"
#include "americas/src/sub_story/game/peds/peds_143323130.h"
#include "americas/src/sub_story/game/peds/peds_143323310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"

void sub_145a22350(struct s_145a22350_0 *a1, struct s_145a22350_1 *a2)
{
    uint16_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x0_64;
    } else {
        sub_145a22ae0(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
        v3 = a2->f0x8_16;
        v2 = (void *)a2->f0x0_64;
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_145a22430(a1, v2);
                v2 = v2 + 24;
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (void *)a2->f0x0_64;
        }
    }
    sub_145a223d0(v2, a2->f0xa_16);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

void sub_145a223d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v4 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 24;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145a22430(struct s_145a22430_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a1->f0xa_16), 0)) {
        sub_145a22ae0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint32_u *)v4 = *(uint32_u *)a2;
    sub_145a22490(v4 + 8, a2 + 8); return;
}

struct s_145a22490_0 *sub_145a22490(struct s_145a22490_0 *a1, struct s_145a22490_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a22560(a1, a2);
    return a1;
}

void sub_145a224e0(struct s_145a224e0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_143323130_1 *v4;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 3) * -6148914691236517205;
    v2 = sub_145a22960(a1, (uint32_t)((a2 - a1->f0x0_64) >> 3) * 0xaaaaaaab, (uint32_t)v1);
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v3 = (void *)(v2 + (int64_t)v1 * 24);
        v4 = a3 + 8;
        for (;;) {
            *(uint64_u *)v2 = *(uint64_u *)((void *)v4 - 8);
            sub_143323130(v2 + 8, v4);
            v4 = (void *)v4 + 24;
            v2 = v2 + 24;
            if (v2 >= (uint64_t)v3) break;
        }
    }
    return;
}

void sub_145a22560(struct s_145a22560_0 *a1, struct s_145a22560_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v7, v8, v9, v11, v12, v22, v23;
    v256_t v5, v6, v10, v14, v15, v16, v17, v18;
    void *v13, *v21;
    uint128_t v19, v20;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint64_t)v2 << 3);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = (uint64_t)v2 + 0x1fffffffffffffff;
        v8 = v7 & 0x1fffffffffffffff;
        v9 = v8 - ((uint32_t)v7 & 7) + 8;
        v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(v4 + v11);
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 48), (uint128_t)((uint64_t)v13 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 32), (uint128_t)((uint64_t)v13 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            if (((uint8_t)v19 & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3)) = 0;
            }
            v20 = v_shuffle32x4(v19, v19, 0, 2, 1, 3);
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 8) = 0;
            }
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 16) = 0;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 24) = 0;
            }
            if (((uint8_t)(v20 >> 64) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 32) = 0;
            }
            if (((uint8_t)(v20 >> 80) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 40) = 0;
            }
            if (((uint8_t)(v20 >> 96) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 48) = 0;
            }
            if (((uint8_t)(v20 >> 112) & 1) != 0) {
                *(uint32_u *)(v4 + (v12 << 3) + 56) = 0;
            }
            v12 = v12 + 8;
            v11 = v11 + 64;
        } while (v9 != v12);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v21 = (void *)a2->f0x0_64;
    v22 = (uint32_t)v3 << 3;
    v23 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v23) = *(uint64_u *)(v21 + v23);
        v23 = v23 + 8;
        if (v22 == v23) {
            return;
        }
    }
}

void sub_145a22800(struct s_141cce940_0 *a1, struct s_141cce940_1 *a2)
{
    sub_141cce940(a1, a2);
    sub_141cce940((void *)a1 + 16, (void *)a2 + 16);
    sub_141cce940((void *)a1 + 32, (void *)a2 + 32);
    sub_141cce940((void *)a1 + 48, (void *)a2 + 48);
    sub_141cce940((void *)a1 + 64, (void *)a2 + 64);
    sub_141cce940((void *)a1 + 80, (void *)a2 + 80);
    sub_141cce940((void *)a1 + 96, (void *)a2 + 96);
    sub_141cce940((void *)a1 + 112, (void *)a2 + 112);
    sub_141cce8a0((void *)a1 + 128, (void *)a2 + 128);
    sub_141cce8a0((void *)a1 + 144, (void *)a2 + 144);
    sub_141cce8a0((void *)a1 + 160, (void *)a2 + 160);
    sub_141cce8a0((void *)a1 + 176, (void *)a2 + 176);
    sub_141cce940((void *)a1 + 192, (void *)a2 + 192);
    sub_141cce940((void *)a1 + 208, (void *)a2 + 208);
    sub_141cce940((void *)a1 + 224, (void *)a2 + 224);
    sub_141cce940((void *)a1 + 240, (void *)a2 + 240);
    sub_141cce940((void *)a1 + 256, (void *)a2 + 256);
    sub_141cce940((void *)a1 + 272, (void *)a2 + 272);
    sub_141cce940((void *)a1 + 288, (void *)a2 + 288);
    sub_141cce940((void *)a1 + 304, (void *)a2 + 304); return;
}

void *sub_145a22960(struct s_145a22960_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v13;
    void *v7, *v8, *v10, *v12, *v15;
    struct s_143323130_0 *v9;
    struct s_143323130_0 *v11;
    struct s_143323130_0 *v14;

    v1 = a1->f0x0_64;
    v2 = a2;
    if (__builtin_expect(!!(a3 <= 0), 1)) {
        return (void *)(v1 + v2 * 24);
    }
    v3 = (uint32_t)a3;
    v4 = (v2 << 3) + (v2 << 4);
    v5 = a1->f0x8_16;
    v6 = v5 + v3;
    if (__builtin_expect(!!((uint32_t)v6 > a1->f0xa_16), 0)) {
        v7 = (void *)(v1 + v4);
        v1 = sub_143323310((uint16_t)v6);
        v8 = (void *)a1->f0x0_64;
        if (v8 != v7) {
            v9 = (struct s_143323130_0 *)(v1 + 8);
            do {
                *(uint64_u *)((void *)v9 - 8) = *(uint64_u *)v8;
                sub_143323130(v9, v8 + 8);
                v8 = v8 + 24;
                v9 = (void *)v9 + 24;
            } while (v8 != v7);
            v8 = (void *)a1->f0x0_64;
        }
        v10 = v8 + (uint64_t)a1->f0x8_16 * 24;
        if (v7 != v10) {
            v11 = (struct s_143323130_0 *)(v1 + (v4 + v3 * 24) + 8);
            do {
                *(uint64_u *)((void *)v11 - 8) = *(uint64_u *)v7;
                sub_143323130(v11, v7 + 8);
                v7 = v7 + 24;
                v11 = (void *)v11 + 24;
            } while (v7 != v10);
            v8 = (void *)a1->f0x0_64;
        }
        sub_145851c40(v8, a1->f0xa_16);
        a1->f0x0_64 = v1;
        a1->f0xa_16 = v6;
    } else if (v5 != v2) {
        v12 = (void *)(v1 + v3 * 24);
        v13 = (v5 << 3) + (v5 << 4);
        v14 = (struct s_143323130_0 *)(v1 + v6 * 24 - 16);
        do {
            v15 = (void *)(v1 + v13);
            *(uint64_u *)(v12 + v13 - 24) = *(uint64_u *)(v15 - 24);
            sub_143323130(v14, v15 - 16);
            v13 = v13 - 24;
            v14 = (void *)v14 - 24;
        } while (v4 != v13);
        v1 = a1->f0x0_64;
    }
    a1->f0x8_16 = a1->f0x8_16 + (uint16_t)a3;
    return (void *)(v1 + v2 * 24);
}

void sub_145a22ae0(struct s_145a22ae0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v14;
    void *v2, *v8, *v9, *v10, *v11;
    struct s_145a22ae0_32 *v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                v10 = v9 + 8;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                v11 = v9 + 16;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v7 = v7 + 24;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_145a22ae0_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
            }
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    sub_145a223d0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
