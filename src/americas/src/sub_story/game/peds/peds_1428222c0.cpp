#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428222c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t class_1462f9aa0::vf1(struct s_1400016d0_33 *a2)
{
    struct s_1428222c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint64_t local_28;

    v1 = (struct s_1428222c0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1c4;
        v5 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, v4, 0.5f, v3, 1);
        v2 = (this->f0x10_32 != 0) | (uint8_t)v5;
    }
    return v2;
}
