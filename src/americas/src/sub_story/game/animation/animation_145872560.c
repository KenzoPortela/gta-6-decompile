#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_145872560(struct s_145872570_0 *a1, void *a2)
{
    sub_145872570(a1, a2, a2 + 16); return;
}

void sub_145872570(struct s_145872570_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5, *v6;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 4) + a1->f0x0_64;
    if (v2 == (uint64_t)a3) {
        v3 = v1;
    } else {
        v4 = a3;
        v5 = a2;
        do {
            v6 = v4 + 16;
            *(uint128_u *)v5 = *(uint128_u *)v4;
            v4 = v6;
            v5 = v5 + 16;
        } while ((uint64_t)v4 != v2);
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4);
    return;
}
