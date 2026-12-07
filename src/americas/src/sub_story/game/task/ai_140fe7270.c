#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_140fe7270(struct s_140fe7270_0 *a1, struct s_140fe7270_1 *a2)
{
    struct s_140fe7270_32 *v1;
    uint32_t v2, v3, v9, v10;
    int32_t v4, v11;
    struct s_140fe7270_33 *v5;
    void *v6;
    struct s_140fe7270_35 *v7;
    struct s_140fe7270_36 *v8;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = (struct s_140fe7270_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            local_54 = v2;
            sub_140fe73d0(a2, local_50, &local_54);
            if (*(uint8_t *)&local_50[16] == 1) {
                v3 = *(uint32_u *)&local_50[12];
                *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
                v4 = a2->f0x1210_32;
                a2->f0x1210_32 = v4 + 1;
                *(ptr_u *)((void *)a2 + ((int64_t)v4 << 3) + 2576) = v1;
            }
        }
    }
    v5 = (struct s_140fe7270_33 *)sub_144e258f0(a1);
    if (v5 == NULL) {
        sub_140fe7590(a1->f0x9c_32, a2);
        sub_140fe7670(a1->f0x38_64, a2); return;
    }
    if (v5->f0x170_64 == 0) {
        sub_140fe7590(a1->f0x9c_32, a2);
        sub_140fe7670(a1->f0x38_64, a2); return;
    }
    v6 = (void *)(*(uint64_u *)(sub_144e258f0(a1) + 368) + 1160);
    for (;;) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        v8 = (struct s_140fe7270_36 *)v7->f0x100_64;
        if (v8 == NULL) goto continue_b12;
        v9 = v8->f0x10_32;
        if (v9 == 0) goto continue_b12;
        local_54 = v9;
        sub_140fe73d0(a2, local_50, &local_54);
        if (*(uint8_t *)&local_50[16] == 1) {
            v10 = *(uint32_u *)&local_50[12];
            *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v10 & 0xf) << 2) + 16) = v9;
            v11 = a2->f0x1210_32;
            a2->f0x1210_32 = v11 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v11 << 3) + 2576) = v8;
        }
    continue_b12:
        v6 = (void *)v7 + 1144;
    }
    sub_140fe7590(a1->f0x9c_32, a2);
    sub_140fe7670(a1->f0x38_64, a2); return;
}

void sub_140fe73d0(struct s_140fe73d0_0 *a1, struct s_140fe73d0_1 *a2, void *a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint8_t v5;
    uint128_t v9;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16);
                if (__builtin_expect(!!(v13 != 0 && v13 == v3), 1)) {
                    v15 = v12 | (v7 << 4);
                    v14 = v2 << 4;
                    if (v15 == v14) {
                        v16 = v14;
                    } else {
                        v17 = v15;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) {
                                v16 = v17;
                                goto L_b17;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v14 != v17);
                        v16 = v14;
                    }
                L_b17:
                    a2->f0x8_32 = v14;
                    a2->f0xc_32 = v16;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v19 = (v11 - 1) & v11;
                if (v19 == 0) break;
                v11 = v19;
            }
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_140fe7575;
        v21 = a1->f0x4_32;
        if (v21 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v2 << 4;
        *(uint8_t *)(v8 + v22) = v5;
        a1->f0x4_32 = v21 + 1;
        v24 = (v7 << 4) | v22;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) {
                    v25 = v26;
                    goto L_b12;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b12:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        break;
    continue_140fe7575:
        v6 = v7 + 1;
    }
    return;
}

void sub_140fe7590(uint32_t a1, struct s_140fe7590_1 *a2)
{
    struct s_140fe7590_32 *v1;
    struct s_140fe7590_33 *v2;
    uint8_t v3;
    struct s_140fe7590_34 *v4;
    uint32_t v5, v6;
    int32_t v7;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = (struct s_140fe7590_32 *)sub_1450ed6c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140fe7590_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    for (;;) {
        v3 = v2->f0x30_8;
        if (v3 == 4 || v3 == 2) {
            v4 = (struct s_140fe7590_34 *)v2->f0x38_64;
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                if (v5 != 0) {
                    local_4c = v5;
                    sub_140fe73d0(a2, local_48, &local_4c);
                    if (*(uint8_t *)&local_48[16] == 1) {
                        v6 = *(uint32_u *)&local_48[12];
                        *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v6 & 0xf) << 2) + 16) = v5;
                        v7 = a2->f0x1210_32;
                        a2->f0x1210_32 = v7 + 1;
                        *(ptr_u *)((void *)a2 + ((int64_t)v7 << 3) + 2576) = v4;
                    }
                }
            }
        }
        sub_140fe7590(v2->f0x9c_32, a2);
        v2 = *(ptr_u *)(sub_1450ed6c0(v2->f0x9c_32) + 32);
        if (v2 == NULL) break;
    }
    return;
}

void sub_140fe7670(struct s_1450f0720_1 *a1, struct s_140fe7670_1 *a2)
{
    struct s_140fe7670_32 *v1;
    struct s_140fe7670_33 *v2;
    struct s_140fe7670_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    int32_t v7;
    uint32_t local_6c;
    uint8_t local_68[17];
    uint8_t local_50[24];

    if (a1 == NULL) {
        return;
    }
    sub_1450f0720(local_50, a1);
    v1 = *(ptr_u *)&local_50[16];
    if (v1 == NULL) {
        sub_140735f40(local_50);
        return;
    }
    do {
        v2 = (struct s_140fe7670_33 *)v1->f0x80_64;
        if ((v2->f0x154_8 & 1) == 0) goto continue_b10;
        v3 = (struct s_140fe7670_34 *)v2->f0x48_64;
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x30_8;
        if (!(((uint32_t)28 >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b10;
        if (v4 == 2 || v4 == 4) {
            v5 = v2->f0x10_32;
            if (v5 == 0) goto continue_b10;
            local_6c = v5;
            sub_140fe73d0(a2, local_68, &local_6c);
            if (*(uint8_t *)&local_68[16] == 1) {
                v6 = *(uint32_u *)&local_68[12];
                *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v6 & 0xf) << 2) + 16) = v5;
                v7 = a2->f0x1210_32;
                a2->f0x1210_32 = v7 + 1;
                *(ptr_u *)((void *)a2 + ((int64_t)v7 << 3) + 2576) = v2;
            }
        }
    continue_b10:
        v1 = (struct s_140fe7670_32 *)v1->f0xa0_64;
    } while (v1 != NULL);
    sub_140735f40(local_50);
    return;
}
