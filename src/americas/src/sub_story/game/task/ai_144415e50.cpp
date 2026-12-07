#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415e50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144415de0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660c290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144415e50_32 *v1;

    v1 = (struct s_144415e50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    return sub_1403fe580(v1->f0x9c_32);
}
