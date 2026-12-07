#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373a9b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cedda0.h"
#include "americas/src/sub_story/game/task/ai_142cfd440.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146355720::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f01370(a2, 0, 1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_142cfd440(*(uint32_u *)v1, this->f0x10_8);
}
