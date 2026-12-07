#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae7750.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_142ae7790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae7790_0 *sub_142ae7750(void)
{
    struct s_142ae7790_0 *v1;

    v1 = (struct s_142ae7790_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142ae7790(v1);
    }
    return v1;
}
