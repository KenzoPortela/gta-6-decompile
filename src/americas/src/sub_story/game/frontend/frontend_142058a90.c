#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142058a90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_142058a90(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    float v1;
    struct s_142058a90_32 *v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];

    if (!((a1 >> 22) & 1)) {
        local_48 = *(uint128_t *)a2;
        sub_144dc3790(&local_48, local_38);
        v1 = *(float_u *)&local_38[8];
        v2 = (struct s_142058a90_32 *)sub_144e63d10(a3);
        v3 = a4 + 48;
        v4 = *(uint128_t *)v3;
        v5 = (uint128_t)as_u32(v1 - *(float_u *)(v2->f0x928_64 + 40));
        local_58 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        *(uint128_t *)v3 = v_shuffle32x4(v4, local_58, 0, 1, 6, 3);
    }
    return;
}
