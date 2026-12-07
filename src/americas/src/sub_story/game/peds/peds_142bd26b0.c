#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bd26b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

uint64_t sub_142bd26b0(void)
{
    uint64_t v1, v2;

    v1 = 184;
    do {
        v2 = sub_142bd26f0((void *)&g_147be02c0 + v1);
        v1 = v1 + 176;
    } while (v1 != 0x370b8);
    return v2;
}

uint64_t sub_142bd26f0(struct s_142bd26f0_0 *a1)
{
    uint64_t v1;
    v256_t v2, v3;

    a1->f0x50_64 = 0;
    v1 = sub_144e3e3b0(a1->f0xa0_32, a1->f0xab_8);
    if ((uint8_t)v1 != 0) {
        v1 = sub_144e333d0(80, 1, 1, 1);
        a1->f0x50_64 = v1;
        v2 = *(v256_u *)a1;
        v3 = *(v256_u *)((void *)a1 + 48);
        *(v256_u *)(v1 + 32) = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)v1 = v2;
        *(v256_u *)(v1 + 48) = v3;
    }
    return v1;
}
