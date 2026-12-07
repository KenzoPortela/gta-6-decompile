#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c23790.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1457e6b00.h"

struct s_1457e6b00_0 *sub_142c23790(void)
{
    struct s_1457e6b00_0 *v1;

    v1 = (struct s_1457e6b00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457e6b00(v1);
    }
    return v1;
}
