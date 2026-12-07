#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ecb00.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440ecb00(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499aa7e0 != 0) {
        v1 = *(uint64_u *)&g_1499aa7d0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
