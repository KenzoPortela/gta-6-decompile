#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1438ce3b0(uint32_t a1, struct s_1438ce3b0_1 *a2)
{
    uint64_t v1;

    if (a1 == 3) {
        v1 = sub_144fa1860(a2->f0x9c_32) + 3683;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    }
    return;
}
