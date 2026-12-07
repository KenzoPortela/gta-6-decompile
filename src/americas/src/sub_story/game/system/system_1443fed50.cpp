#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/system/system_1443fecc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146616b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fed50_32 *v1;
    struct s_140b162f0_0 *v2;
    uint128_t v3, v4;

    v1 = (struct s_1443fed50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140b162f0_0 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140baa2c0(((struct s_140baa2c0_0 *)(((char *)((void *)v2)) + 5912)));
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 52,   &v4);
            return as_f32((uint32_t)v3) > as_f32((uint32_t)v4);
        }
    }
    return 0;
}
