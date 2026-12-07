#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e6a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1448e6a90(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a2;
    *(uint64_u *)local_20 = *(uint64_u *)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_144391090;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144390950(v1, local_20);
    return 0;
}
