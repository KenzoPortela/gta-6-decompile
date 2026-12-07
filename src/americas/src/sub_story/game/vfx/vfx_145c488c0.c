#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c488c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145c488c0(struct s_145c488c0_0 *a1, struct s_145c488c0_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + (v14 << 4) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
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
                            a2->f0x0_64 = (uint64_t)v5;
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
        v23 = 0;
    continue_b12:
        sub_145c48ab0(a1, v23 << 1);
    }
    return;
}

void sub_145c48ab0(struct s_145c48ab0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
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
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = v12 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
