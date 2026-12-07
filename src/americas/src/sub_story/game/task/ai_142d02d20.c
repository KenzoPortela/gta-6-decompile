#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02d20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

int8_t sub_142d02d20(struct s_142d02d20_0 *a1, struct s_142d02d20_1 *a2, struct s_142d02d20_2 *a3)
{
    struct s_142d02d20_32 *v1, *v3;
    bool v2;
    v256_t v4;
    uint128_t v5, v6;

    v1 = (struct s_142d02d20_32 *)a1->f0x70_64;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        a2->f0x20_32 = v1->f0x24_32;
        *(v256_u *)a2 = *(v256_u *)((void *)v1 + 4);
        v3 = (struct s_142d02d20_32 *)a1->f0x70_64;
        a3->f0x20_32 = v3->f0x48_32;
        v4 = *(v256_u *)((void *)v3 + 40);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
    } else {
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a3->f0x20_32 = 0;
        v5 = 0;
        v6 = 0;
    }
    *(v256_u *)a3 = concat256_128(v6, v5);
    return v2;
}
