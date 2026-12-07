#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc400.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

uint64_t sub_1433cc400(struct s_1433cc400_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x598_64;
    if (!((v1 >> 54) & 1)) {
        v1 = v1 | 0x40000000000000;
        a1->f0x598_64 = v1;
    }
    return v1;
}
