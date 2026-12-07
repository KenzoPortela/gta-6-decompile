#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21c70.h"

int8_t sub_142b21c20(uint64_t a1, uint32_t a2)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142b21c70;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140c89a20(a1, local_28, a2);
    return local_31;
}
