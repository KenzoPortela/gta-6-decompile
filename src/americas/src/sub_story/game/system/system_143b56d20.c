#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b56d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b56d60_0 *sub_143b56d20(void)
{
    struct s_143b56d60_0 *v1;

    v1 = (struct s_143b56d60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_143b56d60(v1);
    }
    return v1;
}

void sub_143b56d50(uint64_t a1, struct s_143b56d60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b56d60(a2); return;
}

struct s_143b56d60_0 *sub_143b56d60(struct s_143b56d60_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff00000000;
    return a1;
}
