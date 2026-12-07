#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068d920.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/scene/scene_144efd4f0.h"

int32_t sub_14068d920(void)
{
    if (*(uint8_t *)&g_1498d79b9 != 1 || *(uint8_t *)&g_14aa552d0 != 1) {
        return 0;
    }
    return sub_144efd4f0();
}
