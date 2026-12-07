#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bd040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455bd040(struct s_1455bd040_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v2, v4, v6, v31;
    void *v5, *v11, *v14, *v32, *v33, *v34;
    uint8_t v8;
    uint128_t v12;

    v1 = *(uint32_u *)&g_1485624b0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_1485624b8;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 8720;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (uint64_t)v16 * 544) != v2) goto continue_1455bd149;
                v17 = v1 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v20 >> 4) * 8720 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a1->f0x8_32 = v17;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)v5;
                return;
            continue_1455bd149:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_1455bd15d;
        v24 = *(uint32_u *)&g_1485624b4;
        if (v24 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v8;
        *(uint32_u *)&g_1485624b4 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v29 >> 4) * 8720 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b19;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b19:
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        v31 = (uint64_t)(v28 & 0xf) * 544 + ((uint64_t)(v28 >> 4) * 8720 + (uint64_t)v5);
        *(uint64_u *)(v31 + 16) = *(uint64_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = (void *)(v31 + 24);
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            memset(v32, 0, 512);
        }
        *(uint64_u *)(v31 + 536) = 0x7f7fffff;
        v33 = (void *)(v31 + 544);
        *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfe;
        *(uint64_u *)(v31 + 548) = 0;
        v34 = (void *)(v31 + 552);
        (void)(atomic_xchg32((uint64_t)v34, 0));
        break;
    continue_1455bd15d:
        v9 = v10 + 1;
    }
    return;
}
