#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1453e3eb0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1453e3eb0(struct s_1453e3eb0_0 *a1, struct s_1453e3eb0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v26, v34;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v44, v46, v47,
        v48;
    struct s_1453e3eb0_32 *v3, *v22, *v43, *v45;
    uint64_t v8, v23, v28, v32, v33, v36, v38, v39, v42, v49;
    void *v9, *v29, *v51;
    uint8_t v15;
    v256_t v24, v25, v27, v30, v31, v35, v37, v40, v41;
    struct s_1453e3eb0_33 *v50;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1453e3eb0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = ((v7 >> 16) ^ v7) & v5;
            v9 = (void *)v3 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 16) >> 4) & v5;
                    v9 = (void *)v3 + (v8 << 4);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b21;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b25;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_1453e3eb0_32 *)a1->f0x8_64;
                v14 = a1->f0x0_32;
                v15 = 1;
                v16 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4);
                if (v14 == v16) {
                    v17 = v16;
                    v8 = v16;
                    break;
                }
                v8 = v16;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                        v17 = v14;
                        goto break_b20;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v14 == v18) {
                        v17 = v14;
                        v8 = v17;
                        goto break_b20;
                    }
                    v8 = v18;
                }
            }
        L_b21:
            if (v2 == (uint32_t)v8) {
                v17 = v2;
                v15 = 0;
                v8 = v17;
                break;
            }
            do {
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    v17 = v2;
                    v15 = 0;
                    goto break_b20;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v17 = v2;
            v15 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b25:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_1453e3eb0_32 *)sub_144d9c140(8, (uint64_t)v21 << 4);
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = ((uint64_t)v21 + 7) & 0xfffffffffffffff8;
        v24 = zext256_64((uint64_t)v21 - 1);
        v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        v29 = (void *)v22 + 112;
        do {
            v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
            v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v1);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(v29 - 112) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 - 96) = 0;
            }
            v34 = v_truncsats32to16x8(zext256_128(v26));
            v35 = concat256_128(v34, v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v36 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)(v29 - 80) = 0;
            }
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 - 64) = 0;
            }
            v37 = or256(v30, v256(0x7, 0x6, 0x5, 0x4));
            v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v1);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint32_u *)(v29 - 48) = 0;
            }
            if (((uint8_t)(v39 >> 48) & 1) != 0) {
                *(uint32_u *)(v29 - 32) = 0;
            }
            v40 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v41 = concat256_128(v_truncsats32to16x8(v40), v34);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v29 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v29 = 0;
            }
            v28 = v28 + 8;
            v29 = v29 + 128;
        } while (v23 != v28);
        if (v13 != 0) {
            v42 = ((uint64_t)v13 << 4) + (uint64_t)v3;
            v43 = v3;
            do {
                v44 = v43->f0x0_32;
                if (v44 == 0) goto continue_1453e4008;
                v45 = (struct s_1453e3eb0_32 *)a1->f0x8_64;
                v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                v48 = a1->f0x0_32 - 1;
                v49 = ((v47 >> 16) ^ v47) & v48;
                v50 = (void *)v45 + (v49 << 4);
                if (v50->f0x0_32 != 0) {
                    v51 = (void *)v45 + 16;
                    for (;;) {
                        v49 = (uint32_t)(((v49 << 4) + (uint64_t)v51 - (uint64_t)v45) >> 4) & v48;
                        v50 = (void *)v45 + (v49 << 4);
                        if (v50->f0x0_32 == 0) break;
                    }
                }
                v50->f0x0_32 = v44;
                v50->f0x8_64 = v43->f0x8_64;
                v43->f0x0_32 = 0;
            continue_1453e4008:
                v43 = (void *)v43 + 16;
            } while ((uint64_t)v43 != v42);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b20:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v15;
    return;
}
