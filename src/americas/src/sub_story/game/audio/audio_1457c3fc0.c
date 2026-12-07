#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c3fc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"

void sub_1457c3fc0(struct s_1457c4010_0 *a1, struct s_1457c3fc0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_1457c4010(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = *(uint32_u *)a3;
    v3 = (uint64_t)(v1 & 0xf) * 56 + ((uint64_t)(v1 >> 4) * 912 + a2->f0x0_64);
    *(uint32_u *)(v3 + 16) = v2;
    ((struct s_1417dd230_0 * (*)(FD_ANYARGS))sub_1417dd230)(v3 + 20, (uint8_t)v2); return;
}

void sub_1457c4010(struct s_1457c4010_0 *a1, struct s_1457c4010_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = v7 + (uint64_t)v9 * 912;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + (uint64_t)v14 * 56 + 16) == v2) {
                    v15 = v1 << 4;
                    v16 = v14 | (v9 << 4);
                    if (v16 != v15) {
                        v17 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 912 + (v17 & 0xf)))) {
                                v18 = v17;
                                goto L_b19;
                            }
                            v19 = v17 + 1;
                            v17 = v19;
                        } while (v15 != v17);
                        v18 = v15;
                    } else {
                        v18 = v15;
                    }
                L_b19:
                    a2->f0x8_32 = v15;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v7;
                    return;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1457c4171;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(v10 + v22) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v23 = (v9 << 4) | v22;
        v25 = a1->f0x0_32 << 4;
        v24 = (void *)a1->f0x8_64;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 912 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a2->f0x0_64 = (uint64_t)v24;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_1457c4171:
        v9 = (v9 + 1) & v3;
    }
    return;
}
