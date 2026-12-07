#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868d20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1f330.h"

uint64_t sub_145868d20(void)
{
    return sub_145868d30();
}

struct class_14659e650 *sub_145868d30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e4930;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469e4930, sub_1407e13d0);
    }
    return v1;
}
