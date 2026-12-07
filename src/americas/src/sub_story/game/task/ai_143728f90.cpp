#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143728f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_143728f60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1464eceb0::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143728f90_32 *v1;
    struct s_143728f90_33 *v2;
    struct s_14014da20_0 *v3;
    uint64_t v4;

    v1 = (struct s_143728f90_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143728f90_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14014da20_0 *)v2->f0x10e8_64;
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_14014da20(v3, 0, 0, 0)));
            if (v4 == 0) {
                return 0;
            }
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v4)));
            return 1;
        }
    }
    return 0;
}
