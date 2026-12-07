#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443f3150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b26740.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_1443f30c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661b550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f3150_32 *v1;
    uint64_t v2;
    struct s_1443f3150_33 *v3;
    uint32_t local_c;

    v1 = (struct s_1443f3150_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_140c29de0(&local_c, v1->f0x9c_32);
        v2 = ((uint64_t)(sub_140c29e20(local_c)));
        if (v2 != 0) {
            v3 = ((struct s_140b26740_32 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                return v3->f0x16a_8;
            }
        }
    }
    return 0;
}
