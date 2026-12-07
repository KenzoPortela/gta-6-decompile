#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d19a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1457d19a0(struct s_1457d19a0_0 *a1, struct s_1457d19a0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0x8_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + (v15 << 4) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b21;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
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
            v2 = v23;
        }
        sub_1457d1ba0(a1, v2 << 1);
    }
    return;
}

void sub_1457d1ba0(struct s_1457d1ba0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v12, *v19;
    uint32_t v2, v3, v14, v17, v21, v22;
    uint64_t v4, v5, v6, v9, v13, v15, v16, v18;
    uint128_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
            v11 = (void *)a1->f0x8_64;
            v12 = v8 + (v9 << 4);
            v13 = *(uint64_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v14;
            for (;;) {
                v19 = v11 + v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v14;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v19 + (v22 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v10 = 128;
        continue_b12:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
