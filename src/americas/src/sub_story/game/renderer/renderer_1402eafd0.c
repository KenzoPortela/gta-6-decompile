#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402eafd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac390.h"
#include "americas/src/sub_story/game/physics/physics_145ebe150.h"

void sub_1402eafd0(void)
{
    uint64_t v1;
    uint8_t local_69[1];
    uint8_t local_68[32];
    uint8_t local_48[64];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(ptr_u *)local_68 = local_69;
    *(uint32_u *)&local_48[52] = 0;
    *(uint64_u *)&local_48[56] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)&local_48[32] = 0;
    *(uint8_t *)&local_48[48] = 0;
    *(ptr_u *)&local_68[8] = (void *)sub_145ebe150;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(uint64_u *)&local_48[16] = v1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint32_u *)&g_1476597c4 = (uint32_t)(uint8_t)sub_1451ac390(local_68, local_48) << 1;
    return;
}
