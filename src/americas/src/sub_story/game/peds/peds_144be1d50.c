#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1d50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_144be1d50(struct s_144be1d50_0 *a1)
{
    struct s_144be1d50_33 *v1;
    v256_t v2;
    uint8_t local_58[52];

    v1 = (struct s_144be1d50_33 *)sub_144f664d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 1;
        v2 = *(v256_u *)((void *)v1 + 620);
        *(v256_u *)&local_58[20] = *(v256_u *)((void *)v1 + 640);
        *(v256_u *)local_58 = v2;
        sub_14062fc50(local_58, a1->f0x0_8 == 0 ? (uint32_t)0 : 0x9249, 0);
        sub_14062fb00(v1, 1, a1->f0x4_32, local_58);
    }
    return;
}
