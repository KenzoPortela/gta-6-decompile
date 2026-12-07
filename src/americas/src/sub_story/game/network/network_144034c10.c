#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_144034c10(struct s_144034c10_0 *a1, void *a2, struct s_144034c10_2 *a3)
{
    uint32_t v1, v2;
    struct s_144034c10_32 *v3;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x0_32;
    if (v1 == v2) {
        v3 = (struct s_144034c10_32 *)a1->f0x8_64;
        v3->f0x10_64 = a3->f0x10_64;
        *(uint128_u *)v3 = *(uint128_u *)a3;
    }
    return v1 == v2;
}
