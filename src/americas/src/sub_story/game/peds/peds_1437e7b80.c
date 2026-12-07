#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7b80.h"

void sub_1437e7b80(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1437e7b80_32 *v2;

    if (a1 <= a4) {
        v1 = 0x3fffff;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = *(ptr_u *)(a2 + ((uint64_t)a4 << 3));
    if (v2 == NULL || (v2->f0x4e_8 & 1) != 0 || v2->f0x4d_8 < 240 || (v2->f0x4c_8 & 0xf) != 4) {
        v1 = 0x3fffff;
    } else {
        v1 = v2->f0x48_32;
    }
    *(uint32_u *)a3 = v1;
    return;
}
