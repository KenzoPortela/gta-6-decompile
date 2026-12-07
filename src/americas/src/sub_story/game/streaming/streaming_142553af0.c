#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553af0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/streaming/streaming_1425531a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743070.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

float sub_142553af0(uint32_t a1, uint32_t a2)
{
    return (float)(int64_t)(uint64_t)a1 / (float)(int64_t)(uint64_t)a2;
}

void sub_142553b10(struct s_142553b10_0 *a1)
{
    struct s_143743070_0 *v1;
    uint128_t v2, v3;
    float v4;

    v1 = (struct s_143743070_0 *)sub_1425532d0(a1->f0x0_64);
    if (v1 != NULL) {
        v2 = sub_142553af0(a1->f0x48_32, a1->f0x4c_32);
        ((uint128_t (*)(FD_ANYARGS))sub_142553c10)(a1, ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32),   &v3);
        v4 = as_f32((uint32_t)v3) * a1->f0x5c_f32;
        if (a1->f0x60_f32 > v4) {
            a1->f0x60_f32 = v4;
            sub_143743070(v1, v4); return;
        }
    }
    return;
}

void sub_142553b80(void *a1)
{
    struct s_143743070_0 *v1;

    sub_142553bc0(a1 + 40);
    sub_142553c00(a1 + 104);
    v1 = (struct s_143743070_0 *)sub_1425532d0(*(uint64_u *)a1);
    if (v1 == NULL) {
        return;
    }
    sub_143743070(v1, 0.0f); return;
}

void sub_142553bc0(struct s_142553bc0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x1ffff;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x34_64 = 0x3f8000003f800000;
    a1->f0x3c_16 = 0;
    a1->f0x3e_8 = 0;
    return;
}

void sub_142553c00(struct s_142553c00_0 *a1)
{
    a1->f0x6_64 = 0;
    a1->f0x0_64 = 0;
    return;
}

uint128_t sub_142553c10(struct s_142553c10_0 *a1, uint128_t a2)
{
    struct s_142553c10_32 *v1;
    struct s_142553c10_33 *v2, *v7;
    struct s_142553c10_34 *v3;
    uint128_t v4, v6;
    int64_t v5;

    v1 = (struct s_142553c10_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if (a1->f0x74_8 != 1) {
            v2 = (struct s_142553c10_33 *)v1->f0x10_64;
            if (a1->f0x75_8 != 1) {
                v3 = (struct s_142553c10_34 *)v2->f0x30_64;
                if (v3 == NULL || v3->f0x28_16 == 0) {
                    v4 = 0x3f800000;
                    v5 = v2->f0x38_32;
                    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v5, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)a2)), 0, 32),   &v6);
                    return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
                }
            } else {
                v3 = (struct s_142553c10_34 *)v2->f0x60_64;
                if (v3 == NULL || v3->f0x28_16 == 0) {
                    v4 = 0x3f800000;
                    v5 = v2->f0x68_32;
                    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v5, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)a2)), 0, 32),   &v6);
                    return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
                }
            }
        } else {
            v7 = (struct s_142553c10_33 *)v1->f0x10_64;
            v3 = (struct s_142553c10_34 *)v7->f0x48_64;
            if (v3 == NULL || v3->f0x28_16 == 0) {
                v4 = 0x3f800000;
                v5 = v7->f0x50_32;
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v5, insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)a2)), 0, 32),   &v6);
                return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
            }
        }
        ((void (*)(FD_ANYARGS))sub_140aca120)(a2, v3,   &v6);
        return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
    }
    return insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
}
