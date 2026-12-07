#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277a170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14277a170_16 *sub_14277a170(void)
{
    struct s_14277a170_16 *v1;

    v1 = (struct s_14277a170_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
