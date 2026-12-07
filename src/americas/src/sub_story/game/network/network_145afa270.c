#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145afa270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/text/text_141390610.h"
#include "americas/src/sub_story/game/text/text_141beefa0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457510e0.h"
#include "americas/src/sub_story/game/text/text_1458d7e00.h"

void sub_145afa270(uint32_t a1, uint64_t a2)
{
    sub_145afa2a0(sub_141390610(), a1, a2); return;
}

void sub_145afa2a0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    struct s_145afa2a0_32 *v2;

    if ((a2 & 0xfffffff7) == 4) {
        v1 = a1 + ((uint32_t)(a2 != 4) << 4);
        v2 = (struct s_145afa2a0_32 *)sub_145afa440(v1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((uint8_t)sub_141beefa0(v2->f0x4_32) != 0) {
                return;
            }
        }
        sub_145afa300(v1, a3); return;
    }
    return;
}

void sub_145afa300(struct s_145afa4f0_0 *a1, uint64_t a2)
{
    struct s_145afa300_35 *v1;
    uint32_t v2, v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_2c = v2;
    sub_145afa3f0(a1, local_28, &local_2c);
    v3 = *(uint32_u *)&local_28[12];
    sub_145afa3a0((uint64_t)(v3 >> 4) * 208 + *(uint64_u *)local_28 + (uint64_t)(v3 & 0xf) * 12 + 20, a2); return;
}

void sub_145afa3a0(struct s_145afa3a0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_141beefa0(a1->f0x4_32) == 0), 1)) {
        sub_1457510e0(a1, a2); return;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0 && a1->f0x4_32 != 0) {
        if ((uint8_t)sub_1440362b0(v1, a2) == 0) {
            return;
        }
    }
    sub_1457510e0(a1, a2); return;
}

void sub_145afa3f0(struct s_145afa4f0_0 *a1, struct s_145afa3f0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_145afa4f0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = *(uint32_u *)a3;
    v3 = (uint64_t)(v1 >> 4) * 208 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 12;
    *(uint32_u *)(v3 + 16) = v2;
    ((void * (*)(FD_ANYARGS))sub_1407cc710)(v3 + 20, (uint8_t)v2); return;
}

void *sub_145afa440(struct s_145afa440_0 *a1)
{
    struct s_145afa440_35 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    bool v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)sub_1458d7e00(a1->f0x0_32, v3, v2);
    v5 = v4 == -1;
    return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v3 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
}

void sub_145afa4f0(struct s_145afa4f0_0 *a1, struct s_145afa4f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
            goto continue_b2;
        }
        v4 = v1 - 1;
        v3 = *(uint32_u *)a3;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + (uint64_t)v15 * 12 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (__builtin_expect(!!(v17 != v16), 0)) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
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
        v27 = a1->f0x0_32 << 4;
        v26 = (void *)a1->f0x8_64;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (__builtin_expect(!!(v27 == v29), 0)) {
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
        sub_145afa690(a1, v2 << 1);
    }
    return;
}

void sub_145afa690(struct s_145afa690_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v23, *v26;
    int32_t v2, v3, v13, v14, v15, v16, v17, v22, v25;
    uint64_t v4, v5, v6, v7, v10, v19, v24;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 208;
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
            v6 = v6 + 208;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_145507240(v1);
        return;
    }
    v7 = (uint64_t)v2 * 208 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = v9 + v10 * 12;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 208;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = v12 + 4;
            v24 = ctz32(v22);
            *(uint8_t *)(v20 + v24) = (uint8_t)v17 & 0x7f;
            v25 = *(uint32_u *)v12;
            v26 = v20 + v24 * 12;
            *(uint32_u *)(v26 + 16) = v25;
            ((void * (*)(FD_ANYARGS))sub_144036090)(v26 + 20, v23, (uint8_t)v25);
            *(uint8_t *)v11 = 128;
            sub_144036260(v23);
            sub_144036260(v23);
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 208;
        if ((uint64_t)v8 == v7) break;
    }
    sub_145507240(v1);
    return;
}
