#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c58520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"

void sub_141c58520(struct s_141c58520_0 *a1, int32_t a2, struct s_141c58520_2 *a3)
{
    uint128_t xmm9;
    uint64_t r10;
    uint64_t v1, v9, v31, v33;
    uint8_t v2, v3, v5, v6;
    int16_t v4;
    struct s_141c58520_32 *v7;
    void *v8, *v11, *v15, *v16, *v21, *v23;
    uint16_t v10, v37;
    uint128_t v12, v13, v14, v19, v20, v22, v25, v29, v30, v32, v34, v35;
    double v17, v18, v24, v26;
    v256_t v27, v28;
    struct s_141c58520_33 *v36;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)a1->f0x6_16) {
            v2 = 0;
        } else {
            v2 = (int16_t)a1->f0x0_16 <= (int16_t)a3->f0x36_16;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x32_16 > (int16_t)a1->f0x8_16), 0)) {
            v3 = 0;
        } else {
            v4 = a1->f0x2_16;
            v3 = v4 <= (int16_t)a3->f0x38_16;
        }
        if ((int16_t)a3->f0x34_16 > (int16_t)a1->f0xa_16) {
            v5 = 0;
        } else {
            if ((v2 & v3) != 1) {
                v5 = 0;
                goto continue_b17;
            }
            if ((int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
                v5 = 0;
                goto continue_b17;
            }
            v6 = a1->f0xe_8;
            if (v6 == 0) {
                v5 = 1;
                goto continue_b17;
            }
            v7 = (struct s_141c58520_32 *)a3->f0x8_64;
            v8 = (void *)v7->f0x88_64;
            v9 = 0;
            do {
                v10 = a1->f0xc_16;
                v11 = v8 + ((v9 + v10) << 4);
                if (__builtin_expect(!!((*(uint8_t *)(v11 + 3) & 7) == 0), 1)) {
                    v12 = *(uint128_t *)((void *)a3 + 16);
                    v13 = *(uint128_t *)((void *)v7 + 144);
                    v14 = *(uint128_t *)((void *)v7 + 160);
                    v15 = (void *)v7->f0xb0_64;
                    v16 = v15 + (uint64_t)*(uint16_u *)(v11 + 8) * 6;
                    v17 = (double)as_f32((uint32_t)v13);
                    v18 = (double)as_f32((uint32_t)v14);
                    v19 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v13, v13, 1, 2, 6, 7));
                    v20 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v14, v14, 1, 2, 6, 7));
                    v21 = v15 + (uint64_t)*(uint16_u *)(v11 + 6) * 6;
                    v22 = insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16);
                    v23 = v15 + (uint64_t)*(uint16_u *)(v11 + 4) * 6;
                    v24 = f64_fma(v17, (double)(int32_t)*(int16_u *)v21, v18);
                    v25 = insert128(insert128(xmm9, as_u64(v24), 0, 64), as_u32((float)v24), 0, 32);
                    v26 = f64_fma(v17, (double)(int32_t)*(int16_u *)v23, v18);
                    v27 = v_shuffle64x4(v_shuffle64x4(zext256_128(v19), zext256_128(v19), 0, 0, 1, 3), zext256_128(insert128(v13, as_u64(v17), 0, 64)), 4, 1, 2, 3);
                    v28 = v_shuffle64x4(v_shuffle64x4(zext256_128(v20), zext256_128(v20), 0, 0, 1, 3), zext256_128(insert128(v14, as_u64(v18), 0, 64)), 4, 1, 2, 3);
                    v29 = insert128(insert128(xmm9, as_u64(v26), 0, 64), as_u32((float)v26), 0, 32);
                    v30 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v22, v22, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v27, v27, 0, 1, 2, 0), v_shuffle64x4(v28, v28, 0, 1, 2, 0)));
                    v31 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v21 + 2))), v20));
                    v32 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v25, 0, 1, 2, 4);
                    v33 = v_fconvert64to32x2(v_fmuladd64x2(v19, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v23 + 2))), v20));
                    v34 = v_shuffle32x4(v_shuffle32x4(insert128(v29, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v29, 0, 1, 2, 4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, v34) | v_fcmp_olt32x4(v12, v32) | v_fcmp_olt32x4(v12, v30)) & 7) != 0) goto continue_b16;
                    v35 = *(uint128_t *)((void *)a3 + 32);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34, v35) | v_fcmp_olt32x4(v32, v35) | v_fcmp_olt32x4(v30, v35)) & 7) != 0) goto continue_b16;
                }
                v36 = (struct s_141c58520_33 *)a3->f0x0_64;
                v37 = v36->f0xa_16;
                if (v37 < v36->f0x8_16) {
                    *(uint16_u *)(v36->f0x0_64 + ((uint64_t)v37 << 1)) = v10 + (uint32_t)v9;
                    v36->f0xa_16 = v36->f0xa_16 + 1;
                }
            continue_b16:
                v9 = v9 + 1;
            } while (v6 != (uint32_t)v9);
            v5 = 1;
        }
    continue_b17:
        r10 = (v5 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4;
        a1 = (void *)a1 + r10;
    } while ((uint64_t)a1 < v1);
    return;
}
