#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dc580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int8_t class_146601670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418dc580_32 *v1;
    void *v2;
    struct s_1418dc580_33 *v3;
    uint64_t v4;

    v1 = (struct s_1418dc580_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_145009180(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1418dc580_33 *)VCALL(v2, 8)(v2);
        if (v3 != NULL) {
            v4 = sub_1418dc5d0(((struct s_1403d9640_32 *)(v3->f0x20_64)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1418dc5d0(struct s_1418dc5d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2a_8 & 1;
}
