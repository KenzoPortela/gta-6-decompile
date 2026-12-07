#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1140.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1466cd260::vf13(uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)))));
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402f1f00)(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)))));
    }
    return   v1;
}
