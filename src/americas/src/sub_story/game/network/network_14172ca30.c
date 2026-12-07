#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172ca30.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14172ca30(struct s_144e6e530_1 *a1, struct s_14172ca30_1 *a2, uint32_t a3, struct s_1415c6360_2 *a4)
{
    uint64_t v1;
    uint8_t local_24[4];
    uint64_t local_20;

    local_20 = 0;
    sub_1415c6360(local_24, a3, a4, a1, &local_20);
    v1 = local_20;
    if (v1 == 0) {
        sub_1415c6360(local_24, a2->f0x4_32, a2->f0x8_64, a1, &local_20);
        v1 = local_20;
    }
    return v1;
}
