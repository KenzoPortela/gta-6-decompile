#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fff710.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_141fff710(struct s_1402b5780_2 *a1)
{
    struct s_141fff710_32 *v1;
    uint8_t v2;
    bool v3;

    v1 = *(ptr_u *)&g_1493f3648;
    if ((v1->f0xc1_8 & 1) != 0) {
        v2 = atomic_cas8((uint64_t)&v1->f0x48c_8, 0, 1);
        v3 = v2 == 0;
        if (__builtin_expect(!!(((uint8_t)(v3 ? 0 : (uint64_t)v2) & 1) == 0), 0)) {
            sub_1402b5780(v1, v1->f0x484_32, a1); return;
        }
    }
    return;
}
