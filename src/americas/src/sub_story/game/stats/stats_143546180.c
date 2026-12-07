#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143546180.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"

int32_t sub_143546180(float a1)
{
    if ((uint8_t)sub_1404e2740() == 0) {
        if (a1 >= 3.0f) {
            return 4;
        }
        if (a1 >= 2.0f) {
            return 3;
        }
        if (a1 >= 1.5f || a1 >= 1.25f) {
            return 2;
        }
    } else {
        if (a1 > 2.001f) {
            return 4;
        }
        if (a1 > 1.501f) {
            return 3;
        }
        if (a1 > 1.001f) {
            return 2;
        }
    }
    return (uint32_t)(a1 > 0.0f);
}
