#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_14186e1d0(struct s_14186e1d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_14186e230(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v2 + 24) = *(uint128_u *)a3;
        *(uint128_u *)a3 = 0;
    }
    return;
}

void sub_14186e230(struct s_14186e230_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_148d452a8;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_148d452b0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) == v2) {
                            v16 = v1 << 4;
                            v17 = v15 | (v9 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_148d452ac;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b16;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            *(uint32_u *)&g_148d452ac = *(uint32_u *)&g_148d452ac + 1;
            v26 = (v9 << 4) | v25;
            v28 = *(uint32_u *)&g_148d452a8 << 4;
            v27 = *(ptr_u *)&g_148d452b0;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a1->f0x0_64 = (uint64_t)v27;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v29;
            a1->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b16:
        sub_14186e5b0(v24 << 1);
    }
    return;
}

void sub_14186e430(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_148d4528c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_148d45288), 0)) {
        sub_14186e4c0(&g_148d45288, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d4528c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_148d45290;
    *(uint32_u *)&g_148d4528c = v2 + 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 152;
    *(uint128_u *)v4 = *(uint128_u *)a1;
    *(uint128_u *)a1 = 0;
    memcpy(v4 + 16, a1 + 16, 136); return;
}

void sub_14186e4c0(struct s_14186e4c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7;
    struct s_14186e4c0_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 152);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 152;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                memcpy(v6 + 16, v7 + 16, 136);
            }
            v5 = v5 + 152;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8 + 8);
            if (v9 == NULL) goto continue_b7;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b7;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b7:
            v8 = v8 + 152;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14186e5b0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v27, *v28;
    uint32_t v2, v3, v14, v17, v22, v24, v25;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v16, v19, v26;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_148d452b0;
    v2 = *(uint32_u *)&g_148d452a8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148d452b0 = v5;
    *(uint32_u *)&g_148d452a8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v9 + v10 * 24;
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_148d452a8 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = *(ptr_u *)&g_148d452b0;
            v19 = (v17 >> 7) & v14;
            v20 = v18 + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v14;
                    v20 = v18 + v19 * 400;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v17 & 0x7f;
            v27 = v20 + v26 * 24;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)v12;
            v28 = v12 + 8;
            *(uint128_u *)(v27 + 24) = *(uint128_u *)v28;
            *(uint128_u *)v28 = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
