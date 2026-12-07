#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd4a0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_143ddd4a0(void)
{
    struct s_143ddd4a0_32 *v1;

    v1 = (struct s_143ddd4a0_32 *)sub_145073c10();
    if ((v1->f0xa60_64 | v1->f0xa50_64) == 0) {
        if (sub_14520d610() != 0) {
            sub_140be3690(); return;
        }
    }
    return;
}
