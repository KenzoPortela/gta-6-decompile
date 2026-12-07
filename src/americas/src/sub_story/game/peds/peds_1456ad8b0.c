#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad8b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/animation/animation_142bafb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1456ad8b0(struct s_1456ad8b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_1456ada50(a1, a2);
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint64_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_1456ad900(struct s_1456ad900_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_14633a4d0 *v4;

    sub_1456ada50(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (void *)((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        v3 = ((v1 & 0xf) << 4) + (uint64_t)v2;
        *(uint64_u *)(v3 + 16) = *(uint64_u *)a2;
        v4 = *(ptr_u *)a3;
        *(ptr_u *)(v3 + 24) = v4;
        if (v4 != NULL) {
            v4->vt->vf1(v4, v2); return;
        }
    }
    return;
}

void sub_1456ad960(struct s_1456ad960_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint8_t local_34[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (a1->f0x10_64 == 0) {
        v1 = (uint32_t)a2 << 2;
        v2 = (v1 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_68 - v2;
        v4 = v3 - 32;
        memset(v3, (a2 & 0xffffffffffffff00) | 255, v1);
        *(uint64_u *)local_60 = v3;
        *(uint64_u *)&local_60[8] = v1;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v3 - 16) = 0;
        *(uint8_t *)(v3 - 24) = 0;
        *(uint8_t *)(v3 - 40) = 0;
        *(uint8_t *)v4 = 39;
        *(uint32_u *)(v3 - 48) = 136;
        v5 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)a2 & 0x3fffffff, 4, 1, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        a1->f0x10_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v6 = (struct s_1406eb740_2 *)a1->f0x18_64;
            *(uint64_u *)local_34 = 0xffffffff00000000;
            *(uint32_u *)&local_34[8] = 0;
            a1->f0x18_64 = sub_1406eb740(v5, local_34, v6);
        }
    }
    return;
}

void sub_1456ada50(struct s_1456ada50_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_147bdeef0;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_147bdeef8;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v13 + (v15 << 4)) != v2) goto continue_1456adb82;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x0_64 = (uint64_t)v5;
                        a1->f0x10_8 = 0;
                        return;
                    continue_1456adb82:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_147bdeef4;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            *(uint32_u *)&g_147bdeef4 = *(uint32_u *)&g_147bdeef4 + 1;
            v28 = *(uint32_u *)&g_147bdeef0 << 4;
            v26 = (v9 << 4) | v25;
            v27 = *(ptr_u *)&g_147bdeef8;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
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
    continue_b13:
        sub_1456adc50(v24 << 1);
    }
    return;
}

void sub_1456adc50(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v16, *v20, *v24, *v25;
    uint32_t v2, v3, v14, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v17, v19;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147bdeef8;
    v2 = *(uint32_u *)&g_147bdeef0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bdeef8 = v5;
    *(uint32_u *)&g_147bdeef0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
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
            v12 = v9 + (v10 << 4);
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_147bdeef0 - 1;
            v16 = *(ptr_u *)&g_147bdeef8;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = v16 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v24 = v20 + (v23 << 4);
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v12;
            v25 = v12 + 8;
            *(uint64_u *)(v24 + 24) = *(uint64_u *)v25;
            *(uint64_u *)v25 = 0;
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
