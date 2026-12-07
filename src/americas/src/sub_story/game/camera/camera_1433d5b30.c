#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b30.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_1433d6500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d5b30(void)
{
    uint64_t v1;

    sub_1433d6500(&g_14875e650);
    v1 = *(uint64_u *)&g_14875e658;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875e650 = 0;
    *(uint64_u *)&g_14875e658 = 0;
    return;
}
