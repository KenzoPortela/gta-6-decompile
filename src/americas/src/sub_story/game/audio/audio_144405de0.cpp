#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_144405d90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_145899ec0.h"

int32_t class_146613070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405de0_32 *v1;
    struct s_144405de0_33 *v2;
    uint64_t v3, v6;
    struct s_14589a390_2 *v4;
    uint32_t v5;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_144405de0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144405de0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 != NULL && v2->f0x30_8 == 4) {
        local_40 = 0;
        v3 = sub_140687f10(v1, this->f0x18_32, &local_40);
        v4 = (struct s_14589a390_2 *)local_40;
        if (((v4 != NULL) & (uint8_t)v3) == 1) {
            v5 = v1->f0x9c_32;
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v6 = sub_14589a390(&local_38, v5, v4, ((struct s_140001440_32 *)(v2)));
            return v6;
        }
    }
    return 0;
}
