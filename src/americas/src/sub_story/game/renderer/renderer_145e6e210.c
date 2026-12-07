#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6e210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144770010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"

uint64_t sub_145e6e210(uint64_t a1)
{
    sub_144f39000(&g_149e44ff0, sub_144d9c140(16, a1), a1);
    *(uint8_t *)&g_149e45020 = 1;
    return sub_14594f3f0(0, &g_146675290, 9);
}
