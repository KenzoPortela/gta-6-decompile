#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"

struct s_145419390_0 *sub_145419390(struct s_145419390_0 *a1, struct s_145419390_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x48_8;
    a1->f0x48_8 = v1;
    a1->f0x49_8 = 12;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v3 = v3 + 1;
            *(uint128_t *)((void *)a1 + v2) = *(uint128_t *)((void *)a2 + v2);
            v2 = v2 + 16;
        } while (v3 < a1->f0x48_8);
    }
    a1->f0x49_8 = a2->f0x49_8;
    a1->f0x40_64 = a2->f0x40_64;
    return a1;
}
