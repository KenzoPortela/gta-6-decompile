#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d5670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140bdd040.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

uint64_t sub_1414d5670(struct s_1414d5670_0 *a1, struct s_1450e1b40_1 *a2, uint32_t a3)
{
    struct s_1414d5670_32 *v1;
    struct s_1414d5670_33 *v2;
    uint32_t v3, v4;
    struct s_1414d5670_34 *v5;

    v1 = (struct s_1414d5670_32 *)a1->f0x398_64;
    v2 = (struct s_1414d5670_33 *)sub_1450e1b40(v1, a2, a3);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x20_32;
    }
    a1->f0x250_32 = v3;
    v4 = v1->f0x9c_32;
    v5 = (struct s_1414d5670_34 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (struct s_1414d5670_34 *)v5->f0x1eb0_64;
    if (v5 != NULL && *(uint32_u *)((void *)v5 + 220) != 0) {
        v5 = (struct s_1414d5670_34 *)sub_14074f4f0(v4);
        if (v5 != NULL) {
            sub_140bdd200(v5);
            return sub_140bdd250(v5);
        }
    }
    return (uint64_t)v5;
}
