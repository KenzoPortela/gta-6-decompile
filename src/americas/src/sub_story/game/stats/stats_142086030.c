#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142086030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int8_t sub_142086030(struct s_140441670_0 *a1)
{
    uint8_t v1;
    uint64_t local_38;
    uint8_t local_30[18];

    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint16_u *)&local_30[16] = 1;
    sub_144e43930(a1, &local_38);
    v1 = (uint8_t)sub_140441670(a1, local_38, local_30) ^ 1;
    return v1;
}
