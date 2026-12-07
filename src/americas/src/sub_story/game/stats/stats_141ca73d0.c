#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca73d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

uint64_t sub_141ca73d0(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_40[25];
    uint8_t local_20[32];

    *(uint64_u *)local_40 = a1;
    *(uint64_u *)&local_40[8] = a4;
    *(uint64_u *)&local_40[16] = a2;
    *(uint8_t *)&local_40[24] = a3;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_1424d1a10;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}
