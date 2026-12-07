#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437ca520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int32_t sub_1437ca520(struct s_1450718c0_0 *a1)
{
    struct s_1437ca520_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_1437ca520_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2d90_16, v1->f0x2d92_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2920(sub_14501bc50(local_18), 0, 0.5f, v2);
}
