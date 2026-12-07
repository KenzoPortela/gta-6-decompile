#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t class_1461d94a0::vf17()
{
    struct s_1407afa80_0 *v1;

    v1 = (struct s_1407afa80_0 *)sub_141910c00(((struct s_1400016d0_33 *)(this->f0x3e8_64)));
    return ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v1, 1)));
}

uint64_t sub_141910c00(struct s_144ec3460_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ec3460(a1, 27);
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), (uint32_t)v1, 54)));
}
