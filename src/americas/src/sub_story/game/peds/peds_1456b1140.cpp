#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1140.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1466cd260::vf13(uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144dc2c90(this->f0x18_32, this->f0x20_64);
    if (v1 == a2) {
        return sub_1402f1f00((void *)this + 24);
    }
    return   v1;
}
