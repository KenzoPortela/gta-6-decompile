#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int32_t class_1465ef1a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14204ccf0_32 *v1;
    struct s_140b92800_0 *v2;

    v1 = (struct s_14204ccf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b92800_0 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140b92800(v2, 0xe4b1cf68) != 0) {
            return 1;
        }
    }
    return 0;
}
