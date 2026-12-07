#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157e970.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14157e9c0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"

void sub_14157e970(struct s_14157e9c0_0 *a1, struct class_1462f8a40 *a2, uint32_t a3)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142a0a9d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14157e9c0(a1, a2, local_20);
    return;
}
