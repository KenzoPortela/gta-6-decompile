#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145979020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/system/system_1408cf0f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_14203ee00.h"
#include "americas/src/sub_story/game/camera/camera_14203f4d0.h"
#include "americas/src/sub_story/game/network/network_143678ae0.h"
#include "americas/src/sub_story/game/network/network_143678b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143681a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145890fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145979100.h"

uint64_t sub_145979020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b78fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b78fe8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203ee00)), ((uint64_t)(sub_143678ae0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b78f67 = sub_145979090();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890fb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145979090(void)
{
    return sub_1459790a0();
}

uint64_t sub_1459790a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73b78)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203f4d0)), ((uint64_t)(sub_143681a70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145979100());
    }
    return (uint64_t)v1;
}
