#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bcc420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/text/text_1458b42a0.h"

void sub_141bcc420(struct s_141bcc420_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t v5;
    v256_t v6;
    uint8_t local_38[17];

    *(uint128_u *)&g_1492e0ff8 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 3) * 0x38e38e39;
    if (v3 != 0) {
        sub_1458b42a0(&g_1492e0ff8, v3);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    do {
        sub_141bcc4e0(&g_1492e0ff8, local_38, v2);
        if (*(uint8_t *)&local_38[16] == 1) {
            v4 = *(uint32_u *)&local_38[12];
            v5 = (uint64_t)(v4 >> 4) * 1168 + *(uint64_u *)local_38 + (uint64_t)(v4 & 0xf) * 72;
            *(uint32_u *)(v5 + 16) = *(uint32_u *)v2;
            v6 = *(v256_u *)(v2 + 40);
            *(v256_u *)(v5 + 24) = *(v256_u *)(v2 + 8);
            *(v256_u *)(v5 + 56) = v6;
        }
        v2 = v2 + 72;
    } while (v2 != v1);
    return;
}

void sub_141bcc4e0(struct s_141bcc4e0_0 *a1, struct s_141bcc4e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28;
    void *v7, *v10, *v13, *v25;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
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
        v10 = v7 + (uint64_t)v9 * 1168;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 72) == v2) {
                    v16 = v1 << 4;
                    v17 = v15 | (v9 << 4);
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 1168 + (v19 & 0xf)))) {
                                v18 = v19;
                                goto L_b18;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b18:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v7;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v22 == 0) goto continue_141bcc68f;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v22);
        *(uint8_t *)(v10 + v23) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v24 = (v9 << 4) | v23;
        v26 = a1->f0x0_32 << 4;
        v25 = (void *)a1->f0x8_64;
        if (v24 == v26) {
            v27 = v24;
        } else {
            v27 = v24;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 1168 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        a2->f0x0_64 = (uint64_t)v25;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_141bcc68f:
        v9 = (v9 + 1) & v3;
    }
    return;
}
