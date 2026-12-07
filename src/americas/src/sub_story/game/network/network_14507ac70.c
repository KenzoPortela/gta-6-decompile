#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14507ac70.h"
#include "americas/src/sub_story/game/peds/peds_1401bc0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"

struct s_14507ac70_0 *sub_14507ac70(struct s_14507ac70_0 *a1, struct s_14507ac70_1 *a2)
{
    uint64_t v1;
    void *v2;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    if (v1 != 0) {
        if (((uint8_t)v1 & 1) != 0) {
            v2 = (void *)(v1 & 0xfffffffffffffffe);
            VCALL(v2, 1)(v2, a2->f0x8_64, 1);
            a1->f0x0_64 = a2->f0x0_64;
            a1->f0x8_64 = a2->f0x8_64;
        } else {
            a1->f0x8_64 = sub_1401bc0a0(a1, a2->f0x8_64 + 4, v1 >> 1, 0);
            a1->f0x0_64 = a2->f0x0_64;
        }
    }
    return a1;
}
