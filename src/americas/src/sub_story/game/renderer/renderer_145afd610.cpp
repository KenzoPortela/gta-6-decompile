#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd610.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/script/script_140c212b0.h"
#include "americas/src/sub_story/game/stats/stats_140c212c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_143789c20.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145895e20.h"
#include "americas/src/sub_story/game/stats/stats_1459612c0.h"

uint64_t sub_145afd610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc47d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc47d0)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143789c20)), ((uint64_t)(sub_1459612c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc467d = sub_145afd680();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145895ea0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd680(void)
{
    return sub_145afd690();
}

uint64_t sub_145afd690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc4628)), ((uint64_t)(sub_14378c420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378c430)), ((uint64_t)(sub_14378c460)), ((uint64_t)(sub_14378c470)));
        *(uint64_u *)&g_146bc45a9 = sub_145895e90();
    }
    return (uint64_t)v1;
}
