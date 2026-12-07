#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf2d50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a690.h"

void sub_145bf2d50(uint32_t a1, void *a2, uint16_t a3, struct s_145bf2de0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = (uint32_t)sub_145b5a690(a1, a2, a3);
    if (v1 != -1) {
        v2 = (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v2 + 24))) != 0) {
            local_29 = ((uint32_t)a7 << 5) | ((uint32_t)1 << (a6 & 0x1f));
            sub_145bf2de0(((struct s_140003fc0_0 *)(v2 + 40)), ((struct s_1400155c0_1 *)(local_28)), &a5, a4, ((uint64_t)(&local_29)));
        }
    }
    return;
}

void sub_145bf2de0(struct s_145bf2e70_0 *a1, struct s_145bf2de0_1 *a2, void *a3, struct s_145bf2de0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;
    uint8_t v6;
    uint8_t local_30[16];

    sub_145bf2e70(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = *(uint32_u *)a3;
        v3 = (void *)a5;
        v4 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
        v5 = (void *)(v4 + 24);
        *(uint32_u *)(v4 + 16) = v2;
        v6 = *(uint8_t *)v3;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_30))->ctor_2(a4->f0x8_64, (uint64_t)(v2));
        *(ptr_u *)local_30 = (void *)&g_14658ff50;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)v5))->ctor_2(*(uint64_u *)&local_30[8]);
        *(ptr_u *)v5 = (void *)&g_14658ff50;
        *(uint8_t *)(v4 + 40) = v6;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_30))->dtor();
    }
    return;
}

void sub_145bf2e70(struct s_145bf2e70_0 *a1, struct s_145bf2e70_1 *a2, void *a3)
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
            v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + (v15 << 5) + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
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
        *(uint8_t *)(((char *)(v11)) + v24) = v9;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = (v10 << 4) | v24;
        v26 = (void *)a1->f0x8_64;
        v27 = a1->f0x0_32 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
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
        sub_145bf3010(a1, v2 << 1);
    }
    return;
}

void sub_145bf3010(struct s_145bf3010_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v17, *v19, *v23, *v24, *v25;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v21, v22;
    uint64_t v4, v5, v6, v9, v18;
    uint128_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = ((char *)(v7)) + 16;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
            v11 = ((char *)(v8)) + (v9 << 5);
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = ((char *)(v17)) + v18 * 528;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            v23 = ((char *)(v11)) + 8;
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v16 & 0x7f;
            v24 = ((char *)(v19)) + (v22 << 5);
            v25 = ((char *)(v24)) + 24;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v11;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v25))->ctor_2(*(uint64_u *)(((char *)(v11)) + 16));
            *(ptr_u *)v25 = (void *)&g_14658ff50;
            *(uint8_t *)(((char *)(v24)) + 40) = *(uint8_t *)(((char *)(v11)) + 24);
            *(uint8_t *)v10 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)v23))->dtor();
        continue_b12:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = ((char *)(v7)) + 528;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
