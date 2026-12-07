#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_142d9d2e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142d9d2e0_32 *v3;
    uint32_t v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = v3->f0xfc_32;
        if (((uint8_t)v4 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v3) == 0) goto continue_b5;
        }
        v3->f0xfc_32 = v4 | 8;
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
