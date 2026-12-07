#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140da9780.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fbdb0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_140da9780_32 *v2;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = (struct s_140da9780_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == 0 || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v1 + 112);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_38 = v2->f0x50_64;
        local_28 = v4;
        local_48 = v5;
        v3 = sub_140da97f0(&local_28, &local_38, &local_48);
    }
    return v3;
}
