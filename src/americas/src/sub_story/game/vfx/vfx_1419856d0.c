#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419856d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vfx/vfx_141985710.h"

void sub_1419856d0(struct s_141985710_0 *a1)
{
    uint32_t local_8;
    uint32_t local_4;

    if (*(uint32_u *)&g_14856bc64 >= *(uint32_u *)&g_14856bc98) {
        *(uint8_t *)&g_149e25659 = 1;
    } else {
        local_4 = 1;
        local_8 = 0;
        sub_141985710(a1, &local_8, &local_4);
    }
    return;
}
