#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_1415f0d20(void *a1, void *a2)
{
    uint8_t local_138[32];
    uint8_t local_118[264];

    strncpy(local_118, a1, 255);
    *(uint16_u *)(local_138 + strlen(local_118) + 32) = 46;
    strncat(local_118, a2, 255);
    return sub_144fc21d0(local_118, 0);
}
