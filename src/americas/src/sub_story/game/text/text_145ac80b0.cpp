#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ac80b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/camera/camera_142fcd110.h"
#include "americas/src/sub_story/game/camera/camera_142fcd1c0.h"
#include "americas/src/sub_story/game/camera/camera_142fcd890.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"

uint64_t sub_145ac80b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a925d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a925d0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fcd110)), ((uint64_t)(sub_142fcd140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a924eb = sub_145ac8120();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cd5b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8120(void)
{
    return sub_145ac8130();
}

uint64_t sub_145ac8130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a922e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a922e8)), ((uint64_t)(sub_142fcd890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
