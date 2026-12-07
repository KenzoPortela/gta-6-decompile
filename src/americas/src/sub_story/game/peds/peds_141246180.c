#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141246180(struct s_141246180_0 *a1, struct s_141246180_1 *a2, struct s_141246180_2 *a3)
{
    uint32_t v1, v2;
    struct s_141246180_32 *v3;
    struct s_141246180_34 *v4;
    void *v5;
    struct s_141246180_33 *v6;
    uint8_t v7;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1401e76d0(a1->f0x9c_32, a2);
    if (v1 == 1 || v1 == 4) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141246180_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_141246180_34 *)v3->f0x1078_64;
        if (v4 != NULL) {
            if (v4->f0x1bc_32 != 0) {
                return 1;
            }
        }
    }
    if (a3 != NULL) {
        v5 = (void *)a3->f0x10_64;
        if ((*(uint8_t *)(v5 + 844) & 8) != 0 || (*(uint8_t *)(v5 + 850) & 0x20) != 0) {
            return 0;
        }
    }
    v6 = (struct s_141246180_33 *)sub_144fa1860(v2);
    v7 = 1;
    if (v6 == NULL || (v6->f0xe66_8 & 0x10) == 0) {
        return v7;
    }
    return 0;
}
