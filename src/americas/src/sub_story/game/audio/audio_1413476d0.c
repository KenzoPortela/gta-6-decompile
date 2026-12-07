#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_14225e140.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"

void sub_1413476d0(void *a1, struct s_1413476d0_1 *a2, struct s_144796020_3 *a3, void *a4)
{
    v256_t v1;
    uint8_t local_48[32];
    uint8_t local_20[32];

    v1 = *(v256_u *)a4;
    *(ptr_u *)local_20 = local_48;
    *(v256_u *)local_48 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_14225e140;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144796020(a1, a2, a2->f0x20_64 + 328, a3, local_20);
    return;
}
