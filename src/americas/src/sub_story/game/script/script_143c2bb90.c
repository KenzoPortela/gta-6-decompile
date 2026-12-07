#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_143c2bb90(struct s_143c2bb90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_144e258f0_0 *v3;
    struct s_144e25cf0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144e258f0_0 *)sub_140350170(local_20);
    }
    if ((uint8_t)sub_143c2bc10(v3, a2) == 0) {
        return 0;
    }
    v4 = (struct s_144e25cf0_0 *)sub_144e258f0(v3);
    v5 = sub_144e25cf0(v4, a2);
    return sub_144e3f970(*(uint64_u *)(sub_144e258f0(v3) + 368), (uint16_t)v5);
}

int8_t sub_143c2bc10(struct s_144e258f0_0 *a1, int32_t a2)
{
    struct s_144e25cf0_0 *v1;
    uint64_t v2;

    if (((a1 == NULL) | (a2 < 0)) == 0) {
        v1 = (struct s_144e25cf0_0 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = sub_144e25cf0(v1, (uint32_t)a2);
            return (uint16_t)v2 != 0xffff;
        }
    }
    return 0;
}
