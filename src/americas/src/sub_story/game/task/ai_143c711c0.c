#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c711c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void sub_143c711c0(struct s_143c711c0_0 *a1, struct s_140792d60_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_140792d60((void *)a1 + 256, a2);
    v1 = a1->f0x148_32;
    v2 = sub_144f200a0(v1);
    if (v2 != 0) {
        if (sub_143c71210(v1, a1->f0x188_32) == v2) {
            a1->f0x182_8 = 0;
        }
    }
    return;
}

uint64_t sub_143c71210(uint32_t a1, uint32_t a2)
{
    struct s_143c71210_32 *v1;
    struct s_143c71210_33 *v2;

    if (a2 != -1) {
        v1 = (struct s_143c71210_32 *)sub_144f200a0(a1);
        if (v1 != NULL) {
            v2 = (struct s_143c71210_33 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_140565290(v2->f0x9c_32, a2);
            }
        }
    }
    return 0;
}
