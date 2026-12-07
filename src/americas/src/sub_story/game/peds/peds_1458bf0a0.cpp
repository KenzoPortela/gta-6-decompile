#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458bf0a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/system/system_143618e30.h"
#include "americas/src/sub_story/game/system/system_143618e40.h"
#include "americas/src/sub_story/game/scene/scene_143ced930.h"
#include "americas/src/sub_story/game/scene/scene_143cedab0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf180.h"

uint64_t sub_1458bf0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2ffe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2ffe0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ced930)), ((uint64_t)(sub_143ced970)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c2ff63 = sub_1458bf110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410c5060());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bf110(void)
{
    return sub_1458bf120();
}

uint64_t sub_1458bf120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62920)), ((uint64_t)(sub_143618e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618e40)), ((uint64_t)(sub_143618e70)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b628e8 = sub_1458bf180();
    }
    return (uint64_t)v1;
}
