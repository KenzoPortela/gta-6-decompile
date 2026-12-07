#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5020.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ca5060_0 *sub_144ca5020(void)
{
    struct s_144ca5060_0 *v1;

    v1 = (struct s_144ca5060_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_144ca5060(v1);
    }
    return v1;
}

void sub_144ca5050(uint64_t a1, struct s_144ca5060_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca5060(a2); return;
}

struct s_144ca5060_0 *sub_144ca5060(struct s_144ca5060_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_64 = 0x3f80000000000000;
    a1->f0x10_32 = 0xffffffff;
    return a1;
}
