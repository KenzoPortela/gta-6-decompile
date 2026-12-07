#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cff0.h"

int8_t sub_142d9cff0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142d9cff0_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if ((v3->f0xfc_8 & 2) != 0 && v3->f0xcc_32 != 0) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}
