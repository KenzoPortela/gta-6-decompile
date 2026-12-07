#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdaef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bdaef0(int32_t a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14764b290;
    v2 = sub_144d9c140(4, (int64_t)a1 << 2);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14764b2a0 = a1;
    *(uint64_u *)&g_14764b290 = v2;
    return;
}
