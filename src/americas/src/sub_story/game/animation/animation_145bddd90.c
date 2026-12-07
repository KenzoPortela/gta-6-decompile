#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bddd90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/scene/scene_141e44fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145bddd90(struct s_145bddd90_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145bddde0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint8_t *)(v2 + 16) = *(uint8_t *)a2;
        *(uint128_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_145bddde0(struct s_145bddde0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint8_t v3, v9;
    void *v8, *v11, *v26;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_14a922da8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint8_t *)a2;
            v4 = v1 - 1;
            v5 = (uint32_t)v3 * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_14a922db0;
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
                        if (*(uint8_t *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b19;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b19:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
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
            v23 = *(uint32_u *)&g_14a922dac;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_14a922dac = *(uint32_u *)&g_14a922dac + 1;
                v25 = (v10 << 4) | v24;
                v26 = *(ptr_u *)&g_14a922db0;
                v27 = *(uint32_u *)&g_14a922da8 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a1->f0x0_64 = (uint64_t)v26;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145bddf80(v2 << 1);
    }
    return;
}

void sub_145bddf80(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v17, *v19, *v23, *v24, *v25, *v26;
    uint32_t v2, v3, v13, v14, v15, v16, v21;
    uint64_t v4, v5, v6, v7, v10, v18, v22, v27;
    uint128_t v20;

    v1 = *(ptr_u *)&g_14a922db0;
    v2 = *(uint32_u *)&g_14a922da8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a922db0 = v5;
    *(uint32_u *)&g_14a922da8 = v3;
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
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = v9 + v10 * 24;
            v13 = *(uint32_u *)&g_14a922da8 - 1;
            v14 = (uint32_t)*(uint8_t *)v12 * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = *(ptr_u *)&g_14a922db0;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = v17 + v18 * 400;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            v23 = v19 + v22 * 24;
            v24 = v23 + 24;
            v25 = v12 + 8;
            *(uint8_t *)(v23 + 16) = *(uint8_t *)v12;
            *(uint128_u *)v24 = 0;
            ((void (*)(FD_ANYARGS))sub_140ea5ec0)(v24, v25, __noarg);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v12 + 12) = 0;
            v26 = v12 + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)v25 = 0;
            *(uint64_u *)v26 = 0;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
