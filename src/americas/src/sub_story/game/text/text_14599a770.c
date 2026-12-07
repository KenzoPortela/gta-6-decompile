#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599a770.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"

void sub_14599a770(struct s_14599a770_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        a1->f0x10_64 = 0;
    }
    return;
}
