#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625500.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"

int8_t sub_143625500(struct s_143625500_0 *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1 != NULL && a1->f0x18_32 == 0x784d94ad), 0)) {
        *(uint8_t *)a2 = a1->f0x1fe_8;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
