#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444116e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144411670.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_14660dd30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444116e0_32 *v1;
    struct s_1444116e0_33 *v2;
    struct s_1444116e0_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1444116e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444116e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1444116e0_34 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            v4 = ((uint64_t)(sub_144eb3550(v3->f0x9c_32)));
            if (v4 != 0) {
                v5 = sub_144eb3520(((void *)(v4 + 128)), 2);
                return (uint32_t)v5 > this->f0x14_32;
            }
        }
    }
    return 0;
}
