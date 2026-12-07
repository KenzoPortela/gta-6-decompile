#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f07170.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1457f15f0.h"

struct s_1457f1600_0 *sub_142f07170(void)
{
    struct s_1457f1600_0 *v1;

    v1 = (struct s_1457f1600_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1457f1600(v1);
    }
    return v1;
}
