#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9420.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"

void sub_1455b9420(struct s_1455b9420_0 *a1, struct s_1455b9420_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34;
    void *v7, *v11, *v14, *v31, *v36;
    uint8_t v8, v19;
    uint128_t v12;
    uint64_t v17, v35;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v3;
                v11 = v7 + (uint64_t)v10 * 5392;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        v17 = (uint64_t)v16 * 336;
                        v18 = *(uint32_u *)(v14 + v17);
                        if (v18 == -49152) {
                            v19 = 0;
                        } else {
                            v19 = v18 == v2;
                        }
                        if (v19 == 0) goto continue_1455b9528;
                        v20 = v1 << 4;
                        v21 = v16 | (v10 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v23 >> 4) * 5392 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b11;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b11:
                        a2->f0x8_32 = v20;
                        a2->f0xc_32 = v22;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1455b9528:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v9 = v10 + 1;
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b23;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v11 + v29) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = (v10 << 4) | v29;
            v31 = (void *)a1->f0x10_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 5392 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            v35 = (uint64_t)(v33 & 0xf) * 336 + ((uint64_t)(v33 >> 4) * 5392 + (uint64_t)v31);
            v36 = (void *)(v35 + 64);
            *(uint32_u *)(v35 + 16) = *(uint32_u *)a3;
            *(ptr_u *)(v35 + 48) = v36;
            *(uint64_u *)(v35 + 32) = 2;
            *(uint64_u *)v36 = 0x8080808080808080;
            *(uint64_u *)(v36 + 8) = 0x8080808080808080;
            *(uint64_u *)(v35 + 208) = 0x8080808080808080;
            *(uint64_u *)((void *)(v35 + 208) + 8) = 0x8080808080808080;
            break;
        }
        v28 = 0;
    continue_b23:
        sub_141ff9910(a1, v28 << 1);
    }
    return;
}
