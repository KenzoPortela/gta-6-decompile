#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db0750.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"

int32_t sub_145db0750(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140dbc1b0(a1, 0) != 0 ? 1 : (uint32_t)(uint8_t)((a1 == 7) << 1);
    return a1 == 2 ? 1 : v1;
}
