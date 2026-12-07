#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52090.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49590.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_141d52090(uint32_t a1)
{
    uint8_t local_148[312];

    if (a1 != 0) {
        if (sub_144f1f810(a1) != 0) {
            sub_142e49590(local_148, a1);
            sub_143e58230(local_148, 4096);
            sub_140470af0(a1);
        }
    }
    return;
}
