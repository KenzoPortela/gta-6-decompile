#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824b60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint64_t sub_141824b60(struct s_141824b60_0 *a1)
{
    return sub_141824b70(a1->f0x10_32);
}

uint64_t sub_141824b70(uint32_t a1)
{
    return ((uint64_t)((a1 & 3) == 2) << 2) + 32;
}
