#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204aa90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356020::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204aa90_32 *v1;

    v1 = (struct s_14204aa90_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140afa8b0(v1->f0x0_32, v1->f0x68_32, this->f0x10_8);
}
