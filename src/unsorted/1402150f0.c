#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402150f0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1402150f0(struct s_1402150f0_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    uint128_t xmm8;
    uint128_t v1, v20, v27;
    uint32_t v2, v5, v8, v9, v10, v11, v12, v14, v15, v16, v36, v38;
    struct s_1402150f0_32 *v3, *v17, *v35, *v37;
    bool v4;
    uint64_t v6, v13, v22, v25, v26, v29, v31, v32, v39, v41;
    void *v7, *v42;
    v256_t v18, v19, v21, v23, v24, v28, v30, v33, v34;
    struct s_1402150f0_33 *v40;

    v1 = v_eq32x4(xmm8, xmm8);
    for (;;) {
        v2 = a1->f0xd0_32;
        v3 = (struct s_1402150f0_32 *)a1->f0xd8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = v2 - 1;
            v6 = v5 & a2;
            v7 = (void *)v3 + v6 * 12;
            v8 = *(uint32_u *)v7;
            if (v8 != a2) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 12) >> 2) * 0xaaaaaaab) & v5;
                    v7 = (void *)v3 + v6 * 12;
                    v10 = *(uint32_u *)v7;
                    if (v10 == a2) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0xd4_32 == v2 * 75 / 100) goto L_1402151d4;
                *(uint32_u *)v7 = a2;
                a1->f0xd4_32 = a1->f0xd4_32 + 1;
                v3 = (struct s_1402150f0_32 *)a1->f0xd8_64;
                v11 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
                v12 = a1->f0xd0_32;
                if (v12 == v11) {
                    v13 = v11;
                    break;
                }
                v13 = v11;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v13 * 12) != 0) goto break_b43;
                    v14 = (uint32_t)v13 + 1;
                    if (v12 == v14) {
                        v13 = v12;
                        goto break_b43;
                    }
                    v13 = v14;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v6) break;
                v13 = (uint32_t)v6;
                if (*(uint32_u *)((void *)v3 + v13 * 12) != 0) goto break_b43;
                v6 = (uint32_t)v6 + 1;
            }
            v13 = v2;
            break;
        }
    L_1402151d4:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = (struct s_1402150f0_32 *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        a1->f0xd8_64 = (uint64_t)v17;
        a1->f0xd0_32 = v16;
        v18 = zext256_64((uint64_t)v16 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        do {
            v23 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v26 = v_truncsats32to16x4(v1 ^ (((uint128_t)v25 << 64) | v25));
            if (((uint8_t)v26 & 1) != 0) {
                v17->f0x0_32 = 0;
            }
            if (((uint8_t)(v26 >> 16) & 1) != 0) {
                v17->f0xc_32 = 0;
            }
            v27 = v_truncsats32to16x8(zext256_128(v20));
            v28 = concat256_128(v27, v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
            v29 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128));
            if (((uint8_t)v29 & 1) != 0) {
                v17->f0x18_32 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                v17->f0x24_32 = 0;
            }
            v30 = or256(v23, v256(0x7, 0x6, 0x5, 0x4));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
            v32 = v_truncsats32to16x4(v1 ^ (((uint128_t)v31 << 64) | v31));
            if (((uint8_t)(v32 >> 32) & 1) != 0) {
                v17->f0x30_32 = 0;
            }
            if (((uint8_t)(v32 >> 48) & 1) != 0) {
                v17->f0x3c_32 = 0;
            }
            v33 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v34 = concat256_128(v_truncsats32to16x8(v33), v27);
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                v17->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                v17->f0x54_32 = 0;
            }
            v22 = v22 + 8;
            v17 = (void *)v17 + 96;
        } while ((((uint64_t)v16 + 7) & 0xfffffffffffffff8) != v22);
        if (!v4) {
            v35 = v3;
            for (;;) {
                v36 = v35->f0x0_32;
                if (v36 == 0) goto continue_b35;
                v37 = (struct s_1402150f0_32 *)a1->f0xd8_64;
                v38 = a1->f0xd0_32 - 1;
                v39 = v38 & v36;
                v40 = (void *)v37 + v39 * 12;
                if (v40->f0x0_32 != 0) {
                    do {
                        v39 = ((uint32_t)(((uint64_t)&v37->f0xc_32 + v39 * 12 - (uint64_t)v37) >> 2) * 0xaaaaaaab) & v38;
                        v40 = (void *)v37 + v39 * 12;
                    } while (v40->f0x0_32 != 0);
                }
                v40->f0x0_32 = v36;
                v40->f0x4_64 = v35->f0x4_64;
                v35->f0x0_32 = 0;
            continue_b35:
                if ((uint64_t)&v35->f0xc_32 != (uint64_t)v3 + (uint64_t)v2 * 12) {
                    v35 = (void *)v35 + 12;
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b43:
    v41 = (uint32_t)v13;
    v42 = (void *)v3 + v41 * 12;
    *(float_u *)(v42 + 4) = a3;
    *(uint32_u *)(v42 + 8) = a4;
    return v41 * 3;
}
