#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201f2a0.h"
#include "americas/src/sub_story/game/task/ai_14005b6a0.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"

void sub_14201f2a0(void *a1, void *a2)
{
    struct s_14201f2a0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_140d8bb60(a1);
        v1 = *(ptr_u *)a1;
    }
    v2 = *(uint32_u *)a2;
    v1->f0x208_32 = 1;
    v1->f0x20c_32 = v2;
    return;
}
