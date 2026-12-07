#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e15d0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/peds/peds_1420ddde0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t class_14661fb70::vf11(struct s_1403504e0_0 *a2)
{
    struct s_1450e15d0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1450e15d0_32 *)sub_1450e13a0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1->f0x10_64 + 48);
        v2 = v3 == this->f0x30_32;
    }
    return v2;
}
