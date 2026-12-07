#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/network/network_1440d6bc0.h"

struct s_140865e00_0 *sub_140865e00(struct s_140865e00_0 *a1, uint32_t a2)
{
    a1->f0x0_8 = 0;
    sub_140004b40(&g_14ab565a8);
    a1->f0x0_8 = 1;
    a1->f0x8_64 = sub_1440d6bc0(a2);
    return a1;
}
