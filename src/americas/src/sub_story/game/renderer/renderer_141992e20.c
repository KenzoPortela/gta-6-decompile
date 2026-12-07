#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141992e20.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_141992e20(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = a3;
    local_20 = (uint64_t)a1;
    sub_141992e80(a2, v1);
    if (a1 != NULL && *(uint8_t *)a1 != 0) {
        sub_1419f4000(a2, &g_146786160, v1);
        sub_145352540(a2, &local_20, v1);
    }
    return;
}

void *sub_141992e80(void *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = (uint64_t)"sga_xbsx";
    sub_144dac8f0(a1, &local_10, a2);
    return a1;
}
