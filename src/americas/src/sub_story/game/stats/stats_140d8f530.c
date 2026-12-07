#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8f530.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06730.h"

void sub_140d8f530(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_19;
    uint64_t local_18;

    v1 = *(uint64_u *)&g_149e24d98;
    local_19 = a1;
    if (v1 != 0) {
        local_18 = a2;
        sub_140d8e2d0(0x31ea800e, &local_19, &local_18, 0, 0);
        if (a1 == 0) {
            *(uint32_u *)&g_1476cf414 = 0;
            sub_145b06730();
        } else {
            *(uint32_u *)&g_1476cf414 = a2;
        }
    }
    return;
}
