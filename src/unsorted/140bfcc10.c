#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bfcc10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140bfd050.h"
#include "unsorted/144d9a260.h"

void sub_140bfcc10(struct s_140bfcc10_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm7;
    uint128_t v1, v21, v26, v28;
    uint64_t v2, v3, v8, v10, v11, v13, v18, v22, v30, v32, v33, v35, v37;
    uint32_t v4, v6, v7, v12, v14, v15, v16, v17, v34;
    void *v5, *v9, *v23, *v29, *v31;
    v256_t v19, v20, v24, v25, v27;
    struct s_140bfcc10_32 *v36;
    uint64_t local_b0;

    if (0.0f > as_f32((uint32_t)a3)) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v4 = a1->f0xe8_32;
        v5 = (void *)a1->f0xf0_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = v7 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
            v9 = v5 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            while (v10 != a2) {
                if (v10 != 0) goto continue_140bfcf89;
                if (a1->f0xec_32 == v4 * 75 / 100) {
                    v6 = v4;
                    goto L_b28;
                }
                *(uint64_u *)v9 = a2;
                a1->f0xec_32 = a1->f0xec_32 + 1;
                v11 = a1->f0xf0_64;
                v12 = a1->f0xe8_32;
                v13 = (uint64_t)v9 - v11;
                v14 = v13 >> 4;
                if (v12 != (uint32_t)(v13 >> 4)) {
                    do {
                        if (*(uint64_u *)(v11 + ((uint64_t)v14 << 4)) != 0) {
                            *(uint32_u *)(v11 + ((uint64_t)v14 << 4) + 8) = a3;
                            sub_140bfd050(a1, a3); return;
                        }
                        v15 = v14 + 1;
                        v14 = v15;
                    } while (v12 != v14);
                    v14 = v12;
                }
                *(uint32_u *)(v11 + ((uint64_t)v14 << 4) + 8) = a3;
                sub_140bfd050(a1, a3); return;
            continue_140bfcf89:
                v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 16) >> 4) & v7;
                v9 = v5 + (v8 << 4);
                v10 = *(uint64_u *)v9;
            }
            for (;;) {
                if (v4 == (uint32_t)v8) {
                    return;
                }
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    return;
                }
                v8 = (uint32_t)v8 + 1;
            }
        }
    L_b28:
        v16 = v4 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = sub_144d9c140(8, (uint64_t)v17 << 4);
        v19 = zext256_64((uint64_t)v17 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        a1->f0xf0_64 = v18;
        a1->f0xe8_32 = v17;
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = 0;
        v23 = (void *)(v18 + 48);
        do {
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v21) & 1) != 0) {
                *(uint64_u *)(v23 - 48) = 0;
            }
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 - 32) = 0;
            }
            v27 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0;
            }
            v22 = v22 + 4;
            v23 = v23 + 64;
        } while ((((uint64_t)v17 + 3) & 0xfffffffffffffffc) != v22);
        if (v6 != 0) {
            v29 = v5;
            do {
                v30 = *(uint64_u *)v29;
                if (v30 == 0) goto continue_b22;
                v31 = (void *)a1->f0xf0_64;
                v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
                v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                v34 = a1->f0xe8_32 - 1;
                v35 = ((uint32_t)(v33 >> 33) ^ (uint32_t)v33) & v34;
                v36 = v31 + (v35 << 4);
                if (v36->f0x0_64 != 0) {
                    for (;;) {
                        v35 = (uint32_t)(((v35 << 4) + 16) >> 4) & v34;
                        v37 = v35 << 4;
                        local_b0 = v37;
                        v36 = v31 + v37;
                        if (v36->f0x0_64 == 0) break;
                    }
                }
                v36->f0x0_64 = v30;
                v36->f0x8_32 = *(uint32_u *)(v29 + 8);
                *(uint64_u *)v29 = 0;
            continue_b22:
                v29 = v29 + 16;
            } while ((uint64_t)v29 != ((uint64_t)v6 << 4) + (uint64_t)v5);
        }
        if (((v5 == NULL) | ((uint64_t)a1 + 248 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
    }
}
