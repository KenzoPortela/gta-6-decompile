#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14376f410.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"

int32_t sub_14376f410(void *a1, void *a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_14a031718;
    v2 = *(uint32_u *)a2;
    if (v1 == 0) {
        v3 = v2;
        *(uint32_u *)a1 = v3;
        return v3;
    }
    v4 = *(ptr_u *)&g_14a031720;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != v2) goto continue_14376f47f;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = v2;
                    *(uint32_u *)a1 = v3;
                    return v3;
                }
                sub_14376f4f0(v4 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24, &local_24, a3);
                v16 = local_24;
                if (v16 == 0) {
                    v3 = *(uint32_u *)a2;
                    *(uint32_u *)a1 = v3;
                    return v3;
                }
                *(uint32_u *)a1 = v16;
                return v16;
            continue_14376f47f:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = v2;
            break;
        }
        v7 = v8 + 1;
    }
    *(uint32_u *)a1 = v3;
    return v3;
}

void sub_14376f4f0(struct s_14376f4f0_0 *a1, void *a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v4, v5, v9;
    struct s_14376f4f0_32 *v2;
    uint64_t v3, v7, v10, v11, v14;
    struct s_14376f4f0_33 *v6;
    float v8, v13, v15;
    void *v12;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_14376f4f0_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        do {
            if ((uint8_t)sub_140081f60(v2, a3) != 0) {
                v4 = v2->f0x40_32;
                *(uint32_u *)a2 = v4;
                return;
            }
            v2 = (void *)v2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    v6 = (struct s_14376f4f0_33 *)a1->f0x18_64;
    v7 = (uint64_t)v5 * 88;
    do {
        v8 = v6->f0x50_f32;
        if (!(v8 > 0.0f)) goto continue_b9;
        v9 = v6->f0x44_32;
        if (v9 == 0) goto continue_b9;
        if ((uint8_t)sub_140081f60(v6, a3) == 0) goto continue_b9;
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = (void *)v6->f0x48_64;
        v13 = v8 * 3.051851e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff);
        v14 = (uint64_t)v9 << 3;
        for (;;) {
            v15 = *(float_u *)v12;
            if (v15 > v13) break;
            if (v14 == 8) {
                v4 = 0;
                *(uint32_u *)a2 = v4;
                return;
            }
            v12 = v12 + 8;
            v13 = v13 - v15;
            v14 = v14 - 8;
        }
        v4 = *(uint32_u *)(v12 + 4);
        *(uint32_u *)a2 = v4;
        return;
    continue_b9:
        v6 = (void *)v6 + 88;
        v7 = v7 - 88;
    } while (v7 != 0);
    v4 = 0;
    *(uint32_u *)a2 = v4;
    return;
}
