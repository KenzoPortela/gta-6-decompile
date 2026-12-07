#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"

int32_t sub_145536d60(struct s_1451fcd90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;

    v1 = (uint32_t)sub_1451fcdb0(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = 0;
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_1451fcd90(a1, v4);
        if (v5 < a2) {
            v3 = v4 + 1;
        } else {
            if (v5 <= a2) {
                return v4;
            }
            v2 = v4 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v2);
    return 0xffffffff;
}
