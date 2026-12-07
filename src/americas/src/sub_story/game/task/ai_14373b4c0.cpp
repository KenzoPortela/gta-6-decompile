#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_142cec510.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356a40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b4c0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    uint64_t v3, v8, v12;
    struct s_14373b4c0_33 *v4;
    struct s_14373b4c0_34 *v9;
    uint128_t v13, v15, v16, v17, v18, v19, v21;
    float v14, v20;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14373b4c0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = v1->f0xf18_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x30_32;
    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
    if (v3 == 0 || v12 == 0) {
        return 0;
    }
    local_28 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_28, local_48);
    local_38 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_38, local_58);
    if (this->f0x18_8 == 1) {
        v13 = v_shuffle32x4(0, *(uint128_u *)local_58, 0, 1, 6, 7);
        *(uint128_t *)local_48 = v_shuffle32x4(0, *(uint128_u *)local_48, 0, 1, 6, 7);
        *(uint128_t *)local_58 = v13;
    }
    if (this->f0x19_8 == 1) {
        *(uint32_u *)&local_48[8] = 0;
        *(uint32_u *)&local_58[8] = 0;
    }
    v14 = this->f0x14_f32;
    v15 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)local_58);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (0.0f > v14 || (v19 = (uint128_t)as_u32(v14 * v14), (v_fcmp_uge32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v20 = this->f0x10_f32;
        if (0.0f > v20) {
            return 1;
        }
        v21 = (uint128_t)as_u32(v20 * v20);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
