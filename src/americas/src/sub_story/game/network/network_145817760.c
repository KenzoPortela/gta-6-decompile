#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145817760.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_145817760(struct s_145817760_0 *a1, struct s_145817760_1 *a2)
{
    void *v1;
    v256_t v2, v3;

    a1->f0x90_64 = a2->f0x0_64;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((void *)a2 + 16);
    a1->f0xad_64 = a2->f0x1d_64;
    sub_1453c60b0((void *)a1 + 184, (void *)a2 + 40);
    v1 = (void *)a2 + 152;
    a1->f0xd0_64 = a2->f0x40_64;
    a1->f0xe0_16 = a2->f0x50_16;
    v2 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 257) = *(v256_u *)((void *)a2 + 113);
    *(v256_u *)((void *)a1 + 240) = v2;
    sub_140e39ba0((void *)a1 + 296, v1);
    v3 = *(v256_u *)((void *)a2 + 186);
    *(v256_u *)((void *)a1 + 320) = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)((void *)a1 + 330) = v3;
    sub_141a77700(v1); return;
}
