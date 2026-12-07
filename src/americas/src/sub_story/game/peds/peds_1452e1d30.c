#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e1d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void *sub_1452e1d30(uint32_t a1, void *a2)
{
    struct s_1452e1d30_32 *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        return a2;
    }
    v1 = *(ptr_u *)&g_14a9b3e18;
    return sub_140504440(v1->f0x7cd0_64, v1->f0x7cd8_32, a1);
}
