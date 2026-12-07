#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0f9a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dd07f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9340.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/camera/camera_145886170.h"

uint64_t sub_145d0f9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2a3f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2a3f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145886170)), ((uint64_t)(sub_142dd07f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2a2c2 = sub_145765770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}
