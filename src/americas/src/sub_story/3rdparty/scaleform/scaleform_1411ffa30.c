#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"

uint64_t sub_1411ffa30(void *a1, uint8_t a2)
{
    uint8_t local_29;
    uint64_t local_28;
    uint8_t local_20[32];

    local_29 = a2;
    local_28 = (uint64_t)&local_29;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e4e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_145359c80(a1, local_20);
}
