#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140080030.h"

uint128_t sub_140080030(void *a1)
{
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 48) = 0xc0000000c0000000;
    *(uint64_u *)(a1 + 56) = 0xc0000000c0000000;
    *(uint64_u *)(a1 + 64) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 72) = 0x3f8000003f800000;
    return sub_1400800b0(a1, -1.9900475f, 0.99007225f);
}

uint128_t sub_140080070(void *a1)
{
    *(uint64_u *)(a1 + 32) = 0x3fc47ef93fc47ef9;
    *(uint64_u *)(a1 + 40) = 0x3fc47ef93fc47ef9;
    *(uint64_u *)(a1 + 48) = 0xc02c44c0c02c44c0;
    *(uint64_u *)(a1 + 56) = 0xc02c44c0c02c44c0;
    *(uint64_u *)(a1 + 64) = 0x3f9964f03f9964f0;
    *(uint64_u *)(a1 + 72) = 0x3f9964f03f9964f0;
    return sub_1400800b0(a1, -1.6906593f, 0.73248076f);
}

uint128_t sub_1400800b0(void *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v3, v5, v7, v8, v10, v11, v12, v14, v15, v16, v17;
    uint128_t v4, v6, v9, v13, v18, v19;

    v1 = as_f32((uint32_t)a3) * as_f32((uint32_t)a2);
    v2 = as_f32((uint32_t)a2) * 0.0f;
    v3 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)a2), -as_f32((uint32_t)a3));
    v4 = insert128(a2, as_u32(v3), 0, 32);
    v5 = f32_fma(-as_f32((uint32_t)a2), 0.0f, -0.0f);
    v6 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = as_f32((uint32_t)a3) * -0.0f;
    v8 = (as_f32((uint32_t)a3) - v3) * as_f32((uint32_t)a2);
    v9 = insert128(a3, as_u32(v8), 0, 32);
    v10 = f32_fma(v2, as_f32((uint32_t)a2), v7);
    v11 = 1.0f - v2;
    v12 = f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)a3), -(v1 * as_f32((uint32_t)a2)));
    v13 = insert128(a3, as_u32(v12), 0, 32);
    v14 = -v11;
    v15 = f32_fma(v14, as_f32((uint32_t)a2), v7);
    v16 = v10 + 1.0f;
    v17 = -(v5 * as_f32((uint32_t)a3));
    v18 = v_shuffle32x4(v13, (uint128_t)as_u32(v5), -1, 4, -1, -1);
    *(uint128_t *)(a1 + 80) = v_shuffle32x4(v_shuffle32x4(v18, insert128(a2, as_u32(v10), 0, 32), 0, 1, 4, 3), insert128(a2, as_u32(f32_fma(-v10, as_f32((uint32_t)a2), v17) + 1.0f), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)(a1 + 96) = v_shuffle32x4(v_shuffle32x4(v18, insert128(a2, as_u32(v16), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(-v16, as_f32((uint32_t)a2), v17)), 0, 1, 2, 4);
    *(uint128_t *)(a1 + 112) = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3f800000, as_u32(v11), 0, 32), 4, 1, 2, 3), v_shuffle32x4(insert128(a3, as_u32(v15), 0, 32), insert128(a3, as_u32(f32_fma(v14, as_f32((uint32_t)a3), -(v15 * as_f32((uint32_t)a2)))), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5);
    *(uint128_t *)(a1 + 128) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v6, 0, 4, 1, 5), v4, 0, 1, 4, 3), v9, 0, 1, 2, 4);
    *(uint128_t *)(a1 + 144) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 4, -1, -1), v9, 0, 1, 4, 3), insert128(a3, as_u32(f32_fma(-v3, as_f32((uint32_t)a3), -(v8 * as_f32((uint32_t)a2)))), 0, 32), 0, 1, 2, 4);
    v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3 ^ u128(0x8000000080000000, 0x8000000080000000), insert128(a3, as_u32(v1), 0, 32), 0, 4, -1, -1), v13, 0, 1, 4, 3), insert128(a3, as_u32(f32_fma(-v1, as_f32((uint32_t)a3), -(v12 * as_f32((uint32_t)a2)))), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)(a1 + 160) = v19;
    return v19;
}
