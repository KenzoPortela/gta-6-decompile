#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de60.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/network/network_1458dd7c0.h"

uint64_t sub_1458dd760(void)
{
    return sub_1458dd770();
}

uint64_t sub_1458dd770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71138)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146b71093 = sub_14167de60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd7c0());
    }
    return (uint64_t)v1;
}
