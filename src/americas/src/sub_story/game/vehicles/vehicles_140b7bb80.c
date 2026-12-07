#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086740.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f80.h"

void sub_140b7bb80(struct s_140b7bb80_0 *a1, uint64_t a2, struct class_1466988f0 *a3)
{
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    local_50 = (uint64_t)a3;
    sub_140b7bbf0((void *)a1 + 32, a2);
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_145272f80;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(uint64_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144f65b50(a1->f0x68_64, local_38);
    return;
}

void sub_140b7bbf0(struct s_140b7bbf0_0 *a1, uint64_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_140086740;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144efb860(a1->f0x8_64, local_20);
    return;
}
