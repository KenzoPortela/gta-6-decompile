#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dc370.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"

void *sub_1408dc370(struct s_1408dc370_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    uint64_t v5;

    v1 = VCALL(a1, 17)(a1);
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0);
    v4 = (void *)a1->f0xb0_64;
    v5 = v2;
    do {
        if (*(uint32_u *)(v4 + 8) == a2 && *(int32_u *)(v4 + 4) > v3) {
            return v4;
        }
        v4 = v4 + 12;
        v5 = v5 - 1;
    } while (v5 != 0);
    return NULL;
}
