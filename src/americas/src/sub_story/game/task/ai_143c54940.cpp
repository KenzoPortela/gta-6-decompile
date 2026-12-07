#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54940.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"

void class_146537530::sub_143c54940()
{
    struct s_143c54940_32 *v1;

    if (this->f0x20_64 == 0) {
        v1 = (struct s_143c54940_32 *)sub_14571bee0(((struct s_14571bee0_0 *)(*(uint64_u *)&g_14a945380)), 1);
        this->f0x20_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x230_32 = 7000;
        }
    }
    return;
}
