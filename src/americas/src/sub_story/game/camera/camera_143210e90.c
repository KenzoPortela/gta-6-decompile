#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210e90.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143210e90(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14a94d9ea != 0) {
        v1 = *(uint64_u *)&g_14a94d9e0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14a94d9da != 0) {
        v2 = *(uint64_u *)&g_14a94d9d0;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
