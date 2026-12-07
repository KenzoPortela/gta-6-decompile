#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_143ceddb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_144a24f70(void)
{
    struct s_144a24f70_32 *v1;
    struct s_144a24f70_33 *v2;

    v1 = (struct s_144a24f70_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_144a24f70_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x580_64;
        }
    }
    return 0;
}
