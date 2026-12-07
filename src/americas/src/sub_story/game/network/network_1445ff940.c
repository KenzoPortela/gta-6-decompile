#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff940.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1445ff980_0 *sub_1445ff940(void)
{
    struct s_1445ff980_0 *v1;

    v1 = (struct s_1445ff980_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1445ff980(v1);
    }
    return v1;
}

void sub_1445ff970(uint64_t a1, struct s_1445ff980_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445ff980(a2); return;
}

struct s_1445ff980_0 *sub_1445ff980(struct s_1445ff980_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x3f800000;
    return a1;
}
