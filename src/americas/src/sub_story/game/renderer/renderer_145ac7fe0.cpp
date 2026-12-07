#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7fe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1416ecbf0.h"
#include "americas/src/sub_story/game/script/script_142f04230.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/peds/peds_145d20b40.h"
#include "americas/src/sub_story/game/peds/peds_145ecfb50.h"

uint64_t sub_145ac7fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a69850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a69850)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d20b40)), ((uint64_t)(sub_142f04230)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a697d7 = sub_145ac8050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416ecbf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8050(void)
{
    return sub_145ac8060();
}

uint64_t sub_145ac8060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a69738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a69738)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f04640)), ((uint64_t)(sub_145ecfb50)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
