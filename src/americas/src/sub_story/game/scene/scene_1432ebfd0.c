#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebfd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"

int32_t sub_1432ebfd0(struct s_1432ebfd0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41;
    uint128_t v42, v43, v44, v45;

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = *(v256_u *)a1;
    v3 = *(v256_u *)((void *)a1 + 64);
    v4 = and256(v1, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v5 = and256(v_lshr16x16(v1, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v6 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v5, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v5))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v4, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v4))));
    v7 = v_shuffle32x8(v6, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v8 = v_shuffle32x8(v6, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v9 = or256(v_subsatu8x32(v7, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v7));
    v10 = v_add16x16(and256(v9, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v9, 8));
    v11 = v_add32x8(and256(v10, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v10, 16));
    v12 = or256(v_subsatu8x32(v8, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v8));
    v13 = v_add16x16(and256(v12, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v12, 8));
    v14 = v_add32x8(and256(v13, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v13, 16));
    v15 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v11, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v11, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v14, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v14, 32))));
    v16 = and256(v2, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v17 = and256(v_lshr16x16(v2, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v18 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16))));
    v19 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v20 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v21 = or256(v_subsatu8x32(v19, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v19));
    v22 = v_add16x16(and256(v21, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v21, 8));
    v23 = v_add32x8(and256(v22, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v22, 16));
    v24 = or256(v_subsatu8x32(v20, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v20));
    v25 = v_add16x16(and256(v24, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v24, 8));
    v26 = v_add32x8(and256(v25, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v25, 16));
    v27 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v23, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v23, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v26, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v26, 32))));
    v28 = v_add32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_shuffle64x4(v15, v15, 0, 2, 1, 3));
    v29 = and256(v3, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v30 = and256(v_lshr16x16(v3, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v31 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v30, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v30))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v29, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v29))));
    v32 = v_shuffle32x8(v31, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v33 = v_shuffle32x8(v31, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v34 = or256(v_subsatu8x32(v32, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v32));
    v35 = v_add16x16(and256(v34, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v34, 8));
    v36 = v_add32x8(and256(v35, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v35, 16));
    v37 = or256(v_subsatu8x32(v33, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v33));
    v38 = v_add16x16(and256(v37, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v37, 8));
    v39 = v_add32x8(and256(v38, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v38, 16));
    v40 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v36, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v36, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v39, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v39, 32))));
    v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
    v42 = v_add32x4(trunc128_256(v28), extract128_256(v28, 128));
    v43 = v_add32x4(v42, v_shuffle32x4(v42, v42, 2, 3, 2, 3));
    v44 = v_add32x4(v_shuffle32x4(extract128_256(v41, 128), trunc128_256(v41), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v41, 128), trunc128_256(v41), 1, 3, 5, 7));
    v45 = v_add32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) + ((uint32_t)v_add32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) + popcnt32(a1->f0x60_32) + (popcnt32(a1->f0x68_32) + popcnt32(a1->f0x64_32)));
}
