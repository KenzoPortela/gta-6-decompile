#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c7830.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"

int8_t sub_1440c7830(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1499a8158;
    if (v1 == 1) {
        *(uint128_t *)a1 = *(uint128_t *)&g_1499a8130;
        *(uint128_t *)a2 = *(uint128_t *)&g_1499a8140;
    }
    return v1;
}
