#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e971f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143e971f0(struct s_1420a0320_0 *a1)
{
    struct s_143e971f0_32 *v1;

    v1 = (struct s_143e971f0_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        v1->f0x56e0_32 = *(uint32_u *)&g_14abbef40;
        v1->f0x56e4_64 = 0xbf800000;
    }
    return;
}
