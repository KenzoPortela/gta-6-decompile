#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14371c4a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"

int8_t class_1464f62f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371c530_32 *v1;
    struct s_14371c530_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14371c530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371c530_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144eb3640(v2->f0x9c_32)));
        if (v3 != 0) {
            v4 = sub_1452e9f30(((void *)(v3 + 0x3d54)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
            return sub_1452e9f30(((void *)(v3 + 0x3d62)));
        }
    }
    return 0;
}
