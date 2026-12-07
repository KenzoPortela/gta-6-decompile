#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c11e90.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c11e90(void)
{
    struct class_14630a370 *v1;

    v1 = (struct class_14630a370 *)sub_144f97130(1792);
    if (v1 != NULL) {
        ((struct class_14630a370 *)(v1))->ctor();
    }
    *(ptr_u *)&g_147bc4ff0 = v1;
    return;
}
