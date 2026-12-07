#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"

void *sub_144fbd310(uint8_t a1)
{
    void *v1;

    if (*(uint8_t *)&g_147453db8 != 1) {
        return (void *)&g_14ab7b190;
    }
    if ((uint8_t)sub_145071940() != 0) {
        return (void *)&g_14ab7b190;
    }
    if (a1 == 0 || *(uint64_u *)&g_14ab56e38 != 0 || *(uint8_t *)&g_1497dfe50 == 0) {
        v1 = (void *)&g_14ab778d0;
    } else {
        v1 = (void *)&g_14ab7b190;
    }
    return v1;
}
