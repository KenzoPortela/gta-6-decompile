#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aab980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/stats/stats_141aaba00.h"

void sub_141aab980(struct s_141aab980_0 *a1, struct s_141aab980_1 *a2)
{
    uint64_t v1, v2;
    struct s_141aab980_32 *v3;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = (struct s_141aab980_32 *)((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf30();
        if (v2 != v3->f0x8_64 || v1 != v3->f0x0_64) {
            *(uint128_u *)(((char *)((void *)a1)) + 616) = *(uint128_u *)a2;
            a1->f0x288_8 = 0;
            return;
        }
    }
    if (a1->f0x289_8 == 1) {
        sub_141aaba00(a1, 0); return;
    }
    return;
}
