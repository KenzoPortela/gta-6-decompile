#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145960510.h"

struct s_145960510_0 *sub_142fcdc70(void)
{
    struct s_145960510_0 *v1;

    v1 = (struct s_145960510_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145960510(v1);
    }
    return v1;
}
