#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae8050_0 *sub_142ae8010(void)
{
    struct s_142ae8050_0 *v1;

    v1 = (struct s_142ae8050_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_142ae8050(v1);
    }
    return v1;
}

void sub_142ae8040(uint64_t a1, struct s_142ae8050_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae8050(a2); return;
}

struct s_142ae8050_0 *sub_142ae8050(struct s_142ae8050_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xbf80000000000000;
    return a1;
}
