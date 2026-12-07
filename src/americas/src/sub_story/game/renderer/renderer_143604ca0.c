#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143604ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *class_14647a330__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143604ca0_32 *v1;
    struct s_143604ca0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_143604ca0_32 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = (struct s_143604ca0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x17c8_32;
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    }
    v4 = 0x73eec805;
    *(uint32_u *)a2 = v4;
    return a2;
}
