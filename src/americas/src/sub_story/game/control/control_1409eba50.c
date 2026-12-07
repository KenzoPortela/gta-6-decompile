#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409eba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

int8_t sub_1409eba50(struct s_144efd1d0_0 *a1, struct s_144efd1d0_0 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_1409ebac0(a1);
    v2 = sub_1409ebac0(a2);
    v3 = 1;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return v3;
    }
    if (*(uint8_t *)(v1 + 48) != 2 || *(uint8_t *)(v2 + 48) != 2) {
        return v3;
    }
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) <= 2 && v1 != v2 && (uint8_t)(*(uint8_t *)(v2 + 250) - 15) >= 253) {
        v3 = 0;
    }
    return v3;
}
