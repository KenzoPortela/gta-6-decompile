#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d5bd0.h"
#include "americas/src/sub_story/game/camera/camera_1433d5c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d5bd0(void)
{
    uint64_t v1;

    sub_1433d5c90(&g_14875e9a0);
    v1 = *(uint64_u *)&g_14875e9a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14875e9a8 = 0;
    return;
}
