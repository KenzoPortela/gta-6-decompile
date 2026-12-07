#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b61ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_142b61ff0(struct s_142b61ff0_0 *a1)
{
    uint32_t v1;
    struct s_142b61ff0_32 *v2;
    uint8_t v3, v7;
    uint64_t v4;
    struct s_142b61ff0_34 *v5;
    void *v6;
    uint8_t local_28[12];

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142b61ff0_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
    }
    v4 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    if (v3 != 0 || (uint8_t)v4 == 0) {
        return;
    }
    v5 = (struct s_142b61ff0_34 *)sub_144e63d10(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x968_64;
    if (v6 != NULL) {
        v7 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v6 + 240))) & 7;
        if (v7 != 7) {
            sub_143ba2810(v6, local_28);
            if (v7 != 7) {
                if (!(1e-6f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_28[8] + -1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    return;
                }
            }
        }
    }
    sub_14186fc50(v5, 0.0, 5.0f, 0.6981317f); return;
}
