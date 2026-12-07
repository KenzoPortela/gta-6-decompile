#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5810.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae8800.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eaa90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eaaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eaad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d7c0.h"

uint64_t sub_145ac5810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469833b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469833b8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae8800)), ((uint64_t)(sub_145a4d7c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698337b = sub_145ac5880();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5880(void)
{
    return sub_145ac5890();
}

uint64_t sub_145ac5890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab66e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab66e0)), ((uint64_t)(sub_1430eaa90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eaaa0)), ((uint64_t)(sub_1430eaad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
