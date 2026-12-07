#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421466d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_1421466d0(struct s_1421466d0_0 *a1, struct s_1421466d0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v9;
    struct s_1421466d0_32 *v3;
    struct s_1409ad560_0 *v6;
    uint32_t v7;
    struct s_1421466d0_33 *v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1421466d0_32 *)sub_14526e340(local_30);
    }
    if ((uint8_t)sub_140b436b0(v3, 2) == 0) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1409ad560_0 *)sub_1407ba630(local_30);
    }
    if ((uint8_t)sub_1409ad560(v6) == 0) {
        return 0;
    }
    v7 = v3->f0x9c_32;
    if (a3 != 0) {
        v8 = (struct s_1421466d0_33 *)sub_144dd7540(v7);
        if ((uint8_t)sub_144e2e850(v8->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e850(v8->f0x4e4_32) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1409f52e0(v7) != 0) {
        v9 = sub_144fd7720(v7, a3 ^ 1);
        if (v9 == (uint64_t)v6) {
            return 1;
        }
    }
    return 0;
}
