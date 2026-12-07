#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d08ca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1418a9210.h"

void *class_146353400::vf15(void *a2)
{
    struct s_1418a9240_0 *v1;

    v1 = (struct s_1418a9240_0 *)this->f0x170_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1418a9240(v1, a2);
    }
    return a2;
}
