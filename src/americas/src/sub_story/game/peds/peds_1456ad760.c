#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad760.h"

void *sub_1456ad760(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    float v3, v6;
    struct s_1456ad760_32 *v5;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 1.1754944e-38f;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(a2 + v2);
            v6 = *(float_u *)(v5->f0xe0_64 + 12);
            v4 = !(v3 >= v6) ? (uint64_t)v5 : v4;
            v2 = v2 + 8;
            if (v1 == v2) {
                return (void *)v4;
            }
            v3 = f32_max_x86(v3, v6);
        }
    }
    return NULL;
}
