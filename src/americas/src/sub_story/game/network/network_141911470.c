#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911470.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

struct s_141911470_0 *sub_141911470(struct s_141911470_0 *a1)
{
    a1->f0x0_64 = sub_144fb5bf0(&g_14678d1bb, 0xffffffff);
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
