#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e63390.h"

void sub_144e63390(void *a1, uint128_t a2)
{
    float v1, v2;
    uint128_t v3, v4, v7;
    void *v5, *v6, *v8, *v9, *v10, *v11, *v12;

    sub_144e634b0(a1);
    v1 = f32_round_floor(as_f32((uint32_t)a2));
    if (!(5.0f > v1)) {
        return;
    }
    v2 = as_f32((uint32_t)a2) - v1;
    v3 = insert128(a2, as_u32(v2), 0, 32);
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v5 = a1 + 96;
    *(uint128_t *)v5 = v_shuffle32x4(v4, *(uint128_u *)v5, 4, 1, 2, 3);
    v6 = a1 + 112;
    *(uint128_t *)v6 = v4;
    *(uint128_t *)(a1 + 128) = v4;
    if (!(4.0f > v1)) {
        return;
    }
    v7 = v_shuffle32x4(0, v3, 4, 1, 2, 3);
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    v8 = a1 + 64;
    *(uint128_t *)v8 = v4;
    v9 = a1 + 80;
    *(uint128_t *)v9 = v4;
    *(uint128_t *)v5 = v7;
    if (3.0f > v1) {
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        v10 = a1 + 32;
        *(uint128_t *)v10 = v_shuffle32x4(v4, *(uint128_u *)v10, 4, 1, 2, 3);
        v11 = a1 + 48;
        *(uint128_t *)v11 = v4;
        if (2.0f > v1) {
            *(uint128_t *)v11 = 0;
            v12 = a1 + 16;
            *(uint128_t *)v12 = v4;
            *(uint128_t *)v10 = v7;
            if (__builtin_expect(!!(1.0f > v1), 0)) {
                *(v256_u *)v12 = v256(0, 0, 0, 0);
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)a1, v3, 0, 1, 4, 3), v4, 0, 2, 6, 7);
            }
        }
    }
    return;
}

void sub_144e634b0(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 56) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 64) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 72) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 80) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 88) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 96) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 104) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 120) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 128) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 136) = 0x3f8000003f800000;
    return;
}
