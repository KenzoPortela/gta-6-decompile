#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdae50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bdae50(int32_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14764b2a8;
    v2 = sub_144d9c140(4, (int64_t)a1 << 3);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764b2b8 = a1;
    *(uint64_u *)&g_14764b2a8 = v2;
    return;
}
