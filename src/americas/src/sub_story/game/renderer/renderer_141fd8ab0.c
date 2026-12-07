#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141fd8ab0(struct s_141fd8ab0_0 *a1, void *a2, struct s_141fd8ab0_2 *a3, struct s_141fd8ab0_3 *a4)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7;
    float v8, v9;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    if (a3 != NULL) {
        if ((uint8_t)sub_1406e5e60(a3->f0xf0_64, a3->f0xf8_16, a1, 0, 0) == 0) {
            sub_1402191e0(v2, 0xc7a5e855);
        } else {
            *(uint8_t *)local_68 = 1;
            sub_140264ac0(v2, 0xc7a5e855, local_68, 0x8000);
        }
    } else {
        sub_1402191e0(v2, 0xc7a5e855);
    }
    local_6c = 0;
    if (((a2 != NULL) | (a4 == NULL)) == 0) {
        v3 = (void *)a4->f0x1d8_64;
        if (v3 != NULL) {
            v4 = (void *)a1 + 112;
            local_38 = *(uint128_t *)v4;
            sub_144dc3790(&local_38, &local_58);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3, &local_58, local_68)   != 0) {
                local_48 = *(uint128_t *)v4;
                sub_144dc3790(&local_48, &local_58);
                v5 = v_fsub32x4(local_58, *(uint128_u *)local_68);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                local_6c = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            }
        }
    } else if (a4 == NULL) {
        sub_1400b25e0(v2, 0x400b8004);
        return;
    }
    sub_14017c310(v2, 0x400b8004, &local_6c, 0x8000);
    return;
}
