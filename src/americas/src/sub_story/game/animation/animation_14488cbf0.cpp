#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14488cbf0.h"
#include "americas/src/sub_story/game/animation/animation_1418e0070.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"

struct s_142e96440_33 *class_146687000::vf45()
{
    struct s_14488cbf0_16 *v1;

    v1 = (struct s_14488cbf0_16 *)this->f0x48_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0xab8_64 == (uint64_t)this), 0)) {
            v1->f0xab8_64 = 0;
        }
    }
    return v1;
}
