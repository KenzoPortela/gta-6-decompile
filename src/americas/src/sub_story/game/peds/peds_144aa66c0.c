#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa66c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144aa66c0(struct s_144aa66c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7;
    struct s_144aa66c0_32 *v3;
    uint32_t v4;
    struct s_144aa66c0_33 *v5;
    struct s_140577ab0_1 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa66c0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144aa66c0_33 *)sub_144eda820(v4);
    if (v5 != NULL && (v5->f0x13_8 & 2) != 0) {
        v6 = (struct s_140577ab0_1 *)sub_140081790(a2);
        if (v6 == NULL) {
            return 1;
        }
        v7 = sub_1405777f0(v4, v6);
        return (uint8_t)v7 ^ 1;
    }
    return 0;
}
