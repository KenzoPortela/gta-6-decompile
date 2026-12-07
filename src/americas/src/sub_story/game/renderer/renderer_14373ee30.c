#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaa10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463598c0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373ee30_32 *v1;
    struct s_1405e34b0_1 *v2;

    v1 = (struct s_14373ee30_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1405e34b0_1 *)sub_144e6ea00(a2, 1);
            if (v2 != NULL) {
                return sub_1413eac10(v1, v2);
            }
        }
    }
    return 0;
}
