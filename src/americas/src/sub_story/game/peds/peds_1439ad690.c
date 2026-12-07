#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad690.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1439ad690(uint64_t a1, uint64_t a2)
{
    bool v1;

    v1 = *(uint64_u *)(sub_144fa1860(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 3736) == a2;
    return v1;
}
