#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1439c5dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_141472660.h"
#include "americas/src/sub_story/game/task/ai_141e25510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1439c5dd0_16 *sub_1439c5dd0(struct s_1439c5dd0_0 *a1)
{
    struct s_1439c5dd0_16 *v1;
    struct s_141e25510_0 *v2;

    v1 = (struct s_1439c5dd0_16 *)sub_144fa1860(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_141e25510_0 *)a1->f0x0_64;
    sub_141472660(v1->f0x8_64);
    return sub_141e25510(v2);
}
