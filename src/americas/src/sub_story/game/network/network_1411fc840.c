#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411fc840(struct s_1411fc840_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint8_t local_29;

    if (a4 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v1 = a5;
    if (v1 > 999229321) {
        if (v1 != 1368284188 && v1 != 999229322) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
            return;
        }
    } else if (v1 != -1939578871 && v1 != -1827595840) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_29 = 34;
    if ((int32_t)sub_140d15860(a1, a3) <= a4) {
        sub_142ec1e50(a1, a2, a3, a4, v1);
        return;
    }
    sub_142ec18f0(a1->f0x8_64, a2, a3, a4, 0xb0117842, v1, &local_29, a6);
    return;
}
