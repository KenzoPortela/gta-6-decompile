#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1438086f0.h"

uint64_t sub_14053e8f0(struct s_14053e8f0_0 *a1)
{
    struct s_14053e8f0_33 *v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = *(ptr_u *)(a1->f0x40_64 + 56);
    if (v1 != NULL && v1->f0x10_32 != 0) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = v1;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_143809010;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = (struct s_14053e8f0_33 *)sub_1402e5b80(17, local_20);
    }
    return (uint64_t)v1;
}
