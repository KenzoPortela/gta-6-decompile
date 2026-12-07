#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae8d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f070.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f150.h"
#include "americas/src/sub_story/game/frontend/frontend_14238f180.h"

uint64_t sub_145aae8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146873df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146873df8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238f070)), ((uint64_t)(sub_14238f0a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aae930());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aae930(void)
{
    return sub_145aae940();
}

uint64_t sub_145aae940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691bc88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691bc88)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238f150)), ((uint64_t)(sub_14238f180)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
