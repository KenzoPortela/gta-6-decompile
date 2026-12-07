#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457741c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/scene/scene_140c17910.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca2e50.h"

int8_t sub_1457741c0(struct s_14080b2c0_0 *a1)
{
    void *v1;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    local_3c = 0;
    local_38 = (uint64_t)&local_3c;
    v1 = (void *)sub_14080b2c0(a1);
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_145ca2e50;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_140c17910(v1, local_30);
    return local_3c == 0;
}
