#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c8b2d0(struct s_143c8b2d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm7;
    uint32_t v1, v3, v6, v9, v10, v11, v12, v13, v15, v16, v17, v39, v41;
    uint128_t v2, v22, v29;
    struct s_143c8b2d0_32 *v4, *v18, *v38, *v40;
    bool v5;
    uint64_t v7, v14, v19, v24, v27, v28, v31, v33, v34, v42;
    void *v8, *v37, *v44, *v45;
    v256_t v20, v21, v23, v25, v26, v30, v32, v35, v36;
    struct s_143c8b2d0_33 *v43;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x10cb8_32;
        v4 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
        v5 = v3 == 0;
        if (__builtin_expect(!!(!v5), 1)) {
            v6 = v3 - 1;
            v7 = v6 & a2;
            v8 = (void *)v4 + v7 * 12;
            v9 = *(uint32_u *)v8;
            if (__builtin_expect(!!(v9 != a2), 0)) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 12) >> 2) * 0xaaaaaaab) & v6;
                    v8 = (void *)v4 + v7 * 12;
                    v11 = *(uint32_u *)v8;
                    if (v11 == a2) goto L_b40;
                    v10 = v11;
                }
                if (a1->f0x10cbc_32 == v3 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = a2;
                a1->f0x10cbc_32 = a1->f0x10cbc_32 + 1;
                v4 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4) >> 2) * 0xaaaaaaab;
                v13 = a1->f0x10cb8_32;
                if (v13 == v12) {
                    v14 = v12;
                    break;
                }
                v14 = v12;
                for (;;) {
                    if (*(uint32_u *)((void *)v4 + (uint64_t)(uint32_t)v14 * 12) != 0) goto break_b43;
                    v15 = (uint32_t)v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        goto break_b43;
                    }
                    v14 = v15;
                }
            }
            for (;;) {
            L_b40:
                if (v3 == (uint32_t)v7) break;
                v14 = (uint32_t)v7;
                if (*(uint32_u *)((void *)v4 + v14 * 12) != 0) goto break_b43;
                v7 = (uint32_t)v7 + 1;
            }
            v14 = v3;
            break;
        }
    L_b8:
        v16 = v3 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (struct s_143c8b2d0_32 *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
        a1->f0x10cc0_64 = (uint64_t)v18;
        a1->f0x10cb8_32 = v17;
        v19 = ((uint64_t)v17 + 7) & 0xfffffffffffffff8;
        v20 = zext256_64((uint64_t)v17 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v2);
            if (((uint8_t)v28 & 1) != 0) {
                v18->f0x0_32 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                v18->f0xc_32 = 0;
            }
            v29 = v_truncsats32to16x8(zext256_128(v22));
            v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v31 & 1) != 0) {
                v18->f0x18_32 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                v18->f0x24_32 = 0;
            }
            v32 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v2);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                v18->f0x30_32 = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                v18->f0x3c_32 = 0;
            }
            v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v36 = concat256_128(v_truncsats32to16x8(v35), v29);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                v18->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                v18->f0x54_32 = 0;
            }
            v24 = v24 + 8;
            v18 = (void *)v18 + 96;
        } while (v19 != v24);
        if (__builtin_expect(!!(!v5), 0)) {
            v37 = (void *)v4 + (uint64_t)v3 * 12;
            v38 = v4;
            for (;;) {
                v39 = v38->f0x0_32;
                if (v39 == 0) goto continue_b35;
                v40 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
                v41 = a1->f0x10cb8_32 - 1;
                v42 = v41 & v39;
                v43 = (void *)v40 + v42 * 12;
                if (v43->f0x0_32 != 0) {
                    v44 = (void *)v40 + 12;
                    do {
                        v42 = ((uint32_t)(((uint64_t)v44 + v42 * 12 - (uint64_t)v40) >> 2) * 0xaaaaaaab) & v41;
                        v43 = (void *)v40 + v42 * 12;
                    } while (v43->f0x0_32 != 0);
                }
                v43->f0x0_32 = v39;
                v43->f0x4_64 = v38->f0x4_64;
                v38->f0x0_32 = 0;
            continue_b35:
                if (__builtin_expect(!!((void *)&v38->f0xc_32 != v37), 1)) {
                    v38 = (void *)v38 + 12;
                } else {
                    break;
                }
            }
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(v4);
        }
    }
break_b43:
    v45 = (void *)v4 + (uint64_t)(uint32_t)v14 * 12;
    *(uint32_u *)(v45 + 4) = v1;
    *(uint32_u *)(v45 + 8) = a3;
    return;
}
