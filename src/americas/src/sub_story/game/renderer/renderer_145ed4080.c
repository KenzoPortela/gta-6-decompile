#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4080.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

void sub_145ed4080(struct s_145ed4080_0 *a1, struct s_145ed4080_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v2, *v9, *v27;
    bool v5;
    uint8_t v7, v12;
    uint128_t v10;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = v1 - 1;
            v4 = *(uint32_u *)a3 & 0x3fffff;
            v5 = v4 == 0x3fffff;
            v6 = v5 ? 0xffffffff : v4;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v3;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v4 != 0x3fffff;
                    local_4d = v12;
                    v13 = (uint16_t)v11;
                    for (;;) {
                        local_4c = v5;
                        v14 = ctz32(v13);
                        local_48 = v14;
                        v15 = *(uint32_u *)(v9 + ((uint64_t)v14 << 2) + 16) & 0x3fffff;
                        if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v4 == v15) & v12) : (uint32_t)v5) == 1) {
                            v16 = v1 << 4;
                            v17 = v14 | (v8 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v21 = (v13 - 1) & v13;
                        if (v21 == 0) break;
                        v13 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b17;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v9 + v25) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v8 << 4) | v25;
            v27 = (void *)a1->f0x10_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b17:
        sub_143108e30(a1, v24 << 1);
    }
    return;
}
