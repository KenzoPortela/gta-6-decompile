#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142d755f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1457f9730(struct s_1457f9730_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1452e2b10_0 *v2;
    uint32_t v3;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1452e2b10_0 *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1452e2b10(v2, a1->f0x8_16);
            v3 = a1->f0x4_32;
        }
        a1->f0x10_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
    } else if (*(uint128_u *)&a1->f0x8_16 == *(uint128_u *)a2) {
        return;
    }
    *(uint128_u *)&a1->f0x8_16 = *(uint128_u *)a2;
    return;
}
