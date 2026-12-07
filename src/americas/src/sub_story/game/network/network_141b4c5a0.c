#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4c5a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144366880.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_141b4c5a0(struct class_1465e2a40 *a1, struct s_144dfa160_0 *a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = 1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144366880;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141b4c5f0(a2, local_20);
    return;
}

void sub_141b4c5f0(struct s_144dfa160_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1408caa00;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144dfa160(a1, local_20);
    return;
}
