#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a64960.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9380.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe210.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a64960(struct s_145a64a60_0 *a1, struct s_145a64960_1 *a2, void *a3, struct s_145a64960_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_145a64a60(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
        v3 = (void *)(v2 + 24);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)v3 = 0;
        sub_145a649c0(v3, a4);
        *(uint32_u *)(v2 + 40) = a4->f0x10_32;
    }
    return;
}

void sub_145a649c0(struct s_145a649c0_0 *a1, struct s_145a649c0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_142779200(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 4);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_145a64a60(struct s_145a64a60_0 *a1, struct s_145a64a60_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + (v14 << 5) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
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
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b12;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b12:
        sub_141cf97b0(a1, v23 << 1);
    }
    return;
}
