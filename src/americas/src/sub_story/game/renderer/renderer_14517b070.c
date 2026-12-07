#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b070.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_14517b070(struct s_14517b070_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb00_32;
    if (v1 == 0 || a1->f0xb04_32 == -1) {
        return 0;
    }
    return sub_14517b0a0(v1, (void *)a1 + 2528);
}

int32_t sub_14517b0a0(uint32_t a1, void *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v6;
    v256_t v2, v4, v5, v9, v10, v11, v12, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;
    uint128_t v7, v8, v13, v15, v16, v33, v34;

    v1 = a1;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = (v1 + 7) & 0xfffffffffffffff8;
    v4 = zext256_64(v1 - 1);
    v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = xor256(v11, v_eq32x8(v2, v2));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v6,   a2,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
        v6 = v6 + 8;
        v17 = concat256_128(v15, v16);
        v18 = and256(v17, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v19 = and256(v_lshr16x16(v17, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v20 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v19, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v19))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v18, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v18))));
        v21 = v_shuffle32x8(v20, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
        v22 = v_shuffle32x8(v20, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
        v23 = or256(v_subsatu8x32(v21, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v21));
        v24 = v_add16x16(and256(v23, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v23, 8));
        v25 = v_add32x8(and256(v24, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v24, 16));
        v26 = or256(v_subsatu8x32(v22, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v22));
        v27 = v_add16x16(and256(v26, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v26, 8));
        v28 = v_add32x8(and256(v27, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v27, 16));
        v29 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v25, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v25, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v28, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v28, 32))));
        v30 = concat256_128(v8, v7);
        v31 = v_add32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v30);
        v7 = trunc128_256(v31);
        v8 = extract128_256(v31, 128);
    } while (v3 != v6);
    v32 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v30, v31);
    v33 = v_add32x4(v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 1, 3, 5, 7));
    v34 = v_add32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
}
