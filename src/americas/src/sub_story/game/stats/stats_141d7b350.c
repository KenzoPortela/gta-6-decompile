#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7b350.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"

int32_t sub_141d7b350(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    if ((uint8_t)sub_141d7b380() == 0) {
        v1 = 0;
    } else {
        sub_144da3570(local_18);
        v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    }
    return v1;
}
