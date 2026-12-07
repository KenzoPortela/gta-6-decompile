#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1402150f0(struct s_1402150f0_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    uint128_t xmm8;
    uint128_t v1, v21, v28;
    uint32_t v2, v5, v8, v9, v10, v11, v12, v14, v15, v16, v38, v40;
    struct s_1402150f0_32 *v3, *v17, *v37, *v39;
    bool v4;
    uint64_t v6, v13, v18, v23, v26, v27, v30, v32, v33, v41;
    void *v7, *v36, *v43, *v44;
    v256_t v19, v20, v22, v24, v25, v29, v31, v34, v35;
    struct s_1402150f0_33 *v42;

    v1 = v_eq32x4(xmm8, xmm8);
    for (;;) {
        v2 = a1->f0xd0_32;
        v3 = (struct s_1402150f0_32 *)a1->f0xd8_64;
        v4 = v2 == 0;
        if (__builtin_expect(!!(!v4), 1)) {
            v5 = v2 - 1;
            v6 = v5 & a2;
            v7 = (void *)v3 + v6 * 12;
            v8 = *(uint32_u *)v7;
            if (__builtin_expect(!!(v8 != a2), 0)) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 12) >> 2) * 0xaaaaaaab) & v5;
                    v7 = (void *)v3 + v6 * 12;
                    v10 = *(uint32_u *)v7;
                    if (v10 == a2) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0xd4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v7 = a2;
                a1->f0xd4_32 = a1->f0xd4_32 + 1;
                v3 = (struct s_1402150f0_32 *)a1->f0xd8_64;
                v11 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
                v12 = a1->f0xd0_32;
                if (__builtin_expect(!!(v12 == v11), 1)) {
                    v13 = v11;
                    break;
                }
                v13 = v11;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v13 * 12) != 0) goto break_b43;
                    v14 = (uint32_t)v13 + 1;
                    if (__builtin_expect(!!(v12 == v14), 1)) {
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
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = (struct s_1402150f0_32 *)sub_144d9c140(4, ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3));
        a1->f0xd8_64 = (uint64_t)v17;
        a1->f0xd0_32 = v16;
        v18 = ((uint64_t)v16 + 7) & 0xfffffffffffffff8;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v27 = v_truncsats32to16x4(v1 ^ (((uint128_t)v26 << 64) | v26));
            if (((uint8_t)v27 & 1) != 0) {
                v17->f0x0_32 = 0;
            }
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                v17->f0xc_32 = 0;
            }
            v28 = v_truncsats32to16x8(zext256_128(v21));
            v29 = concat256_128(v28, v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v30 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128));
            if (((uint8_t)v30 & 1) != 0) {
                v17->f0x18_32 = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                v17->f0x24_32 = 0;
            }
            v31 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
            v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v33 = v_truncsats32to16x4(v1 ^ (((uint128_t)v32 << 64) | v32));
            if (((uint8_t)(v33 >> 32) & 1) != 0) {
                v17->f0x30_32 = 0;
            }
            if (((uint8_t)(v33 >> 48) & 1) != 0) {
                v17->f0x3c_32 = 0;
            }
            v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v35 = concat256_128(v_truncsats32to16x8(v34), v28);
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                v17->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                v17->f0x54_32 = 0;
            }
            v23 = v23 + 8;
            v17 = (void *)v17 + 96;
        } while (v18 != v23);
        if (!v4) {
            v36 = (void *)v3 + (uint64_t)v2 * 12;
            v37 = v3;
            for (;;) {
                v38 = v37->f0x0_32;
                if (v38 == 0) goto continue_b35;
                v39 = (struct s_1402150f0_32 *)a1->f0xd8_64;
                v40 = a1->f0xd0_32 - 1;
                v41 = v40 & v38;
                v42 = (void *)v39 + v41 * 12;
                if (v42->f0x0_32 != 0) {
                    v43 = (void *)v39 + 12;
                    do {
                        v41 = ((uint32_t)(((uint64_t)v43 + v41 * 12 - (uint64_t)v39) >> 2) * 0xaaaaaaab) & v40;
                        v42 = (void *)v39 + v41 * 12;
                    } while (v42->f0x0_32 != 0);
                }
                v42->f0x0_32 = v38;
                v42->f0x4_64 = v37->f0x4_64;
                v37->f0x0_32 = 0;
            continue_b35:
                if (__builtin_expect(!!((void *)&v37->f0xc_32 != v36), 1)) {
                    v37 = (void *)v37 + 12;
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
    v44 = (void *)v3 + (uint64_t)(uint32_t)v13 * 12;
    *(float_u *)(v44 + 4) = a3;
    *(uint32_u *)(v44 + 8) = a4;
    return;
}
