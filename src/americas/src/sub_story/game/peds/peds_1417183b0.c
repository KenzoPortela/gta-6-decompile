#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417183b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1413df810.h"

uint64_t sub_1417183b0(uint32_t a1, uint16_t a2)
{
    struct s_1417183b0_32 *v1;

    if (__builtin_expect(!!(a2 != 256), 0)) {
        if (a2 != 128) {
            return a2;
        }
    }
    v1 = (struct s_1417183b0_32 *)sub_1413df910(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1417183f0(v1->f0x28_64);
    }
    return (uint64_t)v1;
}

uint64_t sub_1417183f0(struct s_14012e770_0 *a1)
{
    return sub_14012e770(a1);
}
