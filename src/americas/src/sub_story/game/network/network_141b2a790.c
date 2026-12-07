#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2a790.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_141b2a790(struct s_141b2a790_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v4, v7, v9;
    void *v5, *v10;

    v1 = a1->f0x2844_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (uint64_t)a1 + (v2 << 3) + 0x2848;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
                *(uint64_u *)v4 = 0;
                v3 = a1->f0x2844_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0x2840_64 = 3;
    v6 = a1->f0x2864_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        a1->f0x2860_64 = 1;
        return;
    }
    v7 = 0;
    v8 = v6;
    for (;;) {
        v9 = (uint64_t)a1 + (v7 << 3) + 0x2868;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            VCALL(v10, 3)(v10, 1);
            *(uint64_u *)v9 = 0;
            v8 = a1->f0x2864_32;
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
    }
    a1->f0x2860_64 = 1;
    return;
}
