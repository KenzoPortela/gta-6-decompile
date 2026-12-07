#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_14082c910(uint32_t a1, uint64_t a2, struct s_14082c910_2 *a3)
{
    if (a3 == NULL) {
        a3 = (struct s_14082c910_2 *)sub_144fe39f0(a1);
        if (a3 == NULL) {
            return 0;
        }
    }
    return sub_144eb7510(a3->f0x78_64, (uint8_t)((uint32_t)a2 - 7) > 1 ? (uint32_t)(((uint64_t)((uint8_t)((uint8_t)a2 - 9) < 3) << 1) + 548) : 549);
}
