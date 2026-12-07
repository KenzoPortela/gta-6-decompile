#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_144517ca0(void *a1)
{
    uint128_t v1;
    struct s_144517ca0_32 *v2;
    struct s_144517ca0_33 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_144517ca0_32 *)sub_140350170(local_18);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144517ca0_33 *)sub_144ef6280(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((int32_t)v3->f0x2c_32 < 0) {
        v4 = 1;
    } else {
        v4 = v3->f0xb8_32 >> 31;
    }
    return v4;
}
