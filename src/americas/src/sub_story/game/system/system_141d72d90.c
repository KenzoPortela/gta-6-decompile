#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141d72d90(struct s_141d72d90_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v26, v33;
    uint32_t v2, v4, v6, v9, v10, v11, v12, v15, v18, v19, v20, v21, v42, v44;
    bool v3;
    struct s_141d72d90_32 *v5, *v13, *v41;
    uint64_t v7, v14, v22, v23, v28, v31, v32, v35, v37, v38, v43, v45;
    void *v8, *v16, *v47;
    uint8_t v17;
    v256_t v24, v25, v27, v29, v30, v34, v36, v39, v40;
    struct s_141d72d90_33 *v46;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_147bddc30;
        v3 = v2 == 0;
        if (!v3) {
            v4 = *(uint32_u *)a2;
            v5 = *(ptr_u *)&g_147bddc38;
            v6 = v2 - 1;
            v7 = v4 & v6;
            v8 = (void *)v5 + v7 * 12;
            v9 = *(uint32_u *)v8;
            if (v9 != v4) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 12) >> 2) * 0xaaaaaaab) & v6;
                    v8 = (void *)v5 + v7 * 12;
                    v11 = *(uint32_u *)v8;
                    if (v11 == v4) goto L_b43;
                    v10 = v11;
                }
                if (*(uint32_u *)&g_147bddc34 == v2 * 75 / 100) {
                    v12 = v2 << 1;
                    v13 = (void *)v5 + (uint64_t)v2 * 12;
                    v14 = v12 > 32 ? v12 : 32;
                    if (v12 < 65) {
                        v15 = v12;
                        v16 = (void *)&g_147bddc40;
                        goto L_b12;
                    }
                    v16 = (void *)sub_144d9c140(4, (v14 << 2) + (v14 << 3));
                    v15 = v12;
                    goto L_b12;
                }
                *(uint32_u *)v8 = v4;
                *(uint32_u *)&g_147bddc34 = *(uint32_u *)&g_147bddc34 + 1;
                v17 = 1;
                v5 = *(ptr_u *)&g_147bddc38;
                v18 = *(uint32_u *)&g_147bddc30;
                v19 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 2) * 0xaaaaaaab;
                if (v18 == v19) {
                    v20 = v19;
                    v7 = v19;
                    break;
                }
                v7 = v19;
                for (;;) {
                    if (*(uint32_u *)((void *)v5 + (uint64_t)(uint32_t)v7 * 12) != 0) {
                        v20 = v18;
                        goto break_b47;
                    }
                    v21 = (uint32_t)v7 + 1;
                    if (v18 == v21) {
                        v20 = v18;
                        v7 = v20;
                        goto break_b47;
                    }
                    v7 = v21;
                }
            }
            for (;;) {
            L_b43:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)((void *)v5 + (uint64_t)(uint32_t)v7 * 12) != 0) {
                    v20 = v2;
                    v17 = 0;
                    goto break_b47;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v20 = v2;
            v17 = 0;
            v7 = v20;
            break;
        }
        v5 = *(ptr_u *)&g_147bddc38;
        v15 = 0;
        v14 = 32;
        v13 = v5;
        v16 = (void *)&g_147bddc40;
    L_b12:
        *(ptr_u *)&g_147bddc38 = v16;
        *(uint32_u *)&g_147bddc30 = v14;
        v22 = v15 < 33 ? 32 : v15;
        v23 = (v22 + 7) & 0xfffffffffffffff8;
        v24 = zext256_64(v22 - 1);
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
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 + 12) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v26));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v16 + 24) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v16 + 36) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v1);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(v16 + 48) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(v16 + 60) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v16 + 72) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v16 + 84) = 0;
            }
            v28 = v28 + 8;
            v16 = v16 + 96;
        } while (v23 != v28);
        if (!v3) {
            v41 = v5;
            do {
                v42 = v41->f0x0_32;
                if (v42 == 0) goto continue_b38;
                v43 = *(uint64_u *)&g_147bddc38;
                v44 = *(uint32_u *)&g_147bddc30 - 1;
                v45 = v44 & v42;
                v46 = (struct s_141d72d90_33 *)(v43 + v45 * 12);
                if (v46->f0x0_32 != 0) {
                    v47 = (void *)(v43 + 12);
                    do {
                        v45 = ((uint32_t)(((uint64_t)v47 + v45 * 12 - v43) >> 2) * 0xaaaaaaab) & v44;
                        v46 = (struct s_141d72d90_33 *)(v43 + v45 * 12);
                    } while (v46->f0x0_32 != 0);
                }
                v46->f0x0_32 = v42;
                v46->f0x4_64 = v41->f0x4_64;
                v41->f0x0_32 = 0;
            continue_b38:
                v41 = (void *)v41 + 12;
            } while (v41 != v13);
        }
        if (((v5 == NULL) | ((void *)v5 == &g_147bddc40)) == 0) {
            sub_144d9c130(v5);
        }
    }
break_b47:
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = v20;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v17;
    return v7;
}
