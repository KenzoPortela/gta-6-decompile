#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb6070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141cb6070(struct s_141cb6070_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    a1->f0x29c_32 = 624;
    a1->f0x1d0_64 = sub_144f97130(4992);
    a1->f0x1d8_32 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 + 3;
        v4 = v3 >> 2;
        sub_141cb60f0(((uint64_t)(uint32_t)v1 << 3) + a1->f0x1d0_64, v4 + 1, v3);
        v5 = v4 + v1 + 1;
        *(uint32_u *)((void *)a1 + (v2 << 1) + 476) = v5;
        v1 = v5;
        v2 = v2 + 2;
    } while (v2 != 96);
    return;
}

void sub_141cb60f0(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    v256_t v1, v6, v7, v10, v11, v12, v15, v16, v19, v20, v21;
    uint32_t v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v9, v22, v23, v25, v26, v31, v32;
    uint128_t v13, v14, v17, v18;
    float v24, v27, v28, v30;
    void *v29;
    uint8_t local_388[36];
    uint8_t local_364[388];
    uint8_t local_1e0[392];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    memset(local_364, 0, 388);
    memset(local_1e0, 0, 392);
    sub_141cb62e0(local_1e0, (uint32_t)a3);
    v1 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v2 = a3 / 2;
    v3 = v2 > 1 ? v2 : 1;
    v4 = (uint64_t)local_388 + ((uint64_t)v3 << 2);
    v5 = (v3 + 7) & 0xfffffff8;
    *(float_u *)&local_388[32] = *(float_u *)(v4 + 424) * 0.5f;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = v4 + 392;
    do {
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v1, v1));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shuffle32x4(v13, v13, 0, 2, 1, 3);
        v15 = v_shl32x8(v_zext16to32x8(v14), 31);
        v16 = v_shl32x8(v_zext16to32x8(pshufb(v14, u128(0x200040006, 0x8000a000c000e))), 31);
        __unknown("unlifted vmaskmovps mem=read",   v9,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
        v9 = v9 - 32;
        v19 = concat256_128(v17, v18);
        v20 = v_shuffle32x8(v19, v19, 3, 2, 9, 8, 7, 6, 13, 12);
        v21 = v_shuffle64x4(v20, v20, 2, 3, 0, 1);
        __unknown("unlifted vmaskmovps mem=rw",   local_388,   v8,   trunc128_256(v21),   trunc128_256(v15),   extract128_256(v21, 128),   extract128_256(v15, 128));
        v8 = v8 + 8;
    } while (v5 != v8);
    if ((v3 >> 1) + 1 != a2) {
        return;
    }
    v22 = a2;
    v23 = 0;
    v24 = 0.0f;
    do {
        v25 = v23 << 3;
        v26 = (uint64_t)local_388 + v25;
        v27 = *(float_u *)(v26 + 36);
        v28 = v27 + *(float_u *)(v26 + 32);
        v24 = v28 + v24;
        v29 = a1 + v25;
        *(float_u *)(v29 + 4) = v28;
        *(float_u *)v29 = f32_fma((float)(int32_t)v23, 2.0f, v27 / v28);
        v23 = v23 + 1;
    } while (v22 != v23);
    v30 = 1.0f / v24;
    v31 = 0;
    do {
        v32 = (uint64_t)a1 + (v31 << 3) + 4;
        *(float_u *)v32 = 0.5f * *(float_u *)v32 * v30;
        v31 = v31 + 1;
    } while (v22 != v31);
    return;
}

void sub_141cb62e0(void *a1, int32_t a2)
{
    uint128_t xmm2;
    uint64_t v1, v2, v3, v5, v12, v16;
    float v4, v6, v7, v9, v10;
    uint128_t v8, v20, v22, v23;
    v256_t v11, v13, v14, v15, v17, v18, v19, v21, v24;

    if (a2 < 1) {
        return;
    }
    v1 = *(uint64_u *)erff;
    v2 = (uint32_t)a2;
    v3 = (uint32_t)-(a2 / 2);
    v4 = 4.242641f / (float)a2;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = (float)(int32_t)(v3 + v5);
        v8 = ((fn_t)v1)(insert128(xmm2, as_u32((v7 + 0.5f) * v4), 0, 32));
        v9 = 0.5f * (as_f32((uint32_t)v8) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(insert128(xmm2, as_u32((v7 + -0.5f) * v4), 0, 32))));
        v10 = v6 + v9;
        *(float_u *)(a1 + (v5 << 2)) = v9;
        v5 = v5 + 1;
        xmm2 = __clobbered_xmm2;
        v6 = v10;
    } while (v2 != v5);
    v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v12 = (uint32_t)(a2 + 7) & 0xfffffff8;
    v13 = zext256_64(v2 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = zext256_32(as_u32(1.0f / v10));
    v16 = 0;
    do {
        v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
        v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v11, v11));
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v16,   a1,   trunc128_256(v21),   extract128_256(v21, 128),   &v22,   &v23);
        v24 = v_fmul32x8(concat256_128(v22, v23), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0));
        __unknown("unlifted vmaskmovps mem=rw",   v16,   a1,   trunc128_256(v21),   trunc128_256(v24),   extract128_256(v21, 128),   extract128_256(v24, 128));
        v16 = v16 + 8;
    } while (v12 != v16);
    return;
}
