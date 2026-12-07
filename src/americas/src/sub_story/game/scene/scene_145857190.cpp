#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145857190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14363e650.h"
#include "americas/src/sub_story/game/scene/scene_145857200.h"

uint64_t sub_145857190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70098)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363e650)), ((uint64_t)(sub_14363e680)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b7001f = sub_145857200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145857200());
    }
    return (uint64_t)v1;
}
