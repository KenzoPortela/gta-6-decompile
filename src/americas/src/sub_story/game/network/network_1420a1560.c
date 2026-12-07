#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t sub_1420a1560(struct s_14053c150_0 *a1)
{
    struct s_1420a1560_32 *v1;
    uint8_t v2, v6;
    uint32_t v3;
    struct s_1451ad1b0_0 *v4, *v5;
    uint32_t local_14;

    v1 = (struct s_1420a1560_32 *)sub_14053c150(a1);
    if (v1 == NULL || (int32_t)v1->f0x5f2c_32 < 1) {
        v2 = 0;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v3 = *(uint32_u *)sub_140081740(v1, local_14);
        v4 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v3, 0);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_1451ad1b0_0 *)sub_1451ad1b0(v4);
            v6 = (uint8_t)(uint64_t)v5 ^ 1;
        }
        v2 = (v4 != NULL) & v6;
    }
    return v2;
}
