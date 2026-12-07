#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_144aa8bd0(struct s_144aa8bd0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144aa8bd0_32 *v3;
    uint8_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa8bd0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_1451bb750(v3->f0x9c_32);
            v5 = 1;
            return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
        }
        v2 = __clobbered_rcx;
    }
    return 0 & (uint8_t)v2;
}
