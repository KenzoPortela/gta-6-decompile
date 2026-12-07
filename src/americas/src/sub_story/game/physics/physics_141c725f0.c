#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c725f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c72780.h"

void sub_141c725f0(struct s_141c725f0_0 *a1, struct s_141c725f0_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26;
    uint64_t v2;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 144;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    for (;;) {
                        v11 = ctz32(v10);
                        if (*(uint64_u *)(v7 + ((uint64_t)v11 << 3) + 16) == v2) {
                            v12 = v1 << 4;
                            v13 = v11 | (v6 << 4);
                            if (v13 != v12) {
                                v14 = v13;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) {
                                        v15 = v14;
                                        goto L_b21;
                                    }
                                    v16 = v14 + 1;
                                    v14 = v16;
                                } while (v12 != v14);
                                v15 = v12;
                            } else {
                                v15 = v12;
                            }
                        L_b21:
                            a2->f0x8_32 = v12;
                            a2->f0xc_32 = v15;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v17 = (v10 - 1) & v10;
                        if (v17 == 0) break;
                        v10 = v17;
                    }
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b17;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b17:
        sub_141c72780(a1, v20 << 1);
    }
    return;
}
