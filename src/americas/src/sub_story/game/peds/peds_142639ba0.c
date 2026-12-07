#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639ba0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142639ba0(void *a1, struct s_142639ba0_1 *a2)
{
    struct s_142639ba0_32 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_142639ba0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 145);
    if (v1 == NULL || v1->f0x20_32 != 6) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a1;
        *(uint32_u *)v3 = a2->f0x10_32;
        v2 = 1;
    }
    return v2;
}
