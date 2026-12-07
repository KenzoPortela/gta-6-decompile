#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

int8_t sub_141430f40(struct s_141430f40_0 *a1, struct s_141430f40_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x34_32 != a1->f0x30_32) {
        if (sub_145238e40(a2->f0x9c_32) != 0) {
            v1 = VCALL(a1, 2)(a1);
            return (uint32_t)v1 == a3;
        }
    }
    return 0;
}
