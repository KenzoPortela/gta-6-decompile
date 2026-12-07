#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int32_t sub_143206cc0(void *a1, struct s_143206cc0_1 *a2)
{
    uint64_t v1, v5, v6;
    struct s_143206cc0_32 *v2;
    struct s_143206cc0_33 *v3;
    struct s_143206cc0_34 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140140130(sub_144e6e9f0(v1), 0xbbe1b626, local_88) == 0 || *(uint32_u *)local_88 == -1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   != 0) {
        return 0;
    }
    v2 = (struct s_143206cc0_32 *)VCALL(a1, 1)(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143206cc0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143206cc0_34 *)v3->f0x40_64;
    if (v4->f0x20_16 == 1) {
        v5 = v4->f0x18_64;
        if (v5 == 0) {
            return 1;
        }
        v6 = sub_140c82270(v5);
        if (v6 == 0) {
            return 1;
        }
        local_58 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_58, local_88);
        local_68 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_68, &local_38);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_48);
        v7 = local_48;
        v8 = v_fsub32x4(*(uint128_t *)local_88, v7);
        v9 = v_fsub32x4(local_38, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
            return 1;
        }
    }
    return 0;
}
