#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8020.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/peds/peds_1417008b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1457b8020(void)
{
    struct s_1417008b0_0 *v1;
    struct s_1417008b0_0 *v2;

    v1 = (struct s_1417008b0_0 *)sub_144f97130(0x90f0);
    if (v1 == NULL) {
        v2 = (struct s_1417008b0_0 *)v1;
    } else {
        v2 = (struct s_1417008b0_0 *)sub_1417008b0(v1);
    }
    *(ptr_u *)&g_14a4bbff8 = v1;
    return (uint64_t)v2;
}
