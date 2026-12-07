#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142ceb5d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146357640::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373c180_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v11, v12;
    uint64_t v3;
    uint8_t v4;
    struct s_14373c180_33 *v5;
    struct s_14373c180_34 *v10;
    void *v13;
    uint128_t v14, v15, v16;
    float v17, v18;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14373c180_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v8 = ((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = (v5->f0x0_64 != 0) & (v8 == 0);
        }
    }
    v9 = v1->f0x0_32;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
        v13 = (void *)v10->f0x0_64;
        if (((v4 ^ 1) | (v13 == NULL)) == 0) {
            local_38 = *(uint128_t *)(((char *)(v13)) + v11 * v10->f0x8_32 + 112);
            sub_144dc3790(&local_38, &local_28);
            v14 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)v1)) + 4592));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32))) - v1->f0x1230_f32 >= this->f0x10_f32) {
                return ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
