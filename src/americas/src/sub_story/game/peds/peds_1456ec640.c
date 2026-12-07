#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/stats/stats_144556ab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1456ec640(struct s_1456ec640_0 *a1)
{
    uint128_t v1, v2, v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_1456ec640_32 *v6;
    uint32_t v7, v8;
    uint8_t local_74[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if (a1 != NULL) {
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_48);
        sub_144ec37c0(&local_58);
        v1 = v_fsub32x4(local_58, local_48);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            v4 = a1->f0x30_8;
            v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
            if (v5 != NULL) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                *(ptr_u *)local_38 = local_74;
                *(ptr_u *)&local_38[8] = (void *)sub_144556ab0;
                *(uint32_u *)&local_74[4] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
                *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_74[8] = 0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1407e3090(v5, a1, 0x975ac445, local_38);
            }
        }
    }
    return;
}
