#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142ff50.h"

uint64_t sub_14142ff50(void *a1, struct s_14142ff50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2->f0x17_8 == 0) {
        v1 = a2->f0x1c_32;
        v2 = VCALL(a1, 4)(a1);
        if (v1 != (uint32_t)v2) {
            return v2;
        }
    }
    return VCALL(a1, 3)(a1, a2);
}
