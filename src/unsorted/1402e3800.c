#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e3a60.h"
#include "unsorted/1451a34b0.h"
#include "unsorted/145ef5c40.h"

void sub_1402e3800(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3;
    uint64_t v4, v8;
    v256_t v5, v6, v7, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    uint128_t v9, v10, v15, v17, v18, v35, v36;
    uint8_t local_d5[1];
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = *(uint32_u *)&g_14a226be4;
    v2 = *(uint32_u *)&g_14909a440;
    local_d0 = *(uint32_u *)&g_14a21b794;
    local_d4 = v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_14909a438;
        v5 = concat256_128(ymm5h, xmm5);
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v5, v5));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v4,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v8 = v8 + 8;
            v19 = concat256_128(v17, v18);
            v20 = and256(v19, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v21 = and256(v_lshr16x16(v19, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v22 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v20, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v20))));
            v23 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v24 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v25 = or256(v_subsatu8x32(v23, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v23));
            v26 = v_add16x16(and256(v25, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v25, 8));
            v27 = v_add32x8(and256(v26, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v26, 16));
            v28 = or256(v_subsatu8x32(v24, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v24));
            v29 = v_add16x16(and256(v28, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v28, 8));
            v30 = v_add32x8(and256(v29, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v29, 16));
            v31 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v27, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v27, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v30, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v30, 32))));
            v32 = concat256_128(v10, v9);
            v33 = v_add32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v32);
            v9 = trunc128_256(v33);
            v10 = extract128_256(v33, 128);
        } while ((((uint64_t)v2 + 7) & 0xfffffffffffffff8) != v8);
        v34 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v32, v33);
        v35 = v_add32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
        v36 = v_add32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v3 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    *(ptr_u *)local_a8 = local_d5;
    *(ptr_u *)&local_a8[8] = (void *)sub_145ef5c40;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    local_cc = v3;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1451a34b0(local_a8, &local_d0, &local_d4, &local_cc);
    *(uint32_u *)&g_14a49c540 = 0;
    *(ptr_u *)local_c8 = local_d5;
    *(ptr_u *)&local_c8[8] = (void *)sub_1402e3a60;
    *(ptr_u *)&local_c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1451a34b0(local_c8, &local_d0, &local_d4, &local_cc);
    return;
}
