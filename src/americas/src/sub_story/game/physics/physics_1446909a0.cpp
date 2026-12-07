#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446909a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e33a70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int32_t sub_1446909a0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v13, v15, v16;
    void *v2, *v10, *v17, *v18;
    struct s_1446909a0_33 *v3;
    struct s_140e5d0b0_0 *v4;
    uint128_t v5, v8, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1446909a0_34 *v6;
    int32_t v7, v12;
    uint8_t v9;
    int64_t v11;
    struct s_1446909a0_35 *v14;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[22];

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (void *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446909a0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v3) == 0) {
        return 0;
    }
    local_168 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_168, &local_178);
    if ((uint8_t)sub_1410695f0(&local_178, 0, -1.0f, 0.0) == 0) {
        return 0;
    }
    v4 = (struct s_140e5d0b0_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint8_t)sub_140e5d0b0(v4) == 0) {
        v5 = 0;
    } else {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_148))->ctor_5();
        sub_140e5d2f0(v4, &local_158, ((struct class_1461bf888 *)(local_148)));
        v5 = local_158;
    }
    v6 = (struct s_1446909a0_34 *)sub_142e33a70(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0xb4_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = local_178;
    v9 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7;
    v10 = ((char *)((void *)v6)) + 192;
    v11 = 0;
    v12 = v7;
    for (;;) {
        v13 = *(uint32_u *)v10;
        if (v13 == 0x1ffff) goto continue_b21;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) goto continue_b21;
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b21;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b21;
        v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v18)) + 32))), *(uint32_u *)(((char *)(v18)) + 156)) == 0) goto continue_b21;
        if ((uint8_t)sub_1414ac380(v18, ((struct s_1414ac380_1 *)(local_148))) != 0) {
            if (*(uint8_t *)&local_148[21] == 1) {
                v19 = *(uint128_t *)(((char *)(v18)) + 112);
                local_1a8 = v19;
                sub_144dc3790(&local_1a8, &local_188);
                v20 = v_fsub32x4(v8, local_188);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 2500.0f)) {
                    v23 = *(uint128_t *)local_148;
                    v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v23, v8), v20), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f) break;
                    if (v9 != 7) {
                        local_1b8 = v19;
                        sub_144dc3790(&local_1b8, &local_198);
                        v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v23, v5), v_fsub32x4(v5, local_198)), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f) break;
                    }
                }
            }
        }
        v12 = v6->f0xb4_32;
    continue_b21:
        v11 = v11 + 1;
        if (v11 >= v12) {
            return 0;
        }
        v10 = ((char *)(v10)) + 112;
    }
    return ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
}
