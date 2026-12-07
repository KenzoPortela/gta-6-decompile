#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6910.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec3d0.h"
#include "americas/src/sub_story/game/task/ai_1430ec410.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec440.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec450.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec480.h"
#include "americas/src/sub_story/game/task/ai_1430ec490.h"

uint64_t sub_145aa6910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4438)), ((uint64_t)(sub_1430ec3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7cd0)), ((uint64_t)(sub_1430ec3d0)), ((uint64_t)(sub_1430ec410)));
        *(uint64_u *)&g_146ab43bb = sub_145aa6970();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6970(void)
{
    return sub_145aa6980();
}

uint64_t sub_145aa6980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4370)), ((uint64_t)(sub_1430ec440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ec450)), ((uint64_t)(sub_1430ec480)), ((uint64_t)(sub_1430ec490)));
    }
    return (uint64_t)v1;
}
