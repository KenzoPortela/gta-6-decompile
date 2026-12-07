#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff50.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

void *sub_142094590(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_4c = a3;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = &local_4c;
    *(ptr_u *)&local_40[16] = &local_48;
    local_50 = 0;
    local_48 = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_143d3ff50;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14500e4a0(a1, a2, local_28);
    return (void *)local_48;
}
