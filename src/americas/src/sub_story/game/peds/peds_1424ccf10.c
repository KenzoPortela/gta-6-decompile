#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ccf10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_1424ccf10(struct s_1424ccf10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v13;
    void *v2;
    uint64_t v6, v9, v10, v11, v15;
    struct s_1424ccf10_32 *v7;
    bool v14;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 720 + (v4 & 0xf) * 44;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 720) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = v7->f0x0_32;
        v9 = sub_144dc06c0(v7->f0x4_32);
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v10 + 8) == (uint16_t)(v8 >> 16) && *(uint64_u *)v10 != 0 && v7->f0x2a_16 != 0 && (uint32_t)v9 <= v7->f0x8_32), 0)) {
            if ((uint8_t)sub_1424cd0f0(v8) == 0) goto L_b14;
        }
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, v7->f0x28_32);
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v11 = v4;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v11 >> 4) * 720 + ((uint32_t)v11 & 0xf)))) break;
                v12 = (uint32_t)v11 + 1;
                if (v3 == v12) {
                    v11 = v3;
                    break;
                }
                v11 = v12;
            }
        } else {
            v11 = v3;
        }
        sub_1424cd170(a1, v11);
    L_b14:
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 720 + (v13 & 0xf)))) goto L_b15;
                v13 = v13 + 1;
            }
            v13 = v3;
        } else {
            v13 = v3;
        }
    L_b15:
        v15 = (uint64_t)(v13 & 0xf) * 44 + ((uint64_t)(v13 >> 4) * 720 + (uint64_t)v2);
        v7 = (struct s_1424ccf10_32 *)(v15 + 16);
        if (v15 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 720 + a1->f0x8_64) break;
        v4 = v13;
    }
    return;
}

int8_t sub_1424cd0f0(uint32_t a1)
{
    uint64_t v1;
    struct s_1453725b0_1 *v2;
    struct s_1424cd0f0_33 *v3;
    uint8_t local_668[280];
    uint8_t local_538[1320];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    sub_1453725b0(local_538, v2);
    sub_140acc3f0(local_538, local_668, 0);
    v3 = (struct s_1424cd0f0_33 *)sub_1451f53e0(*(uint32_u *)&local_668[276]);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            return 1;
        }
    }
    return 0;
}

void sub_1424cd170(struct s_1424cd170_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v23;
    uint64_t v4, v6, v14, v16, v17, v20, v24;
    void *v5, *v7, *v13, *v18, *v25, *v27;
    uint128_t v8, v21;
    v256_t v19, v26;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 720;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 44;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 720;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = *(v256_u *)v13;
            v20 = v17 * 44 + (uint64_t)v18;
            *(v256_u *)(v20 + 28) = *(v256_u *)(v13 + 12);
            *(v256_u *)(v20 + 16) = v19;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 44;
            v26 = *(v256_u *)(v25 + 16);
            v27 = v7 + v24 * 44;
            *(v256_u *)(v27 + 28) = *(v256_u *)(v25 + 28);
            *(v256_u *)(v27 + 16) = v26;
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v16 != 16), 1)) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 720 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
