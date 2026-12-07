#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c3e3c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c3e3c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab5cdb8;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_14ab5cdb8 = 0;
    return;
}
