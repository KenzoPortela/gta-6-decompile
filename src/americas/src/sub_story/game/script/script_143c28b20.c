#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28b20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"

void sub_143c28b20(struct s_143c28b20_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_143c28b20_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c28b20_32 *)sub_140350170(local_10);
    if (v3 != NULL && (uint8_t)(v3->f0x30_8 - 2) <= 2) {
        v4 = sub_1412b3d10(v3->f0x9c_32);
        if (v4 != 0) {
            *(uint128_t *)(v4 + 112) = 0;
        }
    }
    return;
}
