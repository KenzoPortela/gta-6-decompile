#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14238d2f0_16 *sub_14238d2f0(void)
{
    struct s_14238d2f0_16 *v1;

    v1 = (struct s_14238d2f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
