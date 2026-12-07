#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bde350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_143d19ca0.h"

uint64_t sub_141bde350(void *a1, int32_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 940) = 0xfffffffe;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143d19ca0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(7, local_20);
}
