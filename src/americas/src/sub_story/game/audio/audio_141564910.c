#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564910.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410becb0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

void sub_141564910(struct s_141564910_0 *a1, struct s_141564910_1 *a2, struct s_141564910_2 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31;
    uint64_t v5, v6;
    void *v7, *v11, *v16, *v28;
    uint8_t v9;
    uint128_t v12;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = a3->f0x4_32;
            v4 = v1 - 1;
            v5 = (((uint64_t)v2 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
            v6 = ((v5 >> 47) ^ (v3 ^ v5)) * 0x9ddfea08eb382d69;
            v7 = (void *)a1->f0x10_64;
            v8 = ((v6 >> 47) ^ v6) * 0xeb382d69;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v7 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        local_50 = (uint64_t)a1;
                        v15 = ctz32(v14);
                        local_48 = (uint64_t)a3;
                        v16 = v11 + (uint64_t)v15 * 24;
                        if (*(uint32_u *)(v16 + 20) == v3 && *(uint32_u *)(v16 + 16) == v2) {
                            v17 = v1 << 4;
                            v18 = v15 | (v10 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b22;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b22:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b12;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v9;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v10 << 4) | v26;
            v28 = (void *)a1->f0x10_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            break;
        }
        v25 = 0;
    continue_b12:
        sub_1431d50c0(a1, v25 << 1);
    }
    return;
}
