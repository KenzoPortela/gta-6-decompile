#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0ee60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e0ee60(struct s_141e0ee60_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_148570268;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_148570270;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b18;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b18:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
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
            v23 = *(uint32_u *)&g_14857026c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_14857026c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b13;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_141e0f040(v2 << 1);
    }
    return;
}

void sub_141e0f040(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v27, *v28, *v29, *v31, *v33, *v35;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v30, v32;
    uint64_t v4, v5, v6, v7, v10, v19, v26, v34;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_148570270;
    v2 = *(uint32_u *)&g_148570268;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148570270 = v5;
    *(uint32_u *)&g_148570268 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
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
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = *(ptr_u *)&g_148570270;
            v13 = v9 + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_148570268 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 400;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 400;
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
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            v28 = v27 + 24;
            *(uint128_u *)v28 = 0;
            v29 = v13 + 12;
            v30 = *(uint32_u *)v29;
            v31 = v13 + 8;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                sub_14190d670(v28, v30);
                v33 = v27 + 32;
                memcpy(*(uint64_u *)v33, *(uint64_u *)(v13 + 16), (uint64_t)*(uint32_u *)v29 << 3);
                v34 = *(uint64_u *)v33;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v35 = v27 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v13 + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v31 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
