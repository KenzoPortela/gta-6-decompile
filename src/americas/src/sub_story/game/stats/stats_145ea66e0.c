#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea66e0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_145ea66e0(int32_t a1)
{
    uint32_t v1;

    if (a1 == -1 || a1 > 54) {
        sub_1457d1ec0(&g_146843008, 1, 334, 0x3d233fb5);
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14713403c + (int64_t)a1 * 40);
    }
    return v1;
}
