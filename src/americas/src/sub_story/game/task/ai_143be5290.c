#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be5290.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143be5290(struct s_143be5290_0 *a1, uint32_t a2, float a3, float a4)
{
    uint128_t xmm9;
    uint64_t r8;
    uint128_t v1, v27, v35;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v46, v48, v49, v50;
    struct s_143be5290_32 *v6, *v14, *v23, *v45, *v47;
    uint64_t v9, v12, v16, v20, v24, v29, v33, v34, v37, v39, v40, v44, v51;
    void *v10, *v19, *v30, *v52;
    v256_t v25, v26, v28, v31, v32, v36, v38, v41, v42;
    uint8_t v43;

    v1 = v_eq32x4(xmm9, xmm9);
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    for (;;) {
        v5 = a1->f0x28_32;
        v6 = (struct s_143be5290_32 *)a1->f0x30_64;
        if (v5 == 0) {
            v7 = 0;
        } else {
            v8 = v5 - 1;
            v9 = v4 & v8;
            v10 = (void *)v6 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            if (v11 != a2) {
                v12 = v11;
                while ((uint32_t)v12 != 0) {
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v6 + 16) >> 4) & v8;
                    v10 = (void *)v6 + (v9 << 4);
                    v13 = *(uint32_u *)v10;
                    if (v13 == a2) {
                        r8 = v8;
                        v12 = v13;
                        goto L_b38;
                    }
                    v12 = v13;
                }
                if (a1->f0x2c_32 == v5 * 75 / 100) {
                    v7 = v5;
                    goto L_b8;
                }
                *(uint32_u *)v10 = a2;
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v14 = (struct s_143be5290_32 *)a1->f0x30_64;
                v15 = a1->f0x28_32;
                v16 = (uint64_t)v10 - (uint64_t)v14;
                v17 = v16 >> 4;
                if (v15 == (uint32_t)(v16 >> 4)) {
                    r8 = v8;
                } else {
                    for (;;) {
                        r8 = (uint64_t)v17 << 4;
                        if (*(uint32_u *)((void *)v14 + r8) != 0) break;
                        v18 = v17 + 1;
                        if (v15 == v18) {
                            v17 = v15;
                            break;
                        }
                        v17 = v18;
                    }
                }
                v19 = (void *)v14 + ((uint64_t)v17 << 4);
                *(uint8_t *)(v19 + 4) = 0;
                *(float_u *)(v19 + 8) = a3;
                *(float_u *)(v19 + 12) = a4;
                v9 = v15;
                break;
            }
            v12 = v11;
        L_b38:
            if (v5 == (uint32_t)v9) break;
            for (;;) {
                if (*(uint32_u *)((void *)v6 + ((uint64_t)(uint32_t)v9 << 4)) != 0) {
                    VCALL(a1, 55)(a1, v9, r8, v12); return;
                }
                v20 = (uint32_t)(v9 + 1);
                if (v8 == (uint32_t)v9) {
                    v9 = v20;
                    VCALL(a1, 55)(a1, v9, r8, v12); return;
                }
                v9 = v20;
            }
        }
    L_b8:
        v21 = v5 << 1;
        v22 = v21 < 33 ? 32 : v21;
        v23 = (struct s_143be5290_32 *)sub_144d9c140(4, (uint64_t)v22 << 4);
        a1->f0x30_64 = (uint64_t)v23;
        a1->f0x28_32 = v22;
        v24 = ((uint64_t)v22 + 7) & 0xfffffffffffffff8;
        v25 = zext256_64((uint64_t)v22 - 1);
        v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
        v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
        v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = 0;
        v30 = (void *)v23 + 112;
        do {
            v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v34 = v_truncsats32to16x4(v1 ^ (((uint128_t)v33 << 64) | v33));
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(v30 - 112) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 - 96) = 0;
            }
            v35 = v_truncsats32to16x8(zext256_128(v27));
            v36 = concat256_128(v35, v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
            v37 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(v30 - 80) = 0;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(v30 - 64) = 0;
            }
            v38 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v40 = v_truncsats32to16x4(v1 ^ (((uint128_t)v39 << 64) | v39));
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint32_u *)(v30 - 48) = 0;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint32_u *)(v30 - 32) = 0;
            }
            v41 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v42 = concat256_128(v_truncsats32to16x8(v41), v35);
            if (((uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)(v30 - 16) = 0;
            }
            v43 = (uint8_t)(v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48);
            if ((v43 & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            v29 = v29 + 8;
            v30 = v30 + 128;
        } while (v24 != v29);
        if (v7 == 0) {
            r8 = v43;
        } else {
            v44 = ((uint64_t)v7 << 4) + (uint64_t)v6;
            v45 = v6;
            r8 = v43;
            do {
                v46 = v45->f0x0_32;
                if (v46 == 0) goto continue_b35;
                v47 = (struct s_143be5290_32 *)a1->f0x30_64;
                v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                v50 = a1->f0x28_32 - 1;
                v51 = ((v49 >> 16) ^ v49) & v50;
                r8 = (uint64_t)v47 + (v51 << 4);
                if (*(uint32_u *)r8 != 0) {
                    v52 = (void *)v47 + 16;
                    do {
                        v51 = (uint32_t)(((v51 << 4) + (uint64_t)v52 - (uint64_t)v47) >> 4) & v50;
                        r8 = (uint64_t)v47 + (v51 << 4);
                    } while (*(uint32_u *)r8 != 0);
                }
                *(uint32_u *)r8 = v46;
                *(uint64_u *)(r8 + 4) = v45->f0x4_64;
                *(uint32_u *)(r8 + 12) = v45->f0xc_32;
                v45->f0x0_32 = 0;
            continue_b35:
                v45 = (void *)v45 + 16;
            } while ((uint64_t)v45 != v44);
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
            r8 = __clobbered_r8;
        }
    }
    VCALL(a1, 55)(a1, v9, r8, v12); return;
}
