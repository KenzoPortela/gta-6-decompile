#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b470.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_14575b470(struct s_14575b470_0 *a1, uint8_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v8, v9, v11, v13, v15;
    uint32_t v2, v6, v10;
    struct s_14575b470_32 *v3;
    struct s_14575b470_33 *v4;
    void *v5;
    struct s_14575b470_35 *v7;
    uint64_t v12, v14;
    uint128_t v16;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = as_f32(a8);
    v2 = a1->f0x9c_32;
    v3 = (struct s_14575b470_32 *)sub_144db7a10(v2);
    v4 = (struct s_14575b470_33 *)sub_144fe37f0(v2);
    v5 = (void *)v4->f0x38_64;
    v6 = (uint32_t)sub_14519e820(v4->f0x30_32, v5, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
    if (v6 == -1) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 20) << 3));
    }
    if (2.0f > v1) {
        v8 = 0.0f;
    } else {
        v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(0.0f <= a4) & v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -0.4f), 0, 32), u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), insert128(0x3ecccccd, as_u32(f32_min_x86(0.4f, as_f32((uint32_t)a3))), 0, 32))));
        if (v1 >= 2.0f && 6.0f > v1) {
            v9 = f32_fma(v1, 0.25f, -0.5f);
            v8 = v8 * as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        }
    }
    v10 = a7;
    v11 = as_f32(a5);
    if (a2 != 0) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = as_f32(a6);
        v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v8 = f32_fma(f32_fma(-(float)(int32_t)((uint32_t)v14 & 0x7fff), v13 * 6.103702e-5f, v13), -40.0f, v8);
    }
    v15 = v8 * v11 * v7->f0x40_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v3->f0x8_64, local_78);
    v16 = (uint128_t)as_u32(v15 * *(float_u *)&local_78[8]);
    local_88 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    sub_1402c95e0(v3, &local_88);
    sub_14575b680(a1, v7->f0x38_32, v7->f0x48_32, v7->f0x44_32, v10, v1);
    return;
}

void sub_14575b680(struct s_14575b680_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v9, v10, v13, v16, v20, v21;
    uint32_t v3, v18;
    struct s_14575b680_32 *v4;
    struct s_1452eb880_0 *v5;
    uint128_t v6, v7, v8, v11, v12, v14;
    struct s_14575b680_33 *v15;
    void *v17;
    struct s_14575b680_35 *v19;
    uint8_t local_a8[20];

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a1->f0x9c_32;
    v4 = (struct s_14575b680_32 *)sub_144db7a10(v3);
    v5 = (struct s_1452eb880_0 *)sub_14515d910(v3);
    v6 = *(uint128_t *)((void *)a1 + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(sub_1452eb880(v5, 32) + 240)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)as_u128(asinf(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) - a2;
    if (v9 > 0.05f) {
        v10 = f32_fma(v9, 0.5128205f, -0.025641024f);
        v11 = insert128(0x3f034834, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_select32x4(insert128(0x3f034834, (uint32_t)-(int32_t)(v10 < as_f32((uint32_t)v11)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v11));
    } else {
        v12 = 0;
    }
    sub_140577660(v4->f0x8_64);
    v13 = as_f32((uint32_t)v12) * (v2 * a3) * *(float_u *)&local_a8[16];
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= a4), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 * a4 / v1), 0, 32));
    v15 = (struct s_14575b680_33 *)sub_144fe37f0(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = as_f32((uint32_t)v14);
    } else {
        v17 = (void *)v15->f0x38_64;
        v18 = (uint32_t)sub_14519e820(v15->f0x30_32, v17, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
        if (v18 == -1) {
            v16 = as_f32((uint32_t)v14);
        } else {
            v19 = *(ptr_u *)(v15->f0x28_64 + ((uint64_t)*(uint32_u *)(v17 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
            if (v19 == NULL) {
                v16 = as_f32((uint32_t)v14);
            } else {
                v20 = v19->f0xa0_f32;
                if (!(v20 >= 0.0f)) {
                    v16 = as_f32((uint32_t)v14);
                } else {
                    v21 = (v4->f0x590_f32 + 1.0f - v20) * v19->f0xa4_f32;
                    if (v21 > 1.1920929e-7f) {
                        v16 = f32_min_x86(1.0f, 1.0f / v21) * as_f32((uint32_t)v14);
                    } else {
                        v16 = as_f32((uint32_t)v14);
                    }
                }
            }
        }
    }
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64));
    sub_1402c95e0(v4, local_a8);
    return;
}
