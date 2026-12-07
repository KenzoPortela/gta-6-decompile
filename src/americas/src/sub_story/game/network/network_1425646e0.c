#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425646e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1425646e0(struct s_1425646e0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_14134c740_0 *v2;

    v1 = sub_144fa1860(a1->f0x9c_32);
    if (v1 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 3682) & 4) != 0 || (*(uint8_t *)(v1 + 3656) & 2) != 0) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14134c740(v2, 0, 1, 0, 0) == 0) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}
