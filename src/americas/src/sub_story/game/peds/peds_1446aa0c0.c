#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446aa0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/animation/animation_145a06b50.h"

struct s_145a06b50_0 *sub_1446aa0c0(void)
{
    struct s_145a06b50_0 *v1;

    v1 = (struct s_145a06b50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_145a06b50(v1);
    }
    return v1;
}
