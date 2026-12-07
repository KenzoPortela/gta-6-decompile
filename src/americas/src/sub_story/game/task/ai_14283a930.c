#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_14283a930(struct s_14283a930_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v5;
    void *v3, *v7;
    uint128_t v4, v9, v10, v11, v12;
    struct s_14283a930_32 *v6;
    struct s_14283a930_33 *v8;
    uint8_t local_8a;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xfa_8;
    if ((v1 & 0xfe) != 12) {
        v2 = 0;
    L_b2:
        return v2;
    }
    if (*(uint8_t *)&g_14a9517f5 != 0 || *(uint8_t *)&g_14a95181c != 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_58, &local_88);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = (void *)a1->f0x20_64;
    v4 = v_fsub32x4(local_88, local_48);
    if (v3 == NULL) {
        if (v1 == 13) {
            return 0;
        }
    } else if ((*(uint8_t *)(v3 + 1042) & 8) != 0 || ((v1 == 13) | (*(uint8_t *)(v3 + 1044) >> 7)) != 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14283a930_32 *)sub_140830a60(v5);
    v2 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
    if (v6 == NULL || (v6->f0x10_8 & 0x10) == 0) {
        return v2;
    }
    local_89 = 0;
    local_8a = 0;
    v7 = (void *)a1 + 64;
    local_78 = *(uint128_t *)v7;
    sub_140a06b20(&local_78, v5, &local_88);
    v8 = (struct s_14283a930_33 *)sub_140c45dd0(sub_1408309c0(a1));
    if (v8 == NULL) {
        v9 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f)) {
            return 0;
        }
        return v2;
    }
    sub_1431279c0(v8->f0x250_64, v8->f0x260_32, v8, &local_8a, &local_89);
    sub_143128020(v8->f0x0_64, v8->f0x2b4_8, &local_88);
    if ((local_89 & 1) != 0) {
        if (local_8a != 0) {
            return 0;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v4, local_88), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            return 0;
        }
        goto L_b2;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
        return v2;
    }
    return 0;
}
