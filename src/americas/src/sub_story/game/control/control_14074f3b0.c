#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_14074f3b0(struct s_1450718c0_0 *a1)
{
    struct s_14074f3b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14074f3b0_32 *)sub_1450718b0(a1, 0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_145073ad0(1, 1, 0);
        v2 = v1->f0x28c_32;
    }
    return v2;
}
