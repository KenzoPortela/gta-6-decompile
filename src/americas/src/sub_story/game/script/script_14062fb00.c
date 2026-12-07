#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/network/network_14522f4d0.h"

void sub_14062fb00(struct s_140392f60_0 *a1, int32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    v256_t v4;
    void *v5;

    v1 = (uint32_t)a2;
    v2 = (uint64_t)a1 + (v1 << 2) + 724;
    if (*(int32_u *)v2 <= a3) {
        v3 = sub_14522f4d0(a1, (uint32_t)a2, (uint32_t)a3);
        *(uint32_u *)v2 = a3;
        v4 = *(v256_u *)(a4 + 20);
        v5 = (void *)a1 + v1 * 52;
        *(v256_u *)(v5 + 568) = *(v256_u *)a4;
        *(v256_u *)(v5 + 588) = v4;
        if ((uint8_t)v3 != 0) {
            sub_140392f60(a1); return;
        }
    }
    return;
}
