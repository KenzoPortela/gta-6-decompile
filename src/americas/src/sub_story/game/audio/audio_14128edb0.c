#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14128edb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140063c70.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1416a37e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_14128edb0(void *a1, void *a2, uint32_t a3)
{
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a3;
    sub_144e95ce0(local_38);
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)local_38 = (void *)sub_140063c70;
    *(ptr_u *)&local_38[16] = &local_3c;
    sub_144ea72a0(a1, local_38);
    if (local_3c == 0) {
        sub_14128ee10(a2);
    }
    return;
}

void sub_14128ee10(void *a1)
{
    struct s_14128ee10_32 *v1;
    uint32_t v2, v4, v16;
    void *v3, *v5, *v8, *v9;
    struct s_14128ee10_33 *v6;
    struct s_14128ee10_34 *v7;
    struct s_14128ee10_35 *v10, *v11, *v13, *v14;
    struct s_14128ee10_36 *v12;
    uint64_t v15;
    uint8_t local_5c[4];
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_1499ab218;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
        v5 = v3 + v4 * v1->f0x8_32;
        v6 = (struct s_14128ee10_33 *)sub_144dd79f0(*(uint32_u *)((*(uint64_u *)(v5 + 8) & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = NULL;
        } else {
            v7 = (struct s_14128ee10_34 *)v6->f0x13b0_64;
        }
        v8 = *(ptr_u *)(v5 + 1616);
        v9 = *(ptr_u *)(v5 + 1632);
        v10 = (struct s_14128ee10_35 *)sub_1400febc0(v8, v9, 240, 1);
        v11 = (struct s_14128ee10_35 *)sub_1400febc0(v8, v9, 257, 1);
        if (v10 != NULL) {
            v12 = (struct s_14128ee10_36 *)v10->f0x200_64;
            if (v12 != NULL) goto L_b19;
        }
        if (v11 != NULL) {
            v12 = (struct s_14128ee10_36 *)v11->f0x200_64;
            if (v12 != NULL) goto L_b19;
        }
        v12 = NULL;
        goto L_b8;
    L_b19:
        if (v12->f0x14_32 != 0) {
            if ((uint8_t)sub_14128efc0(v12, a1, local_58, local_5c) != 0) {
                if (__builtin_expect(!!(v10 == NULL), 1)) {
                    if (v11 != NULL) {
                        v13 = v11;
                        sub_1416a3870(v13);
                    }
                } else {
                    v14 = v10;
                    sub_1416a3870(v14);
                }
            }
        }
    L_b8:
        v15 = (uint64_t)v10 | (uint64_t)v11;
        if (v7 == NULL) {
            v1 = *(ptr_u *)&g_1499ab218;
        } else if (v15 == 0) {
            v1 = *(ptr_u *)&g_1499ab218;
        } else if ((void *)v7 != v12) {
            if (v7->f0x14_32 == 0) {
                v1 = *(ptr_u *)&g_1499ab218;
            } else if ((uint8_t)sub_14128efc0(v7, a1, local_58, local_5c) == 0) {
                v1 = *(ptr_u *)&g_1499ab218;
            } else {
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    if (v11 == NULL) {
                        v1 = *(ptr_u *)&g_1499ab218;
                        goto continue_b12;
                    }
                    sub_1416a3870(v11);
                } else {
                    sub_1416a3870(v10);
                }
                v1 = *(ptr_u *)&g_1499ab218;
            }
        } else {
            v1 = *(ptr_u *)&g_1499ab218;
        }
    continue_b12:
        v16 = v2 + 1;
        v2 = v16;
    } while (v2 < v1->f0xc_32);
    return;
}

int8_t sub_14128efc0(struct s_14128efc0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((int32_t)a1->f0x14_32 < 2), 0)) {
        return 0;
    }
    local_90 = a4;
    v1 = (void *)a1 + 96;
    v2 = 0;
    for (;;) {
        v3 = v1 - 64;
        local_58 = *(uint128_t *)v3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_58)   != 0) break;
        local_68 = *(uint128_t *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_68)   != 0) break;
        local_78 = *(uint128_t *)v1;
        local_88 = *(uint128_t *)v3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2, &local_88, &local_78, a3)   != 0) break;
        if (__builtin_expect(!!((int64_t)(v2 + 2) >= (int32_t)a1->f0x14_32), 1)) {
            return 0;
        }
        v1 = v1 + 64;
        v2 = v2 + 1;
    }
    v4 = (void *)local_90;
    *(uint32_u *)v4 = v2;
    return 1;
}
