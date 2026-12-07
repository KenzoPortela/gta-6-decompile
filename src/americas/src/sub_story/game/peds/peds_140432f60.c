#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/peds/peds_140392e20.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"

void sub_140432f60(void)
{
    uint32_t v1;
    uint32_t v2, v11;
    float v3, v4, v5, v6, v10;
    struct s_140432f60_33 *v7;
    int64_t v8, v13;
    uint64_t v9, v15;
    struct s_140432f60_32 *v12;
    uint128_t v14;
    uint8_t v16, v17;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 - *(uint32_u *)&g_147c73e10 <= 150), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a01fe38;
    *(uint32_u *)&g_147c73e10 = v1;
    if (v2 >= 1) {
        v3 = (*(float_u *)&g_14ab49ebc + *(float_u *)&g_14ab49eb8) * 0.5f;
        v4 = *(float_u *)&g_14ab49ec8;
        v5 = f32_fma(*(float_u *)&g_14ab49ec4 + *(float_u *)&g_14ab49ec0, 0.5f, -v3);
        if (__builtin_expect(!!(!(v4 > 0.0f)), 0)) {
            v6 = f32_fma(v5, 0.0f, v3);
            v7 = (struct s_140432f60_33 *)&g_14a01f2f8;
            v8 = 0;
            do {
                sub_140433170(v7);
                sub_140433190(v7, v6);
                v9 = sub_140433160(v7);
                v8 = v8 + 1;
                v7->f0x8c_32 = *(uint32_u *)v9;
                v7 = (void *)v7 + 144;
            } while (v8 < *(int32_u *)&g_14a01fe38);
        } else {
            v10 = 1.0f / v4;
            v11 = 0;
            v12 = (struct s_140432f60_32 *)&g_14a01f2f8;
            v13 = 0;
            do {
                v14 = (uint128_t)as_u32(v10 * (50.0f + (float)v11));
                sub_140433170(v12);
                sub_140433190(v12, f32_fma(v5, f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 0.0f), 1.0f), v3));
                v15 = sub_140433160(v12);
                v13 = v13 + 1;
                v12->f0x8c_32 = *(uint32_u *)v15;
                v11 = v11 + 100;
                v12 = (void *)v12 + 144;
            } while (v13 < *(int32_u *)&g_14a01fe38);
        }
    }
    v16 = *(uint8_t *)&g_14a01f1f2;
    v17 = *(uint8_t *)&g_14a01f1f1;
    sub_1408ac900(&g_14a01f1f2, &g_14a01f1f1);
    *(uint8_t *)&g_14a01f1f0 = ((v17 ^ *(uint8_t *)&g_14a01f1f1) | (v16 ^ *(uint8_t *)&g_14a01f1f2)) != 0;
    return;
}

uint64_t sub_140433160(struct s_140433180_0 *a1)
{
    return sub_140433180(a1);
}

void sub_140433170(void *a1)
{
    *(uint64_u *)a1 = 0;
    return;
}

void *sub_140433180(struct s_140433180_0 *a1)
{
    return (void *)a1 + ((uint64_t)((a1->f0x4_32 - a1->f0x0_32) & 0x1f) << 2) + 8;
}

void sub_140433190(struct s_140433190_0 *a1, float a2)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32;
    *(float_u *)((void *)a1 + ((int64_t)v1 << 2) + 8) = a2;
    a1->f0x4_32 = (uint32_t)(v1 + 1) & 0x1f;
    v2 = a1->f0x0_32;
    if (v2 <= 31) {
        a1->f0x0_32 = v2 + 1;
    }
    return;
}
