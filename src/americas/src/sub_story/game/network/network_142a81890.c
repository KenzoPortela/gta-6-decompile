#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a81890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_142a818e0.h"

uint64_t sub_142a81890(void *a1, void *a2)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = *(uint64_u *)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_142a818e0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14059b7b0(a2, local_20);
}
