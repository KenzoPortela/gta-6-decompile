#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_141ba8fd0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_141ba8fd0_32 *v4;
    uint8_t local_148[284];

    v1 = sub_144e24670(a1);
    if (v1 == 0) {
        return 0;
    }
    sub_14064c500(local_148, v1 + 1488);
    if ((uint8_t)sub_144eb5740(*(uint16_u *)local_148, *(uint16_u *)&local_148[8]) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_148[280];
    v3 = (uint32_t)(uint16_t)((int16_t)v2 > 1 ? v2 : 1) - 1;
    for (;;) {
        if ((int32_t)v3 >= (int32_t)sub_144eb6c10(local_148)) break;
        v4 = (struct s_141ba8fd0_32 *)sub_144eb7050(local_148, v3);
        if (v4 != NULL && (v4->f0xe_8 & 0x20) != 0) {
            return v4->f0x14_32 == a2;
        }
        v3 = v3 + 1;
    }
    return 0;
}
