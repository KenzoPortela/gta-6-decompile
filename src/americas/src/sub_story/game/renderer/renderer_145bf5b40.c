#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5b40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145bf5b40(struct s_145bf5c80_0 *a1, struct s_145bf5b40_1 *a2, void *a3, struct s_145bf5bc0_1 *a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint32_t local_1c;

    local_1c = *(uint32_u *)a3;
    sub_145bf5c80(a1, a2, &local_1c);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = *(uint32_u *)a3;
    v3 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
    v4 = (void *)(v3 + 24);
    *(uint32_u *)(v3 + 16) = v2;
    *(uint64_u *)(v3 + 32) = v3 + 40;
    *(uint64_u *)v4 = 1;
    ((void (*)(FD_ANYARGS))sub_145bf5bc0)(v4, a4, (uint8_t)v2); return;
}

void sub_145bf5bc0(struct s_145bf5bc0_0 *a1, struct s_145bf5bc0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 1) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_1429d4cb0(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1->f0x8_64;
    if (v3 != v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v3;
    v5 = (void *)a2 + 16;
    v6 = (void *)a2->f0x8_64;
    if (v5 != v6) {
        a1->f0x8_64 = (uint64_t)v6;
        a2->f0x8_64 = (uint64_t)v5;
    }
    a2->f0x0_32 = 1;
    return;
}

void sub_145bf5c80(struct s_145bf5c80_0 *a1, struct s_145bf5c80_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint32_u *)a3;
        v4 = v1 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + (v15 << 5) + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v8;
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
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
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
    continue_b2:
        sub_145bf5e20(a1, v2 << 1);
    }
    return;
}

void sub_145bf5e20(struct s_145bf5e20_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v24, *v25, *v26, *v27, *v28;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + (v10 << 5);
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = v12 + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            v24 = v13 + 8;
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v25 = v20 + (v23 << 5);
            v26 = v25 + 24;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v13;
            *(ptr_u *)(v25 + 32) = v25 + 40;
            *(uint64_u *)v26 = 1;
            sub_145bf5bc0(v26, v24);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v13 + 12) = 0;
            v27 = v13 + 16;
            v28 = *(ptr_u *)v27;
            if ((uint64_t)v13 + 24 != (uint64_t)v28 && v28 != NULL) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v24 = 1;
            *(uint64_u *)v27 = 0;
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
