#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b69db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_141b69db0(struct class_1466c1a00 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141b69db0_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && (a1->f0x142_8 & 4) == 0) {
        local_38 = *(uint128_t *)(sub_144dd0bd0(v1) + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)a2 = local_28;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
    return;
}
