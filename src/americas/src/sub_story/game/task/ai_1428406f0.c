#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428406f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_142dec120.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_1428406f0(struct s_140330a40_0 *a1, struct s_1428406f0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == NULL) {
        return 1;
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)(v1 + 1232);
    if ((uint32_t)sub_14068e110(v2, 1) != 0) {
        return 154;
    }
    if ((uint32_t)sub_14068e110(v2, 21) != 0) {
        return 155;
    }
    if ((uint8_t)sub_140330a40(a1, a2) == 0) {
        if ((uint32_t)sub_14068e110(v2, 10) != 0) {
            return 157;
        }
        if ((uint32_t)sub_14068e110(v2, 45) >= 2) {
            if ((uint32_t)sub_14068e110(v2, 9) == 0) {
                return 158;
            }
        }
    } else if ((uint8_t)sub_142dec120(a2->f0x9c_32) != 0) {
        return 156;
    }
    return 1;
}
