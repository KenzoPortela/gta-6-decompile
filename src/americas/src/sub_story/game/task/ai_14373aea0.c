#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373aea0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356140__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373aea0_32 *v1;

    v1 = (struct s_14373aea0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140af8640(v1->f0x0_32, v1->f0x1018_64);
}
