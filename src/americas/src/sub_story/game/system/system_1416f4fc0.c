#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1416f5230.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_1416f4fc0(struct class_146538838 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_1416f4fc0_32 *v4;
    void *v7, *v8;
    struct s_1416f4fc0_33 *v9;
    struct s_1416f4fc0_34 *v10;
    float v11;
    uint8_t local_48[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x48_64 == 0) {
        return v1;
    }
    if ((uint8_t)sub_1416f51a0(a1) != 0) {
        return v1;
    }
    v2 = a1->f0x40_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(v8 + 48) != 3) {
        return v1;
    }
    if ((uint8_t)sub_1416f52c0(v8, 0) == 0) {
        return v1;
    }
    if ((uint8_t)sub_1416f5100(a1) == 0) {
        return v1;
    }
    v9 = (struct s_1416f4fc0_33 *)sub_1416f5150(a1->f0x48_64, a1->f0xa8_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1416f4fc0_34 *)sub_144dd1230(*(uint32_u *)(v8 + 156));
    if (v10 == NULL || (v10->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v10->f0x14_32 == 0) {
        v11 = -100000000.0f;
    } else {
        v11 = v10->f0x18_f32;
    }
    sub_1416f5230(a1, local_48);
    if (v11 > *(float_u *)&local_48[8] && v9->f0x1a8_32 != 1) {
        return v1;
    }
    return 0;
}

int8_t sub_1416f5100(struct class_146538838 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = sub_144dc06c0(a1->f0xc8_32);
    v2 = a1->f0xc0_32;
    if ((((int32_t)v2 > -1) & ((uint32_t)v1 < v2)) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0xc4_32;
        v3 = ((uint32_t)v1 <= v4) | ((int32_t)v4 < 0);
    }
    return v3;
}

void *sub_1416f5150(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_1416f5150_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    if ((a2 & 0x3fffff) == 0x3fffff) {
        v1 = NULL;
    } else {
        v2 = (struct s_1416f5150_32 *)sub_144e929d0(a2);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (v2->f0x99_8 & 7) == 6 ? (void *)v2 : NULL;
        }
    }
    return v1;
}

int8_t sub_1416f51a0(struct class_146538838 *a1)
{
    void *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(float_u *)&g_14a02df44;
        v4 = (uint128_t)as_u32(v3 * v3);
        sub_1416f5230(a1, &local_38);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_48);
        v5 = v_fsub32x4(local_48, local_38);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
