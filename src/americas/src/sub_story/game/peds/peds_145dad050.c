#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145dad050.h"
#include "americas/src/sub_story/game/task/ai_1402eb960.h"
#include "americas/src/sub_story/game/task/ai_1402eb9c0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad110.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

void sub_145dad050(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t local_48[32];

    sub_1451acce0(local_48);
    sub_1451acfb0(local_48, *(uint32_u *)a1);
    sub_1451ad0e0(local_48, -a4, -a3, -a2);
    sub_1451ad110(local_48, -a5);
    sub_1402eb960(local_48, -a6);
    sub_1402eb9c0(local_48, -a7);
    *(uint32_u *)a1 = (uint32_t)sub_145351dc0(local_48, 1970);
    return;
}
