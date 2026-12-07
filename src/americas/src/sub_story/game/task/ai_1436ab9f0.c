#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ab9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/task/ai_1436a3750.h"

int32_t class_1464c1f50__vf75(uint64_t a1, struct s_1436ab9f0_1 *a2)
{
    uint32_t v1;

    if (a2->f0x48_64 != 0) {
        v1 = 442;
    } else {
        v1 = (uint8_t)sub_140e80b60(a2->f0x0_64) != 0 ? (uint32_t)1 : 883;
    }
    return v1;
}
