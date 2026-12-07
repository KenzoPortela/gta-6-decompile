#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14205e950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_14205e950(struct s_14205e950_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14205e950_32 *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144e58940(v1);
    v3 = (struct s_14205e950_32 *)sub_144dd7540(v1);
    if (v2 == 0 || v3 == NULL) {
        return 0;
    }
    if ((uint8_t)a2 != 0 && (v3->f0x544_32 != 1 || (v3->f0x548_32 | 8) != 10)) {
        return 0;
    }
    if ((v3->f0x12_8 & 0x20) != 0) {
        if ((uint8_t)sub_145430e70(v1, 62) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1404e2670(a1, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1)) != 0 && (int8_t)v3->f0x14_8 >= 0) {
        return sub_141137350(v3->f0x8_64);
    }
    return 0;
}
