#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373ba40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142cec050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int32_t class_146356e00::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_14373ba40_32 *v4;
    struct s_145478e80_0 *v6;
    uint128_t v7, v8, v9, v10, v13, v15;
    float v11, v12, v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144f01370(a2, 0, 1)));
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint32_u *)v1;
    if (v3 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (struct s_145478e80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v6 != NULL) {
        v7 = *(uint128_t *)(v1 + 4624);
        local_48 = *(uint128_t *)(((char *)(sub_145478e80(v6, 0, 0))) + 112);
        sub_144dc3790(&local_48, &local_38);
        v8 = v_fsub32x4(local_38, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
        v14 = this->f0x18_f32;
        if (0.0f >= v14 || v14 >= as_f32((uint32_t)v13)) {
            v15 = this->f0x14_32;
            v2 = (uint32_t)(v_fcmp_olt32x4(v15, 0) | v_fcmp_ole32x4(v15, v13));
        } else {
            v2 = 0;
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
