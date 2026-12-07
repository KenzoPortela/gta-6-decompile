#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea6780.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/system/system_142210390.h"

struct s_145ea6780_0 *sub_145ea6780(struct s_145ea6780_0 *a1, struct s_145ea6780_1 *a2)
{
    uint32_t v1, v6;
    struct s_142211310_0 *v2, *v8;
    uint64_t v3, v4, v9;
    void *v5;
    struct s_142211310_1 *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_142211310_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)((void *)v2 + v4 + 32);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 72;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (struct s_142211310_1 *)a2->f0x8_64;
    sub_1422112a0(a1, v6);
    v8 = (struct s_142211310_0 *)a1->f0x8_64;
    v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 6);
    do {
        if (v8 != NULL) {
            sub_142211310(v8, v7);
        }
        v8 = (void *)v8 + 72;
        v7 = (void *)v7 + 72;
        v9 = v9 - 72;
    } while (v9 != 0);
    a1->f0x4_32 = v6;
    return a1;
}
