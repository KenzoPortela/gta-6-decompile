#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14199ee90.h"
#include "americas/src/sub_story/game/animation/animation_143b9bb90.h"
#include "americas/src/sub_story/game/animation/animation_143b9bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145da86e0.h"

uint64_t sub_1457f3ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1db68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1db68)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da86e0)), ((uint64_t)(sub_143b9bb90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1dad1 = sub_14199ee90();
        *(uint64_u *)&g_146c1db2d = sub_14199ee90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14199ee90());
    }
    return (uint64_t)v1;
}
