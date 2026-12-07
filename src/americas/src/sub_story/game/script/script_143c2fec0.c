#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fec0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

void sub_143c2fec0(struct s_143c2fec0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_38[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140350170(local_38);
        if (v3 != NULL) {
            VCALL(v3, 70)(v3, local_38);
            *(uint128_t *)a2 = *(uint128_t *)local_38;
            *(uint128_t *)a3 = *(uint128_t *)&local_38[16];
        }
    }
    return;
}
