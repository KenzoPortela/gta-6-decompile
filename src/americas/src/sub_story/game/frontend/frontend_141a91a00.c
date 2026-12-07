#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"

int32_t sub_141a91a00(struct class_146663950 *a1)
{
    struct s_14167d290_1 *v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = (struct s_14167d290_1 *)sub_1410eaa40(a1, 1);
    if (v1 != NULL) {
        *(uint64_u *)&local_28[16] = a1->f0x1c8_64;
        *(uint128_t *)local_28 = *(uint128_u *)((void *)a1 + 440);
        v2 = sub_14167d290(a1->f0x10_64, v1, local_28);
    } else {
        v2 = 0;
    }
    return v2;
}
