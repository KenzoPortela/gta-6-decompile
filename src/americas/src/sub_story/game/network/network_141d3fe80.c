#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d3fe80.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5d140.h"
#include "americas/src/sub_story/game/scene/scene_145cb6e30.h"

void sub_141d3fe80(uint32_t a1)
{
    if (a1 == 32) {
        sub_140d8c3f0();
        sub_145cb6e30(); return;
    }
    if (a1 != 2) {
        sub_1457d1ec0(&g_1468beca8, 4, 140, 0xbceddd13); return;
    }
    sub_140d8c3f0();
    sub_145b5d140(); return;
}
