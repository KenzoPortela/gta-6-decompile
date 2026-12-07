#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"

void sub_141df6d40(uint32_t a1, uint8_t a2)
{
    struct s_1440eac60_0 *v1;
    uint8_t local_20[17];

    v1 = (struct s_1440eac60_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        *(uint64_u *)&local_20[8] = 0;
        *(uint8_t *)&local_20[16] = 1;
        *(uint8_t *)local_20 = a2;
        sub_1440eac60(v1, local_20);
    }
    return;
}
