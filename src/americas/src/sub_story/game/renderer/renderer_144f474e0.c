#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_144f474e0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    struct s_144e92640_0 *v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = (struct s_144e92640_0 *)(v1 + 288);
    } else {
        v2 = (struct s_144e92640_0 *)(v1 + 848);
    }
    v3 = sub_144e92640(v2, 139);
    if ((uint32_t)v3 != -1) {
        return 1;
    }
    return 0;
}
