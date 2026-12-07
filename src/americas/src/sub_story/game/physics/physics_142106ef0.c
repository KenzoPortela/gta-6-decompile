#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142106ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_142106ef0(struct class_1466527e0 *a1)
{
    struct s_142106ef0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    if (a1->f0x6b0_16 <= 2047) {
        v1 = (struct s_142106ef0_32 *)a1->f0x10_64;
        if (*(uint32_u *)&g_14abbef40 - a1->f0x6b4_32 <= 3999) {
            v2 = *(uint128_t *)(sub_144e63d10(v1->f0x9c_32) + 2096);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1e-6f)) {
                return;
            }
        }
        local_88 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_88, local_78);
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_58);
        v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58));
        v7 = atan2f(v1->f0x44_32, v1->f0x54_32);
        local_68 = v6;
        sub_1406800d0(a1->f0x6b0_16, local_78, &local_68, v7, 0, 0);
        a1->f0x6b4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
