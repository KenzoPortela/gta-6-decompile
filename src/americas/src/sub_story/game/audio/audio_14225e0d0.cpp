#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225e0d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14225e140.h"

uint64_t class_146625840::vf3(void *a2)
{
    v256_t v1;
    uint8_t local_48[32];
    uint8_t local_20[32];

    v1 = *(v256_u *)a2;
    *(ptr_u *)local_20 = local_48;
    *(ptr_u *)&local_20[8] = (void *)sub_14225e140;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(v256_u *)local_48 = v1;
    return this->vt->vf21(this, trunc128_256(v1), local_20, sub_140004380, sub_1403a85f0);
}
