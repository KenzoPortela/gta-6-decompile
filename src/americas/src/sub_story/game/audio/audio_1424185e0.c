#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424185e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14241cb60.h"

uint64_t sub_1424185e0(struct s_14241cb60_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 > -364648195) {
        if (__builtin_expect(!!(a2 == -364648194), 0)) {
            *(uint64_u *)&local_40[16] = 0;
            sub_14241cb60(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_40[16];
        }
        if (a2 == 1413963688) {
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != 607919704) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
        }
    } else if (a2 == -1647398469) {
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 == -1630724047) {
            *(uint64_u *)local_40 = 0;
            sub_14241cb60(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)local_40;
        }
        if (a2 != -487575586) {
            return 0;
        }
        v1 = (uint64_t)a1 + 8;
    }
    *(uint32_u *)a3 = 9;
    return v1;
}
