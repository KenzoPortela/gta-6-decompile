#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"

void class_146334668::sub_145046880(struct s_140252ef0_32 *a2, uint64_t a3, struct s_1450468b0_0 *a4)
{
    uint64_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = a3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = a2->f0x18_64;
    } else {
        v1 = sub_1450468b0(a4);
    }
    this->f0x18_64 = v1;
    return;
}

uint64_t sub_1450468b0(struct s_1450468b0_0 *a1)
{
    if (a1->f0x238_32 != 2) {
        return 0;
    }
    return a1->f0x240_64;
}
