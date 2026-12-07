#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d2aa0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t sub_1446d2aa0(void *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)a1 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3658;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x80;
    v3 = sub_1451cada0(*(uint32_u *)v1);
    if (v3 != 0) {
        v3 = sub_142562fe0(v3 + 5136, 1, 0xffffffff, 0, 0, 0);
    }
    return v3;
}
