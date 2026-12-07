#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e3ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

void sub_1440e3ab0(void *a1, struct s_14523a4d0_0 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_14523a4d0(a2) != 0 ? (uint32_t)0 : 0xe809239e;
    }
    *(uint32_u *)a1 = v1;
    return;
}
