#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141029600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146600410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141029680_1 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_141029680_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 != NULL && v2 != 0) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x1c_8;
        v4 = ((char *)((void *)this)) + 24;
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, local_38);
        v5 = ((uint64_t)(sub_141029680(local_38, v1, v4, v3)));
        if (v5 != 0) {
            return 1;
        }
    }
    return 0;
}
