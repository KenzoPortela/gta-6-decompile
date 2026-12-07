#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014a860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff20.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

int32_t sub_14014a860(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_48 = (uint64_t)a3;
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = &local_4d;
    local_4c = 0;
    *(ptr_u *)&local_40[16] = &local_4c;
    local_4d = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_143d3ff20;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14500e4a0(a1, a2, local_28);
    if (local_4d == 0) {
        v1 = 0xffffffff;
    } else {
        v1 = local_4c;
    }
    return v1;
}
