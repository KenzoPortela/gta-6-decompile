#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086d560.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/1452514a0.h"

int8_t class_14667f230__vf5(struct class_14667f230 *self, struct s_14086d560_1 *a2, struct s_14086d560_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3, v17;
    uint64_t v4, v8, v16, v19, v20, v22;
    v256_t v5, v6, v7, v9, v10, v11, v13, v18, v21, v25, v26, v27, v28, v30, v33, v34, v35;
    uint128_t v12, v23, v24, v29, v31, v32, v36, v37;
    void *v14, *v15;

    v1 = self->f0x20_32;
    v2 = a2->f0x4_32;
    if (((v1 ^ 1) | v2) == 0 || v2 < v1) {
        v3 = a3->f0x8_32;
        v4 = a3->f0x0_64;
        if (v3 != 0) {
            v5 = concat256_128(ymm4h, xmm4);
            v6 = zext256_64((uint64_t)v3 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
                v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
                v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v5, v5));
                v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
                v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v4,   v8,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v13),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v13, 128));
                v8 = v8 + 8;
            } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v8);
        }
        sub_1452514a0(v4, v3);
        return 1;
    }
    v14 = (void *)a3->f0x0_64;
    if (v1 != 0) {
        v15 = (void *)a2->f0x8_64;
        v16 = 0;
        do {
            *(uint32_u *)(v14 + v16) = *(uint32_u *)(v15 + (v16 << 2));
            v16 = v16 + 4;
        } while ((uint64_t)v1 << 2 != v16);
    }
    v17 = a3->f0x8_32;
    if (v17 != 0) {
        v18 = concat256_128(ymm5h, xmm5);
        v19 = (uint64_t)v17 + 0x3fffffffffffffff;
        v20 = v19 & 0x3fffffffffffffff;
        v21 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
            v28 = xor256(v27, v_eq32x8(v18, v18));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v14,   v22,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v22 = v22 + 8;
            v33 = concat256_128(v24, v23);
            v34 = v_fadd32x8(concat256_128(v31, v32), v33);
            v23 = trunc128_256(v34);
            v24 = extract128_256(v34, 128);
        } while (v20 - ((uint32_t)v19 & 7) + 8 != v22);
        v35 = v_select32x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v33, v34);
        v36 = v_fadd32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
            return sub_1452514a0(v14, v17);
        }
    }
    *(uint32_u *)v14 = 0x3f800000;
    return sub_1452514a0(v14, v17);
}
