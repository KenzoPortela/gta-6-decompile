#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b3f870.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4cf30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b3f870(struct s_141b3f870_0 *a1, struct s_141b3f870_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 656;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + (uint64_t)v12 * 40) != v2) goto continue_141b3f8ec;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 656 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141b3f8ec:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 656 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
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
        }
        v21 = 0;
    continue_b12:
        sub_141b3fcb0(a1, v21 << 1);
    }
    return;
}

void sub_141b3f9f0(struct s_141b3f9f0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_141b3fb20(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14999a9f2;
    v2 = *(ptr_u *)&g_14999a9e8;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 16));
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999a9e8 = 0;
    *(uint32_u *)&g_14999a9f0 = 0;
    return;
}

void sub_141b3fb80(void)
{
    uint16_t v1;
    void *v2;
    struct s_142a4cf30_0 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14999aa0a;
    v2 = *(ptr_u *)&g_14999aa00;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 5;
        do {
            sub_142a4cf30(v3);
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999aa00 = 0;
    *(uint32_u *)&g_14999aa08 = 0;
    return;
}

void sub_141b3fbf0(void)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;
    uint64_t local_38;

    v1 = *(uint16_u *)&g_14999aa3a;
    v2 = *(ptr_u *)&g_14999aa30;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(v5 + 12) = 0;
            sub_144fc9930(&local_38, 0);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            sub_144fd9d80(local_38);
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 8) = 0;
            sub_144fc9930(&local_38, 0);
            sub_144fd9d80(local_38);
            *(uint64_u *)v6 = 0;
            v4 = v4 + 56;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999aa30 = 0;
    *(uint32_u *)&g_14999aa38 = 0;
    return;
}

void sub_141b3fcb0(struct s_141b3fcb0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v22, *v26;
    uint32_t v2, v19, v20, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v21, v25;
    uint128_t v23;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 656;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 656;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = (uint64_t)v2 * 656 + (uint64_t)v1;
        v13 = v1;
        do {
            v14 = v13 + 16;
            v15 = 0;
            do {
                v16 = v13 + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
                v17 = (void *)a1->f0x8_64;
                v18 = v14 + v15 * 40;
                v19 = *(uint32_u *)v18;
                v20 = a1->f0x0_32 - 1;
                v21 = (v19 >> 7) & v20;
                for (;;) {
                    v22 = v17 + v21 * 656;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) break;
                    v21 = ((uint32_t)v21 + 1) & v20;
                }
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                v26 = v22 + v25 * 40;
                *(uint64_u *)(v26 + 48) = *(uint64_u *)(v18 + 32);
                *(v256_u *)(v26 + 16) = *(v256_u *)v18;
                *(uint8_t *)v16 = 128;
            continue_b10:
                v15 = v15 + 1;
            } while (v15 != 16);
            v13 = v13 + 656;
        } while ((uint64_t)v13 != v12);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    return;
}
