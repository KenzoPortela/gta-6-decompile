#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae6e20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae6e60_0 *sub_142ae6e20(void)
{
    struct s_142ae6e60_0 *v1;

    v1 = (struct s_142ae6e60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_142ae6e60(v1);
    }
    return v1;
}

void sub_142ae6e50(uint64_t a1, struct s_142ae6e60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae6e60(a2); return;
}

struct s_142ae6e60_0 *sub_142ae6e60(struct s_142ae6e60_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 5;
    return a1;
}
