#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143723bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/animation/animation_143723b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f3ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723bd0_32 *v1;
    uint64_t v2, v3, v10;
    uint128_t v4, v9;
    uint8_t v5, v6, v7;
    uint32_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143723bd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144efb210(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v3 == 0) {
        v4 = 0;
    } else {
        local_98 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_98, &local_68);
        v4 = local_68;
    }
    v5 = this->f0x20_8;
    v6 = this->f0x22_8;
    v7 = this->f0x21_8;
    v8 = this->f0x18_32;
    local_78 = v4;
    v9 = this->f0x1c_32;
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_88);
    v10 = sub_142dff2d0(v2, local_88, v9, &local_78, v8, v7, v6, v5);
    return v10;
}
