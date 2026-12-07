#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14447be50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_141c33280.h"

void sub_14447be50(void *a1)
{
    uint128_t v1;
    struct s_141c33280_0 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_141c33280_0 *)sub_140d35050(local_10);
            sub_141c33280(v2); return;
        }
    }
    v2 = NULL;
    sub_141c33280(v2); return;
}
