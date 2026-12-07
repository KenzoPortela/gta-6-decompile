#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1406e7be0(struct s_1406e7be0_0 *a1, struct s_1406e7be0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v26, v33;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v43, v45, v46,
        v47;
    struct s_1406e7be0_32 *v3, *v22, *v23, *v42, *v44;
    uint64_t v8, v28, v31, v32, v35, v37, v38, v41, v48;
    void *v9, *v50;
    uint8_t v14;
    v256_t v24, v25, v27, v29, v30, v34, v36, v39, v40;
    struct s_1406e7be0_33 *v49;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1406e7be0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = (void *)v3 + v8 * 48;
            v10 = *(uint32_u *)v9;
            v11 = v10;
            while (v11 != v4) {
                if (v11 != 0) goto continue_1406e7d28;
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v12 = v2;
                    goto L_b17;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_1406e7be0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = 1;
                v15 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4) * 0xaaaaaaab;
                if (v13 == v15) {
                    v16 = v15;
                    v8 = v15;
                    goto break_b8;
                }
                v8 = v15;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v8 * 48) != 0) {
                        v16 = v13;
                        goto break_b8;
                    }
                    v17 = (uint32_t)v8 + 1;
                    if (v13 == v17) {
                        v16 = v13;
                        v8 = v16;
                        goto break_b8;
                    }
                    v8 = v17;
                }
            continue_1406e7d28:
                v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 48) >> 4) * 0xaaaaaaab) & v5;
                v9 = (void *)v3 + v8 * 48;
                v18 = *(uint32_u *)v9;
                v11 = v18;
            }
            if (v2 == (uint32_t)v8) {
                v16 = v2;
                v14 = 0;
                v8 = v16;
                break;
            }
            do {
                if (__builtin_expect(!!(*(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v8 * 48) != 0), 0)) {
                    v16 = v2;
                    v14 = 0;
                    goto break_b8;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v16 = v2;
            v14 = 0;
            v8 = v16;
            break;
        }
        v12 = 0;
    L_b17:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_1406e7be0_32 *)sub_144d9c140(8, ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5));
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = (struct s_1406e7be0_32 *)(((uint64_t)v21 + 7) & 0xfffffffffffffff8);
        v24 = zext256_64((uint64_t)v21 - 1);
        v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        do {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                v22->f0x0_32 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                v22->f0x30_32 = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v26));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v35 & 1) != 0) {
                v22->f0x60_32 = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                v22->f0x90_32 = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v1);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                v22->f0xc0_32 = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                v22->f0xf0_32 = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v22->f0x120_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v22->f0x150_32 = 0;
            }
            v28 = v28 + 8;
            v22 = (void *)v22 + 384;
        } while ((uint64_t)v23 != v28);
        if (v12 != 0) {
            v41 = (uint64_t)v12 * 48 + (uint64_t)v3;
            v42 = v3;
            for (;;) {
                v43 = v42->f0x0_32;
                if (v43 == 0) goto continue_b43;
                v44 = (struct s_1406e7be0_32 *)a1->f0x8_64;
                v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                v47 = a1->f0x0_32 - 1;
                v48 = ((v46 >> 16) ^ v46) & v47;
                v49 = (void *)v44 + v48 * 48;
                if (v49->f0x0_32 != 0) {
                    v50 = (void *)v44 + 48;
                    do {
                        v48 = ((uint32_t)((v48 * 48 + (uint64_t)v50 - (uint64_t)v44) >> 4) * 0xaaaaaaab) & v47;
                        v49 = (void *)v44 + v48 * 48;
                    } while (v49->f0x0_32 != 0);
                }
                v49->f0x0_32 = v43;
                *(v256_u *)((void *)v49 + 8) = *(v256_u *)((void *)v42 + 8);
                v49->f0x28_64 = v42->f0x28_64;
                v42->f0x0_32 = 0;
            continue_b43:
                if ((uint64_t)&v42->f0x30_32 != v41) {
                    v42 = (void *)v42 + 48;
                } else {
                    break;
                }
            }
        }
        if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
break_b8:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v16;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v14;
    return;
}
