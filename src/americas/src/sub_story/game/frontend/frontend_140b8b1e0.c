#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"

struct s_140b8b220_1 *sub_140b8b1e0(struct s_140b8b220_1 *a1, struct s_140b8b220_0 *a2, void *a3)
{
    sub_140b8b220(a2, a1, a3);
    return a1;
}

struct s_140b8b380_1 *sub_140b8b200(struct s_140b8b380_1 *a1, struct s_140b8b380_0 *a2, void *a3)
{
    sub_140b8b380(a2, a1, a3);
    return a1;
}

void sub_140b8b220(struct s_140b8b220_0 *a1, struct s_140b8b220_1 *a2, void *a3)
{
    struct s_140b8b220_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140b8b220_33 *v4;
    uint128_t v7, v8, v9;
    float v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140b8b220_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_144ff6c20(a2); return;
    }
    if (v1->f0x18_32 == -1 || (v1->f0x1c_32 == -1 && v1->f0x10_64 == -1)) {
        sub_144ff6c20(a2); return;
    }
    sub_145316770(a1, a2);
    if (a2->f0x0_64 == 0) {
        sub_144ff6c20(a2); return;
    }
    v2 = a2->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            sub_144ff6c20(a2); return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            sub_144ff6c20(a2); return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            sub_144ff6c20(a2); return;
        }
    }
    sub_144edb2c0(a1, &local_38, 0);
    sub_144edb2c0(a2, &local_48, 0);
    v7 = v_fsub32x4(local_38, local_48);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    *(uint32_u *)a3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    return;
}

void sub_140b8b380(struct s_140b8b380_0 *a1, struct s_140b8b380_1 *a2, void *a3)
{
    struct s_140b8b380_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140b8b380_33 *v4;
    uint128_t v7, v8, v9;
    float v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140b8b380_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_144ff6c20(a2); return;
    }
    if (v1->f0x28_32 == -1 || (v1->f0x2c_32 == -1 && v1->f0x20_64 == -1)) {
        sub_144ff6c20(a2); return;
    }
    sub_1453167c0(a1, a2);
    if (a2->f0x0_64 == 0) {
        sub_144ff6c20(a2); return;
    }
    v2 = a2->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            sub_144ff6c20(a2); return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            sub_144ff6c20(a2); return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            sub_144ff6c20(a2); return;
        }
    }
    sub_144edb2c0(a1, &local_38, 0);
    sub_144edb2c0(a2, &local_48, 0);
    v7 = v_fsub32x4(local_38, local_48);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    *(uint32_u *)a3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    return;
}
