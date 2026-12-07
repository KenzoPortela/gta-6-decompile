#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204ba90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463577c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204ba90_32 *v1;
    uint32_t v2;

    v1 = (struct s_14204ba90_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (~v1->f0x12e8_32 & this->f0x10_32) == 0;
    }
    return v2;
}
