#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fc490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1443fc400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t class_146617850::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v4;
    struct s_1443fc490_32 *v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v2 = (struct s_1443fc490_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_1452ccfb0(v2->f0x9c_32)));
        v3 = v4 == v1;
    }
    return v3;
}
