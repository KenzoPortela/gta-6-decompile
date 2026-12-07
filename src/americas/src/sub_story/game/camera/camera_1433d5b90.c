#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d5b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14875e924 = 0;
    v1 = *(uint64_u *)&g_14875e928;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875e920 = 0;
    *(uint64_u *)&g_14875e928 = 0;
    return;
}
