#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437a200.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14437a200(struct s_14437a200_0 *a1, struct s_14437a200_1 *a2, void *a3)
{
    uint128_t xmm7;
    struct s_14437a200_32 *v1, *v5, *v13, *v17, *v44, *v46;
    uint128_t v2, v28, v36;
    uint32_t v3, v4, v6, v9, v10, v11, v12, v15, v16, v18, v20, v21, v22, v23, v24, v45, v47;
    uint64_t v7, v14, v25, v30, v34, v35, v38, v40, v41, v48;
    void *v8, *v31, *v50;
    uint8_t v19;
    v256_t v26, v27, v29, v32, v33, v37, v39, v42, v43;
    struct s_14437a200_33 *v49;

    v1 = (void *)a1 + 16;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = (struct s_14437a200_32 *)a1->f0x8_64;
            v6 = v3 - 1;
            v7 = v4 & v6;
            v8 = (void *)v5 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 != v4) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 16) >> 4) & v6;
                    v8 = (void *)v5 + (v7 << 4);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v4) goto L_b43;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v3 * 75 / 100) {
                    v12 = v3 << 1;
                    v13 = (void *)v5 + ((uint64_t)v3 << 4);
                    v14 = v12 > 32 ? v12 : 32;
                    if (v12 < 129) {
                        v15 = v12;
                        v16 = v3;
                        v17 = v1;
                        v18 = v14;
                        v14 = v15 < 33 ? 32 : v15;
                        goto L_b12;
                    }
                    v17 = (struct s_14437a200_32 *)sub_144d9c140(8, v14 << 4);
                    v18 = v14;
                    v16 = 1;
                    goto L_b12;
                }
                *(uint32_u *)v8 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v19 = 1;
                v5 = (struct s_14437a200_32 *)a1->f0x8_64;
                v20 = a1->f0x0_32;
                v21 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 4);
                if (v20 == v21) {
                    v22 = v21;
                    v7 = v21;
                    break;
                }
                v7 = v21;
                for (;;) {
                    if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v22 = v20;
                        goto break_b47;
                    }
                    v23 = (uint32_t)v7 + 1;
                    if (v20 == v23) {
                        v22 = v20;
                        v7 = v22;
                        goto break_b47;
                    }
                    v7 = v23;
                }
            }
            for (;;) {
            L_b43:
                if (v3 == (uint32_t)v7) break;
                if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v22 = v3;
                    v19 = 0;
                    goto break_b47;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v22 = v3;
            v19 = 0;
            v7 = v22;
            break;
        }
        v5 = (struct s_14437a200_32 *)a1->f0x8_64;
        v24 = 0;
        v18 = 32;
        v16 = 0;
        v13 = v5;
        v14 = v24 < 33 ? 32 : v24;
        v17 = v1;
    L_b12:
        a1->f0x8_64 = (uint64_t)v17;
        a1->f0x0_32 = v18;
        v25 = (v14 + 7) & 0xfffffffffffffff8;
        v26 = zext256_64(v14 - 1);
        v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
        v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = 0;
        v31 = (void *)v17 + 112;
        do {
            v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
            v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v2);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v31 - 112) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v31 - 96) = 0;
            }
            v36 = v_truncsats32to16x8(zext256_128(v28));
            v37 = concat256_128(v36, v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v38 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(v31 - 80) = 0;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(v31 - 64) = 0;
            }
            v39 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v2);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint32_u *)(v31 - 48) = 0;
            }
            if (((uint8_t)(v41 >> 48) & 1) != 0) {
                *(uint32_u *)(v31 - 32) = 0;
            }
            v42 = v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v43 = concat256_128(v_truncsats32to16x8(v42), v36);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v31 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v42, v42, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v31 = 0;
            }
            v30 = v30 + 8;
            v31 = v31 + 128;
        } while (v25 != v30);
        if (v16 != 0) {
            v44 = v5;
            do {
                v45 = v44->f0x0_32;
                if (v45 == 0) goto continue_b38;
                v46 = (struct s_14437a200_32 *)a1->f0x8_64;
                v47 = a1->f0x0_32 - 1;
                v48 = v47 & v45;
                v49 = (void *)v46 + (v48 << 4);
                if (v49->f0x0_32 != 0) {
                    v50 = (void *)v46 + 16;
                    do {
                        v48 = (uint32_t)(((v48 << 4) + (uint64_t)v50 - (uint64_t)v46) >> 4) & v47;
                        v49 = (void *)v46 + (v48 << 4);
                    } while (v49->f0x0_32 != 0);
                }
                v49->f0x0_32 = v45;
                v49->f0x8_64 = v44->f0x8_64;
                v44->f0x0_32 = 0;
            continue_b38:
                v44 = (void *)v44 + 16;
            } while (v44 != v13);
        }
        if (((v5 == NULL) | (v1 == v5)) == 0) {
            sub_144d9c130(v5);
        }
    }
break_b47:
    a2->f0x0_64 = (uint64_t)v5;
    a2->f0x8_32 = v22;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v19;
    return;
}
