#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed56c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be900.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb470.h"

void sub_145ed56c0(struct s_145ed56c0_0 *a1, struct s_145ed56c0_1 *a2, struct s_145ed56c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32;
    uint64_t v5, v6;
    void *v7, *v11, *v14, *v17, *v29;
    uint8_t v9;
    uint128_t v12;
    uint32_t local_5c;
    uint64_t local_58;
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
                v11 = v7 + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    local_58 = (uint64_t)v14;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        local_5c = v15;
                        local_50 = v16;
                        local_48 = (uint64_t)v16 * 3;
                        v17 = v14 + (uint64_t)v16 * 12;
                        if (*(uint32_u *)(v17 + 4) == v3 && *(uint32_u *)v17 == v2) {
                            v18 = v1 << 4;
                            v19 = v16 | (v10 << 4);
                            if (v19 != v18) {
                                v20 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 208 + (v20 & 0xf)))) {
                                        v21 = v20;
                                        goto L_b20;
                                    }
                                    v22 = v20 + 1;
                                    v20 = v22;
                                } while (v18 != v20);
                                v21 = v18;
                            } else {
                                v21 = v18;
                            }
                        L_b20:
                            a2->f0x8_32 = v18;
                            a2->f0xc_32 = v21;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v23 = (v15 - 1) & v15;
                        if (v23 == 0) break;
                        v15 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v25 = a1->f0x4_32;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b17;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v11 + v27) = v9;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v28 = (v10 << 4) | v27;
            v29 = (void *)a1->f0x10_64;
            v30 = a1->f0x0_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 208 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            a2->f0x0_64 = (uint64_t)v29;
            a2->f0x8_32 = v30;
            a2->f0xc_32 = v31;
            a2->f0x10_8 = 1;
            break;
        }
        v26 = 0;
    continue_b17:
        sub_1431bb470(a1, v26 << 1);
    }
    return;
}
