#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c92060.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"

void sub_143c92060(struct s_143c92060_0 *a1, int8_t a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_143c92060_32 *v3;
    uint128_t v4;
    uint32_t local_3c;
    uint8_t local_38[25];

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_143c92060_32 *)sub_1450f21c0(*(uint32_u *)(v2 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1400df4f0(v1, &local_3c) == 0) {
        v4 = atan2f(*(uint32_u *)(v2 + 68), *(uint32_u *)(v2 + 84));
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        v5 = (uint64_t)local_38;
        v6 = (uint64_t)local_38;
    } else {
        v4 = local_3c;
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        v5 = (uint64_t)local_38;
        v6 = (uint64_t)local_38;
    }
    sub_144e2d0f0(v5, v4);
    sub_145221720(a1, v6);
    return;
}
