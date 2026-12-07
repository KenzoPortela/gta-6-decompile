#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1407427e0(struct s_1407427e0_0 *a1, struct s_1407427e0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v21, v27, v29;
    uint32_t v2, v5, v10, v11, v12, v13, v14, v15, v16, v34;
    void *v3, *v7, *v24, *v31, *v37;
    uint64_t v4, v6, v8, v17, v18, v23, v30, v32, v33, v35;
    uint8_t v9;
    v256_t v19, v20, v22, v25, v26, v28;
    struct s_1407427e0_32 *v36;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint64_u *)a3;
            v5 = v2 - 1;
            v6 = v5 & (uint32_t)v4;
            v7 = v3 + (v6 << 4);
            v8 = *(uint64_u *)v7;
            while (v8 != v4) {
                if (v8 != 0) goto continue_140742a01;
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b6;
                *(uint64_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v9 = 1;
                v3 = (void *)a1->f0x8_64;
                v10 = a1->f0x0_32;
                v11 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4);
                if (v10 == v11) {
                    v12 = v11;
                    v6 = v11;
                    goto break_b21;
                }
                v6 = v11;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                        v12 = v10;
                        goto break_b21;
                    }
                    v13 = (uint32_t)v6 + 1;
                    if (v10 == v13) {
                        v12 = v10;
                        v6 = v12;
                        goto break_b21;
                    }
                    v6 = v13;
                }
            continue_140742a01:
                v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 16) >> 4) & v5;
                v7 = v3 + (v6 << 4);
                v8 = *(uint64_u *)v7;
            }
            if (v2 == (uint32_t)v6) {
                v12 = v2;
                v9 = 0;
                v6 = v12;
                break;
            }
            do {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                    v12 = v2;
                    v9 = 0;
                    goto break_b21;
                }
                v14 = (uint32_t)v6 + 1;
                v6 = v14;
            } while (v2 != v14);
            v12 = v2;
            v9 = 0;
            v6 = v12;
            break;
        }
    L_b6:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = v17;
        a1->f0x0_32 = v16;
        v18 = ((uint64_t)v16 + 3) & 0xfffffffffffffffc;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = (void *)(v17 + 48);
        do {
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21) & 1) != 0) {
                *(uint64_u *)(v24 - 48) = 0;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 - 32) = 0;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v23 = v23 + 4;
            v24 = v24 + 64;
        } while (v18 != v23);
        if (v2 != 0) {
            v30 = ((uint64_t)v2 << 4) + (uint64_t)v3;
            v31 = v3;
            for (;;) {
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    v33 = a1->f0x8_64;
                    v34 = a1->f0x0_32 - 1;
                    v35 = (uint32_t)v32 & v34;
                    v36 = (struct s_1407427e0_32 *)(v33 + (v35 << 4));
                    if (v36->f0x0_64 != 0) {
                        v37 = (void *)(v33 + 16);
                        for (;;) {
                            v35 = (uint32_t)(((v35 << 4) + (uint64_t)v37 - v33) >> 4) & v34;
                            v36 = (struct s_1407427e0_32 *)(v33 + (v35 << 4));
                            if (v36->f0x0_64 == 0) break;
                        }
                    }
                    v36->f0x0_64 = v32;
                    v36->f0x8_64 = *(uint64_u *)(v31 + 8);
                    *(uint64_u *)v31 = 0;
                }
                v31 = v31 + 16;
                if ((uint64_t)v31 == v30) break;
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b21:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v9;
    return;
}
