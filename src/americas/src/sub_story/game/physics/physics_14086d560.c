#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086d560.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/task/ai_1452514a0.h"

int8_t class_14667f230__vf5(struct class_14667f230 *self, struct s_14086d560_1 *a2, struct s_14086d560_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3, v19;
    uint64_t v4, v6, v9, v17, v18, v21, v22, v23, v25;
    v256_t v5, v7, v8, v10, v11, v12, v14, v20, v24, v28, v29, v30, v31, v33, v36, v37, v38;
    uint128_t v13, v26, v27, v32, v34, v35, v39, v40;
    void *v15, *v16;

    v1 = self->f0x20_32;
    v2 = a2->f0x4_32;
    if (((v1 ^ 1) | v2) == 0 || v2 < v1) {
        v3 = a3->f0x8_32;
        v4 = a3->f0x0_64;
        if (v3 != 0) {
            v5 = concat256_128(ymm4h, xmm4);
            v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
            v7 = zext256_64((uint64_t)v3 - 1);
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = 0;
            do {
                v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v5, v5));
                v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
                v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v4,   v9,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v14),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v14, 128));
                v9 = v9 + 8;
            } while (v6 != v9);
        }
        sub_1452514a0(v4, v3);
        return 1;
    }
    v15 = (void *)a3->f0x0_64;
    if (v1 != 0) {
        v16 = (void *)a2->f0x8_64;
        v17 = (uint64_t)v1 << 2;
        v18 = 0;
        do {
            *(uint32_u *)(v15 + v18) = *(uint32_u *)(v16 + (v18 << 2));
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    v19 = a3->f0x8_32;
    if (v19 != 0) {
        v20 = concat256_128(ymm5h, xmm5);
        v21 = (uint64_t)v19 + 0x3fffffffffffffff;
        v22 = v21 & 0x3fffffffffffffff;
        v23 = v22 - ((uint32_t)v21 & 7) + 8;
        v24 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = 0;
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v30 = v_shuffle64x4(v29, v29, 0, 2, 1, 3);
            v31 = xor256(v30, v_eq32x8(v20, v20));
            v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
            v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v15,   v25,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
            v25 = v25 + 8;
            v36 = concat256_128(v27, v26);
            v37 = v_fadd32x8(concat256_128(v34, v35), v36);
            v26 = trunc128_256(v37);
            v27 = extract128_256(v37, 128);
        } while (v23 != v25);
        v38 = v_select32x8(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v36, v37);
        v39 = v_fadd32x4(v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
            return sub_1452514a0(v15, v19);
        }
    }
    *(uint32_u *)v15 = 0x3f800000;
    return sub_1452514a0(v15, v19);
}
