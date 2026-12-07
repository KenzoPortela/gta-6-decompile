#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_14574a790(struct s_14574a7f0_0 *a1, struct s_14574a790_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_14574a7f0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 1168 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 72;
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(uint128_u *)(v2 + 24) = 0;
        *(uint64_u *)(v2 + 40) = 1;
        v3 = (void *)(v2 + 80);
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    }
    return;
}

void sub_14574a7f0(struct s_14574a7f0_0 *a1, struct s_14574a7f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v12;
    void *v4, *v9, *v15, *v26;
    uint8_t v6;
    uint128_t v10;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = (uint8_t)(v3 >> 32) & 0x7f;
            v7 = v3 >> 39;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 1168;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ror64(v3, 32);
                    v13 = (uint16_t)v11;
                    for (;;) {
                        v14 = ctz32(v13);
                        v15 = v9 + (uint64_t)v14 * 72;
                        if ((((uint64_t)*(uint32_u *)(v15 + 16) << 32) | *(uint32_u *)(v15 + 20)) == v12) {
                            v16 = v1 << 4;
                            v17 = v14 | (v8 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 1168 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v21 = (v13 - 1) & v13;
                        if (v21 == 0) break;
                        v13 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v7 = v8 + 1;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v6;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1168 + (v28 & 0xf)))) break;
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
        sub_14574a9b0(a1, v2 << 1);
    }
    return;
}

void sub_14574a9b0(struct s_14574a9b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v21;
    uint32_t v2, v3, v15, v19;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v20;
    uint128_t v18;
    v256_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1168;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1168;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1168 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 72;
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = (uint32_t)(v14 >> 39) & v15;
            for (;;) {
                v17 = v12 + v16 * 1168;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)(v14 >> 32) & 0x7f;
            v21 = v17 + v20 * 72;
            *(uint64_u *)(v21 + 80) = *(uint64_u *)(v13 + 64);
            v22 = *(v256_u *)v13;
            *(v256_u *)(v21 + 48) = *(v256_u *)(v13 + 32);
            *(v256_u *)(v21 + 16) = v22;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1168;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
