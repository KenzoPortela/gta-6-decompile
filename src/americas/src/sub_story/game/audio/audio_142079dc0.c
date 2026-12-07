#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_141cd2cc0.h"

void sub_142079dc0(struct s_142079dc0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v28, v29, v30;
    struct s_142079dc0_32 *v2;
    uint8_t v9;
    void *v11, *v14, *v27;
    uint128_t v15;
    uint64_t v22;

    if ((int32_t)a1->f0x94_32 <= 0) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 == a1->f0x80_32 * 1392 / 100) {
        sub_141cd2f30((void *)a1 + 128, v1 + 1);
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = a1->f0x80_32;
    if (v10 == 0) {
        __trap("bp");
    }
    v11 = (void *)a1->f0x88_64;
    v12 = v10 - 1;
    v13 = v8 & v12;
    for (;;) {
        v14 = v11 + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) == v4) {
                    v19 = v10 << 4;
                    v20 = v18 | (v13 << 4);
                    if (v20 == v19) {
                        a1->f0x90_32 = a1->f0x90_32 + 1;
                        return;
                    }
                    v21 = v19 - 1;
                    v22 = v20;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)((uint32_t)v22 >> 4) * 80 + ((uint32_t)v22 & 0xf)))) {
                            a1->f0x90_32 = a1->f0x90_32 + 1;
                            return;
                        }
                        if (v21 != (uint32_t)v22) {
                            v22 = (uint32_t)(v22 + 1);
                        } else {
                            break;
                        }
                    }
                    a1->f0x90_32 = a1->f0x90_32 + 1;
                    return;
                }
                v23 = (v17 - 1) & v17;
                if (v23 == 0) break;
                v17 = v23;
            }
        }
        v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
        if (v24 == 0) goto continue_142079f72;
        if (a1->f0x84_32 == v10 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v24);
        *(uint8_t *)(v14 + v25) = v9;
        a1->f0x84_32 = a1->f0x84_32 + 1;
        v26 = (v13 << 4) | v25;
        v27 = (void *)a1->f0x88_64;
        v28 = a1->f0x80_32 << 4;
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
        *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v4;
        break;
    continue_142079f72:
        v13 = (v13 + 1) & v12;
    }
    a1->f0x90_32 = a1->f0x90_32 + 1;
    return;
}
