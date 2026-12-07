#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14372cc00.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/vfx/vfx_14372cb90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f0750::vf4(struct s_14372cc00_1 *a2)
{
    struct s_142785c50_1 *v1;
    struct s_14372cc00_32 *v2;
    uint128_t v3, v4, v10;
    float v5, v6, v7;
    uint32_t v8;
    struct s_142785da0_0 *v9;
    struct s_142785c50_0 *v11;
    uint64_t v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142785c50_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_14372cc00_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v1 == NULL || v2->f0x10_32 != 251) {
        return 0;
    }
    VCALL(v2, 59)(v2, &local_48);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5;
    v8 = -(int32_t)(1.1754944e-38f <= v5);
    v9 = (struct s_142785da0_0 *)sub_142785c00();
    ((void (*)(FD_ANYARGS))sub_142785da0)(v9, v2->f0x134_32,   &v10);
    if (as_f32((uint32_t)v10) >= as_f32(v8 & as_u32(v7))) {
        v11 = (struct s_142785c50_0 *)sub_142785c00();
        v12 = sub_142785c50(v11, v1, v2->f0x134_32);
        return v12;
    }
    return 0;
}
