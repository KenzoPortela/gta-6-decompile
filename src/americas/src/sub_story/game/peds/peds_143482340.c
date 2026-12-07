#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143482340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int8_t sub_143482340(struct s_143482340_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = a2 != 1;
    if (((a1 == NULL) | v1) == 0) {
        a1->f0x1d4_8 = a1->f0x1d4_8 | 1;
    }
    return v1;
}
