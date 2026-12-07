#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142760950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142760950(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147887824 = 0;
    v1 = *(uint64_u *)&g_147887828;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147887820 = 0;
    *(uint64_u *)&g_147887828 = 0;
    return;
}
