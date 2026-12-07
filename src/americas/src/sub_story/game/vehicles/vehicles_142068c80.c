#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142068c80.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113acf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_142068c80(void *a1)
{
    struct s_14046a8c0_0 *v1;
    struct s_14046a8c0_3 *v2;

    v1 = (struct s_14046a8c0_0 *)sub_14113ad40(a1);
    if (v1 != NULL) {
        v2 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, 0xfd1491df);
        if (v2 != NULL) {
            sub_144eb7570(v1, 0x6d15d40b, 30);
            sub_14046a8a0(v1, 0x6d15d40b, v2);
            sub_145296600(v1); return;
        }
    }
    return;
}
