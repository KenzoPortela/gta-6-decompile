#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a37310.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141f6c1c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a45c0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_14235e6c0.h"
#include "americas/src/sub_story/game/task/ai_14235e6d0.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/task/ai_14235e720.h"
#include "americas/src/sub_story/game/task/ai_14235e730.h"
#include "americas/src/sub_story/game/task/ai_14235e790.h"
#include "americas/src/sub_story/game/task/ai_145eaaed0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/system/system_145eaaf00.h"

uint64_t sub_145a37310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146870de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146870de8)), ((uint64_t)(sub_145eaaed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e5a0)), ((uint64_t)(sub_14235e5d0)), ((uint64_t)(sub_14235e5f0)));
        *(uint64_u *)&g_146870cd1 = sub_145a37380();
        *(uint64_u *)&g_146870d6d = sub_145a37390();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37380(void)
{
    return sub_145a373a0();
}

uint64_t sub_145a37390(void)
{
    return sub_145a373f0();
}

uint64_t sub_145a373a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146870978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146870978)), ((uint64_t)(sub_14235e720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e730)), ((uint64_t)(sub_141f6c1c0)), ((uint64_t)(sub_14235e790)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a373f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146870bd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146870bd0)), ((uint64_t)(sub_14235e6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_1422a45c0)));
        *(uint64_u *)&g_146870b55 = sub_145a37450();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37450(void)
{
    return sub_145a37460();
}

uint64_t sub_145a37460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146870ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146870ad8)), ((uint64_t)(sub_14235e6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_145eaaf00)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}
