#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14572cba0(void *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    if (a1 != NULL) {
        VCALL(a1, 16)(a1, local_18);
        v1 = *(uint64_u *)&local_18[8];
        *(uint32_u *)&local_18[4] = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}
