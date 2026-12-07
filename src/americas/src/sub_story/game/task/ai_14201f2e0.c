#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201f2e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t sub_14201f2e0(uint32_t a1)
{
    uint64_t v1;
    struct s_14201f2e0_32 *v2;

    v1 = sub_1404a56a0(a1);
    v2 = (struct s_14201f2e0_32 *)sub_144f1b9b0((uint16_t)v1);
    if (v2 != NULL) {
        if ((v2->f0x3b_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
