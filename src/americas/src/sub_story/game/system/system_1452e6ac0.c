#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e6ac0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_1452e6ac0(struct s_1452e6ac0_0 *a1, void *a2, struct s_1452e6ac0_2 *a3)
{
    uint128_t v1, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v44, v45, v46, v47, v48,
        v50, v51, v52, v53;
    float v2, v3, v6, v25, v49;
    int32_t v4;
    int16_t v7, v27;
    int32_t v18, v39, v41;

    v2 = a3->f0x8_f32;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v3 = a3->f0x4_f32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) == 0), 1)) {
        return;
    }
    v4 = (uint32_t)a1->f0xc_8 & 0x3f;
    if (v4 != 2) {
        if (v4 > 17) {
            if (v4 == 20) {
                v5 = a1->f0x0_32;
                v6 = (v2 + v3) * 0.5f;
                v7 = a1->f0xa_16;
                __unknown("unlifted vcvtph2ps",   a1->f0x2_16,   &v8);
                __unknown("unlifted vcvtph2ps",   v5,   &v9);
                __unknown("unlifted vcvtph2ps",   v7,   &v10);
                v11 = (uint128_t)as_u32(v6 * as_f32((uint32_t)v9));
                v12 = a1->f0x8_32;
                v13 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v10));
                __unknown("unlifted vcvtps2ph",   v6 * as_f32((uint32_t)v8),   &v14);
                __unknown("unlifted vcvtps2ph",   v11,   &v15);
                __unknown("unlifted vcvtps2ph",   v13,   &v16);
                __unknown("unlifted vcvtph2ps",   v12,   &v17);
                a1->f0x0_32 = ((uint32_t)v14 << 16) | (uint16_t)v15;
                v18 = (uint32_t)v16 << 16;
                __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v17)), 0, 32),   &v19);
                a1->f0x8_32 = v18 | (uint16_t)v19;
                return;
            }
            if ((uint32_t)(v4 - 18) < 2) {
                v20 = v_shuffle32x4((uint128_t)as_u32((v2 + v3) * 0.5f), v1, 0, 0, 4, 7);
                *(uint128_t *)a3 = v20;
                v21 = *(uint128_t *)a1;
                v22 = v_fmul32x4(v20, v21);
                v23 = v_shuffle32x4(v22, v21, 0, 1, 2, 7);
                *(uint128_t *)a1 = v23;
                return;
            }
            if (v4 == 21) {
                v24 = a1->f0x0_32;
                v25 = (v2 + v3) * 0.5f;
                v26 = a1->f0x8_32;
                v27 = a1->f0x6_16;
                v28 = a1->f0xa_16;
                __unknown("unlifted vcvtph2ps",   a1->f0x2_16,   &v29);
                __unknown("unlifted vcvtph2ps",   v28,   &v30);
                __unknown("unlifted vcvtph2ps",   v24,   &v31);
                __unknown("unlifted vcvtph2ps",   v26,   &v32);
                v33 = (uint128_t)as_u32(v3 * as_f32((uint32_t)v30));
                v34 = (uint128_t)as_u32(v25 * as_f32((uint32_t)v31));
                v35 = insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)v32)), 0, 32);
                __unknown("unlifted vcvtps2ph",   v25 * as_f32((uint32_t)v29),   &v36);
                __unknown("unlifted vcvtps2ph",   v34,   &v37);
                v38 = a1->f0x4_32;
                v39 = (uint32_t)v36 << 16;
                __unknown("unlifted vcvtph2ps",   v27,   &v40);
                v41 = v39 | (uint16_t)v37;
                __unknown("unlifted vcvtph2ps",   v38,   &v42);
                v43 = (uint128_t)as_u32(v25 * as_f32((uint32_t)v42));
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, (uint128_t)as_u32(v25 * as_f32((uint32_t)v40)), 4, 1, 2, 3),   &v44);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v33, 4, 1, 2, 3),   &v45);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v35, 4, 1, 2, 3),   &v46);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v43, 4, 1, 2, 3),   &v47);
                v48 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v47, v46, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 1, 1), (uint128_t)v41, 4, 1, 2, 3), *(uint128_u *)a1, 0, 1, 2, 7);
                *(uint128_t *)a1 = v23;
                return;
            }
        } else {
            if (v4 == 1) {
                v49 = (v2 + as_f32((uint32_t)v1)) * 0.5f;
                a3->f0x0_f32 = v49;
                v21 = *(uint128_t *)a1;
                v50 = v_fmul32x4(v21, v_shuffle32x4(v1, (uint128_t)as_u32(v49), 4, 1, 2, 3));
                v22 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v50, 4, 5, 2, 3);
                v23 = v_shuffle32x4(v22, v21, 0, 1, 2, 7);
                *(uint128_t *)a1 = v23;
                return;
            }
            if (v4 == 5) goto L_1452e6b10;
        }
        v51 = (uint128_t)as_u32((v2 + as_f32((uint32_t)v1)) * 0.5f);
        v52 = v_shuffle32x4(v_shuffle32x4(v1, v51, 4, 1, 2, 3), v51, 0, 1, 4, 3);
        *(uint128_t *)a3 = v52;
        v21 = *(uint128_t *)a1;
        v22 = v_fmul32x4(v52, v21);
        v23 = v_shuffle32x4(v22, v21, 0, 1, 2, 7);
        *(uint128_t *)a1 = v23;
        return;
    }
L_1452e6b10:
    v53 = v_shuffle32x4((uint128_t)as_u32((v2 + as_f32((uint32_t)v1)) * 0.5f), v1, 0, 0, 5, 7);
    *(uint128_t *)a3 = v53;
    v21 = *(uint128_t *)a1;
    v22 = v_fmul32x4(v53, v21);
    v23 = v_shuffle32x4(v22, v21, 0, 1, 2, 7);
    *(uint128_t *)a1 = v23;
    return;
}
