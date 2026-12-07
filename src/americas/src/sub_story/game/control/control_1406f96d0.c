#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f96d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/audio/audio_145f0a010.h"

int8_t sub_1406f96d0(struct s_14521d610_0 *a1)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_145f0a010;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14521d610(a1, local_28);
    return local_31;
}
