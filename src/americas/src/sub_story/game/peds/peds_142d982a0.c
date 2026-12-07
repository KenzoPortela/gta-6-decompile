#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d982a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_142d98350.h"

void sub_142d982a0(struct s_142d982a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = a1->f0xf0_32;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        *(ptr_u *)local_28 = local_38;
        *(uint64_u *)local_38 = v2 & 0xfffffffffffffff0;
        *(uint32_u *)&local_38[8] = v1;
        *(ptr_u *)&local_28[8] = (void *)sub_142d98350;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    a1->f0xf0_32 = 0;
    return;
}
