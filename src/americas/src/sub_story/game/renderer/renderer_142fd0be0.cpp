#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fd0be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_1463b4220::vf4(struct s_14003aff0_32 *a2, struct s_142fd0be0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v6, v11, v15;
    float v3, v16, v17;
    uint32_t v4, v8, v9, v10, v13, v14;
    struct s_142fd0be0_32 *v7;
    struct s_142fd0be0_33 *v12;
    uint128_t v18, v19, v20, v21, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_142fd0e30(a2, a4)));
    v2 = ((uint64_t)(sub_142fd0e30(a3, a4)));
    if (v1 == 0 || v2 == 0) {
        return 0;
    }
    v3 = this->f0x8_f32;
    if (v3 > 0.0f) {
        if (a3->f0x28_f32 > v3 * v3) {
            return 0;
        }
    }
    v4 = a2->f0x20_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    v10 = a3->f0x20_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    v14 = v12->f0x30_32;
    v15 = (((v10 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64;
    if (__builtin_expect(!!(v6 == 0 || v15 == 0), 0)) {
        return 0;
    }
    v16 = this->f0xc_f32;
    v17 = this->f0x10_f32;
    if (!(v16 > 0.0f) && !(v17 > 0.0f)) {
        return 1;
    }
    local_88 = *(uint128_t *)(v15 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_98, &local_78);
    v18 = v_fsub32x4(local_68, local_78);
    if (__builtin_expect(!!(!(v16 > 0.0f) || (v19 = (uint64_t)v18, v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v16 * v16))), 0)) {
        if (!(v17 > 0.0f)) {
            return 1;
        }
        v22 = v_shuffle64x2(v18, v18, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)) > v17)) {
            return 1;
        }
    }
    return 0;
}

void *sub_142fd0e30(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 56);
}
