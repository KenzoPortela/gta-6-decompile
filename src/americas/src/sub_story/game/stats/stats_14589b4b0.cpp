#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589b4b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/camera/camera_143e52d10.h"
#include "americas/src/sub_story/game/camera/camera_143e52d40.h"
#include "americas/src/sub_story/game/camera/camera_143e52d70.h"
#include "americas/src/sub_story/game/camera/camera_143e52d80.h"
#include "americas/src/sub_story/game/camera/camera_143e52db0.h"
#include "americas/src/sub_story/game/camera/camera_143e52dc0.h"
#include "americas/src/sub_story/game/camera/camera_143e52dd0.h"
#include "americas/src/sub_story/game/camera/camera_143e52e00.h"
#include "americas/src/sub_story/game/network/network_145efedd0.h"

uint64_t sub_14589b4b0(void)
{
    return sub_14589b4c0();
}

uint64_t sub_14589b4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5e140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5e140)), ((uint64_t)(sub_145efedd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52d10)), ((uint64_t)(sub_143e52d40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c5ce73 = sub_14589b550();
        *(uint64_u *)&g_146c5da1b = sub_14589b540();
        sub_141293be0(&g_146c5d2e7, 0x6f0a89d4);
    }
    return (uint64_t)v1;
}

uint64_t sub_14589b540(void)
{
    return sub_14589b560();
}

uint64_t sub_14589b550(void)
{
    return sub_14589b5b0();
}

uint64_t sub_14589b560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5ccd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5ccd0)), ((uint64_t)(sub_143e52d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52d80)), ((uint64_t)(sub_143e52db0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14589b5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5cbe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5cbe8)), ((uint64_t)(sub_143e52dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52dd0)), ((uint64_t)(sub_143e52e00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
