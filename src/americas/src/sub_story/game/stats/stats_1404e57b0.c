#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e57b0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/stats/stats_1411917b0.h"

void sub_1404e57b0(struct s_1404e57c0_0 *a1)
{
    if (a1 != NULL) {
        sub_1404e57c0(a1); return;
    }
    return;
}

void sub_1404e57c0(struct s_1404e57c0_0 *a1)
{
    if (a1->f0xe9_8 == 1) {
        sub_1411917b0(a1);
        a1->f0xe9_8 = 0;
    }
    return;
}
