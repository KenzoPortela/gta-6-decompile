#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac9430.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac9470_0 *sub_142ac9430(void)
{
    struct s_142ac9470_0 *v1;

    v1 = (struct s_142ac9470_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142ac9470(v1);
    }
    return v1;
}

void sub_142ac9460(uint64_t a1, struct s_142ac9470_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac9470(a2); return;
}

struct s_142ac9470_0 *sub_142ac9470(struct s_142ac9470_0 *a1)
{
    sub_1407cc710(a1);
    a1->f0x8_8 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
