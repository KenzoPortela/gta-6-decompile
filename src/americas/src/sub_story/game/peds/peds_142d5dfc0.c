#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5dfc0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"

void sub_142d5dfc0(struct s_142d5dfc0_0 *a1, struct s_142d5dfc0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    v256_t v6;

    if ((void *)&a1->f0x6d0_32 != a2) {
        a1->f0x6d4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2 + 8;
            v3 = (uint64_t)v1 << 2;
            if (a1->f0x6d0_32 < v1) {
                a1->f0x6d0_32 = v1;
            }
            memcpy((void *)a1 + 1752, v2, v3);
            a1->f0x6d4_32 = v1;
        }
        a1->f0x71c_32 = 0;
        v4 = a2->f0x4c_32;
        if (v4 != 0) {
            v5 = (void *)a2 + 80;
            if (a1->f0x718_32 < v4) {
                a1->f0x718_32 = v4;
            }
            memcpy((void *)a1 + 1824, v5, v4);
            a1->f0x71c_32 = v4;
        }
    }
    v6 = *(v256_u *)((void *)a2 + 84);
    *(v256_u *)((void *)a1 + 1848) = *(v256_u *)((void *)a2 + 104);
    *(v256_u *)((void *)a1 + 1828) = v6;
    return;
}
