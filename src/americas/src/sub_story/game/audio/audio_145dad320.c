#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145dad320.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_145dad320(void *a1, uint32_t a2)
{
    uint8_t local_38[16];
    uint8_t local_28[12];

    sub_1451acce0(local_38);
    sub_1451acfb0(local_38, *(uint32_u *)a1);
    sub_144ebb720(local_28, a2, *(uint32_u *)&local_28[4], *(uint32_u *)&local_28[8], 0);
    *(uint32_u *)a1 = (uint32_t)sub_145351dc0(local_38, 1970);
    return;
}
