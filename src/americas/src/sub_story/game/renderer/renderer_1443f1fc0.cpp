#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f1fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f1f20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t class_1465fdf20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f1fc0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1443f1fc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_1450e52e0(((void *)(v2 + 16)), 232);
            if ((uint32_t)v3 != 0) {
                v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 232);
                return (uint32_t)v4 < this->f0x14_32;
            }
        }
    }
    return 0;
}
