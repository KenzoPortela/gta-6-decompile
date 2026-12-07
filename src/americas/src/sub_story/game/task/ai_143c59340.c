#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"

void sub_143c59340(struct s_143c59340_0 *a1)
{
    struct s_143c59340_32 *v1;
    struct s_143c59340_33 *v2;
    struct s_143c59340_35 *v3;
    v256_t v4;
    uint128_t v5, v6;
    uint32_t v7;

    v1 = (struct s_143c59340_32 *)sub_144fab120(a1->f0x9c_32);
    v2 = (struct s_143c59340_33 *)sub_145238e00(a1);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_143c59340_35 *)sub_143c4cc00(*(uint32_u *)(v2->f0x340_64 + 272));
        v4 = *(v256_t *)&g_1461782e0;
        v1->f0x1dc_8 = 1;
        v1->f0x1d8_32 = 0x1010101;
        __unknown("unlifted vpermps mem=read",   v3,   trunc128_256(v4),   extract128_256(v4, 128),   &v5,   &v6);
        *(v256_u *)((void *)v1 + 436) = concat256_128(v5, v6);
        v7 = v3->f0x40_32;
        v1->f0x1dd_8 = 1;
        v1->f0x1d4_32 = v7;
    }
    return;
}
