#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c08990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144c08990(struct s_144c08990_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144c08990_32 *v4;
    struct s_144c08990_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144c08990_32 *)sub_140d35050(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144c08990_33 *)sub_144eb3780(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (int32_t)(int8_t)v5->f0x40_8 - 1;
            }
        }
    }
    return v3;
}
