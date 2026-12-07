#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143dd5ab0(uint32_t a1, uint32_t a2, struct s_143dd5ab0_2 *a3)
{
    struct s_143dd5ab0_32 *v1;

    sub_140004b40(&g_1498911e0);
    v1 = (struct s_143dd5ab0_32 *)sub_1419cf6f0(a1, a2);
    *(uint128_u *)a3 = *(uint128_u *)v1;
    a3->f0x10_64 = v1->f0x10_64;
    sub_144d9dab0(&g_1498911e0); return;
}
