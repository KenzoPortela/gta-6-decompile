#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecae0.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/script/script_140ad0240.h"

void sub_1456ecae0(void)
{
    struct class_1462041f0 *v1;
    struct class_1462041f0 *v2;

    v1 = ((struct class_1462041f0 *)(*(ptr_u *)&g_1498f84c8));
    if (v1 != NULL) {
        ((struct class_1462041f0 *)(v1))->sub_140ad0240();
        v2 = ((struct class_1462041f0 *)(*(ptr_u *)&g_1498f84c8));
        if (v2->f0x9_8 == 1 && v2->f0xb_8 == 0) {
            v2->vt->vf0_deleting_dtor(v2, 1);
            *(uint64_u *)&g_1498f84c8 = 0;
        }
    }
    return;
}
