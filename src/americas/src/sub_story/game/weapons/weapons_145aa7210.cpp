#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7210.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f160.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca410.h"
#include "americas/src/sub_story/game/task/ai_143410650.h"
#include "americas/src/sub_story/game/task/ai_1434109d0.h"
#include "americas/src/sub_story/game/task/ai_145edcae0.h"

uint64_t sub_145aa7210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2da58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2da58)), ((uint64_t)(sub_145edcae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1434109d0)));
        *(uint64_u *)&g_146b2d9da = sub_145aa7270();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7270(void)
{
    return sub_145aa7280();
}

uint64_t sub_145aa7280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2df28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2df28)), ((uint64_t)(sub_143410650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca410)), ((uint64_t)(sub_14167f160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
