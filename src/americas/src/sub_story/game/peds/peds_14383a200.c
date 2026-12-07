#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14383a200.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_14383a200(struct s_14383a200_0 *a1, float a2, float a3)
{
    uint64_t v1;
    struct s_14383a200_33 *v2;

    if (a2 >= 0.0f && a3 >= a2) {
        v1 = sub_144fa1860(a1->f0x9c_32) + 3675;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
        v2 = (struct s_14383a200_33 *)sub_14531ddb0(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5a8_8 = v2->f0x5a8_8 | 4;
        }
    }
    return;
}
