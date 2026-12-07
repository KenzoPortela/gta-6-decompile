#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f7f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9a30.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b220.h"
#include "americas/src/sub_story/game/physics/physics_142fd0b90.h"

uint64_t sub_14591f7f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a80a18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a80a18, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14181b220, sub_142fd0b90, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591f850());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591f850(void)
{
    return sub_14591f860();
}

struct class_14659e650 *sub_14591f860(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a80970;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a80970, sub_1407b9740);
    }
    return v1;
}
