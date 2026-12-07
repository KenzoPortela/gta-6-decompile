#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/scene/scene_141ffe2f0.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"
#include "americas/src/sub_story/game/animation/animation_14315d730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

void sub_140ac4660(struct class_146627c40 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint32_u *)(a1->f0x4a0_64 + 8);
    } else {
        v1 = 0;
    }
    sub_140ac4790(*(uint64_u *)&g_14ab5ce10, *(uint32_u *)(g_146536f88 + ((uint64_t)a2 << 2)), v1, 0); return;
}

void sub_140ac46a0(struct s_140ac46a0_0 *a1)
{
    struct s_140ac4a40_0 *v1;
    struct s_140ac46f0_0 *v2;

    v1 = (struct s_140ac4a40_0 *)sub_140ac4730(*(uint64_u *)&g_14ab73228);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140ac46f0_0 *)sub_140ac4a40(v1);
        if (__builtin_expect(!!(v2 != NULL && a1->f0x8_64 == (uint64_t)v2), 0)) {
            return;
        }
    } else {
        v2 = NULL;
    }
    a1->f0x8_64 = (uint64_t)v2;
    sub_140ac46f0(v2, a1->f0x10_8); return;
}

void sub_140ac46f0(struct s_140ac46f0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint32_u *)(a1->f0x4a0_64 + 8);
    } else {
        v1 = 0;
    }
    sub_140ac4790(*(uint64_u *)&g_14ab5ce10, *(uint32_u *)(g_146536f88 + ((uint64_t)(a2 ^ 1) << 2)), v1, 0); return;
}

void *sub_140ac4730(struct class_146627820 *a1)
{
    void *v1, *v3;
    int32_t v2;
    int64_t v4, v6;
    struct s_140ac4730_32 *v5;

    v1 = (void *)a1 + 0x30d8;
    sub_140004b40(v1);
    v2 = a1->f0x274c_32 - 1;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v3 = (void *)a1->f0x2750_64;
        v4 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v5->f0x140_32 == 2 && v5->f0x54_32 != 6) {
                sub_144d9dab0(v1);
                return (void *)v5;
            }
            v6 = v4 - 1;
            if (__builtin_expect(!!(v4 < 2), 1)) {
                v5 = NULL;
                sub_144d9dab0(v1);
                return (void *)v5;
            }
            v4 = v6;
        }
    }
    v5 = NULL;
    sub_144d9dab0(v1);
    return (void *)v5;
}

void sub_140ac4790(struct s_140ac4790_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v31, v36, v38;
    uint32_t v2, v3, v4, v7, v9, v11, v18, v20, v22, v23, v26, v28, v29, v30, v34, v37;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    void *v19, *v24, *v27, *v32, *v33;
    uint128_t v21, v25, v35;
    uint8_t local_95[5];
    uint8_t local_90[32];
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = a1->f0x0_64;
    *(uint8_t *)local_95 = 0;
    if (v1 != 0) {
        v2 = a3;
    } else {
        *(uint32_u *)&local_95[1] = a3;
        v3 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&g_14ab7f660, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&g_14ab7f660, v3, v3 + 0x10000);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&g_14ab7f670;
                    v11 = v9;
                    for (;;) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = *(uint64_u *)&g_14ab7f670;
                        } else {
                            v12 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b18;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_90 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_90) != 0) goto L_b18;
                    }
                    v16 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_90 != (uint64_t)v15);
            L_b18:
                v3 = v6;
            }
        }
        v2 = *(uint32_u *)&local_95[1];
        *(uint8_t *)local_95 = 1;
    }
    v18 = a1->f0x8_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x10_64;
        v20 = v18 - 1;
        v21 = (uint8_t)a2 & 0x7f;
        v22 = a2 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = v19 + (uint64_t)v23 * 528;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v27 + (v29 << 5)) != a2) goto continue_140ac4915;
                    v30 = (v23 << 4) | v29;
                    if (v30 == -1) goto break_b30;
                    v31 = ((v29 & 0xf) << 5) + ((uint64_t)v19 + (uint64_t)(v30 >> 4) * 528);
                    v32 = (void *)(v31 + 44);
                    if (*(uint8_t *)v32 != 0) {
                        sub_14314dd60(local_95);
                        return;
                    }
                    v33 = (void *)(v31 + 24);
                    *(uint8_t *)v33 = 5;
                    *(uint32_u *)(v31 + 40) = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
                    *(uint8_t *)v32 = a4;
                    sub_1416511d0(v33, v2);
                    sub_14314dd60(local_95);
                    return;
                continue_140ac4915:
                    v34 = (v28 - 1) & v28;
                    v28 = v34;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b30:
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)local_58 = 5;
    *(uint32_u *)&local_58[16] = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
    *(uint8_t *)&local_58[20] = a4;
    sub_1416511d0(local_58, v2);
    v35 = *(uint128_u *)local_58;
    v36 = *(uint64_u *)&local_58[16];
    *(uint32_u *)local_90 = a2;
    *(uint64_u *)&local_90[24] = v36;
    *(uint128_u *)&local_90[8] = v35;
    sub_14315d730((void *)a1 + 8, local_70, local_90);
    if (*(uint8_t *)&local_70[16] != 1) {
        sub_14314dd60(local_95);
        return;
    }
    v37 = *(uint32_u *)&local_70[12];
    v38 = ((v37 & 0xf) << 5) + ((uint64_t)(v37 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint32_u *)(v38 + 16) = a2;
    *(uint128_u *)(v38 + 24) = *(uint128_u *)local_58;
    *(uint64_u *)(v38 + 40) = *(uint64_u *)&local_58[16];
    sub_14314dd60(local_95);
    return;
}

void *sub_140ac4a40(struct s_140ac4a40_0 *a1)
{
    int32_t v1;
    uint64_t v2, v6, v8, v9;
    struct s_140ac4a40_32 *v3, *v4;
    double v5, v7;

    v1 = a1->f0x644_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        v3 = NULL;
        for (;;) {
            v4 = (struct s_140ac4a40_32 *)sub_140ac4b10(*(uint64_u *)(a1->f0x648_64 + (v2 << 3) - 8));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                if (v4 != NULL) {
                    v5 = 48000.0 * v4->f0x4b8_f64;
                    v6 = f64_to_i64_trunc(v5);
                    v7 = 48000.0 * v3->f0x4b8_f64;
                    v8 = f64_to_i64_trunc(v7);
                    if (__builtin_expect(!!(((f64_to_i64_trunc(v5 - 9.223372036854776e18) & (v6 >> 63)) | v6) < ((f64_to_i64_trunc(v7 - 9.223372036854776e18) & (v8 >> 63)) | v8)), 0)) {
                        v3 = v4;
                    }
                }
            } else {
                v3 = v4;
            }
            v9 = v2 - 1;
            if (v2 < 2) {
                return (void *)v3;
            }
            v2 = v9;
        }
    }
    return NULL;
}

void *sub_140ac4b10(struct s_140ac4b10_0 *a1)
{
    uint64_t v1, v3;
    struct s_140ac4b10_32 *v2, *v4;
    uint32_t v5;
    double v6, v7;
    uint64_t v8, v9;

    if (a1->f0x544_32 != 0) {
        v1 = 0;
        v2 = NULL;
        for (;;) {
            v3 = v1 << 3;
            v4 = *(ptr_u *)(a1->f0x548_64 + v3);
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 == 4) {
                    if ((uint8_t)sub_1451cca70(v4->f0x50_16) != 0) goto L_b3;
                    v4 = *(ptr_u *)(a1->f0x548_64 + v3);
                }
                if (__builtin_expect(!!(v2 != NULL), 0)) {
                    v6 = 48000.0 * v4->f0x4b8_f64;
                    v7 = 48000.0 * v2->f0x4b8_f64;
                    v8 = f64_to_i64_trunc(v6);
                    v9 = f64_to_i64_trunc(v7);
                    if (((f64_to_i64_trunc(v6 - 9.223372036854776e18) & (v8 >> 63)) | v8) >= ((f64_to_i64_trunc(v7 - 9.223372036854776e18) & (v9 >> 63)) | v9)) {
                        v4 = v2;
                    }
                }
                v2 = v4;
            }
        L_b3:
            v1 = v1 + 1;
            if (v1 >= a1->f0x544_32) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
