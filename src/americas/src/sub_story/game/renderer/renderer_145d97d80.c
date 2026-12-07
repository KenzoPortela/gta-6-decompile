#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/camera/camera_142626ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

void sub_145d97d80(void)
{
    uint8_t local_20[16];

    *(uint16_u *)local_20 = 771;
    *(uint8_t *)&local_20[2] = 1;
    *(uint64_u *)&local_20[3] = 0;
    *(uint8_t *)&local_20[11] = 0;
    *(uint32_u *)&local_20[12] = 257;
    *(uint8_t *)&g_14908f6c6 = (uint8_t)sub_1411bc650(local_20);
    *(uint8_t *)&local_20[1] = 2;
    *(uint8_t *)&g_14908f6c7 = (uint8_t)sub_1411bc650(local_20);
    *(uint8_t *)&local_20[1] = 1;
    *(uint8_t *)&g_14908f6c8 = (uint8_t)sub_1411bc650(local_20);
    *(uint16_u *)&g_14908f6ca = (uint16_t)sub_1408e8930(0x5db6cc8c, 0);
    return;
}
