#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9ae10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/stats/stats_140f7eea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"

int8_t class_14626b050::vf112(struct s_1400016d0_33 *a2, struct s_140003c30_33 *a3)
{
    struct s_140f7ef20_1 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140f7ef20_1 *)this->vf57();
    if (v1 != NULL) {
        a3->f0x10_8 = a3->f0x10_8 | 0x10;
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)a3 = local_38;
        v2 = sub_140f7ef20(a2, v1, this->f0x158_8);
        a3->f0x10_8 = (a3->f0x10_8 & 0xf7) | ((uint8_t)v2 << 3);
    }
    return v1 != NULL;
}
