#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373ce90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/scene/scene_142cea940.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146358000::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ce90_32 *v1;
    struct s_140bc96d0_1 *v2;
    struct s_14373ce90_33 *v3;
    struct s_140bc96d0_0 *v4;
    uint64_t v5;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = (struct s_14373ce90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140bc96d0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_14373ce90_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140bc96d0_0 *)v3->f0x1098_64;
    if (v4 != NULL) {
        if (this->f0x18_8 == 1) {
            v5 = sub_140bc96d0(v4, v2, local_19, local_1a);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
