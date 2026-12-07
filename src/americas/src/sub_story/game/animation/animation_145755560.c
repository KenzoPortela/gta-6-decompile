#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755560.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2850.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"

void sub_145755560(struct s_145755560_0 *a1, struct class_146208640 *a2, void *a3)
{
    uint32_t v1, v7;
    v256_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    void *v6, *v8;
    uint128_t v58, v59;
    uint8_t v60;
    struct s_145755560_33 *v61;
    uint16_t v62;
    int16_t v63;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(v256_u *)(a3 + 64);
    v3 = *(v256_u *)a3;
    v4 = *(v256_u *)(a3 + 96);
    v5 = *(v256_u *)(a3 + 32);
    v6 = (void *)a1->f0x10_64;
    v7 = *(int16_u *)(a2->f0x1a8_64 + 52);
    v8 = v6 + ((uint64_t)v1 << 3);
    v9 = and256(v2, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v10 = and256(v_lshr16x16(v2, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v11 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v10, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v10))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v9, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v9))));
    v12 = v_shuffle32x8(v11, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v13 = v_shuffle32x8(v11, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v14 = or256(v_subsatu8x32(v12, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v12));
    v15 = v_add16x16(and256(v14, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v14, 8));
    v16 = v_add32x8(and256(v15, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v15, 16));
    v17 = or256(v_subsatu8x32(v13, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v13));
    v18 = v_add16x16(and256(v17, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v17, 8));
    v19 = v_add32x8(and256(v18, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v18, 16));
    v20 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v16, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v16, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v19, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v19, 32))));
    v21 = and256(v3, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v22 = and256(v_lshr16x16(v3, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v23 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21))));
    v24 = v_shuffle32x8(v23, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v25 = v_shuffle32x8(v23, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v26 = or256(v_subsatu8x32(v24, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v24));
    v27 = v_add16x16(and256(v26, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v26, 8));
    v28 = v_add32x8(and256(v27, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v27, 16));
    v29 = or256(v_subsatu8x32(v25, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v25));
    v30 = v_add16x16(and256(v29, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v29, 8));
    v31 = v_add32x8(and256(v30, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v30, 16));
    v32 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v28, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v28, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v31, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v31, 32))));
    v33 = and256(v4, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v34 = and256(v_lshr16x16(v4, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v35 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v34, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v34))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v33, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v33))));
    v36 = v_shuffle32x8(v35, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v37 = v_shuffle32x8(v35, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v38 = or256(v_subsatu8x32(v36, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v36));
    v39 = v_add16x16(and256(v38, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v38, 8));
    v40 = v_add32x8(and256(v39, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v39, 16));
    v41 = or256(v_subsatu8x32(v37, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v37));
    v42 = v_add16x16(and256(v41, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v41, 8));
    v43 = v_add32x8(and256(v42, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v42, 16));
    v44 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v40, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v40, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v43, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v43, 32))));
    v45 = and256(v5, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v46 = and256(v_lshr16x16(v5, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v47 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v46, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v46))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v45, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v45))));
    v48 = v_shuffle32x8(v47, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v49 = v_shuffle32x8(v47, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v50 = or256(v_subsatu8x32(v48, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v48));
    v51 = v_add16x16(and256(v50, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v50, 8));
    v52 = v_add32x8(and256(v51, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v51, 16));
    v53 = or256(v_subsatu8x32(v49, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v49));
    v54 = v_add16x16(and256(v53, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v53, 8));
    v55 = v_add32x8(and256(v54, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v54, 16));
    v56 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v52, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v52, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v55, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v55, 32))));
    v57 = v_add32x8(v_add32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v_shuffle64x4(v20, v20, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v_shuffle64x4(v44, v44, 0, 2, 1, 3)));
    v58 = v_add32x4(trunc128_256(v57), extract128_256(v57, 128));
    v59 = v_add32x4(v58, v_shuffle32x4(v58, v58, 2, 3, 2, 3));
    v60 = 0;
    do {
        for (;;) {
            v61 = *(ptr_u *)v6;
            v62 = v61->f0x18_16;
            if (v62 != 0xfffe) {
                v63 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v62 * 5) << 4) + 72);
                if ((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v63 >> 5) << 2)) >> ((uint32_t)(uint16_t)v63 & 0x1f)) & 1) break;
            }
            if ((uint32_t)v_add32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) == v7) break;
            v6 = v6 + 8;
            if (v6 == v8) {
                if ((v60 & 1) == 0) {
                    return;
                }
                sub_140960800(a1, a2);
                sub_140ee2850(a1->f0xc_32, a1->f0x10_64, a2); return;
            }
        }
        sub_14268b9f0(v61, a2);
        v6 = v6 + 8;
        v60 = 1;
    } while (v6 != v8);
    sub_140960800(a1, a2);
    sub_140ee2850(a1->f0xc_32, a1->f0x10_64, a2); return;
}
