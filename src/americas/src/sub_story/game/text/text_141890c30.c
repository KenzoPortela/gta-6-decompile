#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141890c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"

void sub_141890c30(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint8_t a19)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13;
    void *v8, *v10, *v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a16;
    v2 = a13;
    v3 = a12;
    v4 = a10;
    v5 = a8;
    v6 = a7;
    v7 = a17;
    v8 = (void *)a15;
    v9 = a14;
    v10 = (void *)a6;
    v11 = (void *)a5;
    if (a19 != 0) {
        v12 = a11;
        v13 = a9;
        local_98 = *(uint128_t *)v8;
        local_a8 = *(uint128_t *)a2;
        local_b8 = *(uint128_t *)a1;
        sub_141890e30(&local_b8, &local_a8, a3, a4, v13, v12, v2, v9, &local_98, v1, v7, &a18);
    }
    local_c8 = *(uint128_t *)v8;
    local_d8 = *(uint128_t *)v10;
    local_e8 = *(uint128_t *)v11;
    sub_141890e30(&local_e8, &local_d8, v6, v5, v4, v3, v2, v9, &local_c8, v1, v7, &a18);
    return;
}

void sub_141890e30(void *a1, struct s_141890e30_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint128_t xmm4;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v31,
        v36, v37, v38, v39, v40, v41;
    float v2, v16, v17, v18;
    uint32_t v3, v29, v33;
    void *v4, *v34, *v35;
    int32_t v25, v26, v27, v28, v30, v32;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = as_f32(a10);
    v3 = a8;
    v4 = (void *)a12;
    local_b8 = *(uint128_t *)a9;
    local_a8 = v1;
    sub_1404dc970(&local_88, v3, &local_a8, &local_b8);
    v5 = a2->f0x4_32;
    v6 = a2->f0x0_32;
    v7 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5);
    sub_1452d3bc0(&local_98, v3);
    v8 = local_98;
    v9 = a6;
    v10 = rcpps(v8);
    __unknown("unlifted vcvtps2ph",   a5,   &v11);
    v12 = a7;
    v13 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_88);
    v15 = v_fmul32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v16 = f32_fma(v2, 63.75f, 0.5f);
    v17 = f32_fma(255.0f, a4, 0.5f);
    v18 = f32_fma(255.0f, a3, 0.5f);
    v19 = v_fsub32x4(v14, v15);
    v20 = v_fadd32x4(v14, v15);
    v21 = insert128(xmm4, as_u32((float)(int32_t)a11), 0, 32);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v19, 4, 1, 2, 3),   &v22);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v20, v19, 5, -1, -1, -1),   &v23);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v19, v19, 1, 2),   &v24);
    v25 = f32_to_i32_trunc(v17);
    v26 = f32_to_i32_trunc(v18);
    v27 = f32_to_i32_trunc(v16);
    v28 = v25 > 254 ? 255 : v25;
    v29 = ~(v28 >> 31) & v28;
    v30 = v26 > 254 ? 255 : v26;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v21, 4, 1, 2, 3),   &v31);
    v32 = v27 < 255 ? v27 : 255;
    v33 = (v29 << 24) | (~(v32 >> 31) & v32) | (((~(v30 >> 31) & v30) << 16) | (v29 << 8));
    v34 = *(ptr_u *)v4;
    v35 = v34 + 40;
    v36 = (uint16_t)v11;
    __unknown("unlifted vcvtps2ph",   0,   &v37);
    __unknown("unlifted vcvtps2ph",   1.0f,   &v38);
    *(uint128_u *)v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle16x8(v22, v23, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v24, v37, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v_shuffle16x8(pshufb(v_shuffle16x8(v31, v38, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x30201000100, 0x0)), v_shuffle16x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), 0, 1, 6, 7);
    __unknown("unlifted vcvtps2ph",   v20,   &v39);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v20, v20, 1, 1, 3, 3),   &v40);
    *(uint32_u *)(v34 + 16) = v33;
    *(ptr_u *)v4 = v35;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v20, 0, 2, 6, 3, 7),   &v41);
    *(uint128_u *)(v34 + 20) = v_shuffle16x8(v_shuffle32x4(pshufb(v_shuffle16x8(v38, v41, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x706010000000000, 0x100030200000000)), v_shuffle16x8(v39, v40, 0, 8, 1, 9, 2, 10, 3, 11), 4, 1, 2, 3), pshufb(v_shuffle16x8(v31, v11, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x302000001000100, 0x0)), 0, 1, 2, 3, 12, 13, 6, 15);
    *(uint32_u *)(v34 + 36) = v33;
    return;
}
