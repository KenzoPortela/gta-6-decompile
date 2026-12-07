#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448dac00.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/task/ai_1419d0f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448dac00(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149febad8 != 0) {
        v1 = *(uint64_u *)&g_149febac8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
