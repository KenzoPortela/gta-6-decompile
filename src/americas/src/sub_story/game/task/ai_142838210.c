#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_142838210(struct s_1450718c0_0 *a1)
{
    struct s_142838210_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_142838210_32 *)sub_1450718b0(a1, 1);
        if (v1 != NULL) {
            v2 = (uint32_t)sub_144db6ef0(v1->f0x28c_32) - 3;
            return v2 < 2;
        }
    }
    return 0;
}
