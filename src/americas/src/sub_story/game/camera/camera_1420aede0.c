#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420aede0.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/camera/camera_141667b40.h"

void sub_1420aede0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        do {
            sub_141667b90(*(uint64_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1499aa7d8);
    }
    return;
}
