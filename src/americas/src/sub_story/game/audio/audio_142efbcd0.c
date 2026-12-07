#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efbcd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142efbcd0(struct s_142efbcd0_0 *a1, struct s_142efbcd0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v31;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v41, v43;
    void *v3, *v8, *v26, *v40, *v45, *v46;
    bool v4;
    uint64_t v7, v19, v20, v25, v29, v30, v33, v35, v36, v39, v42, v44;
    uint8_t v12;
    v256_t v21, v22, v24, v27, v28, v32, v34, v37, v38;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = v3 + (v7 << 5);
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 32) >> 5) & v6;
                    v8 = v3 + (v7 << 5);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (void *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 5);
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = sub_144d9c140(16, (uint64_t)v18 << 5);
        a1->f0x8_64 = v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        v26 = (void *)(v19 + 224);
        do {
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v1);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v26 - 224) = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 192) = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v23));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(v26 - 160) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v26 - 128) = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v1);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 96) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v26 - 64) = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v26 - 32) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            v25 = v25 + 8;
            v26 = v26 + 256;
        } while (v20 != v25);
        if (!v4) {
            v39 = ((uint64_t)v2 << 5) + (uint64_t)v3;
            v40 = v3;
            do {
                v41 = *(uint32_u *)v40;
                if (v41 == 0) goto continue_b35;
                v42 = a1->f0x8_64;
                v43 = a1->f0x0_32 - 1;
                v44 = v43 & v41;
                v45 = (void *)(v42 + (v44 << 5));
                if (*(uint32_u *)v45 != 0) {
                    v46 = (void *)(v42 + 32);
                    do {
                        v44 = (uint32_t)(((v44 << 5) + (uint64_t)v46 - v42) >> 5) & v43;
                        v45 = (void *)(v42 + (v44 << 5));
                    } while (*(uint32_u *)v45 != 0);
                }
                *(uint32_u *)v45 = v41;
                *(uint128_t *)(v45 + 16) = *(uint128_t *)(v40 + 16);
                *(uint32_u *)v40 = 0;
            continue_b35:
                v40 = v40 + 32;
            } while ((uint64_t)v40 != v39);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}
