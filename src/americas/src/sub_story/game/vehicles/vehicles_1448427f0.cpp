#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448427f0.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void class_146681970::vf21(struct s_1448427f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v19;
    uint32_t v2, v5, v6;
    uint128_t v3, v4, v7, v8, v9, v12, v13, v18;
    float v10, v11, v14, v15, v17, v20, v22;
    struct s_1448427f0_32 *v16;
    uint64_t v21;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    if (this->f0x1ec_32 == 0) {
        return;
    }
    this->f0x200_8 = 0;
    v1 = ((char *)((void *)this)) + 16;
    local_68 = *(uint128_t *)v1;
    if ((uint8_t)sub_140dc5500(&local_68, a3) == 0) {
        return;
    }
    if (*(uint64_u *)&g_149e50d28 == 0) {
        v2 = 0;
    } else {
        v2 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e50d08)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a5 * 0.1f)), 0, 32))));
    }
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)&g_149f13f40;
    v6 = v2 + *(uint32_u *)&g_149e50d98;
    local_6c = 0;
    local_70 = 0;
    local_74 = v5;
    v7 = v_fsub32x4(v_shuffle32x4(v3, 0, 0, 1, 6, 3), v_shuffle32x4(v4, 0, 0, 1, 6, 3));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v_fsub32x4(v3, v4);
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    sub_140935640(a3, v13, ((struct s_140004c80_0 *)(((char *)((void *)a2)) + 72)), ((struct s_140004c80_0 *)(((char *)((void *)a2)) + 128)), a4, (uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff, ((uint64_t)(&local_6c)), ((uint64_t)(&local_70)), this->f0x168_64);
    v14 = as_f32(local_6c);
    this->f0x1a8_64 = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)local_70, 0, 4, 2, 3), (uint128_t)this->f0x1a8_64);
    if (!(v14 > 1e-5f)) {
        v15 = 0.0f;
    } else {
        v16 = (struct s_1448427f0_32 *)a2->f0x10_64;
        if (v16 == NULL || (v16->f0x4_32 & 3) != 1) {
            v15 = 0.0f;
        } else {
            v17 = v16->f0x14_f32;
            if (!(v17 > 0.0f)) {
                v15 = 0.0f;
            } else {
                v15 = as_f32((uint32_t)v13) / v17;
            }
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 452, f32_min_x86(this->f0x1b0_f32, v15),   &v18);
    this->f0x1b0_32 = v18;
    if (v6 >= local_74) {
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) != 0) {
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400))) != 0) {
        return;
    }
    v19 = (void *)a6;
    if ((uint32_t)sub_144e66270(this->f0x1f4_32) == 0) {
        v20 = 1.0f;
    } else {
        v21 = sub_144e66270(this->f0x1f4_32);
        v20 = *(float_u *)(g_1461633a0 + ((uint64_t)((uint32_t)v21 == *(uint32_u *)&g_149e50d9c) << 2));
    }
    v22 = v20 * this->f0x1a8_f32;
    if (v22 > *(float_u *)v19) {
        *(float_u *)v19 = v22;
        this->f0x200_8 = 1;
    }
    return;
}
