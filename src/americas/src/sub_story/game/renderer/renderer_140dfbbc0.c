#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfbbc0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

void sub_140dfbbc0(void *a1)
{
    struct s_140dfbbc0_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    v256_t v5;

    v1 = *(ptr_u *)a1;
    if (v1->f0x40_16 != 0) {
        v2 = a1 + 8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x38_64 + (v3 << 3));
            VCALL(v4, 4)(v4, a1, v2);
            v1 = *(ptr_u *)a1;
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v1->f0x40_16);
    }
    v5 = *(v256_u *)(a1 + 528);
    *(v256_u *)(a1 + 624) = *(v256_u *)(a1 + 560);
    *(v256_u *)(a1 + 592) = v5;
    return;
}
