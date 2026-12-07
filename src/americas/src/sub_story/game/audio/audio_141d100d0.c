#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d100d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/audio/audio_142002b00.h"

void sub_141d100d0(struct s_141d100d0_0 *a1, struct s_141d100d0_1 *a2, struct s_141d100d0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v32, v33;
    uint64_t v5, v6, v17;
    void *v7, *v11, *v14, *v18, *v30;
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
                v11 = v7 + (uint64_t)v10 * 784;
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
                        v17 = v16 * 48;
                        local_48 = v17;
                        v18 = v14 + v17;
                        if (*(uint32_u *)(v18 + 4) == v3 && *(uint32_u *)v18 == v2) {
                            v19 = v1 << 4;
                            v20 = v16 | (v10 << 4);
                            if (v20 != v19) {
                                v21 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v21 >> 4) * 784 + (v21 & 0xf)))) {
                                        v22 = v21;
                                        goto L_b20;
                                    }
                                    v23 = v21 + 1;
                                    v21 = v23;
                                } while (v19 != v21);
                                v22 = v19;
                            } else {
                                v22 = v19;
                            }
                        L_b20:
                            a2->f0x8_32 = v19;
                            a2->f0xc_32 = v22;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v24 = (v15 - 1) & v15;
                        if (v24 == 0) break;
                        v15 = v24;
                    }
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v26 = a1->f0x4_32;
            if (v26 == v1 * 1392 / 100) {
                v27 = v26;
                goto continue_b18;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(v11 + v28) = v9;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v29 = (v10 << 4) | v28;
            v30 = (void *)a1->f0x10_64;
            v31 = a1->f0x0_32 << 4;
            if (v29 == v31) {
                v32 = v29;
            } else {
                v32 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 784 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v31 == v33) {
                        v32 = v31;
                        break;
                    }
                    v32 = v33;
                }
            }
            a2->f0x0_64 = (uint64_t)v30;
            a2->f0x8_32 = v31;
            a2->f0xc_32 = v32;
            a2->f0x10_8 = 1;
            break;
        }
        v27 = 0;
    continue_b18:
        sub_142002b00(a1, v27 << 1);
    }
    return;
}
