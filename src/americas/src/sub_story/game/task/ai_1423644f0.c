#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423644f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/peds/peds_1409eed60.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_141f6c210.h"
#include "americas/src/sub_story/game/task/ai_141f6c250.h"
#include "americas/src/sub_story/game/task/ai_141f6c260.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"

void sub_1423644f0(struct s_1423644f0_0 *a1)
{
    uint64_t v1, v2, v3, v6, v10, v12;
    struct s_1423644f0_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    bool v13;
    uint8_t local_30[12];

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x8_64 + v1;
            *(uint32_u *)&local_30[8] = *(uint32_u *)(v3 + 8);
            *(uint64_u *)local_30 = *(uint64_u *)v3;
            if ((uint8_t)sub_140369730(local_30) != 0) {
                sub_140c3c670(local_30);
            }
            v2 = v2 + 1;
            v1 = v1 + 12;
        } while (v2 < a1->f0x4_32);
    }
    a1->f0x18_16 = a1->f0x18_16 - 1;
    sub_141f6c250(a1);
    sub_141f6c210(a1);
    v4 = *(ptr_u *)&g_14751aa50;
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v4, a1); return;
}

void sub_142364620(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21;
    uint128_t v6, v10;
    uint64_t v9, v12, v20;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    sub_1400fd6e0(g_1474fc280);
    v2 = *(uint32_u *)&g_1474fc2b0;
    if (v2 == 0) {
        v3 = v2 << 4;
        v4 = v3;
    } else {
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = (uint64_t)v8 * 272;
            v10 = *(uint128_t *)(g_1474fc2c0 + v9);
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + (uint64_t)&g_1474fc2d0;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v12 + (v14 << 4)) & 0x3fffff;
                    if (v15 == 0x3fffff || v1 != v15) goto continue_1423646c3;
                    v16 = v14 | (v8 << 4);
                    if (v16 == -1) {
                        v3 = v2 << 4;
                        v4 = v3;
                        goto L_b19;
                    }
                    v17 = v2 << 4;
                    if (__builtin_expect(!!(v16 == v17), 1)) {
                        v4 = v16;
                        v3 = v16;
                        goto L_b19;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf) + 64))) {
                            v3 = v17;
                            goto L_b19;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            v4 = v3;
                            goto L_b19;
                        }
                        v4 = v18;
                    }
                continue_1423646c3:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v2 << 4;
        v4 = v3;
    }
L_b19:
    v20 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v20 == (uint64_t)(v2 & 0xfffffff) * 272) {
        sub_142362c00(); return;
    }
    sub_1423644f0(*(uint64_u *)(g_1474fc2d8 + v20));
    if (v4 == v3) {
        sub_1423647a0(v3);
        sub_142362c00(); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf) + 64))) {
            v3 = v4;
            sub_1423647a0(v3);
            sub_142362c00(); return;
        }
        v21 = v4 + 1;
        v4 = v21;
    } while (v3 != v4);
    sub_1423647a0(v3);
    sub_142362c00(); return;
}

void sub_1423647a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v11, v12, v15, v16, v21, v22;
    uint64_t v6, v7, v8, v14, v17, v18, v19, v23;
    void *v9, *v13;
    uint128_t v10, v20;

    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = a1 >> 4;
    v3 = v1 - 1;
    v4 = v2;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v2;
        v7 = v6 * 272;
        v8 = v7 + (uint64_t)g_1474fc2c0;
        v9 = (void *)&g_1474fc2d0 + v7;
        v10 = *(uint128_t *)v8;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (__builtin_expect(!!(v2 != v4), 0)) {
            if (v12 == 0) break;
            v13 = v9;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13 & 0x3fffff, v16 = (v15 == 0x3fffff ? 0x1ffffff : v15 >> 7) & v3, (v4 < v16 ? v1 : 0) + (v4 - v16) > (v2 < v16 ? v1 : 0) + (v2 - v16))) {
                v14 = v14 + 1;
                if (v12 == v14) {
                    v17 = v12;
                    goto L_b5;
                }
                v13 = v13 + 16;
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 272 + (uint64_t)g_1474fc280;
            *(uint8_t *)(v18 + v19 + 64) = *(uint8_t *)(v8 + v14);
            *(uint128_t *)((v18 << 4) + v19 + 80) = *(uint128_t *)v13;
            v20 = *(uint128_t *)v8;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v17 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v17 = v12;
            v14 = v5;
        }
        v22 = v17 - 1;
        if (v22 == (uint32_t)v14) {
            v4 = v6;
            v5 = v14;
        } else {
            v23 = (uint32_t)v14;
            *(uint8_t *)(v8 + v23) = *(uint8_t *)(v8 + v22);
            *(uint128_t *)(v9 + (v23 << 4)) = *(uint128_t *)(v9 + ((uint64_t)v22 << 4));
            v4 = v6;
            v5 = v22;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v2 = (v2 + 1) & v3;
    }
    *(uint8_t *)(g_1474fc280 + (uint64_t)v4 * 272 + v5 + 64) = 128;
    *(uint32_u *)&g_1474fc2b4 = *(uint32_u *)&g_1474fc2b4 - 1;
    return;
}
