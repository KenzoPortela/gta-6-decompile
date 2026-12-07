#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224320.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"

void sub_142224320(void)
{
    struct class_146195780 *v1;

    v1 = *(ptr_u *)&g_14abbeef0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14abbeef0 = 0;
    return;
}
