#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/network/network_14594b040.h"

int32_t sub_144a9a720(struct s_144a9a720_0 *a1)
{
    uint64_t v1, v2;
    struct s_141c729d0_1 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141c729d0_1 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_14594b040(v3, 0x1000000fc);
        }
    }
    return 0;
}
