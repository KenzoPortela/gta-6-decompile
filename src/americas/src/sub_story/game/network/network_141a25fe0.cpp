#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a25fe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145808b90.h"
#include "americas/src/sub_story/game/control/control_145868f60.h"

uint64_t sub_141a25fe0(void)
{
    return sub_141a25ff0();
}

uint64_t sub_141a25ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78b80)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b78a43 = sub_145868f60();
        *(uint64_u *)&g_146b78ac7 = sub_145808b90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145808b90());
    }
    return (uint64_t)v1;
}
