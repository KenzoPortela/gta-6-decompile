#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e11170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"

int32_t class_14667f6a0::vf7(struct s_140001140_32 *a2, uint32_t a3, void *a4)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    void *v1, *v3, *v6;
    uint64_t v2, v7, v8, v16, v26;
    uint16_t v4, v14;
    uint32_t v5, v9, v10;
    bool v11;
    int32_t v12, v13;
    v256_t v15, v17, v18, v19, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37;
    uint128_t v20, v21, v22, v23, v24, v25, v33;
    uint32_t local_7c;

    if (__builtin_expect(!!(this->f0x40_8 != 0), 0)) {
        sub_140e11350(((struct s_140001550_33 *)(this->f0x10_64)), this->f0x18_16, &local_7c, ((void *)(a2->f0x8_64)));
        v1 = (void *)this->f0x20_64;
        v2 = a3;
        v3 = ((char *)(v1)) + (v2 << 4);
        v4 = *(uint16_u *)(((char *)(v3)) + 8);
        if (v4 != 0) {
            v5 = local_7c;
            v6 = *(ptr_u *)v3;
            v7 = 0;
            v8 = (uint32_t)v4 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2));
                if (v10 == v5) {
                    *(uint32_u *)a4 = v9 + *(uint32_u *)(this->f0x30_64 + (v2 << 2));
                    return 1;
                }
                v11 = v10 < v5;
                v12 = v11 ? (uint32_t)v8 : v9 - 1;
                v13 = v11 ? v9 + 1 : (uint32_t)v7;
                v7 = (uint32_t)v13;
                v8 = (uint32_t)v12;
            } while (v13 <= v12);
        }
    } else {
        v2 = a3;
        v1 = (void *)this->f0x20_64;
    }
    v14 = *(uint16_u *)(((char *)(v1)) + (v2 << 4) + 8);
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return 0;
    }
    v15 = concat256_128(ymm6h, xmm6);
    v16 = (uint32_t)((uint64_t)v14 + 7) >> 3 << 5;
    v17 = zext256_64((uint64_t)v14 - 1);
    v18 = zext256_32(*(uint32_u *)(this->f0x30_64 + (v2 << 2)));
    v19 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v20 = u128(0x1, 0x0);
    v21 = u128(0x3, 0x2);
    v22 = u128(0x5, 0x4);
    v23 = u128(0x7, 0x6);
    v24 = u128(0x300000002, 0x100000000);
    v25 = u128(0x700000006, 0x500000004);
    v26 = 0;
    for (;;) {
        v27 = concat256_128(v21, v20);
        v28 = concat256_128(v23, v22);
        v29 = v_add64x4(v27, v256(0x8, 0x8, 0x8, 0x8));
        v30 = v_add64x4(v28, v256(0x8, 0x8, 0x8, 0x8));
        v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
        v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v15, v15));
        v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
        v34 = concat256_128(v25, v24);
        v35 = v_add32x8(v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), v34);
        v36 = v_add32x8(v34, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v26,   a4,   trunc128_256(v37),   trunc128_256(v35),   extract128_256(v37, 128),   extract128_256(v35, 128));
        v26 = v26 + 32;
        if (v16 == v26) {
            return (uint32_t)v14;
        }
        v20 = trunc128_256(v29);
        v21 = extract128_256(v29, 128);
        v22 = trunc128_256(v30);
        v23 = extract128_256(v30, 128);
        v24 = trunc128_256(v36);
        v25 = extract128_256(v36, 128);
    }
}

void sub_140e11350(struct s_140e11350_0 *a1, uint16_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a2 != 0) {
        v1 = a1->f0x4_32;
        v2 = (uint64_t)v1 & 0xffff;
        if (v2 == 0xffff) {
            v3 = 0;
            *(uint32_u *)a3 = v3;
            return;
        }
        v4 = v1 >> 16;
        if (v4 == 0xffff) {
            v3 = 0;
            *(uint32_u *)a3 = v3;
            return;
        }
        a4 = ((char *)(a4)) + ((uint32_t)v2 << 4) + ((uint64_t)v4 << 2);
    }
    v3 = *(uint32_u *)a4;
    *(uint32_u *)a3 = v3;
    return;
}
