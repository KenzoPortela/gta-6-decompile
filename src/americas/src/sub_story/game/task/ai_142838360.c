#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838360.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_142838360(struct s_142838360_0 *a1)
{
    a1->f0xf0_32 = 1;
    return;
}

int8_t sub_142838370(struct s_142838370_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xf0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_142838360(a1);
        v2 = a1->f0xf0_32;
    }
    return v2 == 2;
}
