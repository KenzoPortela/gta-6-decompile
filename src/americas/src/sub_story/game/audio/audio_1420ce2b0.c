#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce2b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1420ce2b0(struct s_1420ce2b0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v25, v32;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v15, v18, v19, v20, v42, v44, v45, v46;
    void *v6, *v9, *v21, *v41, *v48, *v49;
    uint64_t v8, v16, v17, v22, v27, v30, v31, v34, v36, v37, v40, v43, v47;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    for (;;) {
        v5 = a1->f0x0_32;
        v6 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = v5 - 1;
            v8 = v4 & v7;
            v9 = v6 + v8 * 48;
            v10 = *(uint32_u *)v9;
            if (v10 != (uint32_t)a2) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v6 + 48) >> 4) * 0xaaaaaaab) & v7;
                    v9 = v6 + v8 * 48;
                    v12 = *(uint32_u *)v9;
                    if (v12 == (uint32_t)a2) goto L_b34;
                    v11 = v12;
                }
                if (__builtin_expect(!!(a1->f0x4_32 == v5 * 75 / 100), 0)) {
                    v13 = v5;
                    goto L_b9;
                }
                *(uint32_u *)v9 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v6 = (void *)a1->f0x8_64;
                v14 = (uint32_t)(((uint64_t)v9 - (uint64_t)v6) >> 4) * 0xaaaaaaab;
                v15 = a1->f0x0_32;
                if (__builtin_expect(!!(v15 == v14), 0)) {
                    v16 = v14;
                    break;
                }
                v16 = v14;
                do {
                    if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v16 * 48) != 0) {
                        v17 = (uint64_t)(uint32_t)v16 * 48;
                        *(v256_u *)(v6 + v17 + 16) = *(v256_u *)a3;
                        return v17;
                    }
                    v18 = (uint32_t)v16 + 1;
                    v16 = v18;
                } while (v15 != v18);
                v16 = v15;
                break;
            }
            for (;;) {
            L_b34:
                if (v5 == (uint32_t)v8) break;
                v16 = (uint32_t)v8;
                if (__builtin_expect(!!(*(uint32_u *)(v6 + v16 * 48) != 0), 1)) {
                    v17 = (uint64_t)(uint32_t)v16 * 48;
                    *(v256_u *)(v6 + v17 + 16) = *(v256_u *)a3;
                    return v17;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v16 = v5;
            break;
        }
        v13 = 0;
    L_b9:
        v19 = v5 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (void *)sub_144d9c140(16, ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5));
        a1->f0x8_64 = (uint64_t)v21;
        a1->f0x0_32 = v20;
        v22 = ((uint64_t)v20 + 7) & 0xfffffffffffffff8;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + 48) = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(v21 + 96) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + 144) = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + 192) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + 240) = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + 288) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + 336) = 0;
            }
            v27 = v27 + 8;
            v21 = v21 + 384;
        } while (v22 != v27);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v40 = (uint64_t)v13 * 48 + (uint64_t)v6;
            v41 = v6;
            for (;;) {
                v42 = *(uint32_u *)v41;
                if (v42 != 0) {
                    v43 = a1->f0x8_64;
                    v44 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                    v45 = a1->f0x0_32 - 1;
                    v46 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                    v47 = ((v46 >> 16) ^ v46) & v45;
                    v48 = (void *)(v43 + v47 * 48);
                    if (__builtin_expect(!!(*(uint32_u *)v48 != 0), 0)) {
                        v49 = (void *)(v43 + 48);
                        do {
                            v47 = ((uint32_t)((v47 * 48 + (uint64_t)v49 - v43) >> 4) * 0xaaaaaaab) & v45;
                            v48 = (void *)(v43 + v47 * 48);
                        } while (*(uint32_u *)v48 != 0);
                    }
                    *(uint32_u *)v48 = v42;
                    *(v256_u *)(v48 + 16) = *(v256_u *)(v41 + 16);
                    *(uint32_u *)v41 = 0;
                }
                v41 = v41 + 48;
                if ((uint64_t)v41 == v40) break;
            }
        }
        a2 = (uint32_t)a2;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v17 = (uint64_t)(uint32_t)v16 * 48;
    *(v256_u *)(v6 + v17 + 16) = *(v256_u *)a3;
    return v17;
}
