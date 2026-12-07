#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f97c0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"

void sub_1406f97c0(uint128_t a1)
{
    struct s_14097c000_0 *v1;

    v1 = ((struct class_14619ce68 *)(*(ptr_u *)&g_149e25800));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14619ce68 *)(v1))->sub_14097c000(a1);
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406f9820();
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406fab50(a1); return;
}
