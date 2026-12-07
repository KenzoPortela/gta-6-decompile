#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e790.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1444f7210(struct s_1444f7210_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f7210_32 *v3;
    struct s_143d3e790_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f7210_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_143d3e790_0 *)sub_144fe39f0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d3e790(v4); return;
            }
        }
    }
    return;
}
