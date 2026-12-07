#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedd10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_143c71b30.h"

void sub_141cedd10(uint64_t a1, struct class_14653ad30 *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 != NULL) {
        *(uint64_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_143c71b30;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
