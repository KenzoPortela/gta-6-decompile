#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/audio/audio_1423de860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab390.h"

int8_t class_14634d3f0::vf10(struct s_1404cfaa0_0 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1404cf920_32 *v3;
    void *v6, *v7;
    uint128_t v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = this->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    sub_1404cfb40(this, ((struct s_140051d40_34 *)(v7)), &local_98);
    v8 = *(uint64_u *)&g_149e52030;
    v9 = v_shuffle32x4(local_98, 0x41200000, 0, 1, 2, 4);
    *(uint128_t *)local_88 = v_fadd32x4(v9, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_88[16] = v_fadd32x4(v9, u128(0x4120000041200000, 0x4120000041200000));
    *(uint128_t *)&local_88[32] = v9;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x100000000;
    sub_1404cfaa0(a2, v8, local_88, ((uint64_t)this->f0x94_8 << 2) + 16, ((uint64_t)(&g_14aad4060)), 3, 1, a3, 4, 2);
    return 1;
}

void sub_1404cfaa0(struct s_1404cfaa0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_1455ab390_3 *v3;

    v1 = a10;
    v2 = a8;
    v3 = (struct s_1455ab390_3 *)a5;
    v4 = a7;
    v5 = a6;
    a1->f0x238_32 = a9;
    a1->f0xb4_32 = 0;
    a1->f0xc0_64 = 0;
    sub_1455ab390(((struct s_1455ab390_0 *)(a1)), a3, a4, v3, v5, v4, v2);
    v6 = atomic_add32((uint64_t)&g_149095b08, 1);
    v7 = atomic_add32((uint64_t)&g_148562620, 1);
    sub_1423de860(((struct s_1423de860_0 *)(a1)), a2, v1); return;
}

void sub_1404cfb40(struct class_14634d3f0 *a1, struct s_1404cfb40_1 *a2, void *a3)
{
    float v1, v2;
    uint32_t v3;
    struct s_1404cfb40_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12;
    struct s_144fe3470_1 *v11;
    uint128_t local_58;

    v1 = a1->f0xbc_f32;
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    if (!(v1 >= 0.0f) || a2->f0x30_8 != 3) {
        a1->f0xbc_f32 = v2;
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1404cfb40_32 *)sub_14025e1d0(v3);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x10_8 & 1) != 0), 0)) {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v5, u128(0x40a0000040a00000, 0x40a0000040a00000)), *(uint128_u *)a3);
    } else {
        v11 = (struct s_144fe3470_1 *)sub_144dd7510(v3);
        if (v11 == NULL) {
            a1->f0xbc_f32 = v2;
            return;
        }
        v12 = (uint128_t)as_u32(f32_min_x86(v2 - v1, 0.5f));
        sub_144fe3470(&local_58, v11, 0);
        v10 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_58, *(uint128_u *)a3);
    }
    *(uint128_t *)a3 = v10;
    a1->f0xbc_f32 = v2;
    return;
}
