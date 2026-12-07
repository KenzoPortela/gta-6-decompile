#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

uint64_t sub_140763300(struct s_140763300_0 *a1, struct s_140763300_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1407635b0(a1, sub_1450718b0(a2, 1));
    if ((uint8_t)v1 != 0) {
        a1->f0x28_8 = 1;
    }
    return sub_140763350(a1, a2->f0x9c_32, a3, (uint8_t)v1);
}
