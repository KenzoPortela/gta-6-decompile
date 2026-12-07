#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_146615ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1407e1350_32 *v1;
    struct s_1407e1350_33 *v2;
    void *v3;
    uint8_t v4;

    v1 = (struct s_1407e1350_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1407e1350_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_1407e1350_33 *)v2->f0x1888_64;
            if (v2 != NULL) {
                v3 = (void *)v2->f0x2ab0_64;
                if (v3 != NULL) {
                    v2 = (struct s_1407e1350_33 *)VCALL(v3, 20)(v3);
                    v4 = 1;
                    return (uint8_t)(uint64_t)v2 & v4;
                }
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
