#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_143c35030(struct s_143c35030_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4;
    struct s_143c35030_32 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = sub_140350170(local_18);
    if (v3 != 0) {
        v4 = (void *)sub_144e3bfa0(v3);
        v5 = (struct s_143c35030_32 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
        if (v5 != NULL) {
            v6 = VCALL(&v5->f0x8_64, 7)((void *)v5 + 8);
            v7 = sub_140a54d90();
            if (v6 == v7) {
                return 1;
            }
        }
    }
    return 0;
}
