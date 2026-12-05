#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ad02f0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140129050.h"
#include "unsorted/14504c250.h"

void class_14667eb80::vf39(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    struct s_140ad02f0_32 *v2;
    void *v3, *v15, *v18;
    uint128_t v4, v7, v9, v10, v13;
    v256_t v5, v6, v11, v12, v14;
    uint64_t v8, v17, v19, v20, v27;
    uint32_t v16, v25;
    struct s_140ad02f0_33 *v21;
    int32_t v22;
    struct s_140ad02f0_34 *v23;
    uint8_t v24;
    struct s_140ad02f0_35 *v26;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ad02f0_32 *)this->f0x18_64;
    if (v2 == NULL) {
        v3 = (void *)this->f0x60_64;
        v4 = v_eq32x4(a4, a4);
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = u128(0x1, 0x0);
        v8 = 0;
        v9 = u128(0x3, 0x2);
        for (;;) {
            v10 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v10 & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v8) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v8 + 16) = 0;
            }
            v11 = concat256_128(v9, v7);
            v12 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v13 = extract64_256(v12, 128);
            if (((uint8_t)((v_shuffle64x2(v13, v13, 0, 0) ^ v4) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v8 + 32) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v3)) + v8 + 48) = 0;
            }
            v14 = v_add64x4(v11, v256(0x4, 0x4, 0x4, 0x4));
            v8 = v8 + 64;
            if ((uint32_t)((uint64_t)v1 + 3) >> 2 << 6 == v8) {
                return;
            }
            v7 = trunc128_256(v14);
            v9 = extract128_256(v14, 128);
        }
    }
    v15 = (void *)this->f0x60_64;
    v16 = v2->f0x88_32;
    v17 = 0;
    do {
        v18 = ((char *)(v15)) + (v17 << 4);
        v19 = *(uint64_u *)(((char *)(v18)) + 8);
        v20 = sub_14504c7d0(v19);
        if (v16 != 0) {
            v21 = ((struct s_140ad02f0_33 *)(*(ptr_u *)(v2->f0x80_64 + ((uint64_t)((uint32_t)v20 % v16) << 3))));
            for (; v21 != NULL; v21 = ((struct s_140ad02f0_33 *)(v21->f0x8_64))) {
                if (v21->f0x0_32 != (uint32_t)v20) continue;
                v22 = v21->f0x4_32;
                if (v22 < 0) break;
                v23 = ((struct s_14024c4a0_34 *)(*(ptr_u *)(v2->f0x70_64 + ((int64_t)v22 << 4))));
                if (v23 == NULL) break;
                v24 = v23->f0x6c_8;
                if (v19 >> 32 == 0) {
                    if (((uint32_t)v24 & 3) != 2) {
                        if ((v24 & 1) != 0) break;
                    } else {
                        v19 = v19 | ((uint64_t)v23->f0x68_32 << 32);
                    }
                } else {
                    v19 = (v24 & 2) == 0 ? (uint64_t)(uint32_t)v19 : v19;
                }
                v25 = v23->f0x50_32;
                if (v25 == 0) break;
                v26 = ((struct s_140ad02f0_35 *)(*(ptr_u *)(v23->f0x48_64 + ((v19 % v25) << 3))));
                for (;;) {
                    if (v26 == NULL) {
                        v27 = 0;
                        goto continue_b21;
                    }
                    if (v19 == v26->f0x0_64) {
                        v27 = v26->f0x8_64;
                        goto continue_b21;
                    }
                    v26 = (struct s_140ad02f0_35 *)v26->f0x10_64;
                }
            }
        }
        v27 = 0;
    continue_b21:
        v17 = v17 + 1;
        *(uint64_u *)v18 = v27;
    } while (v17 != v1);
    return;
}
