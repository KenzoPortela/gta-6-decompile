#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c200.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/renderer/renderer_142e56800.h"
#include "americas/src/sub_story/game/frontend/frontend_143257e50.h"
#include "americas/src/sub_story/game/frontend/frontend_143257e60.h"
#include "americas/src/sub_story/game/frontend/frontend_143257ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143257ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f10.h"

uint64_t sub_145a5c200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146add630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146add630)), ((uint64_t)(sub_143257e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143257e60)));
        *(uint64_u *)&g_146add5b7 = sub_145a5c260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c260(void)
{
    return sub_145a5c270();
}

uint64_t sub_145a5c270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146add568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146add568)), ((uint64_t)(sub_143257ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257ed0)), ((uint64_t)(sub_142e56800)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146add4eb = sub_145a5c2d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5c2d0(void)
{
    return sub_145a5c2e0();
}

uint64_t sub_145a5c2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146add410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146add410)), ((uint64_t)(sub_143257f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257f10)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
