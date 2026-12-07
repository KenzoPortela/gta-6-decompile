#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dad380.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_145dad380(void *a1, uint32_t a2)
{
    uint8_t local_38[16];

    sub_1451acce0(local_38);
    sub_1451acfb0(local_38, *(uint32_u *)a1);
    sub_1451acd40(local_38, a2, *(uint32_u *)&local_38[8], *(uint32_u *)&local_38[12]);
    *(uint32_u *)a1 = (uint32_t)sub_145351dc0(local_38, 1970);
    return;
}
