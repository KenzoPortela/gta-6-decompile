#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240adb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"

uint64_t sub_14240adb0(struct s_144dd2b90_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 > -197536474) {
        if (a2 != -197536473) {
            if (a2 == 2040021116) {
                *(uint64_u *)local_40 = 0;
                sub_144dd2b90(a1, local_40);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)local_40;
            }
            if (a2 != 525469406) {
                return 0;
            }
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 8;
        }
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 == -1980397915) {
            *(uint64_u *)&local_40[16] = 0;
            sub_144dd2b90(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_40[16];
        }
        if (a2 == -849475014) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 16;
        }
        if (a2 != -610756385) {
            return 0;
        }
        v1 = (uint64_t)a1 + 21;
    }
    *(uint32_u *)a3 = 4;
    return v1;
}
